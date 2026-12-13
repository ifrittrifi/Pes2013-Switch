#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82C99A58"))) PPC_WEAK_FUNC(sub_82C99A58);
PPC_FUNC_IMPL(__imp__sub_82C99A58) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99A68;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99a74
	if (cr0.eq) goto loc_82C99A74;
	// ld r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
loc_82C99A74:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99A84"))) PPC_WEAK_FUNC(sub_82C99A84);
PPC_FUNC_IMPL(__imp__sub_82C99A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99A88"))) PPC_WEAK_FUNC(sub_82C99A88);
PPC_FUNC_IMPL(__imp__sub_82C99A88) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99A98;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99aa4
	if (cr0.eq) goto loc_82C99AA4;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
loc_82C99AA4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99AB4"))) PPC_WEAK_FUNC(sub_82C99AB4);
PPC_FUNC_IMPL(__imp__sub_82C99AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99AB8"))) PPC_WEAK_FUNC(sub_82C99AB8);
PPC_FUNC_IMPL(__imp__sub_82C99AB8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99AC8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c99ad8
	if (!cr0.eq) goto loc_82C99AD8;
	// li r3,170
	ctx.r3.s64 = 170;
	// b 0x82c99adc
	goto loc_82C99ADC;
loc_82C99AD8:
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
loc_82C99ADC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99AEC"))) PPC_WEAK_FUNC(sub_82C99AEC);
PPC_FUNC_IMPL(__imp__sub_82C99AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99AF0"))) PPC_WEAK_FUNC(sub_82C99AF0);
PPC_FUNC_IMPL(__imp__sub_82C99AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99b10
	if (cr6.lt) goto loc_82C99B10;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99b10
	if (!cr6.lt) goto loc_82C99B10;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99b14
	goto loc_82C99B14;
loc_82C99B10:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99B14:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99b24
	if (!cr6.eq) goto loc_82C99B24;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C99B24:
	// lbz r11,918(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 918);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99B30"))) PPC_WEAK_FUNC(sub_82C99B30);
PPC_FUNC_IMPL(__imp__sub_82C99B30) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C99B48:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C99B50;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99b68
	if (cr0.eq) goto loc_82C99B68;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99b68
	if (cr6.eq) goto loc_82C99B68;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82C99B68:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c99b48
	if (cr6.lt) goto loc_82C99B48;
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

__attribute__((alias("__imp__sub_82C99B88"))) PPC_WEAK_FUNC(sub_82C99B88);
PPC_FUNC_IMPL(__imp__sub_82C99B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99ba8
	if (cr6.lt) goto loc_82C99BA8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99ba8
	if (!cr6.lt) goto loc_82C99BA8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99bac
	goto loc_82C99BAC;
loc_82C99BA8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99BAC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99bbc
	if (!cr6.eq) goto loc_82C99BBC;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82c99bc0
	goto loc_82C99BC0;
loc_82C99BBC:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
loc_82C99BC0:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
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

__attribute__((alias("__imp__sub_82C99BD4"))) PPC_WEAK_FUNC(sub_82C99BD4);
PPC_FUNC_IMPL(__imp__sub_82C99BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99BD8"))) PPC_WEAK_FUNC(sub_82C99BD8);
PPC_FUNC_IMPL(__imp__sub_82C99BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99c00
	if (cr6.lt) goto loc_82C99C00;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99c00
	if (!cr6.lt) goto loc_82C99C00;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99c04
	goto loc_82C99C04;
loc_82C99C00:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99C04:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99c14
	if (!cr6.eq) goto loc_82C99C14;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82c99c18
	goto loc_82C99C18;
loc_82C99C14:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
loc_82C99C18:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82c99c38
	if (cr6.eq) goto loc_82C99C38;
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82c99c40
	if (!cr6.gt) goto loc_82C99C40;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82C99C38:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C99C40:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99C48"))) PPC_WEAK_FUNC(sub_82C99C48);
PPC_FUNC_IMPL(__imp__sub_82C99C48) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99C58;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99c64
	if (cr0.eq) goto loc_82C99C64;
	// lbz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C99C64:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99C74"))) PPC_WEAK_FUNC(sub_82C99C74);
PPC_FUNC_IMPL(__imp__sub_82C99C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99C78"))) PPC_WEAK_FUNC(sub_82C99C78);
PPC_FUNC_IMPL(__imp__sub_82C99C78) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99C88;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99c94
	if (cr0.eq) goto loc_82C99C94;
	// lbz r3,14(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
loc_82C99C94:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99CA4"))) PPC_WEAK_FUNC(sub_82C99CA4);
PPC_FUNC_IMPL(__imp__sub_82C99CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99CA8"))) PPC_WEAK_FUNC(sub_82C99CA8);
PPC_FUNC_IMPL(__imp__sub_82C99CA8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99CB8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99cc8
	if (cr0.eq) goto loc_82C99CC8;
	// lbz r11,67(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 67);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
loc_82C99CC8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99CD8"))) PPC_WEAK_FUNC(sub_82C99CD8);
PPC_FUNC_IMPL(__imp__sub_82C99CD8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99CE8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99cf4
	if (cr0.eq) goto loc_82C99CF4;
	// lbz r3,17(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
loc_82C99CF4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99D04"))) PPC_WEAK_FUNC(sub_82C99D04);
PPC_FUNC_IMPL(__imp__sub_82C99D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99D08"))) PPC_WEAK_FUNC(sub_82C99D08);
PPC_FUNC_IMPL(__imp__sub_82C99D08) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99D18;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99d24
	if (cr0.eq) goto loc_82C99D24;
	// lhz r3,76(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 76);
loc_82C99D24:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99D34"))) PPC_WEAK_FUNC(sub_82C99D34);
PPC_FUNC_IMPL(__imp__sub_82C99D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99D38"))) PPC_WEAK_FUNC(sub_82C99D38);
PPC_FUNC_IMPL(__imp__sub_82C99D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99d58
	if (cr6.lt) goto loc_82C99D58;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99d58
	if (!cr6.lt) goto loc_82C99D58;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99d5c
	goto loc_82C99D5C;
loc_82C99D58:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99D5C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99d6c
	if (!cr6.eq) goto loc_82C99D6C;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82C99D6C:
	// lbz r11,919(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 919);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99D78"))) PPC_WEAK_FUNC(sub_82C99D78);
PPC_FUNC_IMPL(__imp__sub_82C99D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99d98
	if (cr6.lt) goto loc_82C99D98;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99d98
	if (!cr6.lt) goto loc_82C99D98;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99d9c
	goto loc_82C99D9C;
loc_82C99D98:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99D9C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99dc8
	if (cr6.eq) goto loc_82C99DC8;
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// bge cr6,0x82c99dc8
	if (!cr6.lt) goto loc_82C99DC8;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r11,920(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 920);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
loc_82C99DC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99DD0"))) PPC_WEAK_FUNC(sub_82C99DD0);
PPC_FUNC_IMPL(__imp__sub_82C99DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99df0
	if (cr6.lt) goto loc_82C99DF0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99df0
	if (!cr6.lt) goto loc_82C99DF0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99df4
	goto loc_82C99DF4;
loc_82C99DF0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99DF4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99e04
	if (!cr6.eq) goto loc_82C99E04;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C99E04:
	// lbz r11,923(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 923);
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

__attribute__((alias("__imp__sub_82C99E14"))) PPC_WEAK_FUNC(sub_82C99E14);
PPC_FUNC_IMPL(__imp__sub_82C99E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99E18"))) PPC_WEAK_FUNC(sub_82C99E18);
PPC_FUNC_IMPL(__imp__sub_82C99E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99e38
	if (cr6.lt) goto loc_82C99E38;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99e38
	if (!cr6.lt) goto loc_82C99E38;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99e3c
	goto loc_82C99E3C;
loc_82C99E38:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99E3C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// addi r3,r11,944
	ctx.r3.s64 = ctx.r11.s64 + 944;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99E50"))) PPC_WEAK_FUNC(sub_82C99E50);
PPC_FUNC_IMPL(__imp__sub_82C99E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c99e9c
	if (cr6.lt) goto loc_82C99E9C;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bge cr6,0x82c99e9c
	if (!cr6.lt) goto loc_82C99E9C;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99e80
	if (cr6.lt) goto loc_82C99E80;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99e80
	if (!cr6.lt) goto loc_82C99E80;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99e84
	goto loc_82C99E84;
loc_82C99E80:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99E84:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99e9c
	if (cr6.eq) goto loc_82C99E9C;
	// addi r10,r5,452
	ctx.r10.s64 = ctx.r5.s64 + 452;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
loc_82C99E9C:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99EA4"))) PPC_WEAK_FUNC(sub_82C99EA4);
PPC_FUNC_IMPL(__imp__sub_82C99EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99EA8"))) PPC_WEAK_FUNC(sub_82C99EA8);
PPC_FUNC_IMPL(__imp__sub_82C99EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c99f08
	if (cr6.lt) goto loc_82C99F08;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bge cr6,0x82c99f08
	if (!cr6.lt) goto loc_82C99F08;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// blt cr6,0x82c99f08
	if (cr6.lt) goto loc_82C99F08;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, xer);
	// bge cr6,0x82c99f08
	if (!cr6.lt) goto loc_82C99F08;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99ee8
	if (cr6.lt) goto loc_82C99EE8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99ee8
	if (!cr6.lt) goto loc_82C99EE8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99eec
	goto loc_82C99EEC;
loc_82C99EE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99EEC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99f08
	if (cr6.eq) goto loc_82C99F08;
	// mulli r10,r5,5
	ctx.r10.s64 = ctx.r5.s64 * 5;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// lbz r3,908(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 908);
	// blr 
	return;
loc_82C99F08:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99F10"))) PPC_WEAK_FUNC(sub_82C99F10);
PPC_FUNC_IMPL(__imp__sub_82C99F10) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99F20;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99f38
	if (cr0.eq) goto loc_82C99F38;
	// addi r3,r3,18
	ctx.r3.s64 = ctx.r3.s64 + 18;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c99f3c
	if (!cr0.eq) goto loc_82C99F3C;
loc_82C99F38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C99F3C:
	// bl 0x82c94228
	ctx.lr = 0x82C99F40;
	sub_82C94228(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99F50"))) PPC_WEAK_FUNC(sub_82C99F50);
PPC_FUNC_IMPL(__imp__sub_82C99F50) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99F60;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99f6c
	if (cr0.eq) goto loc_82C99F6C;
	// lbz r3,78(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 78);
loc_82C99F6C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99F7C"))) PPC_WEAK_FUNC(sub_82C99F7C);
PPC_FUNC_IMPL(__imp__sub_82C99F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99F80"))) PPC_WEAK_FUNC(sub_82C99F80);
PPC_FUNC_IMPL(__imp__sub_82C99F80) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99F90;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99f9c
	if (cr0.eq) goto loc_82C99F9C;
	// lbz r3,79(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 79);
loc_82C99F9C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99FAC"))) PPC_WEAK_FUNC(sub_82C99FAC);
PPC_FUNC_IMPL(__imp__sub_82C99FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99FB0"))) PPC_WEAK_FUNC(sub_82C99FB0);
PPC_FUNC_IMPL(__imp__sub_82C99FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99fd0
	if (cr6.lt) goto loc_82C99FD0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99fd0
	if (!cr6.lt) goto loc_82C99FD0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99fd4
	goto loc_82C99FD4;
loc_82C99FD0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99FD4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99fe4
	if (!cr6.eq) goto loc_82C99FE4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C99FE4:
	// stw r5,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r5.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99FF0"))) PPC_WEAK_FUNC(sub_82C99FF0);
PPC_FUNC_IMPL(__imp__sub_82C99FF0) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a028
	if (cr6.lt) goto loc_82C9A028;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a028
	if (!cr6.lt) goto loc_82C9A028;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a02c
	goto loc_82C9A02C;
loc_82C9A028:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A02C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a03c
	if (!cr6.eq) goto loc_82C9A03C;
loc_82C9A034:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a078
	goto loc_82C9A078;
loc_82C9A03C:
	// addi r31,r11,7
	ctx.r31.s64 = ctx.r11.s64 + 7;
	// li r5,73
	ctx.r5.s64 = 73;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9A050;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82c9a034
	if (cr6.eq) goto loc_82C9A034;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9a034
	if (cr0.eq) goto loc_82C9A034;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C9A074;
	sub_82A11F80(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A078:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A090"))) PPC_WEAK_FUNC(sub_82C9A090);
PPC_FUNC_IMPL(__imp__sub_82C9A090) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a0c8
	if (cr6.lt) goto loc_82C9A0C8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a0c8
	if (!cr6.lt) goto loc_82C9A0C8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a0cc
	goto loc_82C9A0CC;
loc_82C9A0C8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A0CC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a0dc
	if (!cr6.eq) goto loc_82C9A0DC;
loc_82C9A0D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a118
	goto loc_82C9A118;
loc_82C9A0DC:
	// addi r31,r11,927
	ctx.r31.s64 = ctx.r11.s64 + 927;
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9A0F0;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82c9a0d4
	if (cr6.eq) goto loc_82C9A0D4;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9a0d4
	if (cr0.eq) goto loc_82C9A0D4;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C9A114;
	sub_82A11F80(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A118:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A130"))) PPC_WEAK_FUNC(sub_82C9A130);
PPC_FUNC_IMPL(__imp__sub_82C9A130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a150
	if (cr6.lt) goto loc_82C9A150;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a150
	if (!cr6.lt) goto loc_82C9A150;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a154
	goto loc_82C9A154;
loc_82C9A150:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A154:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a164
	if (!cr6.eq) goto loc_82C9A164;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A164:
	// lbz r11,926(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 926);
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

__attribute__((alias("__imp__sub_82C9A174"))) PPC_WEAK_FUNC(sub_82C9A174);
PPC_FUNC_IMPL(__imp__sub_82C9A174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9A178"))) PPC_WEAK_FUNC(sub_82C9A178);
PPC_FUNC_IMPL(__imp__sub_82C9A178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a198
	if (cr6.lt) goto loc_82C9A198;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a198
	if (!cr6.lt) goto loc_82C9A198;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a19c
	goto loc_82C9A19C;
loc_82C9A198:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A19C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a1ac
	if (!cr6.eq) goto loc_82C9A1AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A1AC:
	// stb r5,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A1B8"))) PPC_WEAK_FUNC(sub_82C9A1B8);
PPC_FUNC_IMPL(__imp__sub_82C9A1B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a1d8
	if (cr6.lt) goto loc_82C9A1D8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a1d8
	if (!cr6.lt) goto loc_82C9A1D8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a1dc
	goto loc_82C9A1DC;
loc_82C9A1D8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A1DC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a1ec
	if (!cr6.eq) goto loc_82C9A1EC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A1EC:
	// stb r5,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A1F8"))) PPC_WEAK_FUNC(sub_82C9A1F8);
PPC_FUNC_IMPL(__imp__sub_82C9A1F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a218
	if (cr6.lt) goto loc_82C9A218;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a218
	if (!cr6.lt) goto loc_82C9A218;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a21c
	goto loc_82C9A21C;
loc_82C9A218:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A21C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a22c
	if (!cr6.eq) goto loc_82C9A22C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A22C:
	// stb r5,155(r11)
	PPC_STORE_U8(ctx.r11.u32 + 155, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A238"))) PPC_WEAK_FUNC(sub_82C9A238);
PPC_FUNC_IMPL(__imp__sub_82C9A238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a258
	if (cr6.lt) goto loc_82C9A258;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a258
	if (!cr6.lt) goto loc_82C9A258;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a25c
	goto loc_82C9A25C;
loc_82C9A258:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A25C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a26c
	if (!cr6.eq) goto loc_82C9A26C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A26C:
	// stb r5,925(r11)
	PPC_STORE_U8(ctx.r11.u32 + 925, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A278"))) PPC_WEAK_FUNC(sub_82C9A278);
PPC_FUNC_IMPL(__imp__sub_82C9A278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a298
	if (cr6.lt) goto loc_82C9A298;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a298
	if (!cr6.lt) goto loc_82C9A298;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a29c
	goto loc_82C9A29C;
loc_82C9A298:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A29C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a2ac
	if (!cr6.eq) goto loc_82C9A2AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A2AC:
	// stb r5,156(r11)
	PPC_STORE_U8(ctx.r11.u32 + 156, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A2B8"))) PPC_WEAK_FUNC(sub_82C9A2B8);
PPC_FUNC_IMPL(__imp__sub_82C9A2B8) {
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
	// std r5,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r5.u64);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// std r6,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r6.u64);
	// std r7,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r7.u64);
	// std r8,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r8.u64);
	// std r9,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r9.u64);
	// std r10,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r10.u64);
	// blt cr6,0x82c9a2fc
	if (cr6.lt) goto loc_82C9A2FC;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a2fc
	if (!cr6.lt) goto loc_82C9A2FC;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a300
	goto loc_82C9A300;
loc_82C9A2FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A300:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a310
	if (!cr6.eq) goto loc_82C9A310;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a324
	goto loc_82C9A324;
loc_82C9A310:
	// addi r3,r11,944
	ctx.r3.s64 = ctx.r11.s64 + 944;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x82C9A320;
	sub_82A12C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A324:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A334"))) PPC_WEAK_FUNC(sub_82C9A334);
PPC_FUNC_IMPL(__imp__sub_82C9A334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9A338"))) PPC_WEAK_FUNC(sub_82C9A338);
PPC_FUNC_IMPL(__imp__sub_82C9A338) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A348;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a358
	if (cr0.eq) goto loc_82C9A358;
	// std r6,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r6.u64);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A358:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A368"))) PPC_WEAK_FUNC(sub_82C9A368);
PPC_FUNC_IMPL(__imp__sub_82C9A368) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A378;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a388
	if (cr0.eq) goto loc_82C9A388;
	// stw r6,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r6.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A388:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A398"))) PPC_WEAK_FUNC(sub_82C9A398);
PPC_FUNC_IMPL(__imp__sub_82C9A398) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A3A8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a3b8
	if (cr0.eq) goto loc_82C9A3B8;
	// stw r6,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r6.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A3B8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A3C8"))) PPC_WEAK_FUNC(sub_82C9A3C8);
PPC_FUNC_IMPL(__imp__sub_82C9A3C8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A3D8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a3e8
	if (cr0.eq) goto loc_82C9A3E8;
	// stb r6,78(r3)
	PPC_STORE_U8(ctx.r3.u32 + 78, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A3E8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A3F8"))) PPC_WEAK_FUNC(sub_82C9A3F8);
PPC_FUNC_IMPL(__imp__sub_82C9A3F8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A408;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a418
	if (cr0.eq) goto loc_82C9A418;
	// stb r6,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A418:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A428"))) PPC_WEAK_FUNC(sub_82C9A428);
PPC_FUNC_IMPL(__imp__sub_82C9A428) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A438;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a448
	if (cr0.eq) goto loc_82C9A448;
	// stb r6,14(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A448:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A458"))) PPC_WEAK_FUNC(sub_82C9A458);
PPC_FUNC_IMPL(__imp__sub_82C9A458) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A468;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a478
	if (cr0.eq) goto loc_82C9A478;
	// stb r6,15(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A478:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A488"))) PPC_WEAK_FUNC(sub_82C9A488);
PPC_FUNC_IMPL(__imp__sub_82C9A488) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A498;
	sub_82C99780(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9a4a8
	if (!cr0.eq) goto loc_82C9A4A8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a4b0
	goto loc_82C9A4B0;
loc_82C9A4A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r6,67(r11)
	PPC_STORE_U8(ctx.r11.u32 + 67, ctx.r6.u8);
loc_82C9A4B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A4C0"))) PPC_WEAK_FUNC(sub_82C9A4C0);
PPC_FUNC_IMPL(__imp__sub_82C9A4C0) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A4D0;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a4e0
	if (cr0.eq) goto loc_82C9A4E0;
	// stb r6,80(r3)
	PPC_STORE_U8(ctx.r3.u32 + 80, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A4E0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A4F0"))) PPC_WEAK_FUNC(sub_82C9A4F0);
PPC_FUNC_IMPL(__imp__sub_82C9A4F0) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A500;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a510
	if (cr0.eq) goto loc_82C9A510;
	// stb r6,81(r3)
	PPC_STORE_U8(ctx.r3.u32 + 81, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A510:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A520"))) PPC_WEAK_FUNC(sub_82C9A520);
PPC_FUNC_IMPL(__imp__sub_82C9A520) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A530;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a540
	if (cr0.eq) goto loc_82C9A540;
	// stb r6,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A540:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A550"))) PPC_WEAK_FUNC(sub_82C9A550);
PPC_FUNC_IMPL(__imp__sub_82C9A550) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A560;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a570
	if (cr0.eq) goto loc_82C9A570;
	// stb r6,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A570:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A580"))) PPC_WEAK_FUNC(sub_82C9A580);
PPC_FUNC_IMPL(__imp__sub_82C9A580) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A590;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a5a0
	if (cr0.eq) goto loc_82C9A5A0;
	// stw r6,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r6.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A5A0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A5B0"))) PPC_WEAK_FUNC(sub_82C9A5B0);
PPC_FUNC_IMPL(__imp__sub_82C9A5B0) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A5C0;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a5d0
	if (cr0.eq) goto loc_82C9A5D0;
	// sth r6,76(r3)
	PPC_STORE_U16(ctx.r3.u32 + 76, ctx.r6.u16);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A5D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A5E0"))) PPC_WEAK_FUNC(sub_82C9A5E0);
PPC_FUNC_IMPL(__imp__sub_82C9A5E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a600
	if (cr6.lt) goto loc_82C9A600;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a600
	if (!cr6.lt) goto loc_82C9A600;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a604
	goto loc_82C9A604;
loc_82C9A600:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A604:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a614
	if (!cr6.eq) goto loc_82C9A614;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A614:
	// stb r5,924(r11)
	PPC_STORE_U8(ctx.r11.u32 + 924, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A620"))) PPC_WEAK_FUNC(sub_82C9A620);
PPC_FUNC_IMPL(__imp__sub_82C9A620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c9a670
	if (cr6.lt) goto loc_82C9A670;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bge cr6,0x82c9a670
	if (!cr6.lt) goto loc_82C9A670;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a650
	if (cr6.lt) goto loc_82C9A650;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a650
	if (!cr6.lt) goto loc_82C9A650;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a654
	goto loc_82C9A654;
loc_82C9A650:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A654:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9a670
	if (cr6.eq) goto loc_82C9A670;
	// addi r10,r5,452
	ctx.r10.s64 = ctx.r5.s64 + 452;
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r6,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + ctx.r11.u32, ctx.r6.u16);
	// blr 
	return;
loc_82C9A670:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A678"))) PPC_WEAK_FUNC(sub_82C9A678);
PPC_FUNC_IMPL(__imp__sub_82C9A678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c9a6dc
	if (cr6.lt) goto loc_82C9A6DC;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bge cr6,0x82c9a6dc
	if (!cr6.lt) goto loc_82C9A6DC;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// blt cr6,0x82c9a6dc
	if (cr6.lt) goto loc_82C9A6DC;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, xer);
	// bge cr6,0x82c9a6dc
	if (!cr6.lt) goto loc_82C9A6DC;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a6b8
	if (cr6.lt) goto loc_82C9A6B8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a6b8
	if (!cr6.lt) goto loc_82C9A6B8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a6bc
	goto loc_82C9A6BC;
loc_82C9A6B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A6BC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9a6dc
	if (cr6.eq) goto loc_82C9A6DC;
	// mulli r10,r5,5
	ctx.r10.s64 = ctx.r5.s64 * 5;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// stb r7,908(r11)
	PPC_STORE_U8(ctx.r11.u32 + 908, ctx.r7.u8);
	// blr 
	return;
loc_82C9A6DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A6E4"))) PPC_WEAK_FUNC(sub_82C9A6E4);
PPC_FUNC_IMPL(__imp__sub_82C9A6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9A6E8"))) PPC_WEAK_FUNC(sub_82C9A6E8);
PPC_FUNC_IMPL(__imp__sub_82C9A6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a708
	if (cr6.lt) goto loc_82C9A708;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a708
	if (!cr6.lt) goto loc_82C9A708;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a70c
	goto loc_82C9A70C;
loc_82C9A708:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A70C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9a738
	if (cr6.eq) goto loc_82C9A738;
	// extsb. r10,r5
	ctx.r10.s64 = ctx.r5.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x82c9a730
	if (cr0.lt) goto loc_82C9A730;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bgt cr6,0x82c9a730
	if (cr6.gt) goto loc_82C9A730;
	// stb r5,918(r11)
	PPC_STORE_U8(ctx.r11.u32 + 918, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82C9A730:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,918(r11)
	PPC_STORE_U8(ctx.r11.u32 + 918, ctx.r10.u8);
loc_82C9A738:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A740"))) PPC_WEAK_FUNC(sub_82C9A740);
PPC_FUNC_IMPL(__imp__sub_82C9A740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a760
	if (cr6.lt) goto loc_82C9A760;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a760
	if (!cr6.lt) goto loc_82C9A760;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a764
	goto loc_82C9A764;
loc_82C9A760:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A764:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a774
	if (!cr6.eq) goto loc_82C9A774;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A774:
	// stb r5,919(r11)
	PPC_STORE_U8(ctx.r11.u32 + 919, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A780"))) PPC_WEAK_FUNC(sub_82C9A780);
PPC_FUNC_IMPL(__imp__sub_82C9A780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a7a0
	if (cr6.lt) goto loc_82C9A7A0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a7a0
	if (!cr6.lt) goto loc_82C9A7A0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a7a4
	goto loc_82C9A7A4;
loc_82C9A7A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A7A4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a7b4
	if (!cr6.eq) goto loc_82C9A7B4;
loc_82C9A7AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A7B4:
	// extsb r10,r5
	ctx.r10.s64 = ctx.r5.s8;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bge cr6,0x82c9a7ac
	if (!cr6.lt) goto loc_82C9A7AC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r6,920(r11)
	PPC_STORE_U8(ctx.r11.u32 + 920, ctx.r6.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A7D0"))) PPC_WEAK_FUNC(sub_82C9A7D0);
PPC_FUNC_IMPL(__imp__sub_82C9A7D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a7f0
	if (cr6.lt) goto loc_82C9A7F0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a7f0
	if (!cr6.lt) goto loc_82C9A7F0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a7f4
	goto loc_82C9A7F4;
loc_82C9A7F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A7F4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a804
	if (!cr6.eq) goto loc_82C9A804;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A804:
	// stb r5,923(r11)
	PPC_STORE_U8(ctx.r11.u32 + 923, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A810"))) PPC_WEAK_FUNC(sub_82C9A810);
PPC_FUNC_IMPL(__imp__sub_82C9A810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a830
	if (cr6.lt) goto loc_82C9A830;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a830
	if (!cr6.lt) goto loc_82C9A830;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a834
	goto loc_82C9A834;
loc_82C9A830:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A834:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a844
	if (!cr6.eq) goto loc_82C9A844;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A844:
	// stb r5,926(r11)
	PPC_STORE_U8(ctx.r11.u32 + 926, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A850"))) PPC_WEAK_FUNC(sub_82C9A850);
PPC_FUNC_IMPL(__imp__sub_82C9A850) {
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
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9A86C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c9a87c
	if (!cr0.eq) goto loc_82C9A87C;
loc_82C9A874:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a8b8
	goto loc_82C9A8B8;
loc_82C9A87C:
	// addi r30,r3,18
	ctx.r30.s64 = ctx.r3.s64 + 18;
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9A890;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9a874
	if (cr6.eq) goto loc_82C9A874;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9a874
	if (cr0.eq) goto loc_82C9A874;
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C9A8B4;
	sub_82A11F80(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A8B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A8D0"))) PPC_WEAK_FUNC(sub_82C9A8D0);
PPC_FUNC_IMPL(__imp__sub_82C9A8D0) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A8E0;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a8f0
	if (cr0.eq) goto loc_82C9A8F0;
	// stb r6,79(r3)
	PPC_STORE_U8(ctx.r3.u32 + 79, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A8F0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A900"))) PPC_WEAK_FUNC(sub_82C9A900);
PPC_FUNC_IMPL(__imp__sub_82C9A900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a920
	if (cr6.lt) goto loc_82C9A920;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a920
	if (!cr6.lt) goto loc_82C9A920;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a924
	goto loc_82C9A924;
loc_82C9A920:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A924:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// addi r3,r11,160
	ctx.r3.s64 = ctx.r11.s64 + 160;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A938"))) PPC_WEAK_FUNC(sub_82C9A938);
PPC_FUNC_IMPL(__imp__sub_82C9A938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9a958
	if (cr6.eq) goto loc_82C9A958;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,35345
	ctx.r10.u64 = ctx.r10.u64 | 35345;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_82C9A958:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A960"))) PPC_WEAK_FUNC(sub_82C9A960);
PPC_FUNC_IMPL(__imp__sub_82C9A960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,35345
	ctx.r10.u64 = ctx.r10.u64 | 35345;
	// stbx r3,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A980"))) PPC_WEAK_FUNC(sub_82C9A980);
PPC_FUNC_IMPL(__imp__sub_82C9A980) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9A988;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 168, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,160(r3)
	PPC_STORE_U32(ctx.r3.u32 + 160, ctx.r10.u32);
	// addi r29,r3,200
	ctx.r29.s64 = ctx.r3.s64 + 200;
	// stw r10,164(r3)
	PPC_STORE_U32(ctx.r3.u32 + 164, ctx.r10.u32);
	// li r30,7
	ctx.r30.s64 = 7;
	// stw r11,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, ctx.r11.u32);
	// sth r9,176(r3)
	PPC_STORE_U16(ctx.r3.u32 + 176, ctx.r9.u16);
	// stw r11,180(r3)
	PPC_STORE_U32(ctx.r3.u32 + 180, ctx.r11.u32);
	// stw r11,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, ctx.r11.u32);
	// sth r9,188(r3)
	PPC_STORE_U16(ctx.r3.u32 + 188, ctx.r9.u16);
	// stw r10,192(r3)
	PPC_STORE_U32(ctx.r3.u32 + 192, ctx.r10.u32);
loc_82C9A9C8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c99450
	ctx.lr = 0x82C9A9D0;
	sub_82C99450(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,88
	ctx.r29.s64 = ctx.r29.s64 + 88;
	// bge 0x82c9a9c8
	if (!cr0.lt) goto loc_82C9A9C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c994d8
	ctx.lr = 0x82C9A9E4;
	sub_82C994D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9A9F0"))) PPC_WEAK_FUNC(sub_82C9A9F0);
PPC_FUNC_IMPL(__imp__sub_82C9A9F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82c9aa04
	if (cr6.lt) goto loc_82C9AA04;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// ble cr6,0x82c9aa08
	if (!cr6.gt) goto loc_82C9AA08;
loc_82C9AA04:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9AA08:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c9aa5c
	if (cr6.eq) goto loc_82C9AA5C;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82c9aa5c
	if (!cr6.gt) goto loc_82C9AA5C;
	// addi r8,r3,16
	ctx.r8.s64 = ctx.r3.s64 + 16;
loc_82C9AA20:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt cr6,0x82c9aa34
	if (cr6.lt) goto loc_82C9AA34;
	// cmpwi cr6,r9,100
	cr6.compare<int32_t>(ctx.r9.s32, 100, xer);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// blt cr6,0x82c9aa38
	if (cr6.lt) goto loc_82C9AA38;
loc_82C9AA34:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C9AA38:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c9aa44
	if (cr6.eq) goto loc_82C9AA44;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82C9AA44:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c9aa64
	if (cr6.eq) goto loc_82C9AA64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,1008
	ctx.r8.s64 = ctx.r8.s64 + 1008;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x82c9aa20
	if (cr6.lt) goto loc_82C9AA20;
loc_82C9AA5C:
	// li r3,100
	ctx.r3.s64 = 100;
	// blr 
	return;
loc_82C9AA64:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9AA6C"))) PPC_WEAK_FUNC(sub_82C9AA6C);
PPC_FUNC_IMPL(__imp__sub_82C9AA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AA70"))) PPC_WEAK_FUNC(sub_82C9AA70);
PPC_FUNC_IMPL(__imp__sub_82C9AA70) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AA84:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AA8C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9aa9c
	if (cr0.eq) goto loc_82C9AA9C;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AA9C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9aab4
	if (!cr0.eq) goto loc_82C9AAB4;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9aa84
	if (cr6.lt) goto loc_82C9AA84;
	// b 0x82c9aacc
	goto loc_82C9AACC;
loc_82C9AAB4:
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9aacc
	if (cr0.eq) goto loc_82C9AACC;
	// addi r3,r3,18
	ctx.r3.s64 = ctx.r3.s64 + 18;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9aad0
	if (!cr0.eq) goto loc_82C9AAD0;
loc_82C9AACC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9AAD0:
	// bl 0x82c94228
	ctx.lr = 0x82C9AAD4;
	sub_82C94228(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9AAE4"))) PPC_WEAK_FUNC(sub_82C9AAE4);
PPC_FUNC_IMPL(__imp__sub_82C9AAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AAE8"))) PPC_WEAK_FUNC(sub_82C9AAE8);
PPC_FUNC_IMPL(__imp__sub_82C9AAE8) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AAFC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AB04;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9ab14
	if (cr0.eq) goto loc_82C9AB14;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AB14:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9ab3c
	if (!cr0.eq) goto loc_82C9AB3C;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9aafc
	if (cr6.lt) goto loc_82C9AAFC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9AB2C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9AB3C:
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9ab2c
	if (cr0.eq) goto loc_82C9AB2C;
	// ld r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// b 0x82c9ab2c
	goto loc_82C9AB2C;
}

__attribute__((alias("__imp__sub_82C9AB4C"))) PPC_WEAK_FUNC(sub_82C9AB4C);
PPC_FUNC_IMPL(__imp__sub_82C9AB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AB50"))) PPC_WEAK_FUNC(sub_82C9AB50);
PPC_FUNC_IMPL(__imp__sub_82C9AB50) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AB64:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AB6C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9ab7c
	if (cr0.eq) goto loc_82C9AB7C;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AB7C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9aba4
	if (!cr0.eq) goto loc_82C9ABA4;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ab64
	if (cr6.lt) goto loc_82C9AB64;
loc_82C9AB90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9AB94:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9ABA4:
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9ab90
	if (cr0.eq) goto loc_82C9AB90;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82c9ab94
	goto loc_82C9AB94;
}

__attribute__((alias("__imp__sub_82C9ABB4"))) PPC_WEAK_FUNC(sub_82C9ABB4);
PPC_FUNC_IMPL(__imp__sub_82C9ABB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9ABB8"))) PPC_WEAK_FUNC(sub_82C9ABB8);
PPC_FUNC_IMPL(__imp__sub_82C9ABB8) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9ABCC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9ABD4;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9abe4
	if (cr0.eq) goto loc_82C9ABE4;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9ABE4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9ac0c
	if (!cr0.eq) goto loc_82C9AC0C;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9abcc
	if (cr6.lt) goto loc_82C9ABCC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9ABFC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9AC0C:
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9abfc
	if (cr0.eq) goto loc_82C9ABFC;
	// lbz r3,78(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 78);
	// b 0x82c9abfc
	goto loc_82C9ABFC;
}

__attribute__((alias("__imp__sub_82C9AC1C"))) PPC_WEAK_FUNC(sub_82C9AC1C);
PPC_FUNC_IMPL(__imp__sub_82C9AC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AC20"))) PPC_WEAK_FUNC(sub_82C9AC20);
PPC_FUNC_IMPL(__imp__sub_82C9AC20) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AC34:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AC3C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9ac4c
	if (cr0.eq) goto loc_82C9AC4C;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AC4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9ac5c
	if (cr0.eq) goto loc_82C9AC5C;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c9ac7c
	if (!cr0.eq) goto loc_82C9AC7C;
loc_82C9AC5C:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ac34
	if (cr6.lt) goto loc_82C9AC34;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9AC6C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9AC7C:
	// lbz r3,79(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 79);
	// b 0x82c9ac6c
	goto loc_82C9AC6C;
}

__attribute__((alias("__imp__sub_82C9AC84"))) PPC_WEAK_FUNC(sub_82C9AC84);
PPC_FUNC_IMPL(__imp__sub_82C9AC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AC88"))) PPC_WEAK_FUNC(sub_82C9AC88);
PPC_FUNC_IMPL(__imp__sub_82C9AC88) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AC9C:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9ACA4;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9acb4
	if (cr0.eq) goto loc_82C9ACB4;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9ACB4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9acc4
	if (cr0.eq) goto loc_82C9ACC4;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c9ace4
	if (!cr0.eq) goto loc_82C9ACE4;
loc_82C9ACC4:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ac9c
	if (cr6.lt) goto loc_82C9AC9C;
	// li r3,21
	ctx.r3.s64 = 21;
loc_82C9ACD4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9ACE4:
	// lwz r3,72(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// b 0x82c9acd4
	goto loc_82C9ACD4;
}

__attribute__((alias("__imp__sub_82C9ACEC"))) PPC_WEAK_FUNC(sub_82C9ACEC);
PPC_FUNC_IMPL(__imp__sub_82C9ACEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9ACF0"))) PPC_WEAK_FUNC(sub_82C9ACF0);
PPC_FUNC_IMPL(__imp__sub_82C9ACF0) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AD08:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AD10;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9ad40
	if (cr0.eq) goto loc_82C9AD40;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9ad40
	if (cr6.eq) goto loc_82C9AD40;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9ad3c
	if (cr0.eq) goto loc_82C9AD3C;
	// lbz r11,67(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 67);
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82c9ad3c
	if (!cr0.gt) goto loc_82C9AD3C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82C9AD3C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82C9AD40:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ad08
	if (cr6.lt) goto loc_82C9AD08;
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

__attribute__((alias("__imp__sub_82C9AD60"))) PPC_WEAK_FUNC(sub_82C9AD60);
PPC_FUNC_IMPL(__imp__sub_82C9AD60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9AD68;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9ad94
	if (cr6.lt) goto loc_82C9AD94;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9ad94
	if (!cr6.lt) goto loc_82C9AD94;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9ad98
	goto loc_82C9AD98;
loc_82C9AD94:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9AD98:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9ada8
	if (!cr6.eq) goto loc_82C9ADA8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9ae10
	goto loc_82C9AE10;
loc_82C9ADA8:
	// addi r31,r11,80
	ctx.r31.s64 = ctx.r11.s64 + 80;
	// li r5,73
	ctx.r5.s64 = 73;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9ADBC;
	sub_82A0FBE0(ctx, base);
	// li r10,18
	ctx.r10.s64 = 18;
	// addi r11,r1,76
	ctx.r11.s64 = ctx.r1.s64 + 76;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C9ADCC:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82c9adcc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9ADCC;
	// stb r9,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r9.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c9aa70
	ctx.lr = 0x82C9ADE4;
	sub_82C9AA70(ctx, base);
	// lis r5,81
	ctx.r5.s64 = 5308416;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// ori r5,r5,350
	ctx.r5.u64 = ctx.r5.u64 | 350;
	// li r4,73
	ctx.r4.s64 = 73;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824414b0
	ctx.lr = 0x82C9ADFC;
	sub_824414B0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82C9AE0C;
	sub_82A12C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9AE10:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9AE18"))) PPC_WEAK_FUNC(sub_82C9AE18);
PPC_FUNC_IMPL(__imp__sub_82C9AE18) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x82c9aeb8
	if (cr0.eq) goto loc_82C9AEB8;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// ori r11,r11,35284
	ctx.r11.u64 = ctx.r11.u64 | 35284;
	// lwzx r4,r7,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9AE54;
	sub_82C9A9F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// beq cr6,0x82c9aeb4
	if (cr6.eq) goto loc_82C9AEB4;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AE64:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AE6C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9aea4
	if (cr0.eq) goto loc_82C9AEA4;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9aea4
	if (cr6.eq) goto loc_82C9AEA4;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82c9aea4
	if (!cr6.eq) goto loc_82C9AEA4;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9ae98
	if (cr0.eq) goto loc_82C9AE98;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AE98:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82C9AEA4:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ae64
	if (cr6.lt) goto loc_82C9AE64;
	// b 0x82c9aeb8
	goto loc_82C9AEB8;
loc_82C9AEB4:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82C9AEB8:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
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

__attribute__((alias("__imp__sub_82C9AED0"))) PPC_WEAK_FUNC(sub_82C9AED0);
PPC_FUNC_IMPL(__imp__sub_82C9AED0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9aef8
	if (!cr0.eq) goto loc_82C9AEF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9af40
	goto loc_82C9AF40;
loc_82C9AEF8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9AF00;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9af20
	if (cr0.lt) goto loc_82C9AF20;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9af20
	if (!cr6.lt) goto loc_82C9AF20;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9af24
	goto loc_82C9AF24;
loc_82C9AF20:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9AF24:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9af34
	if (!cr6.eq) goto loc_82C9AF34;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9af40
	goto loc_82C9AF40;
loc_82C9AF34:
	// lbz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 156);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82C9AF40:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9AF50"))) PPC_WEAK_FUNC(sub_82C9AF50);
PPC_FUNC_IMPL(__imp__sub_82C9AF50) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9af78
	if (!cr0.eq) goto loc_82C9AF78;
loc_82C9AF70:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9afb8
	goto loc_82C9AFB8;
loc_82C9AF78:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9AF80;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9afa0
	if (cr0.lt) goto loc_82C9AFA0;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9afa0
	if (!cr6.lt) goto loc_82C9AFA0;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9afa4
	goto loc_82C9AFA4;
loc_82C9AFA0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9AFA4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9af70
	if (cr6.eq) goto loc_82C9AF70;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9af70
	if (cr0.eq) goto loc_82C9AF70;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82C9AFB8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9AFC8"))) PPC_WEAK_FUNC(sub_82C9AFC8);
PPC_FUNC_IMPL(__imp__sub_82C9AFC8) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9aff0
	if (!cr0.eq) goto loc_82C9AFF0;
loc_82C9AFE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b030
	goto loc_82C9B030;
loc_82C9AFF0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9AFF8;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b018
	if (cr0.lt) goto loc_82C9B018;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b018
	if (!cr6.lt) goto loc_82C9B018;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b01c
	goto loc_82C9B01C;
loc_82C9B018:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B01C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9afe8
	if (cr6.eq) goto loc_82C9AFE8;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9afe8
	if (cr0.eq) goto loc_82C9AFE8;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82C9B030:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B040"))) PPC_WEAK_FUNC(sub_82C9B040);
PPC_FUNC_IMPL(__imp__sub_82C9B040) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b068
	if (!cr0.eq) goto loc_82C9B068;
loc_82C9B060:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b0a8
	goto loc_82C9B0A8;
loc_82C9B068:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B070;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b090
	if (cr0.lt) goto loc_82C9B090;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b090
	if (!cr6.lt) goto loc_82C9B090;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b094
	goto loc_82C9B094;
loc_82C9B090:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B094:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b060
	if (cr6.eq) goto loc_82C9B060;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b060
	if (cr0.eq) goto loc_82C9B060;
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82C9B0A8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B0B8"))) PPC_WEAK_FUNC(sub_82C9B0B8);
PPC_FUNC_IMPL(__imp__sub_82C9B0B8) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b0e0
	if (!cr0.eq) goto loc_82C9B0E0;
loc_82C9B0D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b120
	goto loc_82C9B120;
loc_82C9B0E0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B0E8;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b108
	if (cr0.lt) goto loc_82C9B108;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b108
	if (!cr6.lt) goto loc_82C9B108;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b10c
	goto loc_82C9B10C;
loc_82C9B108:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B10C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b0d8
	if (cr6.eq) goto loc_82C9B0D8;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b0d8
	if (cr0.eq) goto loc_82C9B0D8;
	// lwz r3,20(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
loc_82C9B120:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B130"))) PPC_WEAK_FUNC(sub_82C9B130);
PPC_FUNC_IMPL(__imp__sub_82C9B130) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b158
	if (!cr0.eq) goto loc_82C9B158;
loc_82C9B150:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b198
	goto loc_82C9B198;
loc_82C9B158:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B160;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b180
	if (cr0.lt) goto loc_82C9B180;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b180
	if (!cr6.lt) goto loc_82C9B180;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b184
	goto loc_82C9B184;
loc_82C9B180:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B184:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b150
	if (cr6.eq) goto loc_82C9B150;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b150
	if (cr0.eq) goto loc_82C9B150;
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_82C9B198:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B1A8"))) PPC_WEAK_FUNC(sub_82C9B1A8);
PPC_FUNC_IMPL(__imp__sub_82C9B1A8) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b1d0
	if (!cr0.eq) goto loc_82C9B1D0;
loc_82C9B1C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b210
	goto loc_82C9B210;
loc_82C9B1D0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B1D8;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b1f8
	if (cr0.lt) goto loc_82C9B1F8;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b1f8
	if (!cr6.lt) goto loc_82C9B1F8;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b1fc
	goto loc_82C9B1FC;
loc_82C9B1F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B1FC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b1c8
	if (cr6.eq) goto loc_82C9B1C8;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b1c8
	if (cr0.eq) goto loc_82C9B1C8;
	// lha r3,28(r11)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 28));
loc_82C9B210:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B220"))) PPC_WEAK_FUNC(sub_82C9B220);
PPC_FUNC_IMPL(__imp__sub_82C9B220) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b248
	if (!cr0.eq) goto loc_82C9B248;
loc_82C9B240:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b288
	goto loc_82C9B288;
loc_82C9B248:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B250;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b270
	if (cr0.lt) goto loc_82C9B270;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b270
	if (!cr6.lt) goto loc_82C9B270;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b274
	goto loc_82C9B274;
loc_82C9B270:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B274:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b240
	if (cr6.eq) goto loc_82C9B240;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b240
	if (cr0.eq) goto loc_82C9B240;
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_82C9B288:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B298"))) PPC_WEAK_FUNC(sub_82C9B298);
PPC_FUNC_IMPL(__imp__sub_82C9B298) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b2c4
	if (!cr0.eq) goto loc_82C9B2C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b314
	goto loc_82C9B314;
loc_82C9B2C4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B2CC;
	sub_82C9A9F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9B2D4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9B2DC;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9b2ec
	if (cr0.eq) goto loc_82C9B2EC;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9B2EC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b304
	if (cr0.eq) goto loc_82C9B304;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// beq 0x82c9b304
	if (cr0.eq) goto loc_82C9B304;
	// lwz r6,8(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
loc_82C9B304:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// blt cr6,0x82c9b2d4
	if (cr6.lt) goto loc_82C9B2D4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
loc_82C9B314:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B324"))) PPC_WEAK_FUNC(sub_82C9B324);
PPC_FUNC_IMPL(__imp__sub_82C9B324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B328"))) PPC_WEAK_FUNC(sub_82C9B328);
PPC_FUNC_IMPL(__imp__sub_82C9B328) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B33C;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b35c
	if (cr0.lt) goto loc_82C9B35C;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b35c
	if (!cr6.lt) goto loc_82C9B35C;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b360
	goto loc_82C9B360;
loc_82C9B35C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B360:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b380
	if (cr6.eq) goto loc_82C9B380;
	// lbz r11,919(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 919);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82c9b388
	if (cr6.eq) goto loc_82C9B388;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82c9b388
	if (cr6.eq) goto loc_82C9B388;
loc_82C9B380:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b38c
	goto loc_82C9B38C;
loc_82C9B388:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9B38C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B39C"))) PPC_WEAK_FUNC(sub_82C9B39C);
PPC_FUNC_IMPL(__imp__sub_82C9B39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B3A0"))) PPC_WEAK_FUNC(sub_82C9B3A0);
PPC_FUNC_IMPL(__imp__sub_82C9B3A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C9B3A8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82c99658
	ctx.lr = 0x82C9B3B8;
	sub_82C99658(ctx, base);
	// addis r11,r27,2
	ctx.r11.s64 = ctx.r27.s64 + 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-30208
	ctx.r11.s64 = ctx.r11.s64 + -30208;
	// li r10,21
	ctx.r10.s64 = 21;
	// stw r30,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r30.u32);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x8227c808
	ctx.lr = 0x82C9B3E0;
	sub_8227C808(ctx, base);
	// li r4,1373
	ctx.r4.s64 = 1373;
	// bl 0x8227ca60
	ctx.lr = 0x82C9B3E8;
	sub_8227CA60(ctx, base);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// addi r26,r27,16
	ctx.r26.s64 = ctx.r27.s64 + 16;
loc_82C9B3F0:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b404
	if (cr6.lt) goto loc_82C9B404;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b408
	if (cr6.lt) goto loc_82C9B408;
loc_82C9B404:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B408:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b414
	if (cr6.eq) goto loc_82C9B414;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
loc_82C9B414:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b428
	if (cr6.lt) goto loc_82C9B428;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b42c
	if (cr6.lt) goto loc_82C9B42C;
loc_82C9B428:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B42C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b43c
	if (cr6.eq) goto loc_82C9B43C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
loc_82C9B43C:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b450
	if (cr6.lt) goto loc_82C9B450;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b454
	if (cr6.lt) goto loc_82C9B454;
loc_82C9B450:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B454:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b460
	if (cr6.eq) goto loc_82C9B460;
	// stb r30,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r30.u8);
loc_82C9B460:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c99ff0
	ctx.lr = 0x82C9B470;
	sub_82C99FF0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9ad60
	ctx.lr = 0x82C9B47C;
	sub_82C9AD60(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b490
	if (cr6.lt) goto loc_82C9B490;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b494
	if (cr6.lt) goto loc_82C9B494;
loc_82C9B490:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B494:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b4a0
	if (cr6.eq) goto loc_82C9B4A0;
	// stb r30,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r30.u8);
loc_82C9B4A0:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b4b4
	if (cr6.lt) goto loc_82C9B4B4;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b4b8
	if (cr6.lt) goto loc_82C9B4B8;
loc_82C9B4B4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B4B8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b4c4
	if (cr6.eq) goto loc_82C9B4C4;
	// stb r30,155(r11)
	PPC_STORE_U8(ctx.r11.u32 + 155, ctx.r30.u8);
loc_82C9B4C4:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b4d8
	if (cr6.lt) goto loc_82C9B4D8;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b4dc
	if (cr6.lt) goto loc_82C9B4DC;
loc_82C9B4D8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B4DC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b4e8
	if (cr6.eq) goto loc_82C9B4E8;
	// stb r30,156(r11)
	PPC_STORE_U8(ctx.r11.u32 + 156, ctx.r30.u8);
loc_82C9B4E8:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82C9B4EC:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9B4FC;
	sub_82C99780(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c9b508
	if (cr0.eq) goto loc_82C9B508;
	// std r30,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r30.u64);
loc_82C9B508:
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c9b554
	if (cr0.eq) goto loc_82C9B554;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// li r5,49
	ctx.r5.s64 = 49;
	// stb r30,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r30.u8);
	// addi r3,r31,18
	ctx.r3.s64 = ctx.r31.s64 + 18;
	// stb r30,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r30.u8);
	// stb r30,15(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15, ctx.r30.u8);
	// stb r30,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r30.u8);
	// stb r30,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r30.u8);
	// stb r30,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r30.u8);
	// stb r30,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r30.u8);
	// stb r30,81(r31)
	PPC_STORE_U8(ctx.r31.u32 + 81, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9B548;
	sub_82A0FBE0(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c9b554
	if (cr0.eq) goto loc_82C9B554;
	// stb r30,79(r31)
	PPC_STORE_U8(ctx.r31.u32 + 79, ctx.r30.u8);
loc_82C9B554:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(ctx.r29.s32, 8, xer);
	// blt cr6,0x82c9b4ec
	if (cr6.lt) goto loc_82C9B4EC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_82C9B564:
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9a620
	ctx.lr = 0x82C9B574;
	sub_82C9A620(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_82C9B578:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9a678
	ctx.lr = 0x82C9B588;
	sub_82C9A678(ctx, base);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, xer);
	// blt cr6,0x82c9b578
	if (cr6.lt) goto loc_82C9B578;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// blt cr6,0x82c9b564
	if (cr6.lt) goto loc_82C9B564;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r26,r26,1008
	ctx.r26.s64 = ctx.r26.s64 + 1008;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// blt cr6,0x82c9b3f0
	if (cr6.lt) goto loc_82C9B3F0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9B5B8"))) PPC_WEAK_FUNC(sub_82C9B5B8);
PPC_FUNC_IMPL(__imp__sub_82C9B5B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C9B5C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,99
	ctx.r29.s64 = 99;
	// addi r28,r30,8
	ctx.r28.s64 = ctx.r30.s64 + 8;
loc_82C9B5D4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c9a980
	ctx.lr = 0x82C9B5DC;
	sub_82C9A980(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,1008
	ctx.r28.s64 = ctx.r28.s64 + 1008;
	// bge 0x82c9b5d4
	if (!cr0.lt) goto loc_82C9B5D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99658
	ctx.lr = 0x82C9B5F0;
	sub_82C99658(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,-30244
	ctx.r10.s64 = ctx.r10.s64 + -30244;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82C9B60C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c9b60c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9B60C;
	// addis r8,r31,2
	ctx.r8.s64 = ctx.r31.s64 + 131072;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r8,r8,-30208
	ctx.r8.s64 = ctx.r8.s64 + -30208;
	// ori r11,r11,35280
	ctx.r11.u64 = ctx.r11.u64 | 35280;
	// ori r10,r10,35284
	ctx.r10.u64 = ctx.r10.u64 | 35284;
	// ori r9,r9,35288
	ctx.r9.u64 = ctx.r9.u64 | 35288;
	// li r7,21
	ctx.r7.s64 = 21;
	// stw r30,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r30.u32);
	// stw r30,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r30.u32);
	// stw r7,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r7.u32);
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// stwx r30,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u32);
	// stwx r30,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r30.u32);
	// bl 0x82c9b3a0
	ctx.lr = 0x82C9B65C;
	sub_82C9B3A0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,35345
	ctx.r11.u64 = ctx.r11.u64 | 35345;
	// ori r10,r10,35344
	ctx.r10.u64 = ctx.r10.u64 | 35344;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r9.u8);
	// stbx r30,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u8);
	// stbx r30,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9B688"))) PPC_WEAK_FUNC(sub_82C9B688);
PPC_FUNC_IMPL(__imp__sub_82C9B688) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,7428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7428);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9b6bc
	if (!cr6.eq) goto loc_82C9B6BC;
	// li r3,1696
	ctx.r3.s64 = 1696;
	// bl 0x821b0058
	ctx.lr = 0x82C9B6B0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b6bc
	if (cr0.eq) goto loc_82C9B6BC;
	// bl 0x82cb46f8
	ctx.lr = 0x82C9B6BC;
	sub_82CB46F8(ctx, base);
loc_82C9B6BC:
	// lwz r3,7428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7428);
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

__attribute__((alias("__imp__sub_82C9B6D4"))) PPC_WEAK_FUNC(sub_82C9B6D4);
PPC_FUNC_IMPL(__imp__sub_82C9B6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B6D8"))) PPC_WEAK_FUNC(sub_82C9B6D8);
PPC_FUNC_IMPL(__imp__sub_82C9B6D8) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7432);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c9b718
	if (!cr6.eq) goto loc_82C9B718;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821b0058
	ctx.lr = 0x82C9B700;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b710
	if (cr0.eq) goto loc_82C9B710;
	// bl 0x82cb50d8
	ctx.lr = 0x82C9B70C;
	sub_82CB50D8(ctx, base);
	// b 0x82c9b714
	goto loc_82C9B714;
loc_82C9B710:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9B714:
	// stw r3,7432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7432, ctx.r3.u32);
loc_82C9B718:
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

__attribute__((alias("__imp__sub_82C9B72C"))) PPC_WEAK_FUNC(sub_82C9B72C);
PPC_FUNC_IMPL(__imp__sub_82C9B72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B730"))) PPC_WEAK_FUNC(sub_82C9B730);
PPC_FUNC_IMPL(__imp__sub_82C9B730) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7436);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c9b770
	if (!cr6.eq) goto loc_82C9B770;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82C9B758;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b768
	if (cr0.eq) goto loc_82C9B768;
	// bl 0x82cb50f0
	ctx.lr = 0x82C9B764;
	sub_82CB50F0(ctx, base);
	// b 0x82c9b76c
	goto loc_82C9B76C;
loc_82C9B768:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9B76C:
	// stw r3,7436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7436, ctx.r3.u32);
loc_82C9B770:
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

__attribute__((alias("__imp__sub_82C9B784"))) PPC_WEAK_FUNC(sub_82C9B784);
PPC_FUNC_IMPL(__imp__sub_82C9B784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B788"))) PPC_WEAK_FUNC(sub_82C9B788);
PPC_FUNC_IMPL(__imp__sub_82C9B788) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7440(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7440);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c9b7c8
	if (!cr6.eq) goto loc_82C9B7C8;
	// li r3,516
	ctx.r3.s64 = 516;
	// bl 0x821b0058
	ctx.lr = 0x82C9B7B0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b7c0
	if (cr0.eq) goto loc_82C9B7C0;
	// bl 0x82cb5328
	ctx.lr = 0x82C9B7BC;
	sub_82CB5328(ctx, base);
	// b 0x82c9b7c4
	goto loc_82C9B7C4;
loc_82C9B7C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9B7C4:
	// stw r3,7440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7440, ctx.r3.u32);
loc_82C9B7C8:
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

__attribute__((alias("__imp__sub_82C9B7DC"))) PPC_WEAK_FUNC(sub_82C9B7DC);
PPC_FUNC_IMPL(__imp__sub_82C9B7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B7E0"))) PPC_WEAK_FUNC(sub_82C9B7E0);
PPC_FUNC_IMPL(__imp__sub_82C9B7E0) {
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
	// bl 0x82c89c88
	ctx.lr = 0x82C9B7F8;
	sub_82C89C88(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c89d38
	ctx.lr = 0x82C9B800;
	sub_82C89D38(ctx, base);
	// bl 0x82c9b6d8
	ctx.lr = 0x82C9B804;
	sub_82C9B6D8(ctx, base);
	// bl 0x82cb60e8
	ctx.lr = 0x82C9B808;
	sub_82CB60E8(ctx, base);
	// bl 0x82c9b730
	ctx.lr = 0x82C9B80C;
	sub_82C9B730(ctx, base);
	// bl 0x82cb5da0
	ctx.lr = 0x82C9B810;
	sub_82CB5DA0(ctx, base);
	// bl 0x82cb59d0
	ctx.lr = 0x82C9B814;
	sub_82CB59D0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b824
	if (cr0.eq) goto loc_82C9B824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B824;
	sub_821B1B88(ctx, base);
loc_82C9B824:
	// bl 0x82cac588
	ctx.lr = 0x82C9B828;
	sub_82CAC588(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b838
	if (cr0.eq) goto loc_82C9B838;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B838;
	sub_821B1B88(ctx, base);
loc_82C9B838:
	// bl 0x82c9b788
	ctx.lr = 0x82C9B83C;
	sub_82C9B788(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b84c
	if (cr0.eq) goto loc_82C9B84C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B84C;
	sub_821B1B88(ctx, base);
loc_82C9B84C:
	// bl 0x82cb5720
	ctx.lr = 0x82C9B850;
	sub_82CB5720(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b860
	if (cr0.eq) goto loc_82C9B860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B860;
	sub_821B1B88(ctx, base);
loc_82C9B860:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r11,-31816
	ctx.r3.s64 = ctx.r11.s64 + -31816;
	// bl 0x82cb5510
	ctx.lr = 0x82C9B86C;
	sub_82CB5510(ctx, base);
	// bl 0x823ba898
	ctx.lr = 0x82C9B870;
	sub_823BA898(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b880
	if (cr0.eq) goto loc_82C9B880;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B880;
	sub_821B1B88(ctx, base);
loc_82C9B880:
	// lis r3,2
	ctx.r3.s64 = 131072;
	// li r4,500
	ctx.r4.s64 = 500;
	// ori r3,r3,48928
	ctx.r3.u64 = ctx.r3.u64 | 48928;
	// bl 0x823bd248
	ctx.lr = 0x82C9B890;
	sub_823BD248(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b8a0
	if (cr0.eq) goto loc_82C9B8A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B8A0;
	sub_821B1B88(ctx, base);
loc_82C9B8A0:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0058
	ctx.lr = 0x82C9B8A8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b8bc
	if (cr0.eq) goto loc_82C9B8BC;
	// bl 0x823bca60
	ctx.lr = 0x82C9B8B4;
	sub_823BCA60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82c9b8c0
	goto loc_82C9B8C0;
loc_82C9B8BC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82C9B8C0:
	// stw r4,4260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4260, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c9b8d4
	if (cr6.eq) goto loc_82C9B8D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B8D4;
	sub_821B1B88(ctx, base);
loc_82C9B8D4:
	// bl 0x82c9b688
	ctx.lr = 0x82C9B8D8;
	sub_82C9B688(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b8e8
	if (cr0.eq) goto loc_82C9B8E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B8E8;
	sub_821B1B88(ctx, base);
loc_82C9B8E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c94218
	ctx.lr = 0x82C9B8F0;
	sub_82C94218(ctx, base);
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

__attribute__((alias("__imp__sub_82C9B908"))) PPC_WEAK_FUNC(sub_82C9B908);
PPC_FUNC_IMPL(__imp__sub_82C9B908) {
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
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c9b980
	if (cr6.lt) goto loc_82C9B980;
	// beq cr6,0x82c9b950
	if (cr6.eq) goto loc_82C9B950;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c9b948
	if (cr6.lt) goto loc_82C9B948;
	// bne cr6,0x82c9b9c0
	if (!cr6.eq) goto loc_82C9B9C0;
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82c9b9c0
	goto loc_82C9B9C0;
loc_82C9B948:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82c9b9c0
	goto loc_82C9B9C0;
loc_82C9B950:
	// bl 0x823bc380
	ctx.lr = 0x82C9B954;
	sub_823BC380(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c9b964
	if (!cr0.gt) goto loc_82C9B964;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c9b990
	goto loc_82C9B990;
loc_82C9B964:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82c9b98c
	if (cr6.lt) goto loc_82C9B98C;
	// bl 0x822dca78
	ctx.lr = 0x82C9B970;
	sub_822DCA78(ctx, base);
	// lwz r11,4272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4272);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c9b9c0
	if (!cr6.gt) goto loc_82C9B9C0;
	// b 0x82c9b98c
	goto loc_82C9B98C;
loc_82C9B980:
	// lbz r11,4290(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9b998
	if (!cr0.eq) goto loc_82C9B998;
loc_82C9B98C:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82C9B990:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82c9b9c0
	goto loc_82C9B9C0;
loc_82C9B998:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b9ac
	if (cr6.eq) goto loc_82C9B9AC;
	// bl 0x82397990
	ctx.lr = 0x82C9B9AC;
	sub_82397990(ctx, base);
loc_82C9B9AC:
	// bl 0x822dca78
	ctx.lr = 0x82C9B9B0;
	sub_822DCA78(ctx, base);
	// addi r11,r3,2000
	ctx.r11.s64 = ctx.r3.s64 + 2000;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,4272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4272, ctx.r11.u32);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C9B9C0:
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

__attribute__((alias("__imp__sub_82C9B9DC"))) PPC_WEAK_FUNC(sub_82C9B9DC);
PPC_FUNC_IMPL(__imp__sub_82C9B9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B9E0"))) PPC_WEAK_FUNC(sub_82C9B9E0);
PPC_FUNC_IMPL(__imp__sub_82C9B9E0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x82c9ba44
	if (!cr6.eq) goto loc_82C9BA44;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82C9BA08;
	sub_8241E940(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,10760
	ctx.r4.s64 = ctx.r11.s64 + 10760;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82C9BA1C;
	sub_8241EA10(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,10748
	ctx.r4.s64 = ctx.r11.s64 + 10748;
loc_82C9BA24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8241eb68
	ctx.lr = 0x82C9BA30;
	sub_8241EB68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e998
	ctx.lr = 0x82C9BA38;
	sub_8241E998(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82C9BA40;
	sub_8241E9C8(ctx, base);
	// b 0x82c9bb28
	goto loc_82C9BB28;
loc_82C9BA44:
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// bne cr6,0x82c9ba78
	if (!cr6.eq) goto loc_82C9BA78;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82C9BA58;
	sub_8241E940(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,10756
	ctx.r4.s64 = ctx.r11.s64 + 10756;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82C9BA6C;
	sub_8241EA10(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,10752
	ctx.r4.s64 = ctx.r11.s64 + 10752;
	// b 0x82c9ba24
	goto loc_82C9BA24;
loc_82C9BA78:
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bne cr6,0x82c9baac
	if (!cr6.eq) goto loc_82C9BAAC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82C9BA8C;
	sub_8241E940(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,17000
	ctx.r4.s64 = ctx.r11.s64 + 17000;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82C9BAA0;
	sub_8241EA10(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,10748
	ctx.r4.s64 = ctx.r11.s64 + 10748;
	// b 0x82c9ba24
	goto loc_82C9BA24;
loc_82C9BAAC:
	// lis r11,1114
	ctx.r11.s64 = 73007104;
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82cb54b0
	ctx.lr = 0x82C9BABC;
	sub_82CB54B0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82c9bacc
	if (cr6.eq) goto loc_82C9BACC;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82c9bad8
	if (!cr6.eq) goto loc_82C9BAD8;
loc_82C9BACC:
	// lis r11,1113
	ctx.r11.s64 = 72941568;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82C9BAD8:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824294c8
	ctx.lr = 0x82C9BAF0;
	sub_824294C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c9bb28
	if (cr0.eq) goto loc_82C9BB28;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ed90
	ctx.lr = 0x82C9BB04;
	sub_8241ED90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ecb0
	ctx.lr = 0x82C9BB10;
	sub_8241ECB0(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x82C9BB14;
	sub_82418978(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9bb28
	if (cr0.eq) goto loc_82C9BB28;
	// bl 0x82418978
	ctx.lr = 0x82C9BB20;
	sub_82418978(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824191d0
	ctx.lr = 0x82C9BB28;
	sub_824191D0(ctx, base);
loc_82C9BB28:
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

__attribute__((alias("__imp__sub_82C9BB40"))) PPC_WEAK_FUNC(sub_82C9BB40);
PPC_FUNC_IMPL(__imp__sub_82C9BB40) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r3,6096(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9bb90
	if (cr0.eq) goto loc_82C9BB90;
	// bl 0x82c90200
	ctx.lr = 0x82C9BB6C;
	sub_82C90200(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227ee78
	ctx.lr = 0x82C9BB74;
	sub_8227EE78(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227ef58
	ctx.lr = 0x82C9BB7C;
	sub_8227EF58(ctx, base);
	// xoris r11,r30,32768
	ctx.r11.u64 = ctx.r30.u64 ^ 2147483648;
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r30.s64;
	// addc r11,r10,r11
	temp.u8 = ctx.r10.u32 + ctx.r11.u32 < ctx.r10.u32;
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82C9BB90:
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

__attribute__((alias("__imp__sub_82C9BBAC"))) PPC_WEAK_FUNC(sub_82C9BBAC);
PPC_FUNC_IMPL(__imp__sub_82C9BBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BBB0"))) PPC_WEAK_FUNC(sub_82C9BBB0);
PPC_FUNC_IMPL(__imp__sub_82C9BBB0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r3,6096(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9bc00
	if (cr0.eq) goto loc_82C9BC00;
	// bl 0x82c901b0
	ctx.lr = 0x82C9BBDC;
	sub_82C901B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227ee78
	ctx.lr = 0x82C9BBE4;
	sub_8227EE78(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227ef58
	ctx.lr = 0x82C9BBEC;
	sub_8227EF58(ctx, base);
	// xoris r11,r30,32768
	ctx.r11.u64 = ctx.r30.u64 ^ 2147483648;
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r30.s64;
	// addc r11,r10,r11
	temp.u8 = ctx.r10.u32 + ctx.r11.u32 < ctx.r10.u32;
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82C9BC00:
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

__attribute__((alias("__imp__sub_82C9BC1C"))) PPC_WEAK_FUNC(sub_82C9BC1C);
PPC_FUNC_IMPL(__imp__sub_82C9BC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BC20"))) PPC_WEAK_FUNC(sub_82C9BC20);
PPC_FUNC_IMPL(__imp__sub_82C9BC20) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7436(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7436);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9bc54
	if (cr6.eq) goto loc_82C9BC54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82C9BC4C;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BC54;
	sub_821B0060(ctx, base);
loc_82C9BC54:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7436(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7436, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9BC74"))) PPC_WEAK_FUNC(sub_82C9BC74);
PPC_FUNC_IMPL(__imp__sub_82C9BC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BC78"))) PPC_WEAK_FUNC(sub_82C9BC78);
PPC_FUNC_IMPL(__imp__sub_82C9BC78) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9bcac
	if (cr0.eq) goto loc_82C9BCAC;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9bcac
	if (cr6.eq) goto loc_82C9BCAC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9bd10
	goto loc_82C9BD10;
loc_82C9BCAC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9bcc0
	if (cr6.eq) goto loc_82C9BCC0;
	// bl 0x823b3590
	ctx.lr = 0x82C9BCC0;
	sub_823B3590(ctx, base);
loc_82C9BCC0:
	// bl 0x82c89cf0
	ctx.lr = 0x82C9BCC4;
	sub_82C89CF0(ctx, base);
	// bl 0x82cb60a8
	ctx.lr = 0x82C9BCC8;
	sub_82CB60A8(ctx, base);
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7432);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9bce4
	if (cr6.eq) goto loc_82C9BCE4;
	// bl 0x821b0060
	ctx.lr = 0x82C9BCDC;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7432, ctx.r11.u32);
loc_82C9BCE4:
	// bl 0x82cb6170
	ctx.lr = 0x82C9BCE8;
	sub_82CB6170(ctx, base);
	// bl 0x82c9bc20
	ctx.lr = 0x82C9BCEC;
	sub_82C9BC20(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6052);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9bd0c
	if (cr0.eq) goto loc_82C9BD0C;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9bd0c
	if (cr6.eq) goto loc_82C9BD0C;
	// bl 0x82c90818
	ctx.lr = 0x82C9BD0C;
	sub_82C90818(ctx, base);
loc_82C9BD0C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9BD10:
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

__attribute__((alias("__imp__sub_82C9BD24"))) PPC_WEAK_FUNC(sub_82C9BD24);
PPC_FUNC_IMPL(__imp__sub_82C9BD24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BD28"))) PPC_WEAK_FUNC(sub_82C9BD28);
PPC_FUNC_IMPL(__imp__sub_82C9BD28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 20);
	// stb r11,4285(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4285, ctx.r11.u8);
	// lbz r11,21(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 21);
	// stb r11,4286(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4286, ctx.r11.u8);
	// lbz r11,22(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 22);
	// stb r11,4287(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4287, ctx.r11.u8);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,4276(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4276, ctx.r10.u32);
	// lis r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9bd60
	if (cr0.eq) goto loc_82C9BD60;
	// ori r11,r11,38178
	ctx.r11.u64 = ctx.r11.u64 | 38178;
	// b 0x82c9bd64
	goto loc_82C9BD64;
loc_82C9BD60:
	// ori r11,r11,38177
	ctx.r11.u64 = ctx.r11.u64 | 38177;
loc_82C9BD64:
	// stw r11,4280(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4280, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,4291(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4291, ctx.r11.u8);
	// stb r10,4292(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4292, ctx.r10.u8);
	// stb r11,4284(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4284, ctx.r11.u8);
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9BD88"))) PPC_WEAK_FUNC(sub_82C9BD88);
PPC_FUNC_IMPL(__imp__sub_82C9BD88) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// addi r11,r11,10764
	ctx.r11.s64 = ctx.r11.s64 + 10764;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82C9BDB8;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6618
	ctx.lr = 0x82C9BDC0;
	sub_82CB6618(ctx, base);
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

__attribute__((alias("__imp__sub_82C9BDD4"))) PPC_WEAK_FUNC(sub_82C9BDD4);
PPC_FUNC_IMPL(__imp__sub_82C9BDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BDD8"))) PPC_WEAK_FUNC(sub_82C9BDD8);
PPC_FUNC_IMPL(__imp__sub_82C9BDD8) {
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
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BDF8;
	sub_82C9BD88(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9be08
	if (cr0.eq) goto loc_82C9BE08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BE08;
	sub_821B0060(ctx, base);
loc_82C9BE08:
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

__attribute__((alias("__imp__sub_82C9BE24"))) PPC_WEAK_FUNC(sub_82C9BE24);
PPC_FUNC_IMPL(__imp__sub_82C9BE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BE28"))) PPC_WEAK_FUNC(sub_82C9BE28);
PPC_FUNC_IMPL(__imp__sub_82C9BE28) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,10772
	ctx.r11.s64 = ctx.r11.s64 + 10772;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BE58;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9BE60;
	sub_82CB6B00(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9be70
	if (cr0.eq) goto loc_82C9BE70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BE70;
	sub_821B0060(ctx, base);
loc_82C9BE70:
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

__attribute__((alias("__imp__sub_82C9BE8C"))) PPC_WEAK_FUNC(sub_82C9BE8C);
PPC_FUNC_IMPL(__imp__sub_82C9BE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BE90"))) PPC_WEAK_FUNC(sub_82C9BE90);
PPC_FUNC_IMPL(__imp__sub_82C9BE90) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,1748
	ctx.r3.s64 = ctx.r3.s64 + 1748;
	// addi r11,r11,10796
	ctx.r11.s64 = ctx.r11.s64 + 10796;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82C9BEC0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,1608
	ctx.r3.s64 = ctx.r31.s64 + 1608;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEC8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1472
	ctx.r3.s64 = ctx.r31.s64 + 1472;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BED0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1336
	ctx.r3.s64 = ctx.r31.s64 + 1336;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BED8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1200
	ctx.r3.s64 = ctx.r31.s64 + 1200;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEE0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1064
	ctx.r3.s64 = ctx.r31.s64 + 1064;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEE8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,928
	ctx.r3.s64 = ctx.r31.s64 + 928;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEF0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,792
	ctx.r3.s64 = ctx.r31.s64 + 792;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEF8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,656
	ctx.r3.s64 = ctx.r31.s64 + 656;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BF00;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,520
	ctx.r3.s64 = ctx.r31.s64 + 520;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BF08;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BF10;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BF18;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9BF20;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82C9BF34"))) PPC_WEAK_FUNC(sub_82C9BF34);
PPC_FUNC_IMPL(__imp__sub_82C9BF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BF38"))) PPC_WEAK_FUNC(sub_82C9BF38);
PPC_FUNC_IMPL(__imp__sub_82C9BF38) {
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
	// bl 0x82c9be90
	ctx.lr = 0x82C9BF58;
	sub_82C9BE90(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9bf68
	if (cr0.eq) goto loc_82C9BF68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BF68;
	sub_821B0060(ctx, base);
loc_82C9BF68:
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

__attribute__((alias("__imp__sub_82C9BF84"))) PPC_WEAK_FUNC(sub_82C9BF84);
PPC_FUNC_IMPL(__imp__sub_82C9BF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BF88"))) PPC_WEAK_FUNC(sub_82C9BF88);
PPC_FUNC_IMPL(__imp__sub_82C9BF88) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,10820
	ctx.r11.s64 = ctx.r11.s64 + 10820;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BFB8;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9BFC0;
	sub_82CB6B00(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9bfd0
	if (cr0.eq) goto loc_82C9BFD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BFD0;
	sub_821B0060(ctx, base);
loc_82C9BFD0:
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

__attribute__((alias("__imp__sub_82C9BFEC"))) PPC_WEAK_FUNC(sub_82C9BFEC);
PPC_FUNC_IMPL(__imp__sub_82C9BFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BFF0"))) PPC_WEAK_FUNC(sub_82C9BFF0);
PPC_FUNC_IMPL(__imp__sub_82C9BFF0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C9C010;
	sub_82CA8B68(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,10848
	ctx.r11.s64 = ctx.r11.s64 + 10848;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cb6f90
	ctx.lr = 0x82C9C024;
	sub_82CB6F90(ctx, base);
	// addi r3,r31,776
	ctx.r3.s64 = ctx.r31.s64 + 776;
	// bl 0x82cb7018
	ctx.lr = 0x82C9C02C;
	sub_82CB7018(ctx, base);
	// addi r3,r31,2560
	ctx.r3.s64 = ctx.r31.s64 + 2560;
	// bl 0x82cb8020
	ctx.lr = 0x82C9C034;
	sub_82CB8020(ctx, base);
	// addi r3,r31,3492
	ctx.r3.s64 = ctx.r31.s64 + 3492;
	// bl 0x82cb79e8
	ctx.lr = 0x82C9C03C;
	sub_82CB79E8(ctx, base);
	// addi r3,r31,3876
	ctx.r3.s64 = ctx.r31.s64 + 3876;
	// bl 0x82cb7c28
	ctx.lr = 0x82C9C044;
	sub_82CB7C28(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,4260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4260, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,4264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4264, ctx.r11.u32);
	// stw r11,4268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4268, ctx.r11.u32);
	// stw r11,4272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4272, ctx.r11.u32);
	// stw r11,4276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4276, ctx.r11.u32);
	// stw r11,4280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4280, ctx.r11.u32);
	// stb r11,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r11.u8);
	// stb r11,4285(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4285, ctx.r11.u8);
	// stb r11,4286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4286, ctx.r11.u8);
	// stb r11,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r11.u8);
	// stb r11,4288(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4288, ctx.r11.u8);
	// stb r11,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r11.u8);
	// stb r11,4290(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4290, ctx.r11.u8);
	// stb r11,4291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4291, ctx.r11.u8);
	// stb r11,4292(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4292, ctx.r11.u8);
	// stb r11,4293(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4293, ctx.r11.u8);
	// stb r9,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r9.u8);
	// stw r31,6156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6156, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82C9C0B0"))) PPC_WEAK_FUNC(sub_82C9C0B0);
PPC_FUNC_IMPL(__imp__sub_82C9C0B0) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,10848
	ctx.r9.s64 = ctx.r11.s64 + 10848;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,3876
	ctx.r3.s64 = ctx.r3.s64 + 3876;
	// stw r11,6156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6156, ctx.r11.u32);
	// bl 0x82cb7c80
	ctx.lr = 0x82C9C0E8;
	sub_82CB7C80(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r30,r31,3492
	ctx.r30.s64 = ctx.r31.s64 + 3492;
	// addi r11,r11,10820
	ctx.r11.s64 = ctx.r11.s64 + 10820;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// stw r11,3492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3492, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82C9C100;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9C108;
	sub_82CB6B00(ctx, base);
	// addi r3,r31,2560
	ctx.r3.s64 = ctx.r31.s64 + 2560;
	// bl 0x82cb7f68
	ctx.lr = 0x82C9C110;
	sub_82CB7F68(ctx, base);
	// addi r3,r31,776
	ctx.r3.s64 = ctx.r31.s64 + 776;
	// bl 0x82c9be90
	ctx.lr = 0x82C9C118;
	sub_82C9BE90(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r30,r31,392
	ctx.r30.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,10772
	ctx.r11.s64 = ctx.r11.s64 + 10772;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82C9C130;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9C138;
	sub_82CB6B00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82C9C140;
	sub_82CA8CC8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9C158"))) PPC_WEAK_FUNC(sub_82C9C158);
PPC_FUNC_IMPL(__imp__sub_82C9C158) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bne cr6,0x82c9c210
	if (!cr6.eq) goto loc_82C9C210;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9C18C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,776
	ctx.r3.s64 = ctx.r30.s64 + 776;
	// bl 0x82cb79b0
	ctx.lr = 0x82C9C198;
	sub_82CB79B0(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bge cr6,0x82c9c1ac
	if (!cr6.lt) goto loc_82C9C1AC;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
loc_82C9C1AC:
	// li r3,336
	ctx.r3.s64 = 336;
	// bl 0x821b0058
	ctx.lr = 0x82C9C1B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c1d4
	if (cr0.eq) goto loc_82C9C1D4;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82dbd7c8
	ctx.lr = 0x82C9C1CC;
	sub_82DBD7C8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82c9c1d8
	goto loc_82C9C1D8;
loc_82C9C1D4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C9C1D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9c1f8
	if (cr6.eq) goto loc_82C9C1F8;
	// lbz r11,4290(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4290);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9c1f8
	if (!cr0.eq) goto loc_82C9C1F8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82dbdab8
	ctx.lr = 0x82C9C1F8;
	sub_82DBDAB8(ctx, base);
loc_82C9C1F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9C208;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82c9c214
	goto loc_82C9C214;
loc_82C9C210:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9C214:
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

__attribute__((alias("__imp__sub_82C9C22C"))) PPC_WEAK_FUNC(sub_82C9C22C);
PPC_FUNC_IMPL(__imp__sub_82C9C22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C230"))) PPC_WEAK_FUNC(sub_82C9C230);
PPC_FUNC_IMPL(__imp__sub_82C9C230) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9c264
	if (!cr6.eq) goto loc_82C9C264;
	// li r3,4296
	ctx.r3.s64 = 4296;
	// bl 0x821b0058
	ctx.lr = 0x82C9C258;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c264
	if (cr0.eq) goto loc_82C9C264;
	// bl 0x82c9bff0
	ctx.lr = 0x82C9C264;
	sub_82C9BFF0(ctx, base);
loc_82C9C264:
	// lwz r3,6156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6156);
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

__attribute__((alias("__imp__sub_82C9C27C"))) PPC_WEAK_FUNC(sub_82C9C27C);
PPC_FUNC_IMPL(__imp__sub_82C9C27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C280"))) PPC_WEAK_FUNC(sub_82C9C280);
PPC_FUNC_IMPL(__imp__sub_82C9C280) {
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
	// bl 0x82c9c0b0
	ctx.lr = 0x82C9C2A0;
	sub_82C9C0B0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c2b0
	if (cr0.eq) goto loc_82C9C2B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9C2B0;
	sub_821B0060(ctx, base);
loc_82C9C2B0:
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

__attribute__((alias("__imp__sub_82C9C2CC"))) PPC_WEAK_FUNC(sub_82C9C2CC);
PPC_FUNC_IMPL(__imp__sub_82C9C2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C2D0"))) PPC_WEAK_FUNC(sub_82C9C2D0);
PPC_FUNC_IMPL(__imp__sub_82C9C2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9C2D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca9b78
	ctx.lr = 0x82C9C2E4;
	sub_82CA9B78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// beq 0x82c9c320
	if (cr0.eq) goto loc_82C9C320;
	// lbz r11,4290(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c320
	if (cr0.eq) goto loc_82C9C320;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,3876
	ctx.r4.s64 = ctx.r31.s64 + 3876;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82C9C314;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c320
	if (cr0.eq) goto loc_82C9C320;
	// stb r29,4290(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4290, ctx.r29.u8);
loc_82C9C320:
	// lwz r11,4264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4264);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c9c458
	if (cr6.lt) goto loc_82C9C458;
	// beq cr6,0x82c9c3dc
	if (cr6.eq) goto loc_82C9C3DC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c9c394
	if (cr6.lt) goto loc_82C9C394;
	// bne cr6,0x82c9c44c
	if (!cr6.eq) goto loc_82C9C44C;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c358
	if (cr0.eq) goto loc_82C9C358;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9c44c
	if (!cr6.eq) goto loc_82C9C44C;
loc_82C9C358:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c38c
	if (cr0.eq) goto loc_82C9C38C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x823b86f0
	ctx.lr = 0x82C9C370;
	sub_823B86F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9c38c
	if (!cr0.eq) goto loc_82C9C38C;
	// bl 0x822dca78
	ctx.lr = 0x82C9C37C;
	sub_822DCA78(ctx, base);
	// lwz r11,4268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4268);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x82c9c44c
	if (cr6.lt) goto loc_82C9C44C;
loc_82C9C38C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c9c450
	goto loc_82C9C450;
loc_82C9C394:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// ori r11,r10,87
	ctx.r11.u64 = ctx.r10.u64 | 87;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// beq cr6,0x82c9c3c8
	if (cr6.eq) goto loc_82C9C3C8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C3C8;
	sub_821B14C8(ctx, base);
loc_82C9C3C8:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82C9C3D0;
	sub_822DCA78(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r3,4268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4268, ctx.r3.u32);
	// b 0x82c9c448
	goto loc_82C9C448;
loc_82C9C3DC:
	// bl 0x821b3fd0
	ctx.lr = 0x82C9C3E0;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c3f4
	if (cr0.eq) goto loc_82C9C3F4;
	// bl 0x821b3fd0
	ctx.lr = 0x82C9C3EC;
	sub_821B3FD0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r11.u8);
loc_82C9C3F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b78
	ctx.lr = 0x82C9C3FC;
	sub_82CA9B78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c430
	if (cr0.eq) goto loc_82C9C430;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82C9C410;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c44c
	if (cr0.eq) goto loc_82C9C44C;
	// bl 0x82418978
	ctx.lr = 0x82C9C41C;
	sub_82418978(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c430
	if (cr0.eq) goto loc_82C9C430;
	// bl 0x82418978
	ctx.lr = 0x82C9C428;
	sub_82418978(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824191d0
	ctx.lr = 0x82C9C430;
	sub_824191D0(ctx, base);
loc_82C9C430:
	// bl 0x821b3fd0
	ctx.lr = 0x82C9C434;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c444
	if (cr0.eq) goto loc_82C9C444;
	// bl 0x821b3fd0
	ctx.lr = 0x82C9C440;
	sub_821B3FD0(ctx, base);
	// stb r29,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r29.u8);
loc_82C9C444:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82C9C448:
	// stw r11,4264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4264, ctx.r11.u32);
loc_82C9C44C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9C450:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82C9C458:
	// lbz r11,4292(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4292);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c444
	if (cr0.eq) goto loc_82C9C444;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// stw r9,4264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4264, ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x82c9c44c
	if (cr6.eq) goto loc_82C9C44C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C4A0;
	sub_821B14C8(ctx, base);
	// b 0x82c9c44c
	goto loc_82C9C44C;
}

__attribute__((alias("__imp__sub_82C9C4A4"))) PPC_WEAK_FUNC(sub_82C9C4A4);
PPC_FUNC_IMPL(__imp__sub_82C9C4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C4A8"))) PPC_WEAK_FUNC(sub_82C9C4A8);
PPC_FUNC_IMPL(__imp__sub_82C9C4A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c50c
	if (cr0.eq) goto loc_82C9C50C;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9c50c
	if (cr6.eq) goto loc_82C9C50C;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r9,1280
	ctx.r9.s64 = 83886080;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,75
	ctx.r9.u64 = ctx.r9.u64 | 75;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// beq cr6,0x82c9c50c
	if (cr6.eq) goto loc_82C9C50C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C50C;
	sub_821B14C8(ctx, base);
loc_82C9C50C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9C520"))) PPC_WEAK_FUNC(sub_82C9C520);
PPC_FUNC_IMPL(__imp__sub_82C9C520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lbz r9,4288(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4288);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82c9c560
	if (cr0.eq) goto loc_82C9C560;
	// lbz r10,4286(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4286);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c9c558
	if (cr0.eq) goto loc_82C9C558;
	// lbz r10,4290(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4290);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c9c560
	if (cr0.eq) goto loc_82C9C560;
loc_82C9C558:
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// b 0x82c9c564
	goto loc_82C9C564;
loc_82C9C560:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82C9C564:
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lbz r7,4290(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4290);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r9,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r9.u8);
	// lis r5,1280
	ctx.r5.s64 = 83886080;
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// addi r9,r6,10428
	ctx.r9.s64 = ctx.r6.s64 + 10428;
	// stb r10,4291(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4291, ctx.r10.u8);
	// ori r6,r5,29
	ctx.r6.u64 = ctx.r5.u64 | 29;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stb r7,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r7.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stb r10,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r10.u8);
	// beq cr6,0x82c9c5b8
	if (cr6.eq) goto loc_82C9C5B8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C5B8;
	sub_821B14C8(ctx, base);
loc_82C9C5B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9C5C8"))) PPC_WEAK_FUNC(sub_82C9C5C8);
PPC_FUNC_IMPL(__imp__sub_82C9C5C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C9C5D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,29
	ctx.r11.u64 = ctx.r11.u64 | 29;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9c734
	if (cr6.eq) goto loc_82C9C734;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r11,r11,30
	ctx.r11.u64 = ctx.r11.u64 | 30;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9c728
	if (cr6.eq) goto loc_82C9C728;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// li r27,0
	ctx.r27.s64 = 0;
	// ori r11,r11,72
	ctx.r11.u64 = ctx.r11.u64 | 72;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9c6e4
	if (cr6.eq) goto loc_82C9C6E4;
	// ble cr6,0x82c9c664
	if (!cr6.gt) goto loc_82C9C664;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r11,r11,80
	ctx.r11.u64 = ctx.r11.u64 | 80;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c9c6f4
	if (!cr6.gt) goto loc_82C9C6F4;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r11,r11,98
	ctx.r11.u64 = ctx.r11.u64 | 98;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c9c664
	if (!cr6.eq) goto loc_82C9C664;
	// lbz r11,4288(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4288);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,4292(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4292, ctx.r10.u8);
	// bne 0x82c9c750
	if (!cr0.eq) goto loc_82C9C750;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9C660;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c9c750
	goto loc_82C9C750;
loc_82C9C664:
	// lwz r11,4260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4260);
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c9c6ac
	if (!cr6.eq) goto loc_82C9C6AC;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r27,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r27.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// beq cr6,0x82c9c6a4
	if (cr6.eq) goto loc_82C9C6A4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C6A4;
	sub_821B14C8(ctx, base);
loc_82C9C6A4:
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_82C9C6AC:
	// andis. r11,r30,1280
	ctx.r11.u64 = ctx.r30.u64 & 83886080;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c750
	if (cr0.eq) goto loc_82C9C750;
	// stw r31,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r31.u32);
	// stb r27,12(r28)
	PPC_STORE_U8(ctx.r28.u32 + 12, ctx.r27.u8);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9c6d4
	if (cr6.eq) goto loc_82C9C6D4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C6D4;
	sub_821B14C8(ctx, base);
loc_82C9C6D4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// bl 0x82c8c758
	ctx.lr = 0x82C9C6E0;
	sub_82C8C758(ctx, base);
	// b 0x82c9c750
	goto loc_82C9C750;
loc_82C9C6E4:
	// stb r27,4288(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4288, ctx.r27.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r27,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r27.u8);
	// bl 0x82c8c758
	ctx.lr = 0x82C9C6F4;
	sub_82C8C758(ctx, base);
loc_82C9C6F4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stb r27,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r27.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// beq cr6,0x82c9c720
	if (cr6.eq) goto loc_82C9C720;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C720;
	sub_821B14C8(ctx, base);
loc_82C9C720:
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// b 0x82c9c750
	goto loc_82C9C750;
loc_82C9C728:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r11.u8);
	// b 0x82c9c74c
	goto loc_82C9C74C;
loc_82C9C734:
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c9c74c
	if (!cr6.eq) goto loc_82C9C74C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9bd28
	ctx.lr = 0x82C9C74C;
	sub_82C9BD28(ctx, base);
loc_82C9C74C:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C9C750:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9C75C"))) PPC_WEAK_FUNC(sub_82C9C75C);
PPC_FUNC_IMPL(__imp__sub_82C9C75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C760"))) PPC_WEAK_FUNC(sub_82C9C760);
PPC_FUNC_IMPL(__imp__sub_82C9C760) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9C768;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// bgt cr6,0x82c9c7c8
	if (cr6.gt) goto loc_82C9C7C8;
	// beq cr6,0x82c9cc04
	if (cr6.eq) goto loc_82C9CC04;
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bgt cr6,0x82c9c7c8
	if (cr6.gt) goto loc_82C9C7C8;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,11056
	ctx.r12.s64 = ctx.r12.s64 + 11056;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32054
	ctx.r12.s64 = -2100690944;
	// addi r12,r12,-14416
	ctx.r12.s64 = ctx.r12.s64 + -14416;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C9C7B0;
	case 1:
		goto loc_82C9C7D4;
	case 2:
		goto loc_82C9C888;
	case 3:
		goto loc_82C9C8A4;
	case 4:
		goto loc_82C9C8C8;
	case 5:
		goto loc_82C9C8E0;
	case 6:
		goto loc_82C9C904;
	case 7:
		goto loc_82C9C7C8;
	case 8:
		goto loc_82C9C7C8;
	case 9:
		goto loc_82C9C7C8;
	case 10:
		goto loc_82C9C7C8;
	case 11:
		goto loc_82C9C7C8;
	case 12:
		goto loc_82C9C990;
	case 13:
		goto loc_82C9CA24;
	case 14:
		goto loc_82C9CA3C;
	case 15:
		goto loc_82C9CA9C;
	case 16:
		goto loc_82C9CA58;
	case 17:
		goto loc_82C9CAEC;
	case 18:
		goto loc_82C9CB14;
	case 19:
		goto loc_82C9CB30;
	case 20:
		goto loc_82C9CB58;
	case 21:
		goto loc_82C9CB74;
	case 22:
		goto loc_82C9CB80;
	case 23:
		goto loc_82C9CB94;
	case 24:
		goto loc_82C9CBB0;
	case 25:
		goto loc_82C9CBC4;
	default:
		return;
	}
loc_82C9C7B0:
	// lbz r11,4288(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4288);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// addi r4,r31,2560
	ctx.r4.s64 = ctx.r31.s64 + 2560;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab2b0
	ctx.lr = 0x82C9C7C8;
	sub_82CAB2B0(ctx, base);
loc_82C9C7C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9C7CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82C9C7D4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lbz r11,278(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 278);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9c7c8
	if (!cr0.eq) goto loc_82C9C7C8;
	// lbz r11,4284(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4284);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9b908
	ctx.lr = 0x82C9C7FC;
	sub_82C9B908(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// lbz r11,4288(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4288);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,4293(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4293, ctx.r10.u8);
	// beq 0x82c9c854
	if (cr0.eq) goto loc_82C9C854;
	// lbz r10,4290(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c9c830
	if (!cr0.eq) goto loc_82C9C830;
	// lbz r10,4286(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4286);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c9c854
	if (!cr0.eq) goto loc_82C9C854;
loc_82C9C830:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9b908
	ctx.lr = 0x82C9C838;
	sub_82C9B908(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c9c848
	if (!cr0.gt) goto loc_82C9C848;
	// stb r29,4293(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4293, ctx.r29.u8);
loc_82C9C848:
	// li r11,12
	ctx.r11.s64 = 12;
loc_82C9C84C:
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9C854:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9c864
	if (cr6.eq) goto loc_82C9C864;
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9C864:
	// lbz r11,4285(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4285);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r11,2
	ctx.r11.s64 = 2;
	// bne 0x82c9c880
	if (!cr0.eq) goto loc_82C9C880;
loc_82C9C87C:
	// li r11,25
	ctx.r11.s64 = 25;
loc_82C9C880:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9C888:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166f8
	ctx.lr = 0x82C9C890;
	sub_824166F8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
loc_82C9C894:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9C8A4:
	// lbz r11,4287(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4287);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c8c0
	if (cr0.eq) goto loc_82C9C8C0;
	// lis r4,0
	ctx.r4.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// ori r4,r4,38162
	ctx.r4.u64 = ctx.r4.u64 | 38162;
	// b 0x82c9c8d0
	goto loc_82C9C8D0;
loc_82C9C8C0:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9C8C8:
	// lwz r4,4276(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4276);
	// li r5,5
	ctx.r5.s64 = 5;
loc_82C9C8D0:
	// li r6,25
	ctx.r6.s64 = 25;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa5a0
	ctx.lr = 0x82C9C8DC;
	sub_82CAA5A0(ctx, base);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9C8E0:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,25
	ctx.r6.s64 = 25;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r31,392
	ctx.r4.s64 = ctx.r31.s64 + 392;
loc_82C9C8F0:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82C9C900;
	sub_82CAB220(ctx, base);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9C904:
	// addi r30,r31,776
	ctx.r30.s64 = ctx.r31.s64 + 776;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6fe8
	ctx.lr = 0x82C9C910;
	sub_82CB6FE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82C9C934;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9C950;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x82c9c970
	if (!cr0.eq) goto loc_82C9C970;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4288(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4288, ctx.r11.u8);
	// bl 0x82cb68f0
	ctx.lr = 0x82C9C968;
	sub_82CB68F0(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9C970:
	// bl 0x82cb6fe8
	ctx.lr = 0x82C9C974;
	sub_82CB6FE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82c9c87c
	if (!cr6.eq) goto loc_82C9C87C;
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9C990:
	// lbz r11,4293(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4293);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9c9f4
	if (!cr0.eq) goto loc_82C9C9F4;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r11,6072(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6072);
	// lbz r11,283(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 283);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82c9c9f4
	if (cr6.eq) goto loc_82C9C9F4;
	// bl 0x823bbfd0
	ctx.lr = 0x82C9C9B8;
	sub_823BBFD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c9ec
	if (cr0.eq) goto loc_82C9C9EC;
	// lwz r11,6072(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6072);
	// lbz r10,281(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 281);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82c9c9e0
	if (cr6.eq) goto loc_82C9C9E0;
	// lbz r11,282(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 282);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bne 0x82c9c9e4
	if (!cr0.eq) goto loc_82C9C9E4;
loc_82C9C9E0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82C9C9E4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9c9f4
	if (!cr0.eq) goto loc_82C9C9F4;
loc_82C9C9EC:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82c9c84c
	goto loc_82C9C84C;
loc_82C9C9F4:
	// li r6,25
	ctx.r6.s64 = 25;
	// lwz r4,4276(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4276);
	// li r5,13
	ctx.r5.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa5a0
	ctx.lr = 0x82C9CA08;
	sub_82CAA5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bne cr6,0x82c9c7c8
	if (!cr6.eq) goto loc_82C9C7C8;
	// stb r29,4288(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4288, ctx.r29.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9CA24:
	// lbz r11,4286(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4286);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82c9cb28
	if (!cr6.eq) goto loc_82C9CB28;
	// lwz r4,4280(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4280);
	// li r5,14
	ctx.r5.s64 = 14;
	// b 0x82c9c8d0
	goto loc_82C9C8D0;
loc_82C9CA3C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9CA58:
	// bl 0x82cb57c8
	ctx.lr = 0x82C9CA5C;
	sub_82CB57C8(ctx, base);
	// bl 0x82cb58f0
	ctx.lr = 0x82C9CA60;
	sub_82CB58F0(ctx, base);
	// lbz r11,4286(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4286);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82c9ca80
	if (!cr6.eq) goto loc_82C9CA80;
	// lbz r11,4290(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9ca80
	if (!cr0.eq) goto loc_82C9CA80;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CA80:
	// lbz r11,4290(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq 0x82c9c87c
	if (cr0.eq) goto loc_82C9C87C;
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CA9C:
	// lbz r11,4286(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4286);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82c9cae4
	if (!cr6.eq) goto loc_82C9CAE4;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r11,7420(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7420);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9cae4
	if (cr6.eq) goto loc_82C9CAE4;
	// lbz r11,37(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 37);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9cae4
	if (!cr0.eq) goto loc_82C9CAE4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82C9CAD0;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// lwz r11,7420(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7420);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,37(r11)
	PPC_STORE_U8(ctx.r11.u32 + 37, ctx.r10.u8);
loc_82C9CAE4:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CAEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9bb40
	ctx.lr = 0x82C9CAF4;
	sub_82C9BB40(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne 0x82c9cb0c
	if (!cr0.eq) goto loc_82C9CB0C;
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CB0C:
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CB14:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82C9CB20;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
loc_82C9CB28:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CB30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9bbb0
	ctx.lr = 0x82C9CB38;
	sub_82C9BBB0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne 0x82c9cb50
	if (!cr0.eq) goto loc_82C9CB50;
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CB50:
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CB58:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82C9CB64;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CB74:
	// li r5,22
	ctx.r5.s64 = 22;
	// li r4,2387
	ctx.r4.s64 = 2387;
	// b 0x82c9c8d0
	goto loc_82C9C8D0;
loc_82C9CB80:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4290(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4290, ctx.r11.u8);
	// bl 0x82cb58c8
	ctx.lr = 0x82C9CB8C;
	sub_82CB58C8(ctx, base);
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CB94:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82C9CBA4;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// b 0x82c9ca80
	goto loc_82C9CA80;
loc_82C9CBB0:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,25
	ctx.r5.s64 = 25;
	// addi r4,r31,3492
	ctx.r4.s64 = ctx.r31.s64 + 3492;
	// b 0x82c9c8f0
	goto loc_82C9C8F0;
loc_82C9CBC4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lbz r11,278(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 278);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9c7c8
	if (!cr0.eq) goto loc_82C9C7C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9c520
	ctx.lr = 0x82C9CBE0;
	sub_82C9C520(ctx, base);
	// lbz r11,4291(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4291);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9cbf4
	if (cr0.eq) goto loc_82C9CBF4;
	// li r11,102
	ctx.r11.s64 = 102;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CBF4:
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9CC04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9c520
	ctx.lr = 0x82C9CC0C;
	sub_82C9C520(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82c9c7cc
	goto loc_82C9C7CC;
}

__attribute__((alias("__imp__sub_82C9CC14"))) PPC_WEAK_FUNC(sub_82C9CC14);
PPC_FUNC_IMPL(__imp__sub_82C9CC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9CC18"))) PPC_WEAK_FUNC(sub_82C9CC18);
PPC_FUNC_IMPL(__imp__sub_82C9CC18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82C9CC20;
	__savegprlr_24(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CC2C;
	sub_82CB8490(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r10,r10,-16148
	ctx.r10.s64 = ctx.r10.s64 + -16148;
	// addi r9,r9,-16152
	ctx.r9.s64 = ctx.r9.s64 + -16152;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// addi r11,r11,-16144
	ctx.r11.s64 = ctx.r11.s64 + -16144;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16164
	ctx.r9.s64 = ctx.r6.s64 + -16164;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// addi r11,r8,-16156
	ctx.r11.s64 = ctx.r8.s64 + -16156;
	// addi r10,r4,-16172
	ctx.r10.s64 = ctx.r4.s64 + -16172;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// addi r9,r31,-16176
	ctx.r9.s64 = ctx.r31.s64 + -16176;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// addi r11,r5,-16168
	ctx.r11.s64 = ctx.r5.s64 + -16168;
	// addi r4,r30,-16116
	ctx.r4.s64 = ctx.r30.s64 + -16116;
	// addi r5,r29,-16120
	ctx.r5.s64 = ctx.r29.s64 + -16120;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// addi r6,r28,-16124
	ctx.r6.s64 = ctx.r28.s64 + -16124;
	// addi r7,r27,-16128
	ctx.r7.s64 = ctx.r27.s64 + -16128;
	// addi r8,r26,-16132
	ctx.r8.s64 = ctx.r26.s64 + -16132;
	// addi r9,r25,-16136
	ctx.r9.s64 = ctx.r25.s64 + -16136;
	// addi r10,r24,-16140
	ctx.r10.s64 = ctx.r24.s64 + -16140;
	// bl 0x82e10e90
	ctx.lr = 0x82C9CCD4;
	sub_82E10E90(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9CCDC"))) PPC_WEAK_FUNC(sub_82C9CCDC);
PPC_FUNC_IMPL(__imp__sub_82C9CCDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9CCE0"))) PPC_WEAK_FUNC(sub_82C9CCE0);
PPC_FUNC_IMPL(__imp__sub_82C9CCE0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,84
	ctx.r31.s64 = ctx.r3.s64 + 84;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CD08;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9cd84
	if (!cr0.eq) goto loc_82C9CD84;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CD1C;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9cd84
	if (!cr0.eq) goto loc_82C9CD84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9CD2C;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CD38;
	sub_82CB88B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8538
	ctx.lr = 0x82C9CD44;
	sub_82CB8538(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x82c9cd5c
	if (cr6.eq) goto loc_82C9CD5C;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CD54;
	sub_8305BFC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9cd8c
	goto loc_82C9CD8C;
loc_82C9CD5C:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cb8768
	ctx.lr = 0x82C9CD68;
	sub_82CB8768(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CD70;
	sub_82CB8490(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CD7C;
	sub_8305BFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82c9cd8c
	goto loc_82C9CD8C;
loc_82C9CD84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CD8C;
	sub_82CB8490(ctx, base);
loc_82C9CD8C:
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

__attribute__((alias("__imp__sub_82C9CDA4"))) PPC_WEAK_FUNC(sub_82C9CDA4);
PPC_FUNC_IMPL(__imp__sub_82C9CDA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9CDA8"))) PPC_WEAK_FUNC(sub_82C9CDA8);
PPC_FUNC_IMPL(__imp__sub_82C9CDA8) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CDC4;
	sub_82CB88B8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CDD0;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82c9cde0
	if (!cr0.eq) goto loc_82C9CDE0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9CDE0:
	// bl 0x82cb89f8
	ctx.lr = 0x82C9CDE4;
	sub_82CB89F8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CDF0;
	sub_8305BFC8(ctx, base);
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

__attribute__((alias("__imp__sub_82C9CE08"))) PPC_WEAK_FUNC(sub_82C9CE08);
PPC_FUNC_IMPL(__imp__sub_82C9CE08) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9CE20;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CE2C;
	sub_82CB88B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CE38;
	sub_82CB88B8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CE40;
	sub_82CB8490(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88f8
	ctx.lr = 0x82C9CE4C;
	sub_82CB88F8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CE58;
	sub_8305BFC8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CE60;
	sub_8305BFC8(ctx, base);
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

__attribute__((alias("__imp__sub_82C9CE78"))) PPC_WEAK_FUNC(sub_82C9CE78);
PPC_FUNC_IMPL(__imp__sub_82C9CE78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r10,88(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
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

__attribute__((alias("__imp__sub_82C9CE90"))) PPC_WEAK_FUNC(sub_82C9CE90);
PPC_FUNC_IMPL(__imp__sub_82C9CE90) {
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
	// addi r31,r3,84
	ctx.r31.s64 = ctx.r3.s64 + 84;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CEB8;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9ceec
	if (!cr0.eq) goto loc_82C9CEEC;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CECC;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9ceec
	if (!cr0.eq) goto loc_82C9CEEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CEDC;
	sub_82CB8490(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c9ce08
	ctx.lr = 0x82C9CEE8;
	sub_82C9CE08(ctx, base);
	// b 0x82c9cef0
	goto loc_82C9CEF0;
loc_82C9CEEC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9CEF0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9CF08"))) PPC_WEAK_FUNC(sub_82C9CF08);
PPC_FUNC_IMPL(__imp__sub_82C9CF08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9CF10;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CF28;
	sub_82CB88B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9cda8
	ctx.lr = 0x82C9CF30;
	sub_82C9CDA8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c9cf7c
	if (cr0.eq) goto loc_82C9CF7C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9CF50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82c9cf64
	if (cr0.eq) goto loc_82C9CF64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ca9a48
	ctx.lr = 0x82C9CF64;
	sub_82CA9A48(ctx, base);
loc_82C9CF64:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9CF7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C9CF7C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CF84;
	sub_8305BFC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9CF90"))) PPC_WEAK_FUNC(sub_82C9CF90);
PPC_FUNC_IMPL(__imp__sub_82C9CF90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C9CF98;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CFB4;
	sub_82CB88B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9cda8
	ctx.lr = 0x82C9CFBC;
	sub_82C9CDA8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c9d00c
	if (cr0.eq) goto loc_82C9D00C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9CFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82c9cff4
	if (cr0.eq) goto loc_82C9CFF4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ca9a48
	ctx.lr = 0x82C9CFF4;
	sub_82CA9A48(ctx, base);
loc_82C9CFF4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9D00C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C9D00C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D014;
	sub_8305BFC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9D020"))) PPC_WEAK_FUNC(sub_82C9D020);
PPC_FUNC_IMPL(__imp__sub_82C9D020) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9D040;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9D04C;
	sub_82CB88B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9D058;
	sub_82CB88B8(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D064;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d0cc
	if (!cr0.eq) goto loc_82C9D0CC;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D078;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d0cc
	if (!cr0.eq) goto loc_82C9D0CC;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D08C;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d0c0
	if (!cr0.eq) goto loc_82C9D0C0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88f8
	ctx.lr = 0x82C9D0A0;
	sub_82CB88F8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82c9d0c0
	if (cr6.eq) goto loc_82C9D0C0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D0B0;
	sub_8305BFC8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D0B8;
	sub_8305BFC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9d0f8
	goto loc_82C9D0F8;
loc_82C9D0C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9cf08
	ctx.lr = 0x82C9D0C8;
	sub_82C9CF08(ctx, base);
	// b 0x82c9d0e0
	goto loc_82C9D0E0;
loc_82C9D0CC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9D0D4;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9cf90
	ctx.lr = 0x82C9D0E0;
	sub_82C9CF90(ctx, base);
loc_82C9D0E0:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D0EC;
	sub_8305BFC8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D0F4;
	sub_8305BFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82C9D0F8:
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

__attribute__((alias("__imp__sub_82C9D110"))) PPC_WEAK_FUNC(sub_82C9D110);
PPC_FUNC_IMPL(__imp__sub_82C9D110) {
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
	ctx.lr = 0x82C9D130;
	sub_821B1C50(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r11,r11,11108
	ctx.r11.s64 = ctx.r11.s64 + 11108;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x83006430
	ctx.lr = 0x82C9D144;
	sub_83006430(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,6164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6164, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82C9D164"))) PPC_WEAK_FUNC(sub_82C9D164);
PPC_FUNC_IMPL(__imp__sub_82C9D164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D168"))) PPC_WEAK_FUNC(sub_82C9D168);
PPC_FUNC_IMPL(__imp__sub_82C9D168) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,11108
	ctx.r9.s64 = ctx.r11.s64 + 11108;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// stw r11,6164(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6164, ctx.r11.u32);
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D19C;
	sub_8305BFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82C9D1A4;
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

__attribute__((alias("__imp__sub_82C9D1B8"))) PPC_WEAK_FUNC(sub_82C9D1B8);
PPC_FUNC_IMPL(__imp__sub_82C9D1B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9D1C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// addi r30,r3,84
	ctx.r30.s64 = ctx.r3.s64 + 84;
	// lwz r4,88(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c9d1f0
	if (cr6.eq) goto loc_82C9D1F0;
	// subf r29,r4,r4
	ctx.r29.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82C9D1E8;
	sub_82A10300(ctx, base);
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_82C9D1F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9D1F8"))) PPC_WEAK_FUNC(sub_82C9D1F8);
PPC_FUNC_IMPL(__imp__sub_82C9D1F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C9D200;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c9cce0
	ctx.lr = 0x82C9D210;
	sub_82C9CCE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9D21C;
	sub_82CB88B8(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D228;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d258
	if (!cr0.eq) goto loc_82C9D258;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D23C;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d258
	if (!cr0.eq) goto loc_82C9D258;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c9cce0
	ctx.lr = 0x82C9D250;
	sub_82C9CCE0(ctx, base);
	// bl 0x82c9cf08
	ctx.lr = 0x82C9D254;
	sub_82C9CF08(ctx, base);
	// b 0x82c9d278
	goto loc_82C9D278;
loc_82C9D258:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9D260;
	sub_82CA9A40(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c9cce0
	ctx.lr = 0x82C9D270;
	sub_82C9CCE0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82c9cf90
	ctx.lr = 0x82C9D278;
	sub_82C9CF90(ctx, base);
loc_82C9D278:
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c9d298
	if (!cr6.eq) goto loc_82C9D298;
loc_82C9D284:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D28C;
	sub_8305BFC8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82C9D298:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9D2A0;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9D2AC;
	sub_82CB88B8(ctx, base);
	// addi r31,r30,84
	ctx.r31.s64 = ctx.r30.s64 + 84;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cb8538
	ctx.lr = 0x82C9D2BC;
	sub_82CB8538(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82c9d2ec
	if (!cr0.eq) goto loc_82C9D2EC;
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c9d2ec
	if (cr6.eq) goto loc_82C9D2EC;
	// subf r29,r4,r4
	ctx.r29.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82C9D2E4;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82C9D2EC:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D2F4;
	sub_8305BFC8(ctx, base);
	// b 0x82c9d284
	goto loc_82C9D284;
}

__attribute__((alias("__imp__sub_82C9D2F8"))) PPC_WEAK_FUNC(sub_82C9D2F8);
PPC_FUNC_IMPL(__imp__sub_82C9D2F8) {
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
	// lwz r11,6164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9d32c
	if (!cr6.eq) goto loc_82C9D32C;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0058
	ctx.lr = 0x82C9D31C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9d32c
	if (cr0.eq) goto loc_82C9D32C;
	// bl 0x82c9d110
	ctx.lr = 0x82C9D328;
	sub_82C9D110(ctx, base);
	// b 0x82c9d330
	goto loc_82C9D330;
loc_82C9D32C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9D330:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9D340"))) PPC_WEAK_FUNC(sub_82C9D340);
PPC_FUNC_IMPL(__imp__sub_82C9D340) {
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
	// bl 0x82c9d168
	ctx.lr = 0x82C9D360;
	sub_82C9D168(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9d370
	if (cr0.eq) goto loc_82C9D370;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9D370;
	sub_821B0060(ctx, base);
loc_82C9D370:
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

__attribute__((alias("__imp__sub_82C9D38C"))) PPC_WEAK_FUNC(sub_82C9D38C);
PPC_FUNC_IMPL(__imp__sub_82C9D38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D390"))) PPC_WEAK_FUNC(sub_82C9D390);
PPC_FUNC_IMPL(__imp__sub_82C9D390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9D398;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82c9d3d4
	if (!cr6.eq) goto loc_82C9D3D4;
	// lwz r30,84(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// addi r31,r3,84
	ctx.r31.s64 = ctx.r3.s64 + 84;
	// lwz r4,88(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c9d3dc
	if (cr6.eq) goto loc_82C9D3DC;
	// subf r29,r4,r4
	ctx.r29.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82C9D3C8;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x82c9d3dc
	goto loc_82C9D3DC;
loc_82C9D3D4:
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// bl 0x82cb8848
	ctx.lr = 0x82C9D3DC;
	sub_82CB8848(ctx, base);
loc_82C9D3DC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9D3E4"))) PPC_WEAK_FUNC(sub_82C9D3E4);
PPC_FUNC_IMPL(__imp__sub_82C9D3E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D3E8"))) PPC_WEAK_FUNC(sub_82C9D3E8);
PPC_FUNC_IMPL(__imp__sub_82C9D3E8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C9D408;
	sub_82CA8B68(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,527
	ctx.r9.s64 = 34537472;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11136
	ctx.r10.s64 = ctx.r10.s64 + 11136;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// ori r9,r9,37
	ctx.r9.u64 = ctx.r9.u64 | 37;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stb r11,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
	// stb r8,398(r31)
	PPC_STORE_U8(ctx.r31.u32 + 398, ctx.r8.u8);
	// stw r9,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82C9D450"))) PPC_WEAK_FUNC(sub_82C9D450);
PPC_FUNC_IMPL(__imp__sub_82C9D450) {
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
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,11136
	ctx.r11.s64 = ctx.r11.s64 + 11136;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82c9d498
	if (cr6.eq) goto loc_82C9D498;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9D490;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82C9D498:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82C9D4A0;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82C9D4B4"))) PPC_WEAK_FUNC(sub_82C9D4B4);
PPC_FUNC_IMPL(__imp__sub_82C9D4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D4B8"))) PPC_WEAK_FUNC(sub_82C9D4B8);
PPC_FUNC_IMPL(__imp__sub_82C9D4B8) {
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
	// li r3,404
	ctx.r3.s64 = 404;
	// bl 0x821b0058
	ctx.lr = 0x82C9D4CC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9d4dc
	if (cr0.eq) goto loc_82C9D4DC;
	// bl 0x82c9d3e8
	ctx.lr = 0x82C9D4D8;
	sub_82C9D3E8(ctx, base);
	// b 0x82c9d4e0
	goto loc_82C9D4E0;
loc_82C9D4DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9D4E0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9D4F0"))) PPC_WEAK_FUNC(sub_82C9D4F0);
PPC_FUNC_IMPL(__imp__sub_82C9D4F0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82418978
	ctx.lr = 0x82C9D50C;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x82C9D510;
	sub_82418A00(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9cf8
	ctx.lr = 0x82C9D518;
	sub_82CA9CF8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x824165d0
	ctx.lr = 0x82C9D52C;
	sub_824165D0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C9D53C;
	sub_824165D0(ctx, base);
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

__attribute__((alias("__imp__sub_82C9D558"))) PPC_WEAK_FUNC(sub_82C9D558);
PPC_FUNC_IMPL(__imp__sub_82C9D558) {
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
	// bl 0x82ca9d40
	ctx.lr = 0x82C9D568;
	sub_82CA9D40(ctx, base);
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

__attribute__((alias("__imp__sub_82C9D57C"))) PPC_WEAK_FUNC(sub_82C9D57C);
PPC_FUNC_IMPL(__imp__sub_82C9D57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D580"))) PPC_WEAK_FUNC(sub_82C9D580);
PPC_FUNC_IMPL(__imp__sub_82C9D580) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82C9D5A4;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9d5f4
	if (cr0.eq) goto loc_82C9D5F4;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,11344
	ctx.r5.s64 = ctx.r11.s64 + 11344;
	// addi r4,r10,32624
	ctx.r4.s64 = ctx.r10.s64 + 32624;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82C9D5C4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r10,527
	ctx.r10.s64 = 34537472;
	// beq 0x82c9d5e4
	if (cr0.eq) goto loc_82C9D5E4;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,12
	ctx.r10.u64 = ctx.r10.u64 | 12;
	// stb r9,398(r31)
	PPC_STORE_U8(ctx.r31.u32 + 398, ctx.r9.u8);
	// b 0x82c9d5ec
	goto loc_82C9D5EC;
loc_82C9D5E4:
	// stb r11,398(r31)
	PPC_STORE_U8(ctx.r31.u32 + 398, ctx.r11.u8);
	// ori r10,r10,37
	ctx.r10.u64 = ctx.r10.u64 | 37;
loc_82C9D5EC:
	// stw r10,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r10.u32);
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
loc_82C9D5F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9D60C"))) PPC_WEAK_FUNC(sub_82C9D60C);
PPC_FUNC_IMPL(__imp__sub_82C9D60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D610"))) PPC_WEAK_FUNC(sub_82C9D610);
PPC_FUNC_IMPL(__imp__sub_82C9D610) {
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
	// bl 0x82c9d450
	ctx.lr = 0x82C9D630;
	sub_82C9D450(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9d640
	if (cr0.eq) goto loc_82C9D640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9D640;
	sub_821B0060(ctx, base);
loc_82C9D640:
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

__attribute__((alias("__imp__sub_82C9D65C"))) PPC_WEAK_FUNC(sub_82C9D65C);
PPC_FUNC_IMPL(__imp__sub_82C9D65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D660"))) PPC_WEAK_FUNC(sub_82C9D660);
PPC_FUNC_IMPL(__imp__sub_82C9D660) {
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
	// bl 0x82cb65b8
	ctx.lr = 0x82C9D678;
	sub_82CB65B8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r11,r11,10764
	ctx.r11.s64 = ctx.r11.s64 + 10764;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C9D694;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82C9D6AC"))) PPC_WEAK_FUNC(sub_82C9D6AC);
PPC_FUNC_IMPL(__imp__sub_82C9D6AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D6B0"))) PPC_WEAK_FUNC(sub_82C9D6B0);
PPC_FUNC_IMPL(__imp__sub_82C9D6B0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9d6d8
	if (cr6.eq) goto loc_82C9D6D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9d768
	goto loc_82C9D768;
loc_82C9D6D8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9D6E8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ca2920
	ctx.lr = 0x82C9D6F0;
	sub_82CA2920(ctx, base);
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82C9D6F8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9d708
	if (cr0.eq) goto loc_82C9D708;
	// bl 0x82c9d660
	ctx.lr = 0x82C9D704;
	sub_82C9D660(ctx, base);
	// b 0x82c9d70c
	goto loc_82C9D70C;
loc_82C9D708:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9D70C:
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82C9D724;
	sub_821BB018(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82cb8ae0
	ctx.lr = 0x82C9D72C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// addi r4,r11,11380
	ctx.r4.s64 = ctx.r11.s64 + 11380;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8af8
	ctx.lr = 0x82C9D744;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// addi r4,r11,11360
	ctx.r4.s64 = ctx.r11.s64 + 11360;
	// bl 0x82cb8aa8
	ctx.lr = 0x82C9D754;
	sub_82CB8AA8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9D764;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9D768:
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

__attribute__((alias("__imp__sub_82C9D77C"))) PPC_WEAK_FUNC(sub_82C9D77C);
PPC_FUNC_IMPL(__imp__sub_82C9D77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D780"))) PPC_WEAK_FUNC(sub_82C9D780);
PPC_FUNC_IMPL(__imp__sub_82C9D780) {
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
	// lbz r10,313(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// stb r10,396(r3)
	PPC_STORE_U8(ctx.r3.u32 + 396, ctx.r10.u8);
	// blt cr6,0x82c9d908
	if (cr6.lt) goto loc_82C9D908;
	// beq cr6,0x82c9d8e0
	if (cr6.eq) goto loc_82C9D8E0;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82c9d810
	if (cr6.lt) goto loc_82C9D810;
	// beq cr6,0x82c9d7d4
	if (cr6.eq) goto loc_82C9D7D4;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// blt cr6,0x82c9d7cc
	if (cr6.lt) goto loc_82C9D7CC;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82c9d91c
	goto loc_82C9D91C;
loc_82C9D7CC:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82c9d91c
	goto loc_82C9D91C;
loc_82C9D7D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9980
	ctx.lr = 0x82C9D7E4;
	sub_82CA9980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9d918
	if (cr0.eq) goto loc_82C9D918;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C9D7FC;
	sub_824165D0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r30,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r30.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82c9d914
	goto loc_82C9D914;
loc_82C9D810:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9d8ac
	if (cr6.eq) goto loc_82C9D8AC;
	// bl 0x82cb6208
	ctx.lr = 0x82C9D820;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9d918
	if (cr0.eq) goto loc_82C9D918;
	// bl 0x8238e9a0
	ctx.lr = 0x82C9D82C;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9d840
	if (cr0.eq) goto loc_82C9D840;
	// bl 0x8238e9a0
	ctx.lr = 0x82C9D838;
	sub_8238E9A0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x82C9D840;
	sub_8238EA98(ctx, base);
loc_82C9D840:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82c9d580
	ctx.lr = 0x82C9D84C;
	sub_82C9D580(ctx, base);
	// lbz r11,397(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 397);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9d874
	if (cr0.eq) goto loc_82C9D874;
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,5
	ctx.r4.s64 = 5;
	// ori r5,r5,41
	ctx.r5.u64 = ctx.r5.u64 | 41;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C9D86C;
	sub_824165D0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c9d878
	goto loc_82C9D878;
loc_82C9D874:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82C9D878:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9d918
	if (cr6.eq) goto loc_82C9D918;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9D8A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// b 0x82c9d918
	goto loc_82C9D918;
loc_82C9D8AC:
	// lis r10,527
	ctx.r10.s64 = 34537472;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r10,r10,37
	ctx.r10.u64 = ctx.r10.u64 | 37;
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// stb r11,398(r31)
	PPC_STORE_U8(ctx.r31.u32 + 398, ctx.r11.u8);
	// li r4,5
	ctx.r4.s64 = 5;
	// stw r10,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r10.u32);
	// ori r5,r5,41
	ctx.r5.u64 = ctx.r5.u64 | 41;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C9D8D8;
	sub_824165D0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c9d90c
	goto loc_82C9D90C;
loc_82C9D8E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9d6b0
	ctx.lr = 0x82C9D8E8;
	sub_82C9D6B0(ctx, base);
	// bl 0x8238e9a0
	ctx.lr = 0x82C9D8EC;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9d900
	if (cr0.eq) goto loc_82C9D900;
	// bl 0x8238e9a0
	ctx.lr = 0x82C9D8F8;
	sub_8238E9A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238ea98
	ctx.lr = 0x82C9D900;
	sub_8238EA98(ctx, base);
loc_82C9D900:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c9d90c
	goto loc_82C9D90C;
loc_82C9D908:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82C9D90C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C9D914:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82C9D918:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9D91C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9D934"))) PPC_WEAK_FUNC(sub_82C9D934);
PPC_FUNC_IMPL(__imp__sub_82C9D934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D938"))) PPC_WEAK_FUNC(sub_82C9D938);
PPC_FUNC_IMPL(__imp__sub_82C9D938) {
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
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,11392
	ctx.r11.s64 = ctx.r11.s64 + 11392;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82c9d984
	if (cr6.eq) goto loc_82C9D984;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9D980;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82C9D984:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9d9a8
	if (cr6.eq) goto loc_82C9D9A8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9D9A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
loc_82C9D9A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82C9D9B0;
	sub_82CA8CC8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9D9C8"))) PPC_WEAK_FUNC(sub_82C9D9C8);
PPC_FUNC_IMPL(__imp__sub_82C9D9C8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C9D9E8;
	sub_82CA8B68(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11392
	ctx.r10.s64 = ctx.r10.s64 + 11392;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stb r11,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r11.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82C9DA24"))) PPC_WEAK_FUNC(sub_82C9DA24);
PPC_FUNC_IMPL(__imp__sub_82C9DA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9DA28"))) PPC_WEAK_FUNC(sub_82C9DA28);
PPC_FUNC_IMPL(__imp__sub_82C9DA28) {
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
	// bl 0x82c9d938
	ctx.lr = 0x82C9DA48;
	sub_82C9D938(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9da58
	if (cr0.eq) goto loc_82C9DA58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9DA58;
	sub_821B0060(ctx, base);
loc_82C9DA58:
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

__attribute__((alias("__imp__sub_82C9DA74"))) PPC_WEAK_FUNC(sub_82C9DA74);
PPC_FUNC_IMPL(__imp__sub_82C9DA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9DA78"))) PPC_WEAK_FUNC(sub_82C9DA78);
PPC_FUNC_IMPL(__imp__sub_82C9DA78) {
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
	// li r3,404
	ctx.r3.s64 = 404;
	// bl 0x821b0058
	ctx.lr = 0x82C9DA8C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9da9c
	if (cr0.eq) goto loc_82C9DA9C;
	// bl 0x82c9d9c8
	ctx.lr = 0x82C9DA98;
	sub_82C9D9C8(ctx, base);
	// b 0x82c9daa0
	goto loc_82C9DAA0;
loc_82C9DA9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9DAA0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9DAB0"))) PPC_WEAK_FUNC(sub_82C9DAB0);
PPC_FUNC_IMPL(__imp__sub_82C9DAB0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82c9db08
	if (cr6.gt) goto loc_82C9DB08;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82c9db24
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82C9DB24;
	// bdzf 4*cr6+eq,0x82c9dc5c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82C9DC5C;
	// bdzf 4*cr6+eq,0x82c9dd18
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82C9DD18;
	// bdzf 4*cr6+eq,0x82c9ddd4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82C9DDD4;
	// bdzf 4*cr6+eq,0x82c9de84
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82C9DE84;
	// bdzf 4*cr6+eq,0x82c9dec8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82C9DEC8;
	// bne cr6,0x82c9ded0
	if (!cr6.eq) goto loc_82C9DED0;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C9DB08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9DB0C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82C9DB24:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9db4c
	if (cr6.eq) goto loc_82C9DB4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9DB48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82C9DB4C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82C9DB5C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9DB6C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82ca2920
	ctx.lr = 0x82C9DB74;
	sub_82CA2920(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ca87b0
	ctx.lr = 0x82C9DB7C;
	sub_82CA87B0(ctx, base);
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82C9DB84;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9db94
	if (cr0.eq) goto loc_82C9DB94;
	// bl 0x82c9d660
	ctx.lr = 0x82C9DB90;
	sub_82C9D660(ctx, base);
	// b 0x82c9db98
	goto loc_82C9DB98;
loc_82C9DB94:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82C9DB98:
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9dc14
	if (cr6.eq) goto loc_82C9DC14;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82C9DBB8;
	sub_821BB018(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// addi r5,r11,32668
	ctx.r5.s64 = ctx.r11.s64 + 32668;
	// addi r4,r10,-19840
	ctx.r4.s64 = ctx.r10.s64 + -19840;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82C9DBD4;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// addi r4,r11,11380
	ctx.r4.s64 = ctx.r11.s64 + 11380;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82cb8af8
	ctx.lr = 0x82C9DBEC;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// addi r4,r11,11616
	ctx.r4.s64 = ctx.r11.s64 + 11616;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8af8
	ctx.lr = 0x82C9DC04;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// addi r4,r11,11600
	ctx.r4.s64 = ctx.r11.s64 + 11600;
	// bl 0x82cb8aa8
	ctx.lr = 0x82C9DC14;
	sub_82CB8AA8(ctx, base);
loc_82C9DC14:
	// bl 0x8238e9a0
	ctx.lr = 0x82C9DC18;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9dc2c
	if (cr0.eq) goto loc_82C9DC2C;
	// bl 0x8238e9a0
	ctx.lr = 0x82C9DC24;
	sub_8238E9A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238ea98
	ctx.lr = 0x82C9DC2C;
	sub_8238EA98(ctx, base);
loc_82C9DC2C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9DC48;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82C9DC58;
	sub_821BABE8(ctx, base);
	// b 0x82c9db08
	goto loc_82C9DB08;
loc_82C9DC5C:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9dcfc
	if (cr6.eq) goto loc_82C9DCFC;
	// bl 0x82cb6208
	ctx.lr = 0x82C9DC6C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9db08
	if (cr0.eq) goto loc_82C9DB08;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82cb67b8
	ctx.lr = 0x82C9DC7C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9dc8c
	if (cr0.eq) goto loc_82C9DC8C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r11.u8);
loc_82C9DC8C:
	// lbz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9dccc
	if (!cr0.eq) goto loc_82C9DCCC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82C9DCA8;
	sub_821BABE8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82cb6870
	ctx.lr = 0x82C9DCB4;
	sub_82CB6870(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82ca1c20
	ctx.lr = 0x82C9DCBC;
	sub_82CA1C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82C9DCCC;
	sub_821BABE8(ctx, base);
loc_82C9DCCC:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9dcf4
	if (cr6.eq) goto loc_82C9DCF4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9DCF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82C9DCF4:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c9ddc8
	goto loc_82C9DDC8;
loc_82C9DCFC:
	// li r10,3
	ctx.r10.s64 = 3;
loc_82C9DD00:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r11.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// b 0x82c9db08
	goto loc_82C9DB08;
loc_82C9DD18:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9dd40
	if (cr6.eq) goto loc_82C9DD40;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9DD3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
loc_82C9DD40:
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82C9DD48;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9dd58
	if (cr0.eq) goto loc_82C9DD58;
	// bl 0x82c9d660
	ctx.lr = 0x82C9DD54;
	sub_82C9D660(ctx, base);
	// b 0x82c9dd5c
	goto loc_82C9DD5C;
loc_82C9DD58:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82C9DD5C:
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9ddc4
	if (cr6.eq) goto loc_82C9DDC4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82C9DD7C;
	sub_821BB018(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r5,r11,32668
	ctx.r5.s64 = ctx.r11.s64 + 32668;
	// addi r4,r10,-19840
	ctx.r4.s64 = ctx.r10.s64 + -19840;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82C9DD98;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r5,r11,-27776
	ctx.r5.s64 = ctx.r11.s64 + -27776;
	// addi r4,r10,-18716
	ctx.r4.s64 = ctx.r10.s64 + -18716;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82C9DDB4;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r4,r11,-31656
	ctx.r4.s64 = ctx.r11.s64 + -31656;
	// bl 0x82cb8aa8
	ctx.lr = 0x82C9DDC4;
	sub_82CB8AA8(ctx, base);
loc_82C9DDC4:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82C9DDC8:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82c9db08
	goto loc_82C9DB08;
loc_82C9DDD4:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9de64
	if (cr6.eq) goto loc_82C9DE64;
	// bl 0x82cb6208
	ctx.lr = 0x82C9DDE4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9db08
	if (cr0.eq) goto loc_82C9DB08;
	// bl 0x8238e9a0
	ctx.lr = 0x82C9DDF0;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9de04
	if (cr0.eq) goto loc_82C9DE04;
	// bl 0x8238e9a0
	ctx.lr = 0x82C9DDFC;
	sub_8238E9A0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x82C9DE04;
	sub_8238EA98(ctx, base);
loc_82C9DE04:
	// lbz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9de2c
	if (cr0.eq) goto loc_82C9DE2C;
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,5
	ctx.r4.s64 = 5;
	// ori r5,r5,41
	ctx.r5.u64 = ctx.r5.u64 | 41;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C9DE24;
	sub_824165D0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82c9de30
	goto loc_82C9DE30;
loc_82C9DE2C:
	// li r11,6
	ctx.r11.s64 = 6;
loc_82C9DE30:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9db08
	if (cr6.eq) goto loc_82C9DB08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9DE5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// b 0x82c9db08
	goto loc_82C9DB08;
loc_82C9DE64:
	// bl 0x8238e9a0
	ctx.lr = 0x82C9DE68;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9de7c
	if (cr0.eq) goto loc_82C9DE7C;
	// bl 0x8238e9a0
	ctx.lr = 0x82C9DE74;
	sub_8238E9A0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x82C9DE7C;
	sub_8238EA98(ctx, base);
loc_82C9DE7C:
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x82c9dd00
	goto loc_82C9DD00;
loc_82C9DE84:
	// lis r4,527
	ctx.r4.s64 = 34537472;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,113
	ctx.r4.u64 = ctx.r4.u64 | 113;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9980
	ctx.lr = 0x82C9DE98;
	sub_82CA9980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9db08
	if (cr0.eq) goto loc_82C9DB08;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C9DEB0;
	sub_824165D0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r30,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82c9db08
	goto loc_82C9DB08;
loc_82C9DEC8:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82c9db0c
	goto loc_82C9DB0C;
loc_82C9DED0:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82c9db0c
	goto loc_82C9DB0C;
}

__attribute__((alias("__imp__sub_82C9DED8"))) PPC_WEAK_FUNC(sub_82C9DED8);
PPC_FUNC_IMPL(__imp__sub_82C9DED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6168);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r3,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9DEF0"))) PPC_WEAK_FUNC(sub_82C9DEF0);
PPC_FUNC_IMPL(__imp__sub_82C9DEF0) {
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
	// beq cr6,0x82c9df48
	if (cr6.eq) goto loc_82C9DF48;
	// lis r10,1365
	ctx.r10.s64 = 89456640;
	// ori r10,r10,21845
	ctx.r10.u64 = ctx.r10.u64 | 21845;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82c9df2c
	if (cr6.gt) goto loc_82C9DF2C;
	// mulli r3,r11,48
	ctx.r3.s64 = ctx.r11.s64 * 48;
	// bl 0x821b0058
	ctx.lr = 0x82C9DF24;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c9df48
	if (!cr0.eq) goto loc_82C9DF48;
loc_82C9DF2C:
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
	ctx.lr = 0x82C9DF48;
	sub_821B13E0(ctx, base);
loc_82C9DF48:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9DF58"))) PPC_WEAK_FUNC(sub_82C9DF58);
PPC_FUNC_IMPL(__imp__sub_82C9DF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r3,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r11.s32 >> 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9DF6C"))) PPC_WEAK_FUNC(sub_82C9DF6C);
PPC_FUNC_IMPL(__imp__sub_82C9DF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9DF70"))) PPC_WEAK_FUNC(sub_82C9DF70);
PPC_FUNC_IMPL(__imp__sub_82C9DF70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9dff0
	if (cr6.lt) goto loc_82C9DFF0;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bge cr6,0x82c9dff0
	if (!cr6.lt) goto loc_82C9DFF0;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bgt cr6,0x82c9dfa4
	if (cr6.gt) goto loc_82C9DFA4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82C9DFA4:
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r7,48
	ctx.r7.s64 = 48;
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// divw r9,r8,r7
	ctx.r9.s32 = PPCDivide(ctx.r8.s32, ctx.r7.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82c9dfd0
	if (cr6.gt) goto loc_82C9DFD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c94228
	sub_82C94228(ctx, base);
	return;
loc_82C9DFD0:
	// mulli r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 * 48;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c9dfe8
	if (cr6.lt) goto loc_82C9DFE8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C9DFE8:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
loc_82C9DFF0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c94228
	sub_82C94228(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9DFF8"))) PPC_WEAK_FUNC(sub_82C9DFF8);
PPC_FUNC_IMPL(__imp__sub_82C9DFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9e060
	if (cr6.lt) goto loc_82C9E060;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bge cr6,0x82c9e060
	if (!cr6.lt) goto loc_82C9E060;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bgt cr6,0x82c9e02c
	if (cr6.gt) goto loc_82C9E02C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82C9E02C:
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r7,48
	ctx.r7.s64 = 48;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// divw r10,r8,r7
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r7.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c9e060
	if (!cr6.gt) goto loc_82C9E060;
	// mulli r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 * 48;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// ld r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + 32);
	// blr 
	return;
loc_82C9E060:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9E068"))) PPC_WEAK_FUNC(sub_82C9E068);
PPC_FUNC_IMPL(__imp__sub_82C9E068) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c9e0a8
	if (cr6.eq) goto loc_82C9E0A8;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221ef40
	ctx.lr = 0x82C9E098;
	sub_8221EF40(ctx, base);
	// ld r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 32);
	// std r11,32(r31)
	PPC_STORE_U64(ctx.r31.u32 + 32, ctx.r11.u64);
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// stb r11,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r11.u8);
loc_82C9E0A8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9E0C0"))) PPC_WEAK_FUNC(sub_82C9E0C0);
PPC_FUNC_IMPL(__imp__sub_82C9E0C0) {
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
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821bb0d8
	ctx.lr = 0x82C9E0E8;
	sub_821BB0D8(ctx, base);
	// ld r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,32(r31)
	PPC_STORE_U64(ctx.r31.u32 + 32, ctx.r11.u64);
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// stb r11,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9E114"))) PPC_WEAK_FUNC(sub_82C9E114);
PPC_FUNC_IMPL(__imp__sub_82C9E114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9E118"))) PPC_WEAK_FUNC(sub_82C9E118);
PPC_FUNC_IMPL(__imp__sub_82C9E118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C9E120;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beq cr6,0x82c9e17c
	if (cr6.eq) goto loc_82C9E17C;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x82c9e168
	if (cr6.eq) goto loc_82C9E168;
loc_82C9E14C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9e0c0
	ctx.lr = 0x82C9E158;
	sub_82C9E0C0(ctx, base);
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82c9e14c
	if (!cr6.eq) goto loc_82C9E14C;
loc_82C9E168:
	// addi r5,r28,12
	ctx.r5.s64 = ctx.r28.s64 + 12;
	// lwz r4,4(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d9ddb0
	ctx.lr = 0x82C9E178;
	sub_82D9DDB0(ctx, base);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82C9E17C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9E188"))) PPC_WEAK_FUNC(sub_82C9E188);
PPC_FUNC_IMPL(__imp__sub_82C9E188) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9e1bc
	if (cr6.eq) goto loc_82C9E1BC;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82d9ddb0
	ctx.lr = 0x82C9E1B4;
	sub_82D9DDB0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C9E1BC;
	sub_821B0060(ctx, base);
loc_82C9E1BC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9E1E0"))) PPC_WEAK_FUNC(sub_82C9E1E0);
PPC_FUNC_IMPL(__imp__sub_82C9E1E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82C9E1E8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1365
	ctx.r11.s64 = 89456640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,21845
	ctx.r11.u64 = ctx.r11.u64 | 21845;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c9e210
	if (!cr6.gt) goto loc_82C9E210;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82C9E210;
	sub_82A0F810(ctx, base);
loc_82C9E210:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r24,48
	ctx.r24.s64 = 48;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r24
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// bge cr6,0x82c9e2b8
	if (!cr6.lt) goto loc_82C9E2B8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82c9def0
	ctx.lr = 0x82C9E238;
	sub_82C9DEF0(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// beq cr6,0x82c9e274
	if (cr6.eq) goto loc_82C9E274;
	// addi r26,r31,12
	ctx.r26.s64 = ctx.r31.s64 + 12;
loc_82C9E254:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82c9e068
	ctx.lr = 0x82C9E264;
	sub_82C9E068(ctx, base);
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82c9e254
	if (!cr6.eq) goto loc_82C9E254;
loc_82C9E274:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r30,r11,r24
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// beq cr6,0x82c9e29c
	if (cr6.eq) goto loc_82C9E29C;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82d9ddb0
	ctx.lr = 0x82C9E294;
	sub_82D9DDB0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C9E29C;
	sub_821B0060(ctx, base);
loc_82C9E29C:
	// mulli r10,r25,48
	ctx.r10.s64 = ctx.r25.s64 * 48;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mulli r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 * 48;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82C9E2B8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9E2C0"))) PPC_WEAK_FUNC(sub_82C9E2C0);
PPC_FUNC_IMPL(__imp__sub_82C9E2C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,1365
	ctx.r10.s64 = 89456640;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,48
	ctx.r9.s64 = 48;
	// ori r8,r10,21845
	ctx.r8.u64 = ctx.r10.u64 | 21845;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c9e2f4
	if (!cr6.lt) goto loc_82C9E2F4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82C9E2F4:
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
	// blt cr6,0x82c9e324
	if (cr6.lt) goto loc_82C9E324;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82C9E324:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c9e330
	if (!cr6.lt) goto loc_82C9E330;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82C9E330:
	// b 0x82c9e1e0
	sub_82C9E1E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9E334"))) PPC_WEAK_FUNC(sub_82C9E334);
PPC_FUNC_IMPL(__imp__sub_82C9E334) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9E338"))) PPC_WEAK_FUNC(sub_82C9E338);
PPC_FUNC_IMPL(__imp__sub_82C9E338) {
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
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82c9e118
	ctx.lr = 0x82C9E360;
	sub_82C9E118(ctx, base);
	// addi r4,r31,20
	ctx.r4.s64 = ctx.r31.s64 + 20;
	// lwz r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x821eddc0
	ctx.lr = 0x82C9E374;
	sub_821EDDC0(ctx, base);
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

__attribute__((alias("__imp__sub_82C9E388"))) PPC_WEAK_FUNC(sub_82C9E388);
PPC_FUNC_IMPL(__imp__sub_82C9E388) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9E3AC"))) PPC_WEAK_FUNC(sub_82C9E3AC);
PPC_FUNC_IMPL(__imp__sub_82C9E3AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9E3B0"))) PPC_WEAK_FUNC(sub_82C9E3B0);
PPC_FUNC_IMPL(__imp__sub_82C9E3B0) {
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
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,6168(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6168, ctx.r30.u32);
	// lwz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9e3e8
	if (cr6.eq) goto loc_82C9E3E8;
	// bl 0x821b0060
	ctx.lr = 0x82C9E3E8;
	sub_821B0060(ctx, base);
loc_82C9E3E8:
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// bl 0x82c9e188
	ctx.lr = 0x82C9E3FC;
	sub_82C9E188(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9E414"))) PPC_WEAK_FUNC(sub_82C9E414);
PPC_FUNC_IMPL(__imp__sub_82C9E414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9E418"))) PPC_WEAK_FUNC(sub_82C9E418);
PPC_FUNC_IMPL(__imp__sub_82C9E418) {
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
	// bge cr6,0x82c9e450
	if (!cr6.lt) goto loc_82C9E450;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82c9e454
	if (!cr6.gt) goto loc_82C9E454;
loc_82C9E450:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C9E454:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c9e494
	if (cr0.eq) goto loc_82C9E494;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,48
	ctx.r9.s64 = 48;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82c9e484
	if (!cr6.eq) goto loc_82C9E484;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9e2c0
	ctx.lr = 0x82C9E484;
	sub_82C9E2C0(ctx, base);
loc_82C9E484:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 * 48;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82c9e4b0
	goto loc_82C9E4B0;
loc_82C9E494:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c9e4ac
	if (!cr6.eq) goto loc_82C9E4AC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9e2c0
	ctx.lr = 0x82C9E4AC;
	sub_82C9E2C0(ctx, base);
loc_82C9E4AC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_82C9E4B0:
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82c9e068
	ctx.lr = 0x82C9E4BC;
	sub_82C9E068(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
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

__attribute__((alias("__imp__sub_82C9E4E0"))) PPC_WEAK_FUNC(sub_82C9E4E0);
PPC_FUNC_IMPL(__imp__sub_82C9E4E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9E4E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x8221ef40
	ctx.lr = 0x82C9E500;
	sub_8221EF40(ctx, base);
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// stb r29,136(r1)
	PPC_STORE_U8(ctx.r1.u32 + 136, ctx.r29.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// std r11,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r11.u64);
	// bl 0x82c9e418
	ctx.lr = 0x82C9E518;
	sub_82C9E418(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82C9E528;
	sub_821BABE8(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,48
	ctx.r11.s64 = 48;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82C9E550;
	sub_8228D1C0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9E558"))) PPC_WEAK_FUNC(sub_82C9E558);
PPC_FUNC_IMPL(__imp__sub_82C9E558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C9E560;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r27,6168(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6168);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82c9e600
	if (cr0.eq) goto loc_82C9E600;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9e338
	ctx.lr = 0x82C9E57C;
	sub_82C9E338(ctx, base);
	// bl 0x821b5b38
	ctx.lr = 0x82C9E580;
	sub_821B5B38(ctx, base);
	// mr. r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// beq 0x82c9e600
	if (cr0.eq) goto loc_82C9E600;
loc_82C9E58C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5b68
	ctx.lr = 0x82C9E594;
	sub_821B5B68(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r30,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r30.u64);
	// bl 0x821b5c08
	ctx.lr = 0x82C9E5A4;
	sub_821B5C08(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5ca8
	ctx.lr = 0x82C9E5B0;
	sub_821B5CA8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpldi cr6,r30,0
	cr6.compare<uint64_t>(ctx.r30.u64, 0, xer);
	// beq cr6,0x82c9e5f4
	if (cr6.eq) goto loc_82C9E5F4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c9e5f4
	if (cr6.eq) goto loc_82C9E5F4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x82C9E5D0;
	sub_821BA028(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9e4e0
	ctx.lr = 0x82C9E5E4;
	sub_82C9E4E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82C9E5F4;
	sub_821BABE8(ctx, base);
loc_82C9E5F4:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r26.u32, xer);
	// blt cr6,0x82c9e58c
	if (cr6.lt) goto loc_82C9E58C;
loc_82C9E600:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9E608"))) PPC_WEAK_FUNC(sub_82C9E608);
PPC_FUNC_IMPL(__imp__sub_82C9E608) {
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
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0058
	ctx.lr = 0x82C9E628;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9e648
	if (cr0.eq) goto loc_82C9E648;
	// li r6,7
	ctx.r6.s64 = 7;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,64
	ctx.r4.s64 = 64;
	// bl 0x82246478
	ctx.lr = 0x82C9E640;
	sub_82246478(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82c9e64c
	goto loc_82C9E64C;
loc_82C9E648:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C9E64C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b10
	ctx.lr = 0x82C9E658;
	sub_82243B10(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b18
	ctx.lr = 0x82C9E664;
	sub_82243B18(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b20
	ctx.lr = 0x82C9E670;
	sub_82243B20(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b28
	ctx.lr = 0x82C9E67C;
	sub_82243B28(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b08
	ctx.lr = 0x82C9E688;
	sub_82243B08(ctx, base);
	// addi r4,r30,84
	ctx.r4.s64 = ctx.r30.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82244050
	ctx.lr = 0x82C9E694;
	sub_82244050(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b30
	ctx.lr = 0x82C9E69C;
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

__attribute__((alias("__imp__sub_82C9E6B8"))) PPC_WEAK_FUNC(sub_82C9E6B8);
PPC_FUNC_IMPL(__imp__sub_82C9E6B8) {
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
	// bl 0x82278508
	ctx.lr = 0x82C9E6C8;
	sub_82278508(ctx, base);
	// addis r3,r3,6
	ctx.r3.s64 = ctx.r3.s64 + 393216;
	// addi r3,r3,-22972
	ctx.r3.s64 = ctx.r3.s64 + -22972;
	// bl 0x82296c08
	ctx.lr = 0x82C9E6D4;
	sub_82296C08(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9E6E4"))) PPC_WEAK_FUNC(sub_82C9E6E4);
PPC_FUNC_IMPL(__imp__sub_82C9E6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9E6E8"))) PPC_WEAK_FUNC(sub_82C9E6E8);
PPC_FUNC_IMPL(__imp__sub_82C9E6E8) {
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
	// bl 0x82278508
	ctx.lr = 0x82C9E6FC;
	sub_82278508(ctx, base);
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0058
	ctx.lr = 0x82C9E704;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9e724
	if (cr0.eq) goto loc_82C9E724;
	// li r6,7
	ctx.r6.s64 = 7;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,64
	ctx.r4.s64 = 64;
	// bl 0x82246478
	ctx.lr = 0x82C9E71C;
	sub_82246478(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82c9e728
	goto loc_82C9E728;
loc_82C9E724:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C9E728:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b10
	ctx.lr = 0x82C9E734;
	sub_82243B10(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b18
	ctx.lr = 0x82C9E740;
	sub_82243B18(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b20
	ctx.lr = 0x82C9E74C;
	sub_82243B20(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b28
	ctx.lr = 0x82C9E758;
	sub_82243B28(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b08
	ctx.lr = 0x82C9E764;
	sub_82243B08(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-7624
	ctx.r4.s64 = ctx.r11.s64 + -7624;
	// bl 0x82244050
	ctx.lr = 0x82C9E774;
	sub_82244050(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b30
	ctx.lr = 0x82C9E77C;
	sub_82243B30(ctx, base);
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

__attribute__((alias("__imp__sub_82C9E794"))) PPC_WEAK_FUNC(sub_82C9E794);
PPC_FUNC_IMPL(__imp__sub_82C9E794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9E798"))) PPC_WEAK_FUNC(sub_82C9E798);
PPC_FUNC_IMPL(__imp__sub_82C9E798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C9E7A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,3
	ctx.r10.s64 = 196608;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r28,r10,49472
	ctx.r28.u64 = ctx.r10.u64 | 49472;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9e7d0
	if (!cr6.eq) goto loc_82C9E7D0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0058
	ctx.lr = 0x82C9E7C4;
	sub_821B0058(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9e810
	if (cr0.eq) goto loc_82C9E810;
loc_82C9E7D0:
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82C9E7D8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,12288
	ctx.r5.s64 = 12288;
	// li r4,0
	ctx.r4.s64 = 0;
	// stwx r29,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r29.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// std r29,12296(r11)
	PPC_STORE_U64(ctx.r11.u32 + 12296, ctx.r29.u64);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9E804;
	sub_82A0FBE0(ctx, base);
	// addi r31,r31,12304
	ctx.r31.s64 = ctx.r31.s64 + 12304;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r28.s32, xer);
	// blt cr6,0x82c9e7d8
	if (cr6.lt) goto loc_82C9E7D8;
loc_82C9E810:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9E818"))) PPC_WEAK_FUNC(sub_82C9E818);
PPC_FUNC_IMPL(__imp__sub_82C9E818) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c9e86c
	if (cr6.eq) goto loc_82C9E86C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82c9e86c
	if (cr6.eq) goto loc_82C9E86C;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9E848:
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c9e880
	if (cr6.eq) goto loc_82C9E880;
	// lis r8,3
	ctx.r8.s64 = 196608;
	// addi r11,r11,12304
	ctx.r11.s64 = ctx.r11.s64 + 12304;
	// ori r8,r8,49472
	ctx.r8.u64 = ctx.r8.u64 | 49472;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82c9e848
	if (cr6.lt) goto loc_82C9E848;
loc_82C9E86C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9E870:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9E880:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9e89c
	if (cr6.eq) goto loc_82C9E89C;
	// mulli r11,r10,12304
	ctx.r11.s64 = ctx.r10.s64 * 12304;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// li r5,12288
	ctx.r5.s64 = 12288;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x82a12c20
	ctx.lr = 0x82C9E89C;
	sub_82A12C20(ctx, base);
loc_82C9E89C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c9e870
	goto loc_82C9E870;
}

__attribute__((alias("__imp__sub_82C9E8A4"))) PPC_WEAK_FUNC(sub_82C9E8A4);
PPC_FUNC_IMPL(__imp__sub_82C9E8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9E8A8"))) PPC_WEAK_FUNC(sub_82C9E8A8);
PPC_FUNC_IMPL(__imp__sub_82C9E8A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9E8B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c9e958
	if (cr6.eq) goto loc_82C9E958;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c9e958
	if (cr6.eq) goto loc_82C9E958;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c9e958
	if (cr6.eq) goto loc_82C9E958;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
loc_82C9E8E8:
	// lwzx r5,r7,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// add r8,r7,r10
	ctx.r8.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c9e960
	if (cr6.eq) goto loc_82C9E960;
	// ld r8,12296(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 12296);
	// cmpld cr6,r6,r8
	cr6.compare<uint64_t>(ctx.r6.u64, ctx.r8.u64, xer);
	// ble cr6,0x82c9e90c
	if (!cr6.gt) goto loc_82C9E90C;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_82C9E90C:
	// lis r8,3
	ctx.r8.s64 = 196608;
	// addi r7,r7,12304
	ctx.r7.s64 = ctx.r7.s64 + 12304;
	// ori r8,r8,49472
	ctx.r8.u64 = ctx.r8.u64 | 49472;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r7,r8
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r8.s32, xer);
	// blt cr6,0x82c9e8e8
	if (cr6.lt) goto loc_82C9E8E8;
	// mulli r31,r9,12304
	ctx.r31.s64 = ctx.r9.s64 * 12304;
loc_82C9E928:
	// stwx r4,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r4.u32);
	// bl 0x822dca78
	ctx.lr = 0x82C9E930;
	sub_822DCA78(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// li r5,12288
	ctx.r5.s64 = 12288;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// std r10,12296(r11)
	PPC_STORE_U64(ctx.r11.u32 + 12296, ctx.r10.u64);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82a12c20
	ctx.lr = 0x82C9E958;
	sub_82A12C20(ctx, base);
loc_82C9E958:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82C9E960:
	// mulli r31,r11,12304
	ctx.r31.s64 = ctx.r11.s64 * 12304;
	// b 0x82c9e928
	goto loc_82C9E928;
}

__attribute__((alias("__imp__sub_82C9E968"))) PPC_WEAK_FUNC(sub_82C9E968);
PPC_FUNC_IMPL(__imp__sub_82C9E968) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9e994
	if (cr6.eq) goto loc_82C9E994;
	// bl 0x821b0060
	ctx.lr = 0x82C9E98C;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82C9E994:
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

__attribute__((alias("__imp__sub_82C9E9A8"))) PPC_WEAK_FUNC(sub_82C9E9A8);
PPC_FUNC_IMPL(__imp__sub_82C9E9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,21(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82c9e9c8
	if (!cr0.eq) goto loc_82C9E9C8;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_82C9E9C8:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c9e9e8
	if (!cr6.eq) goto loc_82C9E9E8;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x82c9ea04
	goto loc_82C9EA04;
loc_82C9E9E8:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c9ea00
	if (!cr6.eq) goto loc_82C9EA00;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// b 0x82c9ea04
	goto loc_82C9EA04;
loc_82C9EA00:
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_82C9EA04:
	// stw r4,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9EA10"))) PPC_WEAK_FUNC(sub_82C9EA10);
PPC_FUNC_IMPL(__imp__sub_82C9EA10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,21(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82c9ea30
	if (!cr0.eq) goto loc_82C9EA30;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_82C9EA30:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c9ea50
	if (!cr6.eq) goto loc_82C9EA50;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x82c9ea6c
	goto loc_82C9EA6C;
loc_82C9EA50:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c9ea68
	if (!cr6.eq) goto loc_82C9EA68;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x82c9ea6c
	goto loc_82C9EA6C;
loc_82C9EA68:
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
loc_82C9EA6C:
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9EA78"))) PPC_WEAK_FUNC(sub_82C9EA78);
PPC_FUNC_IMPL(__imp__sub_82C9EA78) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,388
	ctx.r3.s64 = ctx.r3.s64 + 388;
	// addi r11,r11,11624
	ctx.r11.s64 = ctx.r11.s64 + 11624;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82C9EAA8;
	sub_821BABE8(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9EAB0;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9EAB8;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82C9EACC"))) PPC_WEAK_FUNC(sub_82C9EACC);
PPC_FUNC_IMPL(__imp__sub_82C9EACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9EAD0"))) PPC_WEAK_FUNC(sub_82C9EAD0);
PPC_FUNC_IMPL(__imp__sub_82C9EAD0) {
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
	// bl 0x82c9ea78
	ctx.lr = 0x82C9EAF0;
	sub_82C9EA78(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9eb00
	if (cr0.eq) goto loc_82C9EB00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9EB00;
	sub_821B0060(ctx, base);
loc_82C9EB00:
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

__attribute__((alias("__imp__sub_82C9EB1C"))) PPC_WEAK_FUNC(sub_82C9EB1C);
PPC_FUNC_IMPL(__imp__sub_82C9EB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9EB20"))) PPC_WEAK_FUNC(sub_82C9EB20);
PPC_FUNC_IMPL(__imp__sub_82C9EB20) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,12380(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12380);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82c9eb64
	goto loc_82C9EB64;
loc_82C9EB40:
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9eb58
	if (cr6.eq) goto loc_82C9EB58;
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9eb70
	if (cr0.eq) goto loc_82C9EB70;
loc_82C9EB58:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ff3258
	ctx.lr = 0x82C9EB60;
	sub_82FF3258(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82C9EB64:
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82c9eb40
	if (!cr6.eq) goto loc_82C9EB40;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9EB70:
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

__attribute__((alias("__imp__sub_82C9EB84"))) PPC_WEAK_FUNC(sub_82C9EB84);
PPC_FUNC_IMPL(__imp__sub_82C9EB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9EB88"))) PPC_WEAK_FUNC(sub_82C9EB88);
PPC_FUNC_IMPL(__imp__sub_82C9EB88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C9EB90;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12392);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r10,12396(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12396);
	// addi r30,r3,12392
	ctx.r30.s64 = ctx.r3.s64 + 12392;
	// li r29,0
	ctx.r29.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c9ec40
	if (cr0.eq) goto loc_82C9EC40;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// ble cr6,0x82c9ec48
	if (!cr6.gt) goto loc_82C9EC48;
loc_82C9EBC0:
	// addi r27,r25,12376
	ctx.r27.s64 = ctx.r25.s64 + 12376;
	// add r5,r28,r11
	ctx.r5.u64 = ctx.r28.u64 + ctx.r11.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d09210
	ctx.lr = 0x82C9EBD4;
	sub_82D09210(ctx, base);
	// lwz r11,12380(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12380);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9ec20
	if (cr6.eq) goto loc_82C9EC20;
	// lwz r31,16(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9ec10
	if (cr6.eq) goto loc_82C9EC10;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9ec08
	if (cr6.eq) goto loc_82C9EC08;
	// bl 0x82243fc8
	ctx.lr = 0x82C9EC00;
	sub_82243FC8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82C9EC08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9EC10;
	sub_821B0060(ctx, base);
loc_82C9EC10:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x83037610
	ctx.lr = 0x82C9EC20;
	sub_83037610(ctx, base);
loc_82C9EC20:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// bgt cr6,0x82c9ebc0
	if (cr6.gt) goto loc_82C9EBC0;
loc_82C9EC40:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82C9EC48:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C9EC54;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_82C9EC54"))) PPC_WEAK_FUNC(sub_82C9EC54);
PPC_FUNC_IMPL(__imp__sub_82C9EC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9EC58"))) PPC_WEAK_FUNC(sub_82C9EC58);
PPC_FUNC_IMPL(__imp__sub_82C9EC58) {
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
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r3,12376
	ctx.r4.s64 = ctx.r3.s64 + 12376;
	// addi r5,r1,140
	ctx.r5.s64 = ctx.r1.s64 + 140;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d09210
	ctx.lr = 0x82C9EC80;
	sub_82D09210(ctx, base);
	// lwz r10,12380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12380);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c9ec98
	if (cr6.eq) goto loc_82C9EC98;
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x82c9ec9c
	goto loc_82C9EC9C;
loc_82C9EC98:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9EC9C:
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

__attribute__((alias("__imp__sub_82C9ECB0"))) PPC_WEAK_FUNC(sub_82C9ECB0);
PPC_FUNC_IMPL(__imp__sub_82C9ECB0) {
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
	// bl 0x82c9ec58
	ctx.lr = 0x82C9ECC0;
	sub_82C9EC58(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9eccc
	if (cr0.eq) goto loc_82C9ECCC;
	// lbz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
loc_82C9ECCC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9ECDC"))) PPC_WEAK_FUNC(sub_82C9ECDC);
PPC_FUNC_IMPL(__imp__sub_82C9ECDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9ECE0"))) PPC_WEAK_FUNC(sub_82C9ECE0);
PPC_FUNC_IMPL(__imp__sub_82C9ECE0) {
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
	// bl 0x82c9ec58
	ctx.lr = 0x82C9ECF0;
	sub_82C9EC58(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c9ed00
	if (!cr0.eq) goto loc_82C9ED00;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c9ed04
	goto loc_82C9ED04;
loc_82C9ED00:
	// lbz r3,5(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
loc_82C9ED04:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9ED14"))) PPC_WEAK_FUNC(sub_82C9ED14);
PPC_FUNC_IMPL(__imp__sub_82C9ED14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9ED18"))) PPC_WEAK_FUNC(sub_82C9ED18);
PPC_FUNC_IMPL(__imp__sub_82C9ED18) {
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
	// lwz r10,12380(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12380);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82c9ed7c
	goto loc_82C9ED7C;
loc_82C9ED40:
	// lwz r31,16(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9ed6c
	if (cr6.eq) goto loc_82C9ED6C;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9ed64
	if (cr6.eq) goto loc_82C9ED64;
	// bl 0x82243fc8
	ctx.lr = 0x82C9ED5C;
	sub_82243FC8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82C9ED64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9ED6C;
	sub_821B0060(ctx, base);
loc_82C9ED6C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ff3258
	ctx.lr = 0x82C9ED74;
	sub_82FF3258(ctx, base);
	// lwz r10,12380(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12380);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82C9ED7C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c9ed40
	if (!cr6.eq) goto loc_82C9ED40;
	// addi r3,r30,12376
	ctx.r3.s64 = ctx.r30.s64 + 12376;
	// bl 0x82d09290
	ctx.lr = 0x82C9ED8C;
	sub_82D09290(ctx, base);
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

__attribute__((alias("__imp__sub_82C9EDA8"))) PPC_WEAK_FUNC(sub_82C9EDA8);
PPC_FUNC_IMPL(__imp__sub_82C9EDA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C9EDB0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r4,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r4.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c9ee40
	if (cr6.eq) goto loc_82C9EE40;
	// addi r28,r3,12376
	ctx.r28.s64 = ctx.r3.s64 + 12376;
	// addi r5,r1,172
	ctx.r5.s64 = ctx.r1.s64 + 172;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d09210
	ctx.lr = 0x82C9EDDC;
	sub_82D09210(ctx, base);
	// lwz r11,12380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12380);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c9ee40
	if (!cr6.eq) goto loc_82C9EE40;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0058
	ctx.lr = 0x82C9EDF4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// beq 0x82c9ee1c
	if (cr0.eq) goto loc_82C9EE1C;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stb r31,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r31.u8);
	// stb r31,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r31.u8);
	// std r31,8(r3)
	PPC_STORE_U64(ctx.r3.u32 + 8, ctx.r31.u64);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// b 0x82c9ee20
	goto loc_82C9EE20;
loc_82C9EE1C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82C9EE20:
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x83188c88
	ctx.lr = 0x82C9EE3C;
	sub_83188C88(ctx, base);
	// stb r31,12844(r29)
	PPC_STORE_U8(ctx.r29.u32 + 12844, ctx.r31.u8);
loc_82C9EE40:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9EE48"))) PPC_WEAK_FUNC(sub_82C9EE48);
PPC_FUNC_IMPL(__imp__sub_82C9EE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C9EE50;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r4.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c9ef44
	if (cr6.eq) goto loc_82C9EF44;
	// addi r28,r3,12376
	ctx.r28.s64 = ctx.r3.s64 + 12376;
	// addi r5,r1,172
	ctx.r5.s64 = ctx.r1.s64 + 172;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d09210
	ctx.lr = 0x82C9EE7C;
	sub_82D09210(ctx, base);
	// lwz r11,12380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12380);
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9ef44
	if (cr6.eq) goto loc_82C9EF44;
	// lwz r30,16(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r11,12408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12408);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c9ef0c
	if (!cr6.eq) goto loc_82C9EF0C;
	// lwz r9,12392(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12392);
	// addi r3,r31,12392
	ctx.r3.s64 = ctx.r31.s64 + 12392;
	// lwz r11,12396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12396);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9eef8
	if (cr0.eq) goto loc_82C9EEF8;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82c9eee8
	if (!cr6.gt) goto loc_82C9EEE8;
loc_82C9EEC8:
	// lwzx r6,r8,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplw cr6,r27,r6
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r6.u32, xer);
	// beq cr6,0x82c9eef4
	if (cr6.eq) goto loc_82C9EEF4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82c9eec8
	if (cr6.gt) goto loc_82C9EEC8;
	// b 0x82c9eef8
	goto loc_82C9EEF8;
loc_82C9EEE8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C9EEF4;
	sub_82A0F848(ctx, base);
loc_82C9EEF4:
	// li r7,1
	ctx.r7.s64 = 1;
loc_82C9EEF8:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9ef44
	if (!cr0.eq) goto loc_82C9EF44;
	// addi r4,r1,172
	ctx.r4.s64 = ctx.r1.s64 + 172;
	// bl 0x8228d1c0
	ctx.lr = 0x82C9EF08;
	sub_8228D1C0(ctx, base);
	// b 0x82c9ef44
	goto loc_82C9EF44;
loc_82C9EF0C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82c9ef34
	if (cr6.eq) goto loc_82C9EF34;
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9ef2c
	if (cr6.eq) goto loc_82C9EF2C;
	// bl 0x82243fc8
	ctx.lr = 0x82C9EF24;
	sub_82243FC8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
loc_82C9EF2C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9EF34;
	sub_821B0060(ctx, base);
loc_82C9EF34:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83037610
	ctx.lr = 0x82C9EF44;
	sub_83037610(ctx, base);
loc_82C9EF44:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9EF4C"))) PPC_WEAK_FUNC(sub_82C9EF4C);
PPC_FUNC_IMPL(__imp__sub_82C9EF4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9EF50"))) PPC_WEAK_FUNC(sub_82C9EF50);
PPC_FUNC_IMPL(__imp__sub_82C9EF50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C9EF58;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,12380(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12380);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x82c9f010
	if (cr6.eq) goto loc_82C9F010;
loc_82C9EF8C:
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// lwz r8,4(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r11,r9,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r9.s64;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9efe0
	if (cr0.eq) goto loc_82C9EFE0;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// ble cr6,0x82c9f06c
	if (!cr6.gt) goto loc_82C9F06C;
loc_82C9EFBC:
	// lwzx r5,r8,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplw cr6,r5,r7
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r7.u32, xer);
	// beq cr6,0x82c9efdc
	if (cr6.eq) goto loc_82C9EFDC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82c9efbc
	if (cr6.gt) goto loc_82C9EFBC;
	// b 0x82c9efe0
	goto loc_82C9EFE0;
loc_82C9EFDC:
	// li r6,1
	ctx.r6.s64 = 1;
loc_82C9EFE0:
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9eff4
	if (!cr0.eq) goto loc_82C9EFF4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228d1c0
	ctx.lr = 0x82C9EFF4;
	sub_8228D1C0(ctx, base);
loc_82C9EFF4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ff3258
	ctx.lr = 0x82C9EFFC;
	sub_82FF3258(ctx, base);
	// lwz r10,12380(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12380);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c9ef8c
	if (!cr6.eq) goto loc_82C9EF8C;
	// lwz r26,96(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82C9F010:
	// lwz r31,12392(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12392);
	// lwz r11,12396(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12396);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9f0bc
	if (cr6.eq) goto loc_82C9F0BC;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
loc_82C9F024:
	// lwz r8,0(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c9f0a0
	if (cr0.eq) goto loc_82C9F0A0;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r25.u32, xer);
	// ble cr6,0x82c9f14c
	if (!cr6.gt) goto loc_82C9F14C;
loc_82C9F048:
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r6,r9,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x82c9f078
	if (cr6.eq) goto loc_82C9F078;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82c9f048
	if (cr6.gt) goto loc_82C9F048;
	// b 0x82c9f0a0
	goto loc_82C9F0A0;
loc_82C9F06C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C9F078;
	sub_82A0F848(ctx, base);
loc_82C9F078:
	// lwz r11,12396(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12396);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a10300
	ctx.lr = 0x82C9F094;
	sub_82A10300(ctx, base);
	// lwz r11,12396(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12396);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// stw r11,12396(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12396, ctx.r11.u32);
loc_82C9F0A0:
	// lwz r11,12396(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12396);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9f0bc
	if (cr6.eq) goto loc_82C9F0BC;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c9f024
	if (!cr6.eq) goto loc_82C9F024;
loc_82C9F0BC:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// subf r11,r26,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r26.s64;
	// srawi. r30,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c9f0ec
	if (cr0.eq) goto loc_82C9F0EC;
	// addi r29,r26,-4
	ctx.r29.s64 = ctx.r26.s64 + -4;
loc_82C9F0D4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzu r4,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// bl 0x82c9ee48
	ctx.lr = 0x82C9F0E0;
	sub_82C9EE48(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// blt cr6,0x82c9f0d4
	if (cr6.lt) goto loc_82C9F0D4;
loc_82C9F0EC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c9f134
	if (cr0.eq) goto loc_82C9F134;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_82C9F108:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82c9eda8
	ctx.lr = 0x82C9F114;
	sub_82C9EDA8(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// blt cr6,0x82c9f108
	if (cr6.lt) goto loc_82C9F108;
loc_82C9F134:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82c9f144
	if (cr6.eq) goto loc_82C9F144;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9F144;
	sub_821B0060(ctx, base);
loc_82C9F144:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82C9F14C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C9F158;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_82C9F158"))) PPC_WEAK_FUNC(sub_82C9F158);
PPC_FUNC_IMPL(__imp__sub_82C9F158) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,12412
	ctx.r3.s64 = ctx.r3.s64 + 12412;
	// addi r11,r11,11648
	ctx.r11.s64 = ctx.r11.s64 + 11648;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9ea78
	ctx.lr = 0x82C9F180;
	sub_82C9EA78(ctx, base);
	// lwz r3,12392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9f190
	if (cr6.eq) goto loc_82C9F190;
	// bl 0x821b0060
	ctx.lr = 0x82C9F190;
	sub_821B0060(ctx, base);
loc_82C9F190:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r31,12376
	ctx.r4.s64 = ctx.r31.s64 + 12376;
	// stw r11,12392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12392, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,12396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12396, ctx.r11.u32);
	// stw r11,12400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12400, ctx.r11.u32);
	// lwz r6,12380(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12380);
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x83038358
	ctx.lr = 0x82C9F1B4;
	sub_83038358(ctx, base);
	// lwz r3,12380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12380);
	// bl 0x821b0060
	ctx.lr = 0x82C9F1BC;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82C9F1C4;
	sub_821B1D18(ctx, base);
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

__attribute__((alias("__imp__sub_82C9F1D8"))) PPC_WEAK_FUNC(sub_82C9F1D8);
PPC_FUNC_IMPL(__imp__sub_82C9F1D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C9F1E0;
	__savegprlr_28(ctx, base);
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
	ctx.lr = 0x82C9F1F4;
	sub_821B1C50(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,11648
	ctx.r11.s64 = ctx.r11.s64 + 11648;
	// stb r30,12372(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12372, ctx.r30.u8);
	// addi r29,r31,12376
	ctx.r29.s64 = ctx.r31.s64 + 12376;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82db0cd0
	ctx.lr = 0x82C9F21C;
	sub_82DB0CD0(ctx, base);
	// stw r30,12392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12392, ctx.r30.u32);
	// stw r30,12396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12396, ctx.r30.u32);
	// addi r3,r31,12412
	ctx.r3.s64 = ctx.r31.s64 + 12412;
	// stw r30,12400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12400, ctx.r30.u32);
	// addi r28,r31,12392
	ctx.r28.s64 = ctx.r31.s64 + 12392;
	// stw r30,12408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12408, ctx.r30.u32);
	// bl 0x82cb8b40
	ctx.lr = 0x82C9F238;
	sub_82CB8B40(ctx, base);
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// li r5,12288
	ctx.r5.s64 = 12288;
	// stw r30,12840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12840, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,12844(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12844, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9F250;
	sub_82A0FBE0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d09290
	ctx.lr = 0x82C9F258;
	sub_82D09290(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r6,12396(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12396);
	// lwz r5,12392(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12392);
	// bl 0x821eddc0
	ctx.lr = 0x82C9F26C;
	sub_821EDDC0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,11672
	ctx.r11.s64 = ctx.r11.s64 + 11672;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9F284"))) PPC_WEAK_FUNC(sub_82C9F284);
PPC_FUNC_IMPL(__imp__sub_82C9F284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9F288"))) PPC_WEAK_FUNC(sub_82C9F288);
PPC_FUNC_IMPL(__imp__sub_82C9F288) {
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
	// bl 0x82c9f158
	ctx.lr = 0x82C9F2A8;
	sub_82C9F158(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9f2b8
	if (cr0.eq) goto loc_82C9F2B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9F2B8;
	sub_821B0060(ctx, base);
loc_82C9F2B8:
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

__attribute__((alias("__imp__sub_82C9F2D4"))) PPC_WEAK_FUNC(sub_82C9F2D4);
PPC_FUNC_IMPL(__imp__sub_82C9F2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

