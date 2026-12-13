#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82EB8E28"))) PPC_WEAK_FUNC(sub_82EB8E28);
PPC_FUNC_IMPL(__imp__sub_82EB8E28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,8880
	ctx.r3.s64 = ctx.r11.s64 + 8880;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB8E34"))) PPC_WEAK_FUNC(sub_82EB8E34);
PPC_FUNC_IMPL(__imp__sub_82EB8E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8E38"))) PPC_WEAK_FUNC(sub_82EB8E38);
PPC_FUNC_IMPL(__imp__sub_82EB8E38) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8286ff70
	ctx.lr = 0x82EB8E54;
	sub_8286FF70(ctx, base);
	// bl 0x8296ed98
	ctx.lr = 0x82EB8E58;
	sub_8296ED98(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,2712(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2712);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8E70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,2716(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2716);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8E88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,2720(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2720);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8EA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r31,2724
	ctx.r4.s64 = ctx.r31.s64 + 2724;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8EB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,2764(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2764);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8ED0;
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

__attribute__((alias("__imp__sub_82EB8EE8"))) PPC_WEAK_FUNC(sub_82EB8EE8);
PPC_FUNC_IMPL(__imp__sub_82EB8EE8) {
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
	// lwz r3,2776(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2776);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb8f0c
	if (cr6.eq) goto loc_82EB8F0C;
	// bl 0x82ecf6f0
	ctx.lr = 0x82EB8F0C;
	sub_82ECF6F0(ctx, base);
loc_82EB8F0C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8286c188
	ctx.lr = 0x82EB8F14;
	sub_8286C188(ctx, base);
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

__attribute__((alias("__imp__sub_82EB8F28"))) PPC_WEAK_FUNC(sub_82EB8F28);
PPC_FUNC_IMPL(__imp__sub_82EB8F28) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,220(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 220);
	// bl 0x82526958
	ctx.lr = 0x82EB8F48;
	sub_82526958(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82873528
	ctx.lr = 0x82EB8F50;
	sub_82873528(ctx, base);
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

__attribute__((alias("__imp__sub_82EB8F64"))) PPC_WEAK_FUNC(sub_82EB8F64);
PPC_FUNC_IMPL(__imp__sub_82EB8F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8F68"))) PPC_WEAK_FUNC(sub_82EB8F68);
PPC_FUNC_IMPL(__imp__sub_82EB8F68) {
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
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0bf0
	ctx.lr = 0x82EB8F7C;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb8f8c
	if (!cr0.eq) goto loc_82EB8F8C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eb8fb0
	goto loc_82EB8FB0;
loc_82EB8F8C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r3,r11,144
	ctx.r3.s64 = ctx.r11.s64 + 144;
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828836f8
	ctx.lr = 0x82EB8FAC;
	sub_828836F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EB8FB0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB8FC0"))) PPC_WEAK_FUNC(sub_82EB8FC0);
PPC_FUNC_IMPL(__imp__sub_82EB8FC0) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgt cr6,0x82eb9198
	if (cr6.gt) goto loc_82EB9198;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,8904
	ctx.r12.s64 = ctx.r12.s64 + 8904;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,-28660
	ctx.r12.s64 = ctx.r12.s64 + -28660;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EB900C;
	case 1:
		goto loc_82EB9024;
	case 2:
		goto loc_82EB9038;
	case 3:
		goto loc_82EB904C;
	case 4:
		goto loc_82EB9060;
	case 5:
		goto loc_82EB9074;
	case 6:
		goto loc_82EB9088;
	case 7:
		goto loc_82EB909C;
	case 8:
		goto loc_82EB90B0;
	case 9:
		goto loc_82EB90C4;
	case 10:
		goto loc_82EB90F8;
	case 11:
		goto loc_82EB910C;
	case 12:
		goto loc_82EB9120;
	case 13:
		goto loc_82EB9148;
	case 14:
		goto loc_82EB9134;
	case 15:
		goto loc_82EB915C;
	case 16:
		goto loc_82EB9198;
	case 17:
		goto loc_82EB9170;
	case 18:
		goto loc_82EB9184;
	default:
		return;
	}
loc_82EB900C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881d38
	ctx.lr = 0x82EB9014;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB901C:
	// bl 0x82881e10
	ctx.lr = 0x82EB9020;
	sub_82881E10(ctx, base);
	// b 0x82eb91a0
	goto loc_82EB91A0;
loc_82EB9024:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881d38
	ctx.lr = 0x82EB902C;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9038:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881d38
	ctx.lr = 0x82EB9040;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB904C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881d38
	ctx.lr = 0x82EB9054;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9060:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82881d38
	ctx.lr = 0x82EB9068;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9074:
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881d38
	ctx.lr = 0x82EB907C;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9088:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881d38
	ctx.lr = 0x82EB9090;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB909C:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881d38
	ctx.lr = 0x82EB90A4;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB90B0:
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881d38
	ctx.lr = 0x82EB90B8;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB90C4:
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB90CC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb90f8
	if (!cr0.eq) goto loc_82EB90F8;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EB90DC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb90f8
	if (!cr0.eq) goto loc_82EB90F8;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881d38
	ctx.lr = 0x82EB90EC;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,20
	ctx.r3.s64 = 20;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB90F8:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881d38
	ctx.lr = 0x82EB9100;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,24
	ctx.r3.s64 = 24;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB910C:
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881d38
	ctx.lr = 0x82EB9114;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,30
	ctx.r3.s64 = 30;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9120:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881d38
	ctx.lr = 0x82EB9128;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,28
	ctx.r3.s64 = 28;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9134:
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881d38
	ctx.lr = 0x82EB913C;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9148:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881d38
	ctx.lr = 0x82EB9150;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,31
	ctx.r3.s64 = 31;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB915C:
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881d38
	ctx.lr = 0x82EB9164;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9170:
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881d38
	ctx.lr = 0x82EB9178;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,45
	ctx.r3.s64 = 45;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9184:
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881d38
	ctx.lr = 0x82EB918C;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,46
	ctx.r3.s64 = 46;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9198:
	// li r31,0
	ctx.r31.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB91A0:
	// stb r31,2648(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2648, ctx.r31.u8);
	// stb r3,2649(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2649, ctx.r3.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB91C0"))) PPC_WEAK_FUNC(sub_82EB91C0);
PPC_FUNC_IMPL(__imp__sub_82EB91C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EB91C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2624(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2624);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r29,15
	ctx.r29.s64 = 15;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// cmplwi cr6,r11,46
	cr6.compare<uint32_t>(ctx.r11.u32, 46, xer);
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// bgt cr6,0x82eb9340
	if (cr6.gt) goto loc_82EB9340;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,8928
	ctx.r12.s64 = ctx.r12.s64 + 8928;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,-28132
	ctx.r12.s64 = ctx.r12.s64 + -28132;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EB921C;
	case 1:
		goto loc_82EB9238;
	case 2:
		goto loc_82EB924C;
	case 3:
		goto loc_82EB9260;
	case 4:
		goto loc_82EB9274;
	case 5:
		goto loc_82EB9288;
	case 6:
		goto loc_82EB929C;
	case 7:
		goto loc_82EB92B0;
	case 8:
		goto loc_82EB92C4;
	case 9:
		goto loc_82EB92D8;
	case 10:
		goto loc_82EB9320;
	case 11:
		goto loc_82EB938C;
	case 12:
		goto loc_82EB93A0;
	case 13:
		goto loc_82EB93B4;
	case 14:
		goto loc_82EB93C8;
	case 15:
		goto loc_82EB93DC;
	case 16:
		goto loc_82EB93F0;
	case 17:
		goto loc_82EB9404;
	case 18:
		goto loc_82EB9340;
	case 19:
		goto loc_82EB9340;
	case 20:
		goto loc_82EB9340;
	case 21:
		goto loc_82EB9340;
	case 22:
		goto loc_82EB9340;
	case 23:
		goto loc_82EB9340;
	case 24:
		goto loc_82EB9340;
	case 25:
		goto loc_82EB9340;
	case 26:
		goto loc_82EB9340;
	case 27:
		goto loc_82EB9340;
	case 28:
		goto loc_82EB9340;
	case 29:
		goto loc_82EB9340;
	case 30:
		goto loc_82EB9340;
	case 31:
		goto loc_82EB9340;
	case 32:
		goto loc_82EB9340;
	case 33:
		goto loc_82EB9340;
	case 34:
		goto loc_82EB9340;
	case 35:
		goto loc_82EB9340;
	case 36:
		goto loc_82EB9340;
	case 37:
		goto loc_82EB9340;
	case 38:
		goto loc_82EB9340;
	case 39:
		goto loc_82EB9340;
	case 40:
		goto loc_82EB9340;
	case 41:
		goto loc_82EB9340;
	case 42:
		goto loc_82EB9340;
	case 43:
		goto loc_82EB9340;
	case 44:
		goto loc_82EB9340;
	case 45:
		goto loc_82EB9340;
	case 46:
		goto loc_82EB9418;
	default:
		return;
	}
loc_82EB921C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9224;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB922C:
	// bl 0x82881fc0
	ctx.lr = 0x82EB9230;
	sub_82881FC0(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// b 0x82eb9348
	goto loc_82EB9348;
loc_82EB9238:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9240;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB924C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9254;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9260:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9268;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9274:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82881ee8
	ctx.lr = 0x82EB927C;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9288:
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9290;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB929C:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881ee8
	ctx.lr = 0x82EB92A4;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB92B0:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881ee8
	ctx.lr = 0x82EB92B8;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB92C4:
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881ee8
	ctx.lr = 0x82EB92CC;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB92D8:
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB92E0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb930c
	if (!cr0.eq) goto loc_82EB930C;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EB92F0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb930c
	if (!cr0.eq) goto loc_82EB930C;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9300;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,20
	ctx.r3.s64 = 20;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB930C:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9314;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9320:
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9328;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9340
	if (!cr0.eq) goto loc_82EB9340;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9338;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb930c
	if (cr0.eq) goto loc_82EB930C;
loc_82EB9340:
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
loc_82EB9348:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828752f0
	ctx.lr = 0x82EB9350;
	sub_828752F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb9360
	if (cr0.eq) goto loc_82EB9360;
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_82EB9360:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82eb945c
	if (cr6.eq) goto loc_82EB945C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82eb942c
	if (cr6.eq) goto loc_82EB942C;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82eb942c
	if (cr6.eq) goto loc_82EB942C;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82eb942c
	if (cr6.eq) goto loc_82EB942C;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82eb9450
	goto loc_82EB9450;
loc_82EB938C:
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9394;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,30
	ctx.r3.s64 = 30;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93A0:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93A8;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,28
	ctx.r3.s64 = 28;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93B4:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93BC;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,31
	ctx.r3.s64 = 31;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93C8:
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93D0;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,32
	ctx.r3.s64 = 32;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93DC:
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93E4;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93F0:
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93F8;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9404:
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ee8
	ctx.lr = 0x82EB940C;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,45
	ctx.r3.s64 = 45;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9418:
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9420;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,46
	ctx.r3.s64 = 46;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB942C:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x825259e8
	ctx.lr = 0x82EB9434;
	sub_825259E8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82eb9458
	if (cr6.eq) goto loc_82EB9458;
	// lbz r11,757(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eb9458
	if (!cr0.eq) goto loc_82EB9458;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EB9450:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82eb945c
	goto loc_82EB945C;
loc_82EB9458:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
loc_82EB945C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB9468"))) PPC_WEAK_FUNC(sub_82EB9468);
PPC_FUNC_IMPL(__imp__sub_82EB9468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EB9470;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,396
	ctx.r30.s64 = 396;
	// addi r29,r3,2650
	ctx.r29.s64 = ctx.r3.s64 + 2650;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_82EB9480:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EB9484:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb949c
	if (cr6.eq) goto loc_82EB949C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EB949C;
	sub_8287F418(ctx, base);
loc_82EB949C:
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb94b8
	if (cr6.eq) goto loc_82EB94B8;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82eb94bc
	if (!cr0.eq) goto loc_82EB94BC;
loc_82EB94B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EB94BC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stbx r11,r29,r31
	PPC_STORE_U8(ctx.r29.u32 + ctx.r31.u32, ctx.r11.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82eb9484
	if (cr6.lt) goto loc_82EB9484;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,11
	ctx.r29.s64 = ctx.r29.s64 + 11;
	// cmpwi cr6,r30,404
	cr6.compare<int32_t>(ctx.r30.s32, 404, xer);
	// blt cr6,0x82eb9480
	if (cr6.lt) goto loc_82EB9480;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB94E8"))) PPC_WEAK_FUNC(sub_82EB94E8);
PPC_FUNC_IMPL(__imp__sub_82EB94E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EB94F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,396
	ctx.r30.s64 = 396;
	// addi r29,r3,2650
	ctx.r29.s64 = ctx.r3.s64 + 2650;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_82EB9500:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EB9504:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb951c
	if (cr6.eq) goto loc_82EB951C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EB951C;
	sub_8287F418(ctx, base);
loc_82EB951C:
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb9530
	if (cr6.eq) goto loc_82EB9530;
	// lbzx r10,r29,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r31.u32);
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82EB9530:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82eb9504
	if (cr6.lt) goto loc_82EB9504;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,11
	ctx.r29.s64 = ctx.r29.s64 + 11;
	// cmpwi cr6,r30,404
	cr6.compare<int32_t>(ctx.r30.s32, 404, xer);
	// blt cr6,0x82eb9500
	if (cr6.lt) goto loc_82EB9500;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB9554"))) PPC_WEAK_FUNC(sub_82EB9554);
PPC_FUNC_IMPL(__imp__sub_82EB9554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9558"))) PPC_WEAK_FUNC(sub_82EB9558);
PPC_FUNC_IMPL(__imp__sub_82EB9558) {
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
	ctx.lr = 0x82EB9568;
	sub_82305BC8(ctx, base);
	// bl 0x82433ed0
	ctx.lr = 0x82EB956C;
	sub_82433ED0(ctx, base);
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

__attribute__((alias("__imp__sub_82EB9580"))) PPC_WEAK_FUNC(sub_82EB9580);
PPC_FUNC_IMPL(__imp__sub_82EB9580) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9590"))) PPC_WEAK_FUNC(sub_82EB9590);
PPC_FUNC_IMPL(__imp__sub_82EB9590) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb95e0
	if (cr6.eq) goto loc_82EB95E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB95CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eb95e0
	if (!cr6.eq) goto loc_82EB95E0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eb9b88
	goto loc_82EB9B88;
loc_82EB95E0:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82eb98cc
	if (cr6.eq) goto loc_82EB98CC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82eb9614
	if (cr6.eq) goto loc_82EB9614;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82eb9b84
	if (!cr6.eq) goto loc_82EB9B84;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9604;
	sub_82881CE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82eb9b84
	goto loc_82EB9B84;
loc_82EB9614:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881ce8
	ctx.lr = 0x82EB961C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ce8
	ctx.lr = 0x82EB962C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881ce8
	ctx.lr = 0x82EB963C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881ce8
	ctx.lr = 0x82EB964C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881ce8
	ctx.lr = 0x82EB965C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881ce8
	ctx.lr = 0x82EB966C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881ce8
	ctx.lr = 0x82EB967C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EB968C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EB969C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96AC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96BC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96CC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96DC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96EC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96FC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82881ce8
	ctx.lr = 0x82EB970C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82881ce8
	ctx.lr = 0x82EB971C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881ce8
	ctx.lr = 0x82EB972C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82881ce8
	ctx.lr = 0x82EB973C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82EB974C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82EB975C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881ce8
	ctx.lr = 0x82EB976C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82881ce8
	ctx.lr = 0x82EB977C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB978C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881ce8
	ctx.lr = 0x82EB979C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97AC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97BC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97CC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97DC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97EC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97FC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82881ce8
	ctx.lr = 0x82EB980C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82881ce8
	ctx.lr = 0x82EB981C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82881ce8
	ctx.lr = 0x82EB982C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82881ce8
	ctx.lr = 0x82EB983C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82881ce8
	ctx.lr = 0x82EB984C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82EB985C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EB986C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82881ce8
	ctx.lr = 0x82EB987C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881ce8
	ctx.lr = 0x82EB988C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881ce8
	ctx.lr = 0x82EB989C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881ce8
	ctx.lr = 0x82EB98AC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,1836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1836);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b84
	if (!cr0.eq) goto loc_82EB9B84;
	// b 0x82eb9b78
	goto loc_82EB9B78;
loc_82EB98CC:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881ce8
	ctx.lr = 0x82EB98D4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ce8
	ctx.lr = 0x82EB98E4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881ce8
	ctx.lr = 0x82EB98F4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9904;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9914;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9924;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9934;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9944;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9954;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9964;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9974;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9984;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9994;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99A4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99B4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99C4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99D4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99E4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99F4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A04;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A14;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A24;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A34;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A44;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A54;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A64;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A74;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A84;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A94;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AA4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AB4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AC4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AD4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AE4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AF4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B04;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B14;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B24;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B34;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B44;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B54;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B64;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B74;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82EB9B78:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82eb9b84
	goto loc_82EB9B84;
loc_82EB9B80:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EB9B84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EB9B88:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9BA0"))) PPC_WEAK_FUNC(sub_82EB9BA0);
PPC_FUNC_IMPL(__imp__sub_82EB9BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9bc4
	if (!cr6.eq) goto loc_82EB9BC4;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_82EB9BC4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9BCC"))) PPC_WEAK_FUNC(sub_82EB9BCC);
PPC_FUNC_IMPL(__imp__sub_82EB9BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9BD0"))) PPC_WEAK_FUNC(sub_82EB9BD0);
PPC_FUNC_IMPL(__imp__sub_82EB9BD0) {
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
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9c10
	if (!cr6.eq) goto loc_82EB9C10;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eb9c10
	if (!cr0.eq) goto loc_82EB9C10;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9C04;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82eb9c14
	if (!cr0.eq) goto loc_82EB9C14;
loc_82EB9C10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB9C14:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9C24"))) PPC_WEAK_FUNC(sub_82EB9C24);
PPC_FUNC_IMPL(__imp__sub_82EB9C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9C28"))) PPC_WEAK_FUNC(sub_82EB9C28);
PPC_FUNC_IMPL(__imp__sub_82EB9C28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9c4c
	if (!cr6.eq) goto loc_82EB9C4C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9C4C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9C54"))) PPC_WEAK_FUNC(sub_82EB9C54);
PPC_FUNC_IMPL(__imp__sub_82EB9C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9C58"))) PPC_WEAK_FUNC(sub_82EB9C58);
PPC_FUNC_IMPL(__imp__sub_82EB9C58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9c7c
	if (!cr6.eq) goto loc_82EB9C7C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9C7C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9C84"))) PPC_WEAK_FUNC(sub_82EB9C84);
PPC_FUNC_IMPL(__imp__sub_82EB9C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9C88"))) PPC_WEAK_FUNC(sub_82EB9C88);
PPC_FUNC_IMPL(__imp__sub_82EB9C88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9cac
	if (!cr6.eq) goto loc_82EB9CAC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9CAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9CB4"))) PPC_WEAK_FUNC(sub_82EB9CB4);
PPC_FUNC_IMPL(__imp__sub_82EB9CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9CB8"))) PPC_WEAK_FUNC(sub_82EB9CB8);
PPC_FUNC_IMPL(__imp__sub_82EB9CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9cdc
	if (!cr6.eq) goto loc_82EB9CDC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9CDC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9CE4"))) PPC_WEAK_FUNC(sub_82EB9CE4);
PPC_FUNC_IMPL(__imp__sub_82EB9CE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9CE8"))) PPC_WEAK_FUNC(sub_82EB9CE8);
PPC_FUNC_IMPL(__imp__sub_82EB9CE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9d0c
	if (!cr6.eq) goto loc_82EB9D0C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9D0C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9D14"))) PPC_WEAK_FUNC(sub_82EB9D14);
PPC_FUNC_IMPL(__imp__sub_82EB9D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9D18"))) PPC_WEAK_FUNC(sub_82EB9D18);
PPC_FUNC_IMPL(__imp__sub_82EB9D18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9d3c
	if (!cr6.eq) goto loc_82EB9D3C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9D3C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9D44"))) PPC_WEAK_FUNC(sub_82EB9D44);
PPC_FUNC_IMPL(__imp__sub_82EB9D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9D48"))) PPC_WEAK_FUNC(sub_82EB9D48);
PPC_FUNC_IMPL(__imp__sub_82EB9D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9d6c
	if (!cr6.eq) goto loc_82EB9D6C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9D6C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9D74"))) PPC_WEAK_FUNC(sub_82EB9D74);
PPC_FUNC_IMPL(__imp__sub_82EB9D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9D78"))) PPC_WEAK_FUNC(sub_82EB9D78);
PPC_FUNC_IMPL(__imp__sub_82EB9D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9d9c
	if (!cr6.eq) goto loc_82EB9D9C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9D9C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9DA4"))) PPC_WEAK_FUNC(sub_82EB9DA4);
PPC_FUNC_IMPL(__imp__sub_82EB9DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9DA8"))) PPC_WEAK_FUNC(sub_82EB9DA8);
PPC_FUNC_IMPL(__imp__sub_82EB9DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9dcc
	if (!cr6.eq) goto loc_82EB9DCC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9DCC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9DD4"))) PPC_WEAK_FUNC(sub_82EB9DD4);
PPC_FUNC_IMPL(__imp__sub_82EB9DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9DD8"))) PPC_WEAK_FUNC(sub_82EB9DD8);
PPC_FUNC_IMPL(__imp__sub_82EB9DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9dfc
	if (!cr6.eq) goto loc_82EB9DFC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9DFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9E04"))) PPC_WEAK_FUNC(sub_82EB9E04);
PPC_FUNC_IMPL(__imp__sub_82EB9E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9E08"))) PPC_WEAK_FUNC(sub_82EB9E08);
PPC_FUNC_IMPL(__imp__sub_82EB9E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9e2c
	if (!cr6.eq) goto loc_82EB9E2C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9E2C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9E34"))) PPC_WEAK_FUNC(sub_82EB9E34);
PPC_FUNC_IMPL(__imp__sub_82EB9E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9E38"))) PPC_WEAK_FUNC(sub_82EB9E38);
PPC_FUNC_IMPL(__imp__sub_82EB9E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9e5c
	if (!cr6.eq) goto loc_82EB9E5C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9E5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9E64"))) PPC_WEAK_FUNC(sub_82EB9E64);
PPC_FUNC_IMPL(__imp__sub_82EB9E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9E68"))) PPC_WEAK_FUNC(sub_82EB9E68);
PPC_FUNC_IMPL(__imp__sub_82EB9E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9e8c
	if (!cr6.eq) goto loc_82EB9E8C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9E8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9E94"))) PPC_WEAK_FUNC(sub_82EB9E94);
PPC_FUNC_IMPL(__imp__sub_82EB9E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9E98"))) PPC_WEAK_FUNC(sub_82EB9E98);
PPC_FUNC_IMPL(__imp__sub_82EB9E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9ebc
	if (!cr6.eq) goto loc_82EB9EBC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9EBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9EC4"))) PPC_WEAK_FUNC(sub_82EB9EC4);
PPC_FUNC_IMPL(__imp__sub_82EB9EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9EC8"))) PPC_WEAK_FUNC(sub_82EB9EC8);
PPC_FUNC_IMPL(__imp__sub_82EB9EC8) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2648(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9ED0"))) PPC_WEAK_FUNC(sub_82EB9ED0);
PPC_FUNC_IMPL(__imp__sub_82EB9ED0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2649(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2649);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9ED8"))) PPC_WEAK_FUNC(sub_82EB9ED8);
PPC_FUNC_IMPL(__imp__sub_82EB9ED8) {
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
	ctx.lr = 0x82EB9EE0;
	__savegprlr_23(ctx, base);
	// stfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f29.u64);
	// stfd f30,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r29,r5,16
	ctx.r29.u64 = ctx.r5.u32 & 0xFFFF;
	// fctidz f0,f1
	ctx.f0.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// bl 0x827b71c8
	ctx.lr = 0x82EB9F20;
	sub_827B71C8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB9F30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsh r23,r3
	ctx.r23.s64 = ctx.r3.s16;
	// rlwinm r4,r31,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829ded98
	ctx.lr = 0x82EB9F40;
	sub_829DED98(ctx, base);
	// rlwinm r11,r31,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f29,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f29.f64 = double(temp.f32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lfs f30,19276(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f30.f64 = double(temp.f32);
	// fsubs f13,f31,f13
	ctx.f13.f64 = double(float(ctx.f31.f64 - ctx.f13.f64));
	// fmuls f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f31,f29
	cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// bge cr6,0x82eb9f88
	if (!cr6.lt) goto loc_82EB9F88;
	// fmr f31,f29
	ctx.f31.f64 = ctx.f29.f64;
	// b 0x82eb9f94
	goto loc_82EB9F94;
loc_82EB9F88:
	// fcmpu cr6,f31,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// ble cr6,0x82eb9f94
	if (!cr6.gt) goto loc_82EB9F94;
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
loc_82EB9F94:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r29,r31,2
	ctx.r29.s64 = ctx.r31.s64 + 2;
	// bl 0x827b71d0
	ctx.lr = 0x82EB9FA0;
	sub_827B71D0(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// ble cr6,0x82eba098
	if (!cr6.gt) goto loc_82EBA098;
	// clrlwi. r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eba098
	if (cr0.eq) goto loc_82EBA098;
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// beq cr6,0x82eba098
	if (cr6.eq) goto loc_82EBA098;
	// rlwinm r4,r29,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829ded98
	ctx.lr = 0x82EB9FC4;
	sub_829DED98(ctx, base);
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lha r11,0(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 0));
	// fsubs f0,f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f31.f64));
	// lha r10,0(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 0));
	// beq 0x82eba004
	if (cr0.eq) goto loc_82EBA004;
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
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fnmadds f13,f13,f0,f12
	ctx.f13.f64 = double(float(-(ctx.f13.f64 * ctx.f0.f64 + ctx.f12.f64)));
	// b 0x82eba02c
	goto loc_82EBA02C;
loc_82EBA004:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fmadds f13,f13,f0,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f12.f64));
loc_82EBA02C:
	// stfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lha r10,2(r28)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 2));
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lha r11,2(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fnmadds f13,f12,f0,f13
	ctx.f13.f64 = double(float(-(ctx.f12.f64 * ctx.f0.f64 + ctx.f13.f64)));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lha r10,4(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 4));
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// lha r11,4(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 4));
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
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fnmadds f0,f12,f0,f13
	ctx.f0.f64 = double(float(-(ctx.f12.f64 * ctx.f0.f64 + ctx.f13.f64)));
	// b 0x82eba108
	goto loc_82EBA108;
loc_82EBA098:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lha r11,0(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 0));
	// beq 0x82eba0b8
	if (cr0.eq) goto loc_82EBA0B8;
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x82eba0c0
	goto loc_82EBA0C0;
loc_82EBA0B8:
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
loc_82EBA0C0:
	// fcfid f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lha r11,2(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 2));
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lha r11,4(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 4));
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
loc_82EBA108:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,16384
	ctx.r11.s64 = ctx.r11.s64 + 16384;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,9000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9000);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x822c1a18
	ctx.lr = 0x82EBA13C;
	sub_822C1A18(ctx, base);
	// lfs f0,148(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 148);
	ctx.f0.f64 = double(temp.f32);
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lfs f13,144(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// lfs f12,152(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// stfs f30,188(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// stfs f13,176(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f0,180(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f12,184(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// beq 0x82eba1c4
	if (cr0.eq) goto loc_82EBA1C4;
	// lwz r11,116(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 116);
	// addi r3,r27,116
	ctx.r3.s64 = ctx.r27.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA178;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x827b1a28
	ctx.lr = 0x82EBA184;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eba190
	if (cr0.eq) goto loc_82EBA190;
	// lwz r30,1440(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1440);
loc_82EBA190:
	// extsh r4,r23
	ctx.r4.s64 = ctx.r23.s16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82259af8
	ctx.lr = 0x82EBA19C;
	sub_82259AF8(ctx, base);
	// lfs f0,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fmuls f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
loc_82EBA1C4:
	// stfs f30,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a43b90
	ctx.lr = 0x82EBA1D8;
	sub_82A43B90(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,132(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 132, temp.u32);
	// stfs f12,140(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 140, temp.u32);
	// lfs f0,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f13,136(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 136, temp.u32);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f29,-104(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f30,-96(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA210"))) PPC_WEAK_FUNC(sub_82EBA210);
PPC_FUNC_IMPL(__imp__sub_82EBA210) {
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
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lbz r11,128(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 128);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82eba240
	if (cr6.lt) goto loc_82EBA240;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBA240:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,13
	ctx.r5.s64 = 13;
	// li r4,208
	ctx.r4.s64 = 208;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// sth r9,1792(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1792, ctx.r9.u16);
	// sth r8,472(r3)
	PPC_STORE_U16(ctx.r3.u32 + 472, ctx.r8.u16);
	// bl 0x82ed47f0
	ctx.lr = 0x82EBA264;
	sub_82ED47F0(ctx, base);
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

__attribute__((alias("__imp__sub_82EBA278"))) PPC_WEAK_FUNC(sub_82EBA278);
PPC_FUNC_IMPL(__imp__sub_82EBA278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EBA280;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r10,36(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 36);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// lwzx r3,r8,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82eba2b4
	if (!cr6.eq) goto loc_82EBA2B4;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82eba2c0
	goto loc_82EBA2C0;
loc_82EBA2B4:
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// bl 0x8287f470
	ctx.lr = 0x82EBA2BC;
	sub_8287F470(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82EBA2C0:
	// lwz r11,1476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// li r29,0
	ctx.r29.s64 = 0;
	// lbz r10,57(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 57);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82eba2dc
	if (!cr6.eq) goto loc_82EBA2DC;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82eba2f0
	goto loc_82EBA2F0;
loc_82EBA2DC:
	// lwz r10,1476(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// lbz r10,57(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 57);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x82eba2f0
	if (!cr6.eq) goto loc_82EBA2F0;
	// li r29,2
	ctx.r29.s64 = 2;
loc_82EBA2F0:
	// lwz r10,1476(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// lbz r10,58(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 58);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82eba304
	if (!cr6.eq) goto loc_82EBA304;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82EBA304:
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// srawi r9,r9,24
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFFFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 24;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r28,r9,24
	ctx.r28.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi r26,r10,27
	ctx.r26.u64 = ctx.r10.u32 & 0x1F;
	// bl 0x828d83f8
	ctx.lr = 0x82EBA330;
	sub_828D83F8(ctx, base);
	// bl 0x8221b500
	ctx.lr = 0x82EBA334;
	sub_8221B500(ctx, base);
	// lwz r11,1476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// mulli r10,r26,228
	ctx.r10.s64 = ctx.r26.s64 * 228;
	// lbz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// mulli r11,r27,7572
	ctx.r11.s64 = ctx.r27.s64 * 7572;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addic r10,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lhz r11,480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// and r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 & ctx.r28.u64;
	// stb r29,61(r31)
	PPC_STORE_U8(ctx.r31.u32 + 61, ctx.r29.u8);
	// stb r10,62(r31)
	PPC_STORE_U8(ctx.r31.u32 + 62, ctx.r10.u8);
	// stb r11,63(r31)
	PPC_STORE_U8(ctx.r31.u32 + 63, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA370"))) PPC_WEAK_FUNC(sub_82EBA370);
PPC_FUNC_IMPL(__imp__sub_82EBA370) {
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
	// bl 0x827903b0
	ctx.lr = 0x82EBA388;
	sub_827903B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-20784
	ctx.r31.s64 = ctx.r11.s64 + -20784;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bne 0x82eba3a4
	if (!cr0.eq) goto loc_82EBA3A4;
	// lwz r10,400(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// b 0x82eba3a8
	goto loc_82EBA3A8;
loc_82EBA3A4:
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
loc_82EBA3A8:
	// lwz r3,17024(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 17024);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eba3c8
	if (cr6.eq) goto loc_82EBA3C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA3C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82EBA3C8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82872380
	ctx.lr = 0x82EBA3D4;
	sub_82872380(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8279d8e8
	ctx.lr = 0x82EBA3DC;
	sub_8279D8E8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82eba3f8
	if (cr6.eq) goto loc_82EBA3F8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA3F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBA3F8:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82872380
	ctx.lr = 0x82EBA404;
	sub_82872380(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8279d8e8
	ctx.lr = 0x82EBA40C;
	sub_8279D8E8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82eba428
	if (cr6.eq) goto loc_82EBA428;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA428;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBA428:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA440"))) PPC_WEAK_FUNC(sub_82EBA440);
PPC_FUNC_IMPL(__imp__sub_82EBA440) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EBA45C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eba478
	if (cr0.eq) goto loc_82EBA478;
	// lbz r11,2624(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// addi r11,r11,-15
	ctx.r11.s64 = ctx.r11.s64 + -15;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82eba47c
	goto loc_82EBA47C;
loc_82EBA478:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBA47C:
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

__attribute__((alias("__imp__sub_82EBA490"))) PPC_WEAK_FUNC(sub_82EBA490);
PPC_FUNC_IMPL(__imp__sub_82EBA490) {
	PPC_FUNC_PROLOGUE();
	// b 0x82876208
	sub_82876208(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA494"))) PPC_WEAK_FUNC(sub_82EBA494);
PPC_FUNC_IMPL(__imp__sub_82EBA494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA498"))) PPC_WEAK_FUNC(sub_82EBA498);
PPC_FUNC_IMPL(__imp__sub_82EBA498) {
	PPC_FUNC_PROLOGUE();
	// b 0x82876898
	sub_82876898(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA49C"))) PPC_WEAK_FUNC(sub_82EBA49C);
PPC_FUNC_IMPL(__imp__sub_82EBA49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA4A0"))) PPC_WEAK_FUNC(sub_82EBA4A0);
PPC_FUNC_IMPL(__imp__sub_82EBA4A0) {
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
	// bl 0x82876168
	ctx.lr = 0x82EBA4C0;
	sub_82876168(ctx, base);
	// lbz r11,191(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 191);
	// stb r11,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA4E0"))) PPC_WEAK_FUNC(sub_82EBA4E0);
PPC_FUNC_IMPL(__imp__sub_82EBA4E0) {
	PPC_FUNC_PROLOGUE();
	// li r3,84
	ctx.r3.s64 = 84;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA4E8"))) PPC_WEAK_FUNC(sub_82EBA4E8);
PPC_FUNC_IMPL(__imp__sub_82EBA4E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r4,r11,2624
	ctx.r4.s64 = ctx.r11.s64 + 2624;
	// bne 0x82eba504
	if (!cr0.eq) goto loc_82EBA504;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EBA504:
	// li r5,84
	ctx.r5.s64 = 84;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA50C"))) PPC_WEAK_FUNC(sub_82EBA50C);
PPC_FUNC_IMPL(__imp__sub_82EBA50C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA510"))) PPC_WEAK_FUNC(sub_82EBA510);
PPC_FUNC_IMPL(__imp__sub_82EBA510) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r3,r11,2624
	ctx.r3.s64 = ctx.r11.s64 + 2624;
	// bne 0x82eba53c
	if (!cr0.eq) goto loc_82EBA53C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBA53C:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eba550
	if (cr6.eq) goto loc_82EBA550;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EBA550:
	// li r5,84
	ctx.r5.s64 = 84;
	// bl 0x82a12c20
	ctx.lr = 0x82EBA558;
	sub_82A12C20(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA578"))) PPC_WEAK_FUNC(sub_82EBA578);
PPC_FUNC_IMPL(__imp__sub_82EBA578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r10,177(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x82eba5d4
	if (!cr6.eq) goto loc_82EBA5D4;
	// lbz r10,2624(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82eba5c4
	if (cr6.lt) goto loc_82EBA5C4;
	// beq cr6,0x82eba5b4
	if (cr6.eq) goto loc_82EBA5B4;
	// cmplwi cr6,r10,15
	cr6.compare<uint32_t>(ctx.r10.u32, 15, xer);
	// bne cr6,0x82eba5d4
	if (!cr6.eq) goto loc_82EBA5D4;
	// lwz r3,2764(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eba5d4
	if (cr6.eq) goto loc_82EBA5D4;
	// b 0x82ed29a0
	sub_82ED29A0(ctx, base);
	return;
loc_82EBA5B4:
	// lwz r3,2716(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2716);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eba5d4
	if (cr6.eq) goto loc_82EBA5D4;
	// b 0x82ecada0
	sub_82ECADA0(ctx, base);
	return;
loc_82EBA5C4:
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eba5d4
	if (cr6.eq) goto loc_82EBA5D4;
	// b 0x82ed0558
	sub_82ED0558(ctx, base);
	return;
loc_82EBA5D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA5DC"))) PPC_WEAK_FUNC(sub_82EBA5DC);
PPC_FUNC_IMPL(__imp__sub_82EBA5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA5E0"))) PPC_WEAK_FUNC(sub_82EBA5E0);
PPC_FUNC_IMPL(__imp__sub_82EBA5E0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82ed6958
	ctx.lr = 0x82EBA604;
	sub_82ED6958(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82eba614
	if (!cr0.eq) goto loc_82EBA614;
loc_82EBA60C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eba674
	goto loc_82EBA674;
loc_82EBA614:
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x821b0058
	ctx.lr = 0x82EBA61C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eba634
	if (cr0.eq) goto loc_82EBA634;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8279dc50
	ctx.lr = 0x82EBA62C;
	sub_8279DC50(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eba638
	goto loc_82EBA638;
loc_82EBA634:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBA638:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82eba65c
	if (!cr6.eq) goto loc_82EBA65C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA658;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eba60c
	goto loc_82EBA60C;
loc_82EBA65C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA670;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBA674:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA68C"))) PPC_WEAK_FUNC(sub_82EBA68C);
PPC_FUNC_IMPL(__imp__sub_82EBA68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA690"))) PPC_WEAK_FUNC(sub_82EBA690);
PPC_FUNC_IMPL(__imp__sub_82EBA690) {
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
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// li r5,0
	ctx.r5.s64 = 0;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// bl 0x82ed6958
	ctx.lr = 0x82EBA6C4;
	sub_82ED6958(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82eba6d4
	if (!cr0.eq) goto loc_82EBA6D4;
loc_82EBA6CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eba738
	goto loc_82EBA738;
loc_82EBA6D4:
	// li r3,148
	ctx.r3.s64 = 148;
	// bl 0x821b0058
	ctx.lr = 0x82EBA6DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eba6f8
	if (cr0.eq) goto loc_82EBA6F8;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8279de68
	ctx.lr = 0x82EBA6F0;
	sub_8279DE68(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eba6fc
	goto loc_82EBA6FC;
loc_82EBA6F8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBA6FC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82eba720
	if (!cr6.eq) goto loc_82EBA720;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA71C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eba6cc
	goto loc_82EBA6CC;
loc_82EBA720:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA734;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBA738:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA750"))) PPC_WEAK_FUNC(sub_82EBA750);
PPC_FUNC_IMPL(__imp__sub_82EBA750) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82ed6958
	ctx.lr = 0x82EBA774;
	sub_82ED6958(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82eba784
	if (!cr0.eq) goto loc_82EBA784;
loc_82EBA77C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eba7e4
	goto loc_82EBA7E4;
loc_82EBA784:
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x821b0058
	ctx.lr = 0x82EBA78C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eba7a4
	if (cr0.eq) goto loc_82EBA7A4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8279fdc0
	ctx.lr = 0x82EBA79C;
	sub_8279FDC0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eba7a8
	goto loc_82EBA7A8;
loc_82EBA7A4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBA7A8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82eba7cc
	if (!cr6.eq) goto loc_82EBA7CC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA7C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eba77c
	goto loc_82EBA77C;
loc_82EBA7CC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA7E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBA7E4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA7FC"))) PPC_WEAK_FUNC(sub_82EBA7FC);
PPC_FUNC_IMPL(__imp__sub_82EBA7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA800"))) PPC_WEAK_FUNC(sub_82EBA800);
PPC_FUNC_IMPL(__imp__sub_82EBA800) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82ed6958
	ctx.lr = 0x82EBA828;
	sub_82ED6958(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82eba838
	if (!cr0.eq) goto loc_82EBA838;
loc_82EBA830:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eba89c
	goto loc_82EBA89C;
loc_82EBA838:
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x821b0058
	ctx.lr = 0x82EBA840;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eba85c
	if (cr0.eq) goto loc_82EBA85C;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8273a800
	ctx.lr = 0x82EBA854;
	sub_8273A800(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eba860
	goto loc_82EBA860;
loc_82EBA85C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBA860:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82eba884
	if (!cr6.eq) goto loc_82EBA884;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA880;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eba830
	goto loc_82EBA830;
loc_82EBA884:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA898;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBA89C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA8B4"))) PPC_WEAK_FUNC(sub_82EBA8B4);
PPC_FUNC_IMPL(__imp__sub_82EBA8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA8B8"))) PPC_WEAK_FUNC(sub_82EBA8B8);
PPC_FUNC_IMPL(__imp__sub_82EBA8B8) {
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,23
	ctx.r11.s64 = 23;
	// addi r9,r10,9004
	ctx.r9.s64 = ctx.r10.s64 + 9004;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EBA8EC:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82eba8ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBA8EC;
	// clrlwi. r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eba904
	if (cr0.eq) goto loc_82EBA904;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBA904;
	sub_821B0060(ctx, base);
loc_82EBA904:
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

__attribute__((alias("__imp__sub_82EBA91C"))) PPC_WEAK_FUNC(sub_82EBA91C);
PPC_FUNC_IMPL(__imp__sub_82EBA91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA920"))) PPC_WEAK_FUNC(sub_82EBA920);
PPC_FUNC_IMPL(__imp__sub_82EBA920) {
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
	// bl 0x8286a720
	ctx.lr = 0x82EBA938;
	sub_8286A720(ctx, base);
	// addi r3,r31,2624
	ctx.r3.s64 = ctx.r31.s64 + 2624;
	// li r5,84
	ctx.r5.s64 = 84;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EBA948;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,9056
	ctx.r11.s64 = ctx.r11.s64 + 9056;
	// addi r10,r10,9028
	ctx.r10.s64 = ctx.r10.s64 + 9028;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,2724
	ctx.r3.s64 = ctx.r31.s64 + 2724;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// bl 0x82ed8610
	ctx.lr = 0x82EBA968;
	sub_82ED8610(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r9,21
	ctx.r9.s64 = 21;
	// addi r8,r10,9008
	ctx.r8.s64 = ctx.r10.s64 + 9008;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r9,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r9.u8);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// addi r8,r31,2627
	ctx.r8.s64 = ctx.r31.s64 + 2627;
	// stb r11,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r11,2648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2648, ctx.r11.u8);
	// stb r11,2649(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2649, ctx.r11.u8);
	// stb r11,2784(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2784, ctx.r11.u8);
loc_82EBA9A0:
	// stbx r9,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82eba9a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBA9A0;
	// addi r9,r31,2650
	ctx.r9.s64 = ctx.r31.s64 + 2650;
	// li r7,2
	ctx.r7.s64 = 2;
loc_82EBA9B4:
	// li r8,11
	ctx.r8.s64 = 11;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82EBA9C0:
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82eba9c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBA9C0;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,11
	ctx.r9.s64 = ctx.r9.s64 + 11;
	// bne 0x82eba9b4
	if (!cr0.eq) goto loc_82EBA9B4;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// stb r11,2694(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2694, ctx.r11.u8);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r11,2700(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2700, ctx.r11.u8);
	// stb r11,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,2696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2696, ctx.r9.u32);
	// stw r11,2780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2780, ctx.r11.u32);
	// stw r31,-24568(r10)
	PPC_STORE_U32(ctx.r10.u32 + -24568, ctx.r31.u32);
	// stw r11,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r11.u32);
	// stb r11,2785(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2785, ctx.r11.u8);
	// stw r11,2772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2772, ctx.r11.u32);
	// stw r11,2716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2716, ctx.r11.u32);
	// stw r11,2720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2720, ctx.r11.u32);
	// stw r11,2764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2764, ctx.r11.u32);
	// stw r11,2708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2708, ctx.r11.u32);
	// stw r11,2768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2768, ctx.r11.u32);
	// stw r11,2712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2712, ctx.r11.u32);
	// stw r11,2776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2776, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82EBAA38"))) PPC_WEAK_FUNC(sub_82EBAA38);
PPC_FUNC_IMPL(__imp__sub_82EBAA38) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82ebb730
	sub_82EBB730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBAA40"))) PPC_WEAK_FUNC(sub_82EBAA40);
PPC_FUNC_IMPL(__imp__sub_82EBAA40) {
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
	// lwz r3,2780(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2780);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,9056
	ctx.r11.s64 = ctx.r11.s64 + 9056;
	// addi r10,r10,9028
	ctx.r10.s64 = ctx.r10.s64 + 9028;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// beq cr6,0x82ebaa90
	if (cr6.eq) goto loc_82EBAA90;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBAA90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBAA90:
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ebaac8
	if (cr6.eq) goto loc_82EBAAC8;
	// lwz r3,2708(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2708);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ebaac8
	if (cr6.eq) goto loc_82EBAAC8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBAAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2708, ctx.r11.u32);
loc_82EBAAC8:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r31,2724
	ctx.r3.s64 = ctx.r31.s64 + 2724;
	// stw r11,-24568(r30)
	PPC_STORE_U32(ctx.r30.u32 + -24568, ctx.r11.u32);
	// bl 0x8296f1a0
	ctx.lr = 0x82EBAAD8;
	sub_8296F1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8286aa28
	ctx.lr = 0x82EBAAE0;
	sub_8286AA28(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBAAF8"))) PPC_WEAK_FUNC(sub_82EBAAF8);
PPC_FUNC_IMPL(__imp__sub_82EBAAF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EBAB00;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82883c50
	ctx.lr = 0x82EBAB0C;
	sub_82883C50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebab1c
	if (!cr0.eq) goto loc_82EBAB1C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebacdc
	goto loc_82EBACDC;
loc_82EBAB1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecf290
	ctx.lr = 0x82EBAB24;
	sub_82ECF290(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee07c8
	ctx.lr = 0x82EBAB2C;
	sub_82EE07C8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r4,r31,84
	ctx.r4.s64 = ctx.r31.s64 + 84;
	// bne cr6,0x82ebab40
	if (!cr6.eq) goto loc_82EBAB40;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82EBAB40:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x82EBAB4C;
	sub_82879128(ctx, base);
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0058
	ctx.lr = 0x82EBAB54;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebab88
	if (cr0.eq) goto loc_82EBAB88;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,24
	ctx.r11.s64 = 24;
	// addi r9,r10,9004
	ctx.r9.s64 = ctx.r10.s64 + 9004;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EBAB7C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ebab7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBAB7C;
	// b 0x82ebab8c
	goto loc_82EBAB8C;
loc_82EBAB88:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82EBAB8C:
	// stw r3,2708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2708, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed1858
	ctx.lr = 0x82EBAB98;
	sub_82ED1858(ctx, base);
	// stw r3,2712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2712, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecb7e8
	ctx.lr = 0x82EBABA4;
	sub_82ECB7E8(ctx, base);
	// stw r3,2716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2716, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edf5e8
	ctx.lr = 0x82EBABB0;
	sub_82EDF5E8(ctx, base);
	// stw r3,2720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2720, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eded10
	ctx.lr = 0x82EBABBC;
	sub_82EDED10(ctx, base);
	// stw r3,2768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2768, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed35a8
	ctx.lr = 0x82EBABC8;
	sub_82ED35A8(ctx, base);
	// stw r3,2764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2764, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eddbb0
	ctx.lr = 0x82EBABD4;
	sub_82EDDBB0(ctx, base);
	// stw r3,2772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2772, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edbf40
	ctx.lr = 0x82EBABE0;
	sub_82EDBF40(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed0210
	ctx.lr = 0x82EBABE8;
	sub_82ED0210(ctx, base);
	// stw r3,2776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2776, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edb6d0
	ctx.lr = 0x82EBABF4;
	sub_82EDB6D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edacd8
	ctx.lr = 0x82EBABFC;
	sub_82EDACD8(ctx, base);
	// bl 0x8296ed98
	ctx.lr = 0x82EBAC00;
	sub_8296ED98(ctx, base);
	// lwz r11,2780(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2780);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ebac44
	if (!cr6.eq) goto loc_82EBAC44;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x821b0058
	ctx.lr = 0x82EBAC18;
	sub_821B0058(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82ebac3c
	if (cr0.eq) goto loc_82EBAC3C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8296f158
	ctx.lr = 0x82EBAC28;
	sub_8296F158(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r10,r10,8836
	ctx.r10.s64 = ctx.r10.s64 + 8836;
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// b 0x82ebac40
	goto loc_82EBAC40;
loc_82EBAC3C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82EBAC40:
	// stw r11,2780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2780, ctx.r11.u32);
loc_82EBAC44:
	// lwz r4,2780(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2780);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ebac64
	if (cr6.eq) goto loc_82EBAC64;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBAC64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBAC64:
	// li r10,21
	ctx.r10.s64 = 21;
	// stb r30,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r30.u8);
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,2648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2648, ctx.r30.u8);
	// addi r9,r31,2627
	ctx.r9.s64 = ctx.r31.s64 + 2627;
	// stb r30,2649(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2649, ctx.r30.u8);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r30,2784(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2784, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EBAC8C:
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ebac8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBAC8C;
	// addi r10,r31,2650
	ctx.r10.s64 = ctx.r31.s64 + 2650;
	// li r8,2
	ctx.r8.s64 = 2;
loc_82EBACA0:
	// li r9,11
	ctx.r9.s64 = 11;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82EBACAC:
	// stbx r30,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ebacac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBACAC;
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 + 11;
	// bne 0x82ebaca0
	if (!cr0.eq) goto loc_82EBACA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r30,2694(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2694, ctx.r30.u8);
	// stb r30,2700(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2700, ctx.r30.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,2696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2696, ctx.r11.u32);
	// stb r30,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r30.u8);
loc_82EBACDC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBACE4"))) PPC_WEAK_FUNC(sub_82EBACE4);
PPC_FUNC_IMPL(__imp__sub_82EBACE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBACE8"))) PPC_WEAK_FUNC(sub_82EBACE8);
PPC_FUNC_IMPL(__imp__sub_82EBACE8) {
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
	// bl 0x8296f1a0
	ctx.lr = 0x82EBAD08;
	sub_8296F1A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebad18
	if (cr0.eq) goto loc_82EBAD18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBAD18;
	sub_821B0060(ctx, base);
loc_82EBAD18:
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

__attribute__((alias("__imp__sub_82EBAD34"))) PPC_WEAK_FUNC(sub_82EBAD34);
PPC_FUNC_IMPL(__imp__sub_82EBAD34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBAD38"))) PPC_WEAK_FUNC(sub_82EBAD38);
PPC_FUNC_IMPL(__imp__sub_82EBAD38) {
	PPC_FUNC_PROLOGUE();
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
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,11
	ctx.r9.u64 = ctx.r9.u64 | 11;
	// lfs f0,17388(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17388);
	ctx.f0.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x822715b8
	ctx.lr = 0x82EBADA0;
	sub_822715B8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBADB0"))) PPC_WEAK_FUNC(sub_82EBADB0);
PPC_FUNC_IMPL(__imp__sub_82EBADB0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8286b718
	ctx.lr = 0x82EBADC8;
	sub_8286B718(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// fmr f12,f0
	ctx.f12.f64 = ctx.f0.f64;
	// lbz r11,2624(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebae44
	if (!cr0.eq) goto loc_82EBAE44;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r10,2648(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// lwz r9,2708(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ebae04
	if (cr6.lt) goto loc_82EBAE04;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBAE04:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebae44
	if (cr6.eq) goto loc_82EBAE44;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ebae28
	if (cr6.lt) goto loc_82EBAE28;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBAE28:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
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
	// b 0x82ebae70
	goto loc_82EBAE70;
loc_82EBAE44:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebae70
	if (cr6.eq) goto loc_82EBAE70;
	// lwz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// addi r3,r11,124
	ctx.r3.s64 = ctx.r11.s64 + 124;
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBAE64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
loc_82EBAE70:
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
loc_82EBAE84:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82ebae84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBAE84;
	// lis r11,-32020
	ctx.r11.s64 = -2098462720;
	// stfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-21192
	ctx.r11.s64 = ctx.r11.s64 + -21192;
	// stfs f12,92(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82EBAEB4;
	sub_82879A10(ctx, base);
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

__attribute__((alias("__imp__sub_82EBAEC8"))) PPC_WEAK_FUNC(sub_82EBAEC8);
PPC_FUNC_IMPL(__imp__sub_82EBAEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebaee4
	if (!cr6.eq) goto loc_82EBAEE4;
	// blr 
	return;
loc_82EBAEE4:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// b 0x8287f470
	sub_8287F470(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBAEEC"))) PPC_WEAK_FUNC(sub_82EBAEEC);
PPC_FUNC_IMPL(__imp__sub_82EBAEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBAEF0"))) PPC_WEAK_FUNC(sub_82EBAEF0);
PPC_FUNC_IMPL(__imp__sub_82EBAEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebaf0c
	if (!cr6.eq) goto loc_82EBAF0C;
	// blr 
	return;
loc_82EBAF0C:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// b 0x8287f418
	sub_8287F418(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBAF14"))) PPC_WEAK_FUNC(sub_82EBAF14);
PPC_FUNC_IMPL(__imp__sub_82EBAF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBAF18"))) PPC_WEAK_FUNC(sub_82EBAF18);
PPC_FUNC_IMPL(__imp__sub_82EBAF18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r10,420(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// subfc r11,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// addi r11,r11,22
	ctx.r11.s64 = ctx.r11.s64 + 22;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x8279d7b8
	sub_8279D7B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBAF3C"))) PPC_WEAK_FUNC(sub_82EBAF3C);
PPC_FUNC_IMPL(__imp__sub_82EBAF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBAF40"))) PPC_WEAK_FUNC(sub_82EBAF40);
PPC_FUNC_IMPL(__imp__sub_82EBAF40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EBAF48;
	__savegprlr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ebaf74
	if (cr6.eq) goto loc_82EBAF74;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ebaf78
	if (!cr6.eq) goto loc_82EBAF78;
loc_82EBAF74:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EBAF78:
	// lwz r11,420(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 420);
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x8279d7b8
	ctx.lr = 0x82EBAF84;
	sub_8279D7B8(ctx, base);
	// addi r11,r30,99
	ctx.r11.s64 = ctx.r30.s64 + 99;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r31,1
	ctx.r31.s64 = 1;
	// stb r10,128(r3)
	PPC_STORE_U8(ctx.r3.u32 + 128, ctx.r10.u8);
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
loc_82EBAFA0:
	// lwzx r3,r28,r27
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r27.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ebafb4
	if (cr6.eq) goto loc_82EBAFB4;
	// addi r4,r31,-1
	ctx.r4.s64 = ctx.r31.s64 + -1;
	// bl 0x8287f418
	ctx.lr = 0x82EBAFB4;
	sub_8287F418(ctx, base);
loc_82EBAFB4:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r11,128(r3)
	PPC_STORE_U8(ctx.r3.u32 + 128, ctx.r11.u8);
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(ctx.r31.s32, 12, xer);
	// blt cr6,0x82ebafa0
	if (cr6.lt) goto loc_82EBAFA0;
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r9,r31,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r8,r11,99
	ctx.r8.s64 = ctx.r11.s64 + 99;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r28,r8,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_82EBAFF0:
	// lwzx r3,r28,r27
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r27.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ebb004
	if (cr6.eq) goto loc_82EBB004;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EBB004;
	sub_8287F418(ctx, base);
loc_82EBB004:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stb r11,128(r3)
	PPC_STORE_U8(ctx.r3.u32 + 128, ctx.r11.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x82ebaff0
	if (cr6.lt) goto loc_82EBAFF0;
	// lwz r10,2708(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 2708);
	// li r11,23
	ctx.r11.s64 = 23;
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EBB038:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ebb038
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBB038;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB04C"))) PPC_WEAK_FUNC(sub_82EBB04C);
PPC_FUNC_IMPL(__imp__sub_82EBB04C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB050"))) PPC_WEAK_FUNC(sub_82EBB050);
PPC_FUNC_IMPL(__imp__sub_82EBB050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EBB058;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r28,2626(r3)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2626);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EBB068:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// li r10,3
	ctx.r10.s64 = 3;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r10,2673(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2673, ctx.r10.u8);
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// blt cr6,0x82ebb068
	if (cr6.lt) goto loc_82EBB068;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EBB08C:
	// add r29,r30,r31
	ctx.r29.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbz r11,2627(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2627);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// stb r11,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r11.u8);
	// beq cr6,0x82ebb0d4
	if (cr6.eq) goto loc_82EBB0D4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82eb91c0
	ctx.lr = 0x82EBB0AC;
	sub_82EB91C0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebb0c0
	if (cr6.eq) goto loc_82EBB0C0;
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,2673(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2673, ctx.r11.u8);
loc_82EBB0C0:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// blt cr6,0x82ebb08c
	if (cr6.lt) goto loc_82EBB08C;
loc_82EBB0D4:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// stb r28,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r28.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,2627(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2627);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// bne cr6,0x82ebb0f8
	if (!cr6.eq) goto loc_82EBB0F8;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82ebb0fc
	goto loc_82EBB0FC;
loc_82EBB0F8:
	// lbz r11,2673(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2673);
loc_82EBB0FC:
	// stb r11,2672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2672, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB108"))) PPC_WEAK_FUNC(sub_82EBB108);
PPC_FUNC_IMPL(__imp__sub_82EBB108) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EBB110;
	__savegprlr_26(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r30,255
	ctx.r30.s64 = 255;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ebb1cc
	if (cr6.eq) goto loc_82EBB1CC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ebb2d4
	if (!cr6.eq) goto loc_82EBB2D4;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x825259e8
	ctx.lr = 0x82EBB140;
	sub_825259E8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebb2d4
	if (cr6.eq) goto loc_82EBB2D4;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82525a10
	ctx.lr = 0x82EBB15C;
	sub_82525A10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82525a08
	ctx.lr = 0x82EBB168;
	sub_82525A08(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r31.u8);
	// ori r10,r10,20
	ctx.r10.u64 = ctx.r10.u64 | 20;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r11,26200
	ctx.r3.s64 = ctx.r11.s64 + 26200;
	// stb r31,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r31.u8);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stb r31,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r31.u8);
	// li r5,36
	ctx.r5.s64 = 36;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x8287b660
	ctx.lr = 0x82EBB1C0;
	sub_8287B660(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// b 0x82ebb2d0
	goto loc_82EBB2D0;
loc_82EBB1CC:
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r3,220(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// bl 0x82526bb0
	ctx.lr = 0x82EBB1DC;
	sub_82526BB0(ctx, base);
	// lwz r9,-20784(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,757(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebb264
	if (!cr0.eq) goto loc_82EBB264;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r8,-24568(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
loc_82EBB1F8:
	// cmpwi cr6,r30,255
	cr6.compare<int32_t>(ctx.r30.s32, 255, xer);
	// bne cr6,0x82ebb264
	if (!cr6.eq) goto loc_82EBB264;
	// lwz r11,2704(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2704);
	// slw r10,r29,r26
	ctx.r10.u64 = ctx.r26.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r26.u8 & 0x3F));
	// and. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb258
	if (cr0.eq) goto loc_82EBB258;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// lwz r10,208(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 208);
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r7,59(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 59);
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r30,220(r10)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + 220);
	// cmpw cr6,r7,r30
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r30.s32, xer);
	// beq cr6,0x82ebb258
	if (cr6.eq) goto loc_82EBB258;
	// lwz r10,208(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 208);
	// lbz r7,60(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 60);
	// cmpw cr6,r7,r30
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r30.s32, xer);
	// beq cr6,0x82ebb258
	if (cr6.eq) goto loc_82EBB258;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r11,193(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 193);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82ebb258
	if (!cr6.eq) goto loc_82EBB258;
	// li r30,255
	ctx.r30.s64 = 255;
loc_82EBB258:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,8
	cr6.compare<int32_t>(ctx.r26.s32, 8, xer);
	// blt cr6,0x82ebb1f8
	if (cr6.lt) goto loc_82EBB1F8;
loc_82EBB264:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r30,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// ori r9,r9,20
	ctx.r9.u64 = ctx.r9.u64 | 20;
	// stb r29,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r29.u8);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// stb r31,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r31.u8);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// stb r31,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r31.u8);
	// stb r31,161(r1)
	PPC_STORE_U8(ctx.r1.u32 + 161, ctx.r31.u8);
	// bl 0x8287b660
	ctx.lr = 0x82EBB2B4;
	sub_8287B660(ctx, base);
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBB2CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
loc_82EBB2D0:
	// stb r29,2552(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2552, ctx.r29.u8);
loc_82EBB2D4:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB2DC"))) PPC_WEAK_FUNC(sub_82EBB2DC);
PPC_FUNC_IMPL(__imp__sub_82EBB2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB2E0"))) PPC_WEAK_FUNC(sub_82EBB2E0);
PPC_FUNC_IMPL(__imp__sub_82EBB2E0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r8,r4,24
	ctx.r8.u64 = ctx.r4.u32 & 0xFF;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// ori r9,r9,67
	ctx.r9.u64 = ctx.r9.u64 | 67;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r5,20
	ctx.r5.s64 = 20;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x82EBB32C;
	sub_8287B660(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBB33C"))) PPC_WEAK_FUNC(sub_82EBB33C);
PPC_FUNC_IMPL(__imp__sub_82EBB33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB340"))) PPC_WEAK_FUNC(sub_82EBB340);
PPC_FUNC_IMPL(__imp__sub_82EBB340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EBB348;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,556(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 556);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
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
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebb388
	if (!cr6.eq) goto loc_82EBB388;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x82ebb394
	goto loc_82EBB394;
loc_82EBB388:
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// bl 0x8287f470
	ctx.lr = 0x82EBB390;
	sub_8287F470(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82EBB394:
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82ebb3b8
	if (cr6.lt) goto loc_82EBB3B8;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// ble cr6,0x82ebb3b0
	if (!cr6.gt) goto loc_82EBB3B0;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82ebb3b8
	if (!cr6.eq) goto loc_82EBB3B8;
loc_82EBB3B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebb4b8
	goto loc_82EBB4B8;
loc_82EBB3B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749068
	ctx.lr = 0x82EBB3C0;
	sub_82749068(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// beq 0x82ebb3dc
	if (cr0.eq) goto loc_82EBB3DC;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebb3b0
	if (cr6.eq) goto loc_82EBB3B0;
loc_82EBB3DC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ed7ef8
	ctx.lr = 0x82EBB3E4;
	sub_82ED7EF8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82553250
	ctx.lr = 0x82EBB3F0;
	sub_82553250(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb408
	if (cr0.eq) goto loc_82EBB408;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a2f20
	ctx.lr = 0x82EBB400;
	sub_825A2F20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb4b4
	if (cr0.eq) goto loc_82EBB4B4;
loc_82EBB408:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82ebb4b4
	if (!cr6.gt) goto loc_82EBB4B4;
	// lbz r11,263(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebb4b4
	if (!cr0.eq) goto loc_82EBB4B4;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82ebb47c
	if (!cr6.eq) goto loc_82EBB47C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lfs f13,11184(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9900(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9900);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f12,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ebb4b4
	if (cr6.lt) goto loc_82EBB4B4;
	// lfs f11,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,-10340(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ebb4b4
	if (cr6.lt) goto loc_82EBB4B4;
loc_82EBB47C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8257eba8
	ctx.lr = 0x82EBB484;
	sub_8257EBA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebb4b4
	if (!cr0.eq) goto loc_82EBB4B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8257dde8
	ctx.lr = 0x82EBB494;
	sub_8257DDE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebb4b4
	if (!cr0.eq) goto loc_82EBB4B4;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,15
	ctx.r5.s64 = 15;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EBB4B0;
	sub_82ED47F0(ctx, base);
	// li r27,1
	ctx.r27.s64 = 1;
loc_82EBB4B4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82EBB4B8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB4C0"))) PPC_WEAK_FUNC(sub_82EBB4C0);
PPC_FUNC_IMPL(__imp__sub_82EBB4C0) {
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
	ctx.lr = 0x82EBB4C8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,0
	ctx.r25.s64 = 0;
	// stb r25,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r25.u8);
	// stb r25,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r25.u8);
	// bl 0x827903b0
	ctx.lr = 0x82EBB4DC;
	sub_827903B0(ctx, base);
	// clrlwi r27,r3,24
	ctx.r27.u64 = ctx.r3.u32 & 0xFF;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
loc_82EBB4E8:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// bl 0x82749a60
	ctx.lr = 0x82EBB4FC;
	sub_82749A60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb510
	if (cr0.eq) goto loc_82EBB510;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
loc_82EBB510:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82ebb4e8
	if (cr6.lt) goto loc_82EBB4E8;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebb534
	if (!cr6.eq) goto loc_82EBB534;
	// li r28,2
	ctx.r28.s64 = 2;
	// b 0x82ebb53c
	goto loc_82EBB53C;
loc_82EBB534:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r28,r11,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82EBB53C:
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
loc_82EBB550:
	// lbz r11,2208(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2208);
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x827904a8
	ctx.lr = 0x82EBB564;
	sub_827904A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stwu r11,4(r30)
	ea = 4 + ctx.r30.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r30.u32 = ea;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82ebb550
	if (cr6.lt) goto loc_82EBB550;
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ebb5fc
	if (cr6.lt) goto loc_82EBB5FC;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82ebb5bc
	if (!cr6.eq) goto loc_82EBB5BC;
	// li r10,2
	ctx.r10.s64 = 2;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 & ctx.r27.u64;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x82ebb60c
	goto loc_82EBB60C;
loc_82EBB5BC:
	// clrlwi r9,r27,24
	ctx.r9.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x82ebb5d0
	if (cr6.eq) goto loc_82EBB5D0;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ebb5f4
	if (cr6.lt) goto loc_82EBB5F4;
loc_82EBB5D0:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82ebb5e8
	if (cr6.eq) goto loc_82EBB5E8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82ebb5e8
	if (cr6.gt) goto loc_82EBB5E8;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82ebb5f4
	if (!cr6.eq) goto loc_82EBB5F4;
loc_82EBB5E8:
	// li r31,1
	ctx.r31.s64 = 1;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x82ebb60c
	goto loc_82EBB60C;
loc_82EBB5F4:
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// b 0x82ebb60c
	goto loc_82EBB60C;
loc_82EBB5FC:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82EBB60C:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ebb658
	if (cr6.eq) goto loc_82EBB658;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ebb650
	if (cr6.eq) goto loc_82EBB650;
	// ble cr6,0x82ebb724
	if (!cr6.gt) goto loc_82EBB724;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// ble cr6,0x82ebb648
	if (!cr6.gt) goto loc_82EBB648;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82ebb640
	if (cr6.eq) goto loc_82EBB640;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82ebb724
	if (!cr6.eq) goto loc_82EBB724;
	// li r28,28
	ctx.r28.s64 = 28;
	// b 0x82ebb65c
	goto loc_82EBB65C;
loc_82EBB640:
	// li r28,29
	ctx.r28.s64 = 29;
	// b 0x82ebb65c
	goto loc_82EBB65C;
loc_82EBB648:
	// li r28,26
	ctx.r28.s64 = 26;
	// b 0x82ebb65c
	goto loc_82EBB65C;
loc_82EBB650:
	// li r28,25
	ctx.r28.s64 = 25;
	// b 0x82ebb65c
	goto loc_82EBB65C;
loc_82EBB658:
	// li r28,1
	ctx.r28.s64 = 1;
loc_82EBB65C:
	// li r3,5100
	ctx.r3.s64 = 5100;
	// bl 0x821b0058
	ctx.lr = 0x82EBB664;
	sub_821B0058(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,5100
	ctx.r3.s64 = 5100;
	// bl 0x821b0058
	ctx.lr = 0x82EBB670;
	sub_821B0058(ctx, base);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82872468
	ctx.lr = 0x82EBB688;
	sub_82872468(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// bl 0x82872468
	ctx.lr = 0x82EBB698;
	sub_82872468(ctx, base);
	// li r3,10224
	ctx.r3.s64 = 10224;
	// bl 0x821b0058
	ctx.lr = 0x82EBB6A0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebb6bc
	if (cr0.eq) goto loc_82EBB6BC;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eb8d88
	ctx.lr = 0x82EBB6B4;
	sub_82EB8D88(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ebb6c0
	goto loc_82EBB6C0;
loc_82EBB6BC:
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_82EBB6C0:
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x82a12c20
	ctx.lr = 0x82EBB6D0;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,5124
	ctx.r3.s64 = ctx.r31.s64 + 5124;
	// bl 0x82a12c20
	ctx.lr = 0x82EBB6E0;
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
	ctx.lr = 0x82EBB6F4;
	sub_8287B5D8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ebb714
	if (cr6.eq) goto loc_82EBB714;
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
	ctx.lr = 0x82EBB714;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBB714:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBB71C;
	sub_821B0060(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBB724;
	sub_821B0060(ctx, base);
loc_82EBB724:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB72C"))) PPC_WEAK_FUNC(sub_82EBB72C);
PPC_FUNC_IMPL(__imp__sub_82EBB72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB730"))) PPC_WEAK_FUNC(sub_82EBB730);
PPC_FUNC_IMPL(__imp__sub_82EBB730) {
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
	// bl 0x82ebaa40
	ctx.lr = 0x82EBB750;
	sub_82EBAA40(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb760
	if (cr0.eq) goto loc_82EBB760;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBB760;
	sub_821B0060(ctx, base);
loc_82EBB760:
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

__attribute__((alias("__imp__sub_82EBB77C"))) PPC_WEAK_FUNC(sub_82EBB77C);
PPC_FUNC_IMPL(__imp__sub_82EBB77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB780"))) PPC_WEAK_FUNC(sub_82EBB780);
PPC_FUNC_IMPL(__imp__sub_82EBB780) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EBB788;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,21
	ctx.r10.s64 = 21;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,2626(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2626, ctx.r30.u8);
	// addi r24,r3,2627
	ctx.r24.s64 = ctx.r3.s64 + 2627;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EBB7A8:
	// stbx r10,r24,r11
	PPC_STORE_U8(ctx.r24.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ebb7a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBB7A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874cf8
	ctx.lr = 0x82EBB7BC;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r27,2
	ctx.r27.s64 = 2;
	// li r26,3
	ctx.r26.s64 = 3;
	// li r25,5
	ctx.r25.s64 = 5;
	// beq 0x82ebb950
	if (cr0.eq) goto loc_82EBB950;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB7D8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb7f4
	if (cr0.eq) goto loc_82EBB7F4;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r27,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r27.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r27,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r27.u8);
	// b 0x82ebb878
	goto loc_82EBB878;
loc_82EBB7F4:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB7FC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb818
	if (cr0.eq) goto loc_82EBB818;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r26,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r26.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r26,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r26.u8);
	// b 0x82ebb878
	goto loc_82EBB878;
loc_82EBB818:
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB820;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb83c
	if (cr0.eq) goto loc_82EBB83C;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r25,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r25.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r25,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r25.u8);
	// b 0x82ebb878
	goto loc_82EBB878;
loc_82EBB83C:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB844;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb854
	if (cr0.eq) goto loc_82EBB854;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82ebb868
	goto loc_82EBB868;
loc_82EBB854:
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB85C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb894
	if (cr0.eq) goto loc_82EBB894;
	// li r10,17
	ctx.r10.s64 = 17;
loc_82EBB868:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
loc_82EBB878:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebb894
	if (cr6.lt) goto loc_82EBB894;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB894:
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB89C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,16
	ctx.r29.s64 = 16;
	// beq 0x82ebb8d4
	if (cr0.eq) goto loc_82EBB8D4;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r29,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r29.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r29,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r29.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebb8d4
	if (cr6.lt) goto loc_82EBB8D4;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB8D4:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB8DC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb8fc
	if (cr0.eq) goto loc_82EBB8FC;
	// li r10,7
	ctx.r10.s64 = 7;
loc_82EBB8E8:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// b 0x82ebb934
	goto loc_82EBB934;
loc_82EBB8FC:
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB904;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb914
	if (cr0.eq) goto loc_82EBB914;
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x82ebb8e8
	goto loc_82EBB8E8;
loc_82EBB914:
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB91C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb950
	if (cr0.eq) goto loc_82EBB950;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r29,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r29.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r29,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r29.u8);
loc_82EBB934:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebb950
	if (cr6.lt) goto loc_82EBB950;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB950:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB958;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r28,15
	ctx.r28.s64 = 15;
	// bne 0x82ebb984
	if (!cr0.eq) goto loc_82EBB984;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB96C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebb984
	if (!cr0.eq) goto loc_82EBB984;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB97C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb9ec
	if (cr0.eq) goto loc_82EBB9EC;
loc_82EBB984:
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB98C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r30,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r30.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r30,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r30.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq 0x82ebb9e4
	if (cr0.eq) goto loc_82EBB9E4;
	// blt cr6,0x82ebb9c0
	if (cr6.lt) goto loc_82EBB9C0;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB9C0:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r28,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r28.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r28,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r28.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
loc_82EBB9E4:
	// blt cr6,0x82ebb9ec
	if (cr6.lt) goto loc_82EBB9EC;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB9EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874cf8
	ctx.lr = 0x82EBB9F4;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba0c
	if (!cr0.eq) goto loc_82EBBA0C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874e28
	ctx.lr = 0x82EBBA04;
	sub_82874E28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbc80
	if (cr0.eq) goto loc_82EBBC80;
loc_82EBBA0C:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA14;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,9
	ctx.r29.s64 = 9;
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA28;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA38;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA48;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA58;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA68;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA78;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA88;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbb2c
	if (cr0.eq) goto loc_82EBBB2C;
loc_82EBBA90:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r10,1
	ctx.r10.s64 = 1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbac0
	if (cr6.lt) goto loc_82EBBAC0;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBAC0:
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBAC8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbb00
	if (!cr0.eq) goto loc_82EBBB00;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBAD8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbb00
	if (!cr0.eq) goto loc_82EBBB00;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBAE8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbb00
	if (!cr0.eq) goto loc_82EBBB00;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBAF8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbb2c
	if (cr0.eq) goto loc_82EBBB2C;
loc_82EBBB00:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r29,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r29.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r29,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r29.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbb2c
	if (cr6.lt) goto loc_82EBBB2C;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBB2C:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBB34;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbbb0
	if (!cr0.eq) goto loc_82EBBBB0;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBB44;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbbb0
	if (!cr0.eq) goto loc_82EBBBB0;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBB54;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbb6c
	if (!cr0.eq) goto loc_82EBBB6C;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBB64;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbbe0
	if (cr0.eq) goto loc_82EBBBE0;
loc_82EBBB6C:
	// lbz r10,2626(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r11,10
	ctx.r11.s64 = 10;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stb r11,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r11.u8);
	// stb r11,2627(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2627, ctx.r11.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbb9c
	if (cr6.lt) goto loc_82EBBB9C;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBB9C:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r29,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r29.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r29,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r29.u8);
	// b 0x82ebbbc4
	goto loc_82EBBBC4;
loc_82EBBBB0:
	// lbz r10,2626(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r11,10
	ctx.r11.s64 = 10;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stb r11,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r11.u8);
	// stb r11,2627(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2627, ctx.r11.u8);
loc_82EBBBC4:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// blt cr6,0x82ebbbe0
	if (cr6.lt) goto loc_82EBBBE0;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBBE0:
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBBE8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbc30
	if (cr0.eq) goto loc_82EBBC30;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBBF8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbc30
	if (!cr0.eq) goto loc_82EBBC30;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r10,11
	ctx.r10.s64 = 11;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbc30
	if (cr6.lt) goto loc_82EBBC30;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBC30:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBC38;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbc50
	if (!cr0.eq) goto loc_82EBBC50;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBC48;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbc80
	if (cr0.eq) goto loc_82EBBC80;
loc_82EBBC50:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r10,12
	ctx.r10.s64 = 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbc80
	if (cr6.lt) goto loc_82EBBC80;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBC80:
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBC88;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBC98;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCA8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCB8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCC8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCD8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCE8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCF8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD08;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD18;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD28;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD38;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbd58
	if (cr0.eq) goto loc_82EBBD58;
	// li r10,18
	ctx.r10.s64 = 18;
loc_82EBBD44:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// b 0x82ebbe18
	goto loc_82EBBE18;
loc_82EBBD58:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD60;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbdb0
	if (cr0.eq) goto loc_82EBBDB0;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r10,13
	ctx.r10.s64 = 13;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbd98
	if (cr6.lt) goto loc_82EBBD98;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBD98:
	// lbz r10,2626(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r11,14
	ctx.r11.s64 = 14;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stb r11,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r11.u8);
	// stb r11,2627(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2627, ctx.r11.u8);
	// b 0x82ebbe18
	goto loc_82EBBE18;
loc_82EBBDB0:
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBDB8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbde0
	if (cr0.eq) goto loc_82EBBDE0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874cf8
	ctx.lr = 0x82EBBDC8;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbd98
	if (!cr0.eq) goto loc_82EBBD98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874d68
	ctx.lr = 0x82EBBDD8;
	sub_82874D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbd98
	if (!cr0.eq) goto loc_82EBBD98;
loc_82EBBDE0:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBDE8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbe34
	if (cr0.eq) goto loc_82EBBE34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874cf8
	ctx.lr = 0x82EBBDF8;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbe34
	if (cr0.eq) goto loc_82EBBE34;
	// li r10,4
	ctx.r10.s64 = 4;
	// b 0x82ebbd44
	goto loc_82EBBD44;
loc_82EBBE08:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r28,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r28.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r28,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r28.u8);
loc_82EBBE18:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbe34
	if (cr6.lt) goto loc_82EBBE34;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBE34:
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// stb r30,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 0);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r4,2624(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// bl 0x82eb8fc0
	ctx.lr = 0x82EBBE58;
	sub_82EB8FC0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ebbe74
	if (cr6.eq) goto loc_82EBBE74;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82ebbe7c
	if (!cr6.eq) goto loc_82EBBE7C;
loc_82EBBE74:
	// addi r3,r31,2724
	ctx.r3.s64 = ctx.r31.s64 + 2724;
	// bl 0x82ed8900
	ctx.lr = 0x82EBBE7C;
	sub_82ED8900(ctx, base);
loc_82EBBE7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb9468
	ctx.lr = 0x82EBBE84;
	sub_82EB9468(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebb050
	ctx.lr = 0x82EBBE8C;
	sub_82EBB050(ctx, base);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// ori r31,r10,9
	ctx.r31.u64 = ctx.r10.u64 | 9;
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r30.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stb r30,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r30.u8);
	// stw r27,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r27.u32);
	// stb r30,148(r1)
	PPC_STORE_U8(ctx.r1.u32 + 148, ctx.r30.u8);
	// stw r27,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r27.u32);
	// stb r30,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r30.u8);
	// stw r27,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r27.u32);
	// stb r30,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r30.u8);
	// stw r27,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r27.u32);
	// stb r30,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r30.u8);
	// stb r30,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r30.u8);
	// stb r30,174(r1)
	PPC_STORE_U8(ctx.r1.u32 + 174, ctx.r30.u8);
	// stb r30,175(r1)
	PPC_STORE_U8(ctx.r1.u32 + 175, ctx.r30.u8);
	// stw r26,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r26.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82EBBEF4;
	sub_828C6E60(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,19
	ctx.r10.s64 = 19;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r25,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r25.u8);
	// stb r30,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r30.u8);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// bl 0x82788d10
	ctx.lr = 0x82EBBF28;
	sub_82788D10(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// bl 0x828836d0
	ctx.lr = 0x82EBBF44;
	sub_828836D0(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r11,144
	ctx.r3.s64 = ctx.r11.s64 + 144;
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828836f8
	ctx.lr = 0x82EBBF60;
	sub_828836F8(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBBF68"))) PPC_WEAK_FUNC(sub_82EBBF68);
PPC_FUNC_IMPL(__imp__sub_82EBBF68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,21
	ctx.r10.s64 = 21;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r3,2627
	ctx.r9.s64 = ctx.r3.s64 + 2627;
	// stb r11,2626(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2626, ctx.r11.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EBBF88:
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ebbf88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBBF88;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8286a348
	ctx.lr = 0x82EBBFA4;
	sub_8286A348(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82878090
	ctx.lr = 0x82EBBFAC;
	sub_82878090(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBBFC0"))) PPC_WEAK_FUNC(sub_82EBBFC0);
PPC_FUNC_IMPL(__imp__sub_82EBBFC0) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ebc094
	if (!cr6.eq) goto loc_82EBC094;
	// bl 0x82eba5e0
	ctx.lr = 0x82EBBFE8;
	sub_82EBA5E0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ebc00c
	if (cr0.eq) goto loc_82EBC00C;
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x82EBC000;
	sub_8279D7F0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC00C;
	sub_8246B908(ctx, base);
loc_82EBC00C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82eba690
	ctx.lr = 0x82EBC014;
	sub_82EBA690(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ebc038
	if (cr0.eq) goto loc_82EBC038;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x82EBC02C;
	sub_8279D7F0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC038;
	sub_8246B908(ctx, base);
loc_82EBC038:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82eba690
	ctx.lr = 0x82EBC040;
	sub_82EBA690(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ebc064
	if (cr0.eq) goto loc_82EBC064;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x82EBC058;
	sub_8279D7F0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC064;
	sub_8246B908(ctx, base);
loc_82EBC064:
	// bl 0x82eba750
	ctx.lr = 0x82EBC068;
	sub_82EBA750(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ebc08c
	if (cr0.eq) goto loc_82EBC08C;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x82EBC080;
	sub_8279D7F0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC08C;
	sub_8246B908(ctx, base);
loc_82EBC08C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82EBC094:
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

__attribute__((alias("__imp__sub_82EBC0B0"))) PPC_WEAK_FUNC(sub_82EBC0B0);
PPC_FUNC_IMPL(__imp__sub_82EBC0B0) {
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
	// lwz r11,16060(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16060);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82eba800
	ctx.lr = 0x82EBC0D0;
	sub_82EBA800(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,17024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17024, ctx.r3.u32);
	// bne 0x82ebc0e4
	if (!cr0.eq) goto loc_82EBC0E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebc0fc
	goto loc_82EBC0FC;
loc_82EBC0E4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8273a9d8
	ctx.lr = 0x82EBC0EC;
	sub_8273A9D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,17024(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17024);
	// bl 0x8246b908
	ctx.lr = 0x82EBC0F8;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBC0FC:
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

__attribute__((alias("__imp__sub_82EBC110"))) PPC_WEAK_FUNC(sub_82EBC110);
PPC_FUNC_IMPL(__imp__sub_82EBC110) {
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
	// bl 0x8279fec0
	ctx.lr = 0x82EBC128;
	sub_8279FEC0(ctx, base);
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebc13c
	if (cr0.eq) goto loc_82EBC13C;
	// bl 0x82ebbfc0
	ctx.lr = 0x82EBC138;
	sub_82EBBFC0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBC13C:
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

__attribute__((alias("__imp__sub_82EBC150"))) PPC_WEAK_FUNC(sub_82EBC150);
PPC_FUNC_IMPL(__imp__sub_82EBC150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EBC158;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,16060(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16060);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828386a0
	ctx.lr = 0x82EBC168;
	sub_828386A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,17028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17028, ctx.r3.u32);
	// bne 0x82ebc17c
	if (!cr0.eq) goto loc_82EBC17C;
loc_82EBC174:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebc224
	goto loc_82EBC224;
loc_82EBC17C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC184;
	sub_8246B908(ctx, base);
	// addi r5,r31,15188
	ctx.r5.s64 = ctx.r31.s64 + 15188;
	// addi r4,r31,14964
	ctx.r4.s64 = ctx.r31.s64 + 14964;
	// lwz r3,17028(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17028);
	// bl 0x8283bb90
	ctx.lr = 0x82EBC194;
	sub_8283BB90(ctx, base);
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// li r29,0
	ctx.r29.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// addi r30,r31,16888
	ctx.r30.s64 = ctx.r31.s64 + 16888;
	// addi r28,r31,116
	ctx.r28.s64 = ctx.r31.s64 + 116;
	// subfe r27,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r27.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82EBC1AC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ed6958
	ctx.lr = 0x82EBC1BC;
	sub_82ED6958(ctx, base);
	// stw r3,-124(r30)
	PPC_STORE_U32(ctx.r30.u32 + -124, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// beq 0x82ebc174
	if (cr0.eq) goto loc_82EBC174;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// bl 0x82865068
	ctx.lr = 0x82EBC1D4;
	sub_82865068(ctx, base);
	// lwz r4,-124(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -124);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ebc1e8
	if (cr6.eq) goto loc_82EBC1E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EBC1E8;
	sub_821B1B88(ctx, base);
loc_82EBC1E8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-124(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -124);
	// bl 0x8246b908
	ctx.lr = 0x82EBC1F4;
	sub_8246B908(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// bl 0x8246b908
	ctx.lr = 0x82EBC200;
	sub_8246B908(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,464
	ctx.r28.s64 = ctx.r28.s64 + 464;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x82ebc1ac
	if (cr6.lt) goto loc_82EBC1AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc0b0
	ctx.lr = 0x82EBC218;
	sub_82EBC0B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82EBC224:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC22C"))) PPC_WEAK_FUNC(sub_82EBC22C);
PPC_FUNC_IMPL(__imp__sub_82EBC22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC230"))) PPC_WEAK_FUNC(sub_82EBC230);
PPC_FUNC_IMPL(__imp__sub_82EBC230) {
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
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EBC274;
	sub_821B14C8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 820);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBC288;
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

__attribute__((alias("__imp__sub_82EBC29C"))) PPC_WEAK_FUNC(sub_82EBC29C);
PPC_FUNC_IMPL(__imp__sub_82EBC29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC2A0"))) PPC_WEAK_FUNC(sub_82EBC2A0);
PPC_FUNC_IMPL(__imp__sub_82EBC2A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EBC2A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2701(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2701);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebc318
	if (cr0.eq) goto loc_82EBC318;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,608(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 608);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBC2D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebc2e8
	if (!cr0.eq) goto loc_82EBC2E8;
loc_82EBC2E0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebc538
	goto loc_82EBC538;
loc_82EBC2E8:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r9,2627(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2627);
	// stb r9,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r9.u8);
	// lbz r11,2673(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2673);
	// stb r11,2672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2672, ctx.r11.u8);
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lbz r4,2624(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// bl 0x82eb8fc0
	ctx.lr = 0x82EBC314;
	sub_82EB8FC0(ctx, base);
	// stb r29,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r29.u8);
loc_82EBC318:
	// lbz r10,2624(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// bne cr6,0x82ebc364
	if (!cr6.eq) goto loc_82EBC364;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r29,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r29.u32);
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// stb r28,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r28.u8);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r29,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r29.u8);
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EBC360;
	sub_821B14C8(ctx, base);
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
loc_82EBC364:
	// lbz r11,2624(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bgt cr6,0x82ebc534
	if (cr6.gt) goto loc_82EBC534;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,8976
	ctx.r12.s64 = ctx.r12.s64 + 8976;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,-15464
	ctx.r12.s64 = ctx.r12.s64 + -15464;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EBC398;
	case 1:
		goto loc_82EBC3A4;
	case 2:
		goto loc_82EBC3B0;
	case 3:
		goto loc_82EBC3B0;
	case 4:
		goto loc_82EBC3B0;
	case 5:
		goto loc_82EBC3B0;
	case 6:
		goto loc_82EBC3B0;
	case 7:
		goto loc_82EBC3B0;
	case 8:
		goto loc_82EBC3B0;
	case 9:
		goto loc_82EBC3BC;
	case 10:
		goto loc_82EBC3BC;
	case 11:
		goto loc_82EBC3BC;
	case 12:
		goto loc_82EBC3BC;
	case 13:
		goto loc_82EBC3C8;
	case 14:
		goto loc_82EBC3D0;
	case 15:
		goto loc_82EBC3DC;
	case 16:
		goto loc_82EBC3E8;
	case 17:
		goto loc_82EBC3B0;
	case 18:
		goto loc_82EBC3F0;
	case 19:
		goto loc_82EBC3FC;
	case 20:
		goto loc_82EBC404;
	default:
		return;
	}
loc_82EBC398:
	// lwz r3,2712(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2712);
	// bl 0x82ed2478
	ctx.lr = 0x82EBC3A0;
	sub_82ED2478(ctx, base);
	// b 0x82ebc42c
	goto loc_82EBC42C;
loc_82EBC3A4:
	// lis r11,1540
	ctx.r11.s64 = 100925440;
loc_82EBC3A8:
	// ori r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 | 5;
	// b 0x82ebc40c
	goto loc_82EBC40C;
loc_82EBC3B0:
	// addi r3,r31,2724
	ctx.r3.s64 = ctx.r31.s64 + 2724;
	// bl 0x82ed9818
	ctx.lr = 0x82EBC3B8;
	sub_82ED9818(ctx, base);
	// b 0x82ebc42c
	goto loc_82EBC42C;
loc_82EBC3BC:
	// lis r11,1541
	ctx.r11.s64 = 100990976;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// b 0x82ebc40c
	goto loc_82EBC40C;
loc_82EBC3C8:
	// lis r11,1539
	ctx.r11.s64 = 100859904;
	// b 0x82ebc3a8
	goto loc_82EBC3A8;
loc_82EBC3D0:
	// lis r11,1539
	ctx.r11.s64 = 100859904;
loc_82EBC3D4:
	// ori r11,r11,7
	ctx.r11.u64 = ctx.r11.u64 | 7;
	// b 0x82ebc40c
	goto loc_82EBC40C;
loc_82EBC3DC:
	// lwz r3,2764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2764);
	// bl 0x82ed3e30
	ctx.lr = 0x82EBC3E4;
	sub_82ED3E30(ctx, base);
	// b 0x82ebc42c
	goto loc_82EBC42C;
loc_82EBC3E8:
	// stb r28,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r28.u8);
	// b 0x82ebc42c
	goto loc_82EBC42C;
loc_82EBC3F0:
	// lis r11,1542
	ctx.r11.s64 = 101056512;
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// b 0x82ebc40c
	goto loc_82EBC40C;
loc_82EBC3FC:
	// lis r11,1543
	ctx.r11.s64 = 101122048;
	// b 0x82ebc3d4
	goto loc_82EBC3D4;
loc_82EBC404:
	// lis r11,1543
	ctx.r11.s64 = 101122048;
	// ori r11,r11,17
	ctx.r11.u64 = ctx.r11.u64 | 17;
loc_82EBC40C:
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC428;
	sub_821B14C8(ctx, base);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
loc_82EBC42C:
	// lbz r11,2625(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2625);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebc2e0
	if (cr0.eq) goto loc_82EBC2E0;
	// stb r29,2700(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2700, ctx.r29.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82eb91c0
	ctx.lr = 0x82EBC448;
	sub_82EB91C0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebc470
	if (cr6.eq) goto loc_82EBC470;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ebb108
	ctx.lr = 0x82EBC460;
	sub_82EBB108(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r10,6
	ctx.r10.s64 = 6;
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// stb r10,125(r11)
	PPC_STORE_U8(ctx.r11.u32 + 125, ctx.r10.u8);
loc_82EBC470:
	// stb r29,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r29.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82EBC48C;
	sub_828836D0(ctx, base);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r30,21
	ctx.r30.s64 = 21;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// ble cr6,0x82ebc4ac
	if (!cr6.gt) goto loc_82EBC4AC;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBC4AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb94e8
	ctx.lr = 0x82EBC4B4;
	sub_82EB94E8(ctx, base);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bge cr6,0x82ebc4dc
	if (!cr6.lt) goto loc_82EBC4DC;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,2627(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2627);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq cr6,0x82ebc4dc
	if (cr6.eq) goto loc_82EBC4DC;
	// stb r28,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r28.u8);
	// b 0x82ebc2e0
	goto loc_82EBC2E0;
loc_82EBC4DC:
	// lbz r11,2624(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebc514
	if (cr6.eq) goto loc_82EBC514;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// ble cr6,0x82ebc528
	if (!cr6.gt) goto loc_82EBC528;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// ble cr6,0x82ebc500
	if (!cr6.gt) goto loc_82EBC500;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82ebc528
	if (!cr6.eq) goto loc_82EBC528;
loc_82EBC500:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r10,r10,4584
	ctx.r10.s64 = ctx.r10.s64 + 4584;
	// stb r28,42(r10)
	PPC_STORE_U8(ctx.r10.u32 + 42, ctx.r28.u8);
	// b 0x82ebc528
	goto loc_82EBC528;
loc_82EBC514:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBC528;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBC528:
	// stb r30,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebbf68
	ctx.lr = 0x82EBC534;
	sub_82EBBF68(ctx, base);
loc_82EBC534:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBC538:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC540"))) PPC_WEAK_FUNC(sub_82EBC540);
PPC_FUNC_IMPL(__imp__sub_82EBC540) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebc594
	if (!cr6.eq) goto loc_82EBC594;
	// lis r10,1540
	ctx.r10.s64 = 100925440;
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC594;
	sub_821B14C8(ctx, base);
loc_82EBC594:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC5A4"))) PPC_WEAK_FUNC(sub_82EBC5A4);
PPC_FUNC_IMPL(__imp__sub_82EBC5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC5A8"))) PPC_WEAK_FUNC(sub_82EBC5A8);
PPC_FUNC_IMPL(__imp__sub_82EBC5A8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebc600
	if (!cr6.eq) goto loc_82EBC600;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC600;
	sub_821B14C8(ctx, base);
loc_82EBC600:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC610"))) PPC_WEAK_FUNC(sub_82EBC610);
PPC_FUNC_IMPL(__imp__sub_82EBC610) {
	PPC_FUNC_PROLOGUE();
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
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC668;
	sub_821B14C8(ctx, base);
	// lhz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC67C"))) PPC_WEAK_FUNC(sub_82EBC67C);
PPC_FUNC_IMPL(__imp__sub_82EBC67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC680"))) PPC_WEAK_FUNC(sub_82EBC680);
PPC_FUNC_IMPL(__imp__sub_82EBC680) {
	PPC_FUNC_PROLOGUE();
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
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC6D8;
	sub_821B14C8(ctx, base);
	// lbz r3,98(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 98);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC6EC"))) PPC_WEAK_FUNC(sub_82EBC6EC);
PPC_FUNC_IMPL(__imp__sub_82EBC6EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC6F0"))) PPC_WEAK_FUNC(sub_82EBC6F0);
PPC_FUNC_IMPL(__imp__sub_82EBC6F0) {
	PPC_FUNC_PROLOGUE();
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
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC748;
	sub_821B14C8(ctx, base);
	// lbz r3,99(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 99);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC75C"))) PPC_WEAK_FUNC(sub_82EBC75C);
PPC_FUNC_IMPL(__imp__sub_82EBC75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC760"))) PPC_WEAK_FUNC(sub_82EBC760);
PPC_FUNC_IMPL(__imp__sub_82EBC760) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,255
	ctx.r11.s64 = 255;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC7A4;
	sub_821B14C8(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC7BC"))) PPC_WEAK_FUNC(sub_82EBC7BC);
PPC_FUNC_IMPL(__imp__sub_82EBC7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC7C0"))) PPC_WEAK_FUNC(sub_82EBC7C0);
PPC_FUNC_IMPL(__imp__sub_82EBC7C0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC804;
	sub_821B14C8(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC81C"))) PPC_WEAK_FUNC(sub_82EBC81C);
PPC_FUNC_IMPL(__imp__sub_82EBC81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC820"))) PPC_WEAK_FUNC(sub_82EBC820);
PPC_FUNC_IMPL(__imp__sub_82EBC820) {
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
	// lis r9,1541
	ctx.r9.s64 = 100990976;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,6
	ctx.r9.u64 = ctx.r9.u64 | 6;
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
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC860;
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

__attribute__((alias("__imp__sub_82EBC874"))) PPC_WEAK_FUNC(sub_82EBC874);
PPC_FUNC_IMPL(__imp__sub_82EBC874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC878"))) PPC_WEAK_FUNC(sub_82EBC878);
PPC_FUNC_IMPL(__imp__sub_82EBC878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EBC880;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r29,2708(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// bl 0x8273c350
	ctx.lr = 0x82EBC8A8;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebc8bc
	if (cr6.lt) goto loc_82EBC8BC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82EBC8BC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r9,33(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,1541
	ctx.r7.s64 = 100990976;
	// addi r8,r8,10428
	ctx.r8.s64 = ctx.r8.s64 + 10428;
	// ori r7,r7,11
	ctx.r7.u64 = ctx.r7.u64 | 11;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r9,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r9.u8);
	// stw r6,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r6.u32);
	// stb r10,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r10.u8);
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC908;
	sub_821B14C8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC910"))) PPC_WEAK_FUNC(sub_82EBC910);
PPC_FUNC_IMPL(__imp__sub_82EBC910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EBC918;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r29,2708(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// bl 0x8273c350
	ctx.lr = 0x82EBC940;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebc954
	if (cr6.lt) goto loc_82EBC954;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82EBC954:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r8,1541
	ctx.r8.s64 = 100990976;
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// ori r8,r8,12
	ctx.r8.u64 = ctx.r8.u64 | 12;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r10.u8);
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC998;
	sub_821B14C8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC9A0"))) PPC_WEAK_FUNC(sub_82EBC9A0);
PPC_FUNC_IMPL(__imp__sub_82EBC9A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82ebc9bc
	if (cr6.eq) goto loc_82EBC9BC;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82ebc9b8
	if (cr6.eq) goto loc_82EBC9B8;
	// b 0x8286d758
	sub_8286D758(ctx, base);
	return;
loc_82EBC9B8:
	// b 0x82ebc878
	sub_82EBC878(ctx, base);
	return;
loc_82EBC9BC:
	// b 0x82ebc910
	sub_82EBC910(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC9C0"))) PPC_WEAK_FUNC(sub_82EBC9C0);
PPC_FUNC_IMPL(__imp__sub_82EBC9C0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82876080
	ctx.lr = 0x82EBC9E0;
	sub_82876080(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r3,-52(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -52);
	// lis r9,1536
	ctx.r9.s64 = 100663296;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,20482
	ctx.r9.u64 = ctx.r9.u64 | 20482;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// beq cr6,0x82ebca20
	if (cr6.eq) goto loc_82EBCA20;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82EBCA20;
	sub_821B14C8(ctx, base);
loc_82EBCA20:
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// stb r11,191(r31)
	PPC_STORE_U8(ctx.r31.u32 + 191, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EBCA40"))) PPC_WEAK_FUNC(sub_82EBCA40);
PPC_FUNC_IMPL(__imp__sub_82EBCA40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EBCA48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebca68
	if (!cr6.eq) goto loc_82EBCA68;
loc_82EBCA60:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebcb24
	goto loc_82EBCB24;
loc_82EBCA68:
	// li r3,17204
	ctx.r3.s64 = 17204;
	// bl 0x821b0058
	ctx.lr = 0x82EBCA70;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebca8c
	if (cr0.eq) goto loc_82EBCA8C;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287b748
	ctx.lr = 0x82EBCA84;
	sub_8287B748(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ebca90
	goto loc_82EBCA90;
loc_82EBCA8C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBCA90:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ebca60
	if (cr6.eq) goto loc_82EBCA60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc150
	ctx.lr = 0x82EBCAA0;
	sub_82EBC150(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebcac4
	if (!cr0.eq) goto loc_82EBCAC4;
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
	ctx.lr = 0x82EBCAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ebca60
	goto loc_82EBCA60;
loc_82EBCAC4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EBCAD0;
	sub_821B1B88(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stb r11,49(r31)
	PPC_STORE_U8(ctx.r31.u32 + 49, ctx.r11.u8);
	// stb r11,50(r31)
	PPC_STORE_U8(ctx.r31.u32 + 50, ctx.r11.u8);
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// bne cr6,0x82ebcb08
	if (!cr6.eq) goto loc_82EBCB08;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,18420
	ctx.r5.s64 = ctx.r11.s64 + 18420;
	// b 0x82ebcb10
	goto loc_82EBCB10;
loc_82EBCB08:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,18428
	ctx.r5.s64 = ctx.r11.s64 + 18428;
loc_82EBCB10:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,-31304
	ctx.r4.s64 = ctx.r11.s64 + -31304;
	// bl 0x8296f240
	ctx.lr = 0x82EBCB20;
	sub_8296F240(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBCB24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBCB2C"))) PPC_WEAK_FUNC(sub_82EBCB2C);
PPC_FUNC_IMPL(__imp__sub_82EBCB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCB30"))) PPC_WEAK_FUNC(sub_82EBCB30);
PPC_FUNC_IMPL(__imp__sub_82EBCB30) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBCB5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebca40
	ctx.lr = 0x82EBCB6C;
	sub_82EBCA40(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBCB84"))) PPC_WEAK_FUNC(sub_82EBCB84);
PPC_FUNC_IMPL(__imp__sub_82EBCB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCB88"))) PPC_WEAK_FUNC(sub_82EBCB88);
PPC_FUNC_IMPL(__imp__sub_82EBCB88) {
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
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ebcbe8
	if (cr6.lt) goto loc_82EBCBE8;
	// beq cr6,0x82ebcbc8
	if (cr6.eq) goto loc_82EBCBC8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ebcbd8
	if (cr6.lt) goto loc_82EBCBD8;
	// b 0x82ebcbf0
	goto loc_82EBCBF0;
loc_82EBCBC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb8f68
	ctx.lr = 0x82EBCBD0;
	sub_82EB8F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebcbf0
	if (cr0.eq) goto loc_82EBCBF0;
loc_82EBCBD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc2a0
	ctx.lr = 0x82EBCBE0;
	sub_82EBC2A0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82ebcbf0
	goto loc_82EBCBF0;
loc_82EBCBE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebb780
	ctx.lr = 0x82EBCBF0;
	sub_82EBB780(ctx, base);
loc_82EBCBF0:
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

__attribute__((alias("__imp__sub_82EBCC0C"))) PPC_WEAK_FUNC(sub_82EBCC0C);
PPC_FUNC_IMPL(__imp__sub_82EBCC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCC10"))) PPC_WEAK_FUNC(sub_82EBCC10);
PPC_FUNC_IMPL(__imp__sub_82EBCC10) {
	PPC_FUNC_PROLOGUE();
	// b 0x82ee1670
	sub_82EE1670(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBCC14"))) PPC_WEAK_FUNC(sub_82EBCC14);
PPC_FUNC_IMPL(__imp__sub_82EBCC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCC18"))) PPC_WEAK_FUNC(sub_82EBCC18);
PPC_FUNC_IMPL(__imp__sub_82EBCC18) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82EBCC30;
	sub_82EE2F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ecd808
	ctx.lr = 0x82EBCC3C;
	sub_82ECD808(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EBCC54;
	sub_82ECD728(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,7
	ctx.r4.s64 = 7;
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
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebcca8
	if (cr0.eq) goto loc_82EBCCA8;
	// li r4,5
	ctx.r4.s64 = 5;
loc_82EBCCA8:
	// bl 0x82ecd728
	ctx.lr = 0x82EBCCAC;
	sub_82ECD728(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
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

__attribute__((alias("__imp__sub_82EBCCC8"))) PPC_WEAK_FUNC(sub_82EBCCC8);
PPC_FUNC_IMPL(__imp__sub_82EBCCC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EBCCD0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// lbz r11,777(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebcd04
	if (cr6.lt) goto loc_82EBCD04;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBCD04:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfs f2,152(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EBCD20;
	sub_82548210(ctx, base);
	// lis r11,64
	ctx.r11.s64 = 4194304;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ebcdc0
	if (cr6.gt) goto loc_82EBCDC0;
	// lbz r11,173(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// lbz r10,173(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebcdc0
	if (!cr6.eq) goto loc_82EBCDC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82EBCD44;
	sub_82EE2F80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EBCD50;
	sub_82ECD808(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EBCD68;
	sub_82ECD728(ctx, base);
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
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebcebc
	if (!cr0.eq) goto loc_82EBCEBC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EBCDBC;
	sub_82ECD728(ctx, base);
	// b 0x82ebcebc
	goto loc_82EBCEBC;
loc_82EBCDC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82EBCDC8;
	sub_82EE2F80(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r28,1
	ctx.r28.s64 = 65536;
	// ori r29,r11,32768
	ctx.r29.u64 = ctx.r11.u64 | 32768;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ebcdf8
	if (!cr6.gt) goto loc_82EBCDF8;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EBCDF8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(ctx.r11.u32, 512, xer);
	// bge cr6,0x82ebce68
	if (!cr6.lt) goto loc_82EBCE68;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4864
	cr6.compare<int32_t>(ctx.r11.s32, 4864, xer);
	// ble cr6,0x82ebce68
	if (!cr6.gt) goto loc_82EBCE68;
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
	ctx.lr = 0x82EBCE20;
	sub_825480F8(ctx, base);
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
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
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ebce44
	if (!cr6.gt) goto loc_82EBCE44;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EBCE44:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// ble cr6,0x82ebce68
	if (!cr6.gt) goto loc_82EBCE68;
	// li r4,2258
	ctx.r4.s64 = 2258;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EBCE5C;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ebce68
	if (!cr0.eq) goto loc_82EBCE68;
	// li r26,2258
	ctx.r26.s64 = 2258;
loc_82EBCE68:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EBCE74;
	sub_82ECD808(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EBCE8C;
	sub_82ECD728(ctx, base);
	// extsh. r11,r26
	ctx.r11.s64 = ctx.r26.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebcebc
	if (cr0.eq) goto loc_82EBCEBC;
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
	ctx.lr = 0x82EBCEA4;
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
	ctx.lr = 0x82EBCEB8;
	sub_82ECD728(ctx, base);
	// sth r26,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r26.u16);
loc_82EBCEBC:
	// li r11,4
	ctx.r11.s64 = 4;
	// lfs f13,144(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,152(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBCEDC"))) PPC_WEAK_FUNC(sub_82EBCEDC);
PPC_FUNC_IMPL(__imp__sub_82EBCEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCEE0"))) PPC_WEAK_FUNC(sub_82EBCEE0);
PPC_FUNC_IMPL(__imp__sub_82EBCEE0) {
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
	ctx.lr = 0x82EBCEE8;
	__savegprlr_15(ctx, base);
	// stfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -152, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lis r17,-31944
	ctx.r17.s64 = -2093481984;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r9,-20784(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// lwz r11,-24568(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + -24568);
	// lwz r8,420(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// lwz r10,2708(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lbz r11,778(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 778);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebcf20
	if (cr6.lt) goto loc_82EBCF20;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBCF20:
	// lwz r8,424(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lhz r11,584(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 584);
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ebcf54
	if (cr6.eq) goto loc_82EBCF54;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebcf54
	if (cr6.eq) goto loc_82EBCF54;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ebcf54
	if (cr6.eq) goto loc_82EBCF54;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82ebd49c
	if (!cr6.eq) goto loc_82EBD49C;
loc_82EBCF54:
	// lbz r11,177(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 177);
	// lbz r10,128(r19)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r19.u32 + 128);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebd49c
	if (!cr6.eq) goto loc_82EBD49C;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lfs f31,17968(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// li r20,1
	ctx.r20.s64 = 1;
	// li r18,22
	ctx.r18.s64 = 22;
	// ori r28,r7,32768
	ctx.r28.u64 = ctx.r7.u64 | 32768;
	// lis r24,1
	ctx.r24.s64 = 65536;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// ori r23,r6,49152
	ctx.r23.u64 = ctx.r6.u64 | 49152;
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
	// addi r25,r11,25788
	ctx.r25.s64 = ctx.r11.s64 + 25788;
	// addi r22,r10,26320
	ctx.r22.s64 = ctx.r10.s64 + 26320;
loc_82EBCFA0:
	// lwz r10,-24568(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + -24568);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// cmplwi cr6,r20,23
	cr6.compare<uint32_t>(ctx.r20.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ebcfb8
	if (cr6.lt) goto loc_82EBCFB8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBCFB8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,131(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebd490
	if (cr0.eq) goto loc_82EBD490;
	// lwz r11,944(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ebcfec
	if (cr6.eq) goto loc_82EBCFEC;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ebcff0
	if (!cr0.eq) goto loc_82EBCFF0;
loc_82EBCFEC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EBCFF0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebd490
	if (cr0.eq) goto loc_82EBD490;
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addi r8,r22,130
	ctx.r8.s64 = ctx.r22.s64 + 130;
	// rlwinm r11,r10,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// lbzx r8,r7,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82ebd490
	if (cr0.eq) goto loc_82EBD490;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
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
	// beq 0x82ebd490
	if (cr0.eq) goto loc_82EBD490;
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
	// bne 0x82ebd490
	if (!cr0.eq) goto loc_82EBD490;
	// lwz r11,-20820(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20820);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,424(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lhz r31,540(r10)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + 540);
	// bl 0x825480f8
	ctx.lr = 0x82EBD090;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd0b0
	if (!cr6.gt) goto loc_82EBD0B0;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD0B0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,30720
	cr6.compare<uint32_t>(ctx.r11.u32, 30720, xer);
	// bge cr6,0x82ebd48c
	if (!cr6.lt) goto loc_82EBD48C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r31,168(r30)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// lfs f2,152(r19)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBD0D0;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd0f0
	if (!cr6.gt) goto loc_82EBD0F0;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD0F0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// bge cr6,0x82ebd48c
	if (!cr6.lt) goto loc_82EBD48C;
	// lwz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// cmpwi cr6,r11,4864
	cr6.compare<int32_t>(ctx.r11.s32, 4864, xer);
	// blt cr6,0x82ebd13c
	if (cr6.lt) goto loc_82EBD13C;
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
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd12c
	if (!cr6.gt) goto loc_82EBD12C;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD12C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// blt cr6,0x82ebd140
	if (cr6.lt) goto loc_82EBD140;
loc_82EBD13C:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EBD140:
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lha r16,174(r30)
	ctx.r16.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 174));
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82885950
	ctx.lr = 0x82EBD150;
	sub_82885950(ctx, base);
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mullw. r11,r3,r11
	ctx.r11.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x82ebd194
	if (!cr0.lt) goto loc_82EBD194;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebd48c
	if (!cr0.eq) goto loc_82EBD48C;
	// lhz r10,170(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// lhz r11,486(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 486);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd188
	if (!cr6.gt) goto loc_82EBD188;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD188:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bgt cr6,0x82ebd48c
	if (cr6.gt) goto loc_82EBD48C;
loc_82EBD194:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82552f40
	ctx.lr = 0x82EBD19C;
	sub_82552F40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebd48c
	if (!cr0.eq) goto loc_82EBD48C;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// addi r10,r22,168
	ctx.r10.s64 = ctx.r22.s64 + 168;
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lfsx f13,r11,r10
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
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
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,2048
	cr6.compare<int32_t>(ctx.r11.s32, 2048, xer);
	// bgt cr6,0x82ebd48c
	if (cr6.gt) goto loc_82EBD48C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EBD1EC;
	sub_82548210(ctx, base);
	// lis r11,9
	ctx.r11.s64 = 589824;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ebd48c
	if (cr6.lt) goto loc_82EBD48C;
	// lha r11,174(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 174));
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r9,-20784(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82ebd490
	if (!cr6.lt) goto loc_82EBD490;
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82ebd490
	if (!cr6.lt) goto loc_82EBD490;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebd334
	if (cr0.eq) goto loc_82EBD334;
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// lbz r10,32(r25)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + 32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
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
	// mullw r10,r10,r11
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// stb r11,485(r30)
	PPC_STORE_U8(ctx.r30.u32 + 485, ctx.r11.u8);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// addi r31,r11,124
	ctx.r31.s64 = ctx.r11.s64 + 124;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD2A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD2C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD2D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f2,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,0(r16)
	temp.u32 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBD2E8;
	sub_825480F8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD300;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f2,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,0(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBD310;
	sub_825480F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// li r6,447
	ctx.r6.s64 = 447;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,4
	ctx.r8.s64 = 4;
	// bl 0x825ca310
	ctx.lr = 0x82EBD32C;
	sub_825CA310(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82ebd47c
	goto loc_82EBD47C;
loc_82EBD334:
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// blt cr6,0x82ebd358
	if (cr6.lt) goto loc_82EBD358;
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// ble cr6,0x82ebd350
	if (!cr6.gt) goto loc_82EBD350;
	// cmplwi cr6,r11,40960
	cr6.compare<uint32_t>(ctx.r11.u32, 40960, xer);
	// blt cr6,0x82ebd358
	if (cr6.lt) goto loc_82EBD358;
loc_82EBD350:
	// cmplwi cr6,r11,57344
	cr6.compare<uint32_t>(ctx.r11.u32, 57344, xer);
	// ble cr6,0x82ebd434
	if (!cr6.gt) goto loc_82EBD434;
loc_82EBD358:
	// neg r10,r11
	ctx.r10.s64 = -ctx.r11.s64;
	// addi r11,r10,16384
	ctx.r11.s64 = ctx.r10.s64 + 16384;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd378
	if (!cr6.gt) goto loc_82EBD378;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD378:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// blt cr6,0x82ebd390
	if (cr6.lt) goto loc_82EBD390;
	// li r11,16384
	ctx.r11.s64 = 16384;
	// sth r11,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r11.u16);
	// b 0x82ebd3bc
	goto loc_82EBD3BC;
loc_82EBD390:
	// add r11,r10,r23
	ctx.r11.u64 = ctx.r10.u64 + ctx.r23.u64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd3ac
	if (!cr6.gt) goto loc_82EBD3AC;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD3AC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// blt cr6,0x82ebd434
	if (cr6.lt) goto loc_82EBD434;
	// sth r23,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r23.u16);
loc_82EBD3BC:
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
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
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82ebd414
	if (cr6.lt) goto loc_82EBD414;
	// beq cr6,0x82ebd40c
	if (cr6.eq) goto loc_82EBD40C;
	// li r27,2228
	ctx.r27.s64 = 2228;
	// b 0x82ebd418
	goto loc_82EBD418;
loc_82EBD40C:
	// li r27,2332
	ctx.r27.s64 = 2332;
	// b 0x82ebd418
	goto loc_82EBD418;
loc_82EBD414:
	// li r27,2309
	ctx.r27.s64 = 2309;
loc_82EBD418:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EBD424;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ebd468
	if (!cr0.gt) goto loc_82EBD468;
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x82ebd468
	goto loc_82EBD468;
loc_82EBD434:
	// li r4,2308
	ctx.r4.s64 = 2308;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EBD440;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ebd468
	if (!cr0.eq) goto loc_82EBD468;
	// li r4,1792
	ctx.r4.s64 = 1792;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4d08
	ctx.lr = 0x82EBD454;
	sub_82ED4D08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebd468
	if (!cr0.eq) goto loc_82EBD468;
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// li r27,2308
	ctx.r27.s64 = 2308;
	// sth r11,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r11.u16);
loc_82EBD468:
	// extsh. r11,r27
	ctx.r11.s64 = ctx.r27.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebd48c
	if (cr0.eq) goto loc_82EBD48C;
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// li r5,2
	ctx.r5.s64 = 2;
	// sth r11,170(r30)
	PPC_STORE_U16(ctx.r30.u32 + 170, ctx.r11.u16);
loc_82EBD47C:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EBD48C;
	sub_82ED47F0(ctx, base);
loc_82EBD48C:
	// lwz r9,-20784(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
loc_82EBD490:
	// addic. r18,r18,-1
	xer.ca = ctx.r18.u32 > 0;
	ctx.r18.s64 = ctx.r18.s64 + -1;
	cr0.compare<int32_t>(ctx.r18.s32, 0, xer);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// bne 0x82ebcfa0
	if (!cr0.eq) goto loc_82EBCFA0;
loc_82EBD49C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBD4A8"))) PPC_WEAK_FUNC(sub_82EBD4A8);
PPC_FUNC_IMPL(__imp__sub_82EBD4A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,777(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebd4c8
	if (!cr6.eq) goto loc_82EBD4C8;
	// b 0x82ebcc18
	sub_82EBCC18(ctx, base);
	return;
loc_82EBD4C8:
	// b 0x82ebccc8
	sub_82EBCCC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBD4CC"))) PPC_WEAK_FUNC(sub_82EBD4CC);
PPC_FUNC_IMPL(__imp__sub_82EBD4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBD4D0"))) PPC_WEAK_FUNC(sub_82EBD4D0);
PPC_FUNC_IMPL(__imp__sub_82EBD4D0) {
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
	ctx.lr = 0x82EBD4D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bctrl 
	ctx.lr = 0x82EBD508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBD50C;
	sub_827B23B0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r10,420(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 420);
	// lbz r10,650(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 650);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ebd540
	if (!cr0.eq) goto loc_82EBD540;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82ebd544
	if (cr0.eq) goto loc_82EBD544;
loc_82EBD540:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBD544:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebd6f8
	if (!cr0.eq) goto loc_82EBD6F8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9904(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9904);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82ebd58c
	if (cr6.gt) goto loc_82EBD58C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ebd5f0
	if (!cr6.gt) goto loc_82EBD5F0;
loc_82EBD58C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EBD5A0;
	sub_825480F8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lfs f2,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBD5B4;
	sub_825480F8(ctx, base);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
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
	// ble cr6,0x82ebd5e4
	if (!cr6.gt) goto loc_82EBD5E4;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EBD5E4:
	// rlwinm r11,r11,0,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF00;
	// cmplwi cr6,r11,34560
	cr6.compare<uint32_t>(ctx.r11.u32, 34560, xer);
	// bgt cr6,0x82ebd6f8
	if (cr6.gt) goto loc_82EBD6F8;
loc_82EBD5F0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD604;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
	// bne cr6,0x82ebd6f8
	if (!cr6.eq) goto loc_82EBD6F8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD620;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBD624;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,857
	cr6.compare<uint32_t>(ctx.r3.u32, 857, xer);
	// bgt cr6,0x82ebd64c
	if (cr6.gt) goto loc_82EBD64C;
	// beq cr6,0x82ebd6f8
	if (cr6.eq) goto loc_82EBD6F8;
	// cmplwi cr6,r3,755
	cr6.compare<uint32_t>(ctx.r3.u32, 755, xer);
	// beq cr6,0x82ebd6f8
	if (cr6.eq) goto loc_82EBD6F8;
	// cmplwi cr6,r3,770
	cr6.compare<uint32_t>(ctx.r3.u32, 770, xer);
	// beq cr6,0x82ebd6f8
	if (cr6.eq) goto loc_82EBD6F8;
	// cmplwi cr6,r3,792
	cr6.compare<uint32_t>(ctx.r3.u32, 792, xer);
loc_82EBD644:
	// beq cr6,0x82ebd6f8
	if (cr6.eq) goto loc_82EBD6F8;
	// b 0x82ebd678
	goto loc_82EBD678;
loc_82EBD64C:
	// cmplwi cr6,r3,861
	cr6.compare<uint32_t>(ctx.r3.u32, 861, xer);
	// blt cr6,0x82ebd678
	if (cr6.lt) goto loc_82EBD678;
	// cmplwi cr6,r3,862
	cr6.compare<uint32_t>(ctx.r3.u32, 862, xer);
	// ble cr6,0x82ebd6f8
	if (!cr6.gt) goto loc_82EBD6F8;
	// cmplwi cr6,r3,1578
	cr6.compare<uint32_t>(ctx.r3.u32, 1578, xer);
	// beq cr6,0x82ebd66c
	if (cr6.eq) goto loc_82EBD66C;
	// cmplwi cr6,r3,1581
	cr6.compare<uint32_t>(ctx.r3.u32, 1581, xer);
	// b 0x82ebd644
	goto loc_82EBD644;
loc_82EBD66C:
	// bl 0x82ecab58
	ctx.lr = 0x82EBD670;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebd6f8
	if (cr0.eq) goto loc_82EBD6F8;
loc_82EBD678:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD68C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ebd6f8
	if (!cr6.gt) goto loc_82EBD6F8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwz r30,28(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD6C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r3,4(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EBD6D0;
	sub_8226F680(ctx, base);
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// bne cr6,0x82ebd6e4
	if (!cr6.eq) goto loc_82EBD6E4;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
loc_82EBD6E4:
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// bgt cr6,0x82ebd6f8
	if (cr6.gt) goto loc_82EBD6F8;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// ble cr6,0x82ebd6fc
	if (!cr6.gt) goto loc_82EBD6FC;
loc_82EBD6F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBD6FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBD704"))) PPC_WEAK_FUNC(sub_82EBD704);
PPC_FUNC_IMPL(__imp__sub_82EBD704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBD708"))) PPC_WEAK_FUNC(sub_82EBD708);
PPC_FUNC_IMPL(__imp__sub_82EBD708) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82EBD710;
	__savegprlr_18(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r19,280
	ctx.r19.s64 = 280;
	// ori r29,r10,32768
	ctx.r29.u64 = ctx.r10.u64 | 32768;
	// li r27,-1
	ctx.r27.s64 = -1;
	// lis r25,-31944
	ctx.r25.s64 = -2093481984;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lis r22,-32239
	ctx.r22.s64 = -2112815104;
	// lis r21,-32239
	ctx.r21.s64 = -2112815104;
	// addi r28,r11,25788
	ctx.r28.s64 = ctx.r11.s64 + 25788;
loc_82EBD740:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBD750;
	sub_82563980(ctx, base);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,600(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 600);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD770;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebda30
	if (!cr0.eq) goto loc_82EBDA30;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ebda30
	if (cr6.gt) goto loc_82EBDA30;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ebda30
	if (cr6.gt) goto loc_82EBDA30;
	// addi r24,r20,1
	ctx.r24.s64 = ctx.r20.s64 + 1;
	// cmpwi cr6,r24,23
	cr6.compare<int32_t>(ctx.r24.s32, 23, xer);
	// bge cr6,0x82ebda30
	if (!cr6.lt) goto loc_82EBDA30;
	// add r23,r19,r31
	ctx.r23.u64 = ctx.r19.u64 + ctx.r31.u64;
loc_82EBD7B0:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBD7C0;
	sub_82563980(ctx, base);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,600(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 600);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD7E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebda20
	if (!cr0.eq) goto loc_82EBDA20;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ebda20
	if (cr6.gt) goto loc_82EBDA20;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ebda20
	if (cr6.gt) goto loc_82EBDA20;
	// lbz r9,628(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 628);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x82ebd828
	if (!cr6.eq) goto loc_82EBD828;
	// lbz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 628);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ebda20
	if (cr6.eq) goto loc_82EBDA20;
loc_82EBD828:
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x82ebd860
	if (cr6.eq) goto loc_82EBD860;
	// lbz r10,2648(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// lbz r8,128(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ebd860
	if (cr6.eq) goto loc_82EBD860;
	// lbz r8,628(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 628);
	// cmplwi cr6,r8,255
	cr6.compare<uint32_t>(ctx.r8.u32, 255, xer);
	// beq cr6,0x82ebd860
	if (cr6.eq) goto loc_82EBD860;
	// lbz r8,128(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// li r10,208
	ctx.r10.s64 = 208;
	// bne cr6,0x82ebd864
	if (!cr6.eq) goto loc_82EBD864;
loc_82EBD860:
	// li r10,416
	ctx.r10.s64 = 416;
loc_82EBD864:
	// mullw r10,r10,r10
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r10.s32);
	// lfs f0,0(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x82ebda20
	if (cr6.gt) goto loc_82EBDA20;
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x82ebd954
	if (cr6.eq) goto loc_82EBD954;
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// lbz r9,2648(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82ebd954
	if (cr6.eq) goto loc_82EBD954;
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// addi r10,r10,114
	ctx.r10.s64 = ctx.r10.s64 + 114;
	// lhz r9,170(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// li r5,16384
	ctx.r5.s64 = 16384;
	// addi r11,r11,114
	ctx.r11.s64 = ctx.r11.s64 + 114;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 + ctx.r29.u64;
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// lhzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r31.u32);
	// lhzx r3,r10,r30
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r30.u32);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfze r11,r27
	temp.u8 = ~ctx.r27.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r27.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8259a668
	ctx.lr = 0x82EBD8E8;
	sub_8259A668(ctx, base);
	// li r4,512
	ctx.r4.s64 = 512;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// bl 0x82881090
	ctx.lr = 0x82EBD8F4;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,40(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// li r4,512
	ctx.r4.s64 = 512;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f12,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82EBD928;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,40(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f12,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
loc_82EBD954:
	// lbz r10,628(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 628);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x82ebda20
	if (cr6.eq) goto loc_82EBDA20;
	// lbz r10,128(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// lbz r11,2648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebda20
	if (cr6.eq) goto loc_82EBDA20;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// addi r10,r10,114
	ctx.r10.s64 = ctx.r10.s64 + 114;
	// lhz r9,170(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// li r5,16384
	ctx.r5.s64 = 16384;
	// addi r11,r11,114
	ctx.r11.s64 = ctx.r11.s64 + 114;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 + ctx.r29.u64;
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// lhzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r30.u32);
	// lhzx r3,r10,r31
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r31.u32);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfze r11,r27
	temp.u8 = ~ctx.r27.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r27.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8259a668
	ctx.lr = 0x82EBD9B8;
	sub_8259A668(ctx, base);
	// li r4,512
	ctx.r4.s64 = 512;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// bl 0x82881090
	ctx.lr = 0x82EBD9C4;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,40(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// li r4,512
	ctx.r4.s64 = 512;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f12,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,144(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 144, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82EBD9F8;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,40(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f12,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,152(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 152, temp.u32);
loc_82EBDA20:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// cmpwi cr6,r24,23
	cr6.compare<int32_t>(ctx.r24.s32, 23, xer);
	// blt cr6,0x82ebd7b0
	if (cr6.lt) goto loc_82EBD7B0;
loc_82EBDA30:
	// addi r19,r19,4
	ctx.r19.s64 = ctx.r19.s64 + 4;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// cmpwi cr6,r19,372
	cr6.compare<int32_t>(ctx.r19.s32, 372, xer);
	// blt cr6,0x82ebd740
	if (cr6.lt) goto loc_82EBD740;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBDA48"))) PPC_WEAK_FUNC(sub_82EBDA48);
PPC_FUNC_IMPL(__imp__sub_82EBDA48) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ebda74
	if (cr6.eq) goto loc_82EBDA74;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebdbac
	if (!cr6.eq) goto loc_82EBDBAC;
loc_82EBDA74:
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
	ctx.lr = 0x82EBDA8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebdbb4
	if (cr0.eq) goto loc_82EBDBB4;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDAA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDAC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ebdbac
	if (cr0.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDAE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDAFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDBA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ebdbb4
	if (!cr6.eq) goto loc_82EBDBB4;
loc_82EBDBAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ebdbb8
	goto loc_82EBDBB8;
loc_82EBDBB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBDBB8:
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

__attribute__((alias("__imp__sub_82EBDBCC"))) PPC_WEAK_FUNC(sub_82EBDBCC);
PPC_FUNC_IMPL(__imp__sub_82EBDBCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBDBD0"))) PPC_WEAK_FUNC(sub_82EBDBD0);
PPC_FUNC_IMPL(__imp__sub_82EBDBD0) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r8,r11,25788
	ctx.r8.s64 = ctx.r11.s64 + 25788;
	// addi r11,r10,26320
	ctx.r11.s64 = ctx.r10.s64 + 26320;
	// lbz r10,32(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82ebdc9c
	if (cr6.lt) goto loc_82EBDC9C;
	// lbz r10,260(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 260);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebdc9c
	if (!cr0.eq) goto loc_82EBDC9C;
	// lbz r11,1226(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1226);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebdc9c
	if (cr0.eq) goto loc_82EBDC9C;
	// lwz r11,60(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ebdc9c
	if (cr6.eq) goto loc_82EBDC9C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// lbz r11,777(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebdc50
	if (cr6.lt) goto loc_82EBDC50;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBDC50:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ebdc9c
	if (cr6.eq) goto loc_82EBDC9C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82798e90
	ctx.lr = 0x82EBDC78;
	sub_82798E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebdc9c
	if (cr0.eq) goto loc_82EBDC9C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82798e90
	ctx.lr = 0x82EBDC90;
	sub_82798E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x82ebdca0
	if (cr0.eq) goto loc_82EBDCA0;
loc_82EBDC9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBDCA0:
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

__attribute__((alias("__imp__sub_82EBDCB4"))) PPC_WEAK_FUNC(sub_82EBDCB4);
PPC_FUNC_IMPL(__imp__sub_82EBDCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBDCB8"))) PPC_WEAK_FUNC(sub_82EBDCB8);
PPC_FUNC_IMPL(__imp__sub_82EBDCB8) {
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
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebdd64
	if (!cr0.eq) goto loc_82EBDD64;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBDCD4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebdd64
	if (cr6.eq) goto loc_82EBDD64;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBDCE4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebdd64
	if (cr6.eq) goto loc_82EBDD64;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebdd64
	if (!cr6.eq) goto loc_82EBDD64;
	// lhz r10,1210(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1210);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebdd64
	if (!cr0.eq) goto loc_82EBDD64;
	// lbz r10,280(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x82ebdd64
	if (!cr6.eq) goto loc_82EBDD64;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBDD3C;
	sub_82563980(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDD54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBDD58;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2386
	cr6.compare<uint32_t>(ctx.r3.u32, 2386, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x82ebdd68
	if (cr6.eq) goto loc_82EBDD68;
loc_82EBDD64:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBDD68:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBDD78"))) PPC_WEAK_FUNC(sub_82EBDD78);
PPC_FUNC_IMPL(__imp__sub_82EBDD78) {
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
	ctx.lr = 0x82EBDD80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebdf14
	if (cr0.eq) goto loc_82EBDF14;
	// lbz r11,129(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 129);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82ebdf04
	if (cr6.eq) goto loc_82EBDF04;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82ebdf04
	if (cr6.eq) goto loc_82EBDF04;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// beq cr6,0x82ebdf04
	if (cr6.eq) goto loc_82EBDF04;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// beq cr6,0x82ebdf04
	if (cr6.eq) goto loc_82EBDF04;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// cmpwi cr6,r11,130
	cr6.compare<int32_t>(ctx.r11.s32, 130, xer);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// bne cr6,0x82ebde08
	if (!cr6.eq) goto loc_82EBDE08;
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r10,584(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 584);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82ebde08
	if (cr6.lt) goto loc_82EBDE08;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bgt cr6,0x82ebde08
	if (cr6.gt) goto loc_82EBDE08;
	// lwz r10,-20820(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20820);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ebdf04
	if (cr6.lt) goto loc_82EBDF04;
loc_82EBDE08:
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// lhz r28,540(r3)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r3.u32 + 540);
	// bl 0x8259a378
	ctx.lr = 0x82EBDE1C;
	sub_8259A378(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// ori r9,r9,32768
	ctx.r9.u64 = ctx.r9.u64 | 32768;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// ble cr6,0x82ebde48
	if (!cr6.gt) goto loc_82EBDE48;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82EBDE48:
	// lwz r11,-20820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20820);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r31,r10,16
	ctx.r31.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r10,r11,36
	ctx.r10.s64 = ctx.r11.s64 + 36;
	// lfs f2,48(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EBDE64;
	sub_82548210(ctx, base);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82ebde90
	if (cr6.gt) goto loc_82EBDE90;
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r10,4096
	cr6.compare<uint32_t>(ctx.r10.u32, 4096, xer);
	// bgt cr6,0x82ebde90
	if (cr6.gt) goto loc_82EBDE90;
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r10,532(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 532);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt cr6,0x82ebdf04
	if (cr6.gt) goto loc_82EBDF04;
loc_82EBDE90:
	// lbz r10,131(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 131);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ebdeec
	if (cr0.eq) goto loc_82EBDEEC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,260(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDEB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebdeec
	if (!cr0.eq) goto loc_82EBDEEC;
	// lwz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,4864
	cr6.compare<int32_t>(ctx.r11.s32, 4864, xer);
	// blt cr6,0x82ebdf0c
	if (cr6.lt) goto loc_82EBDF0C;
	// li r4,512
	ctx.r4.s64 = 512;
	// bl 0x82ed4c30
	ctx.lr = 0x82EBDED0;
	sub_82ED4C30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebdf04
	if (!cr0.eq) goto loc_82EBDF04;
	// li r4,1536
	ctx.r4.s64 = 1536;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82EBDEE0:
	// bl 0x82ed4c30
	ctx.lr = 0x82EBDEE4;
	sub_82ED4C30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebdf04
	if (!cr0.eq) goto loc_82EBDF04;
loc_82EBDEEC:
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ebdf30
	if (!cr6.eq) goto loc_82EBDF30;
	// lbz r11,130(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 130);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// blt cr6,0x82ebdf30
	if (cr6.lt) goto loc_82EBDF30;
loc_82EBDF04:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebdf34
	goto loc_82EBDF34;
loc_82EBDF0C:
	// li r4,768
	ctx.r4.s64 = 768;
	// b 0x82ebdee0
	goto loc_82EBDEE0;
loc_82EBDF14:
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ebdf30
	if (!cr6.eq) goto loc_82EBDF30;
	// lbz r11,130(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 130);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bge cr6,0x82ebdf34
	if (!cr6.lt) goto loc_82EBDF34;
loc_82EBDF30:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBDF34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBDF3C"))) PPC_WEAK_FUNC(sub_82EBDF3C);
PPC_FUNC_IMPL(__imp__sub_82EBDF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBDF40"))) PPC_WEAK_FUNC(sub_82EBDF40);
PPC_FUNC_IMPL(__imp__sub_82EBDF40) {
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
	ctx.lr = 0x82EBDF48;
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,944(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EBDF64;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDF74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// bne cr6,0x82ebe260
	if (!cr6.eq) goto loc_82EBE260;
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
	ctx.lr = 0x82EBDF94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBDF98;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDFA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ebe260
	if (!cr6.gt) goto loc_82EBE260;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDFC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBDFC8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDFDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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
	ctx.lr = 0x82EBDFF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBDFF8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE008;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ebe260
	if (!cr6.gt) goto loc_82EBE260;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE024;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE028;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE03C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1127
	cr6.compare<int32_t>(ctx.r3.s32, 1127, xer);
	// beq cr6,0x82ebe078
	if (cr6.eq) goto loc_82EBE078;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE05C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1480
	cr6.compare<int32_t>(ctx.r3.s32, 1480, xer);
	// bne cr6,0x82ebe260
	if (!cr6.eq) goto loc_82EBE260;
loc_82EBE078:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// lfs f31,-27468(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27468);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x82ebe130
	if (cr6.eq) goto loc_82EBE130;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE09C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,4(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// lwz r28,28(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EBE0AC;
	sub_8226F680(ctx, base);
	// cmpw cr6,r28,r3
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ebe130
	if (!cr6.gt) goto loc_82EBE130;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE0C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,4(r30)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// lwa r28,28(r11)
	ctx.r28.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + 28));
	// bl 0x8226f680
	ctx.lr = 0x82EBE0D8;
	sub_8226F680(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE0F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r10,r27
	ctx.r10.s64 = ctx.r27.s32;
	// std r28,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r28.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lfs f0,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmadds f0,f0,f31,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64 + ctx.f12.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ebe130
	if (!cr6.lt) goto loc_82EBE130;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ebe264
	goto loc_82EBE264;
loc_82EBE130:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebe260
	if (cr0.eq) goto loc_82EBE260;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ebe260
	if (cr6.eq) goto loc_82EBE260;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE154;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r29,28(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE170;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,4(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// lfs f30,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f30.f64 = double(temp.f32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EBE180;
	sub_8226F680(ctx, base);
	// std r29,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r29.u64);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ebe260
	if (!cr6.gt) goto loc_82EBE260;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE1C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r29,28(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE1DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,4(r30)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// lfs f30,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x8226f680
	ctx.lr = 0x82EBE1EC;
	sub_8226F680(ctx, base);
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
	ctx.lr = 0x82EBE204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r29,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r29.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// li r3,1
	ctx.r3.s64 = 1;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fsubs f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f30.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fctiwz f12,f12
	ctx.f12.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwa r11,84(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 84));
	// fmadds f0,f0,f31,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64 + ctx.f13.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x82ebe264
	if (cr6.lt) goto loc_82EBE264;
loc_82EBE260:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBE264:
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
}

__attribute__((alias("__imp__sub_82EBE274"))) PPC_WEAK_FUNC(sub_82EBE274);
PPC_FUNC_IMPL(__imp__sub_82EBE274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE278"))) PPC_WEAK_FUNC(sub_82EBE278);
PPC_FUNC_IMPL(__imp__sub_82EBE278) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,22
	ctx.r11.s64 = 22;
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
loc_82EBE294:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// blt cr6,0x82ebe2a4
	if (cr6.lt) goto loc_82EBE2A4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBE2A4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,1744(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1744);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// bne cr6,0x82ebe2c0
	if (!cr6.eq) goto loc_82EBE2C0;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_82EBE2C0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82ebe294
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBE294;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBE2CC"))) PPC_WEAK_FUNC(sub_82EBE2CC);
PPC_FUNC_IMPL(__imp__sub_82EBE2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE2D0"))) PPC_WEAK_FUNC(sub_82EBE2D0);
PPC_FUNC_IMPL(__imp__sub_82EBE2D0) {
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
	// bl 0x825619a0
	ctx.lr = 0x82EBE2E8;
	sub_825619A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebe308
	if (!cr0.eq) goto loc_82EBE308;
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// blt cr6,0x82ebe308
	if (cr6.lt) goto loc_82EBE308;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bgt cr6,0x82ebe308
	if (cr6.gt) goto loc_82EBE308;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBE308:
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

__attribute__((alias("__imp__sub_82EBE31C"))) PPC_WEAK_FUNC(sub_82EBE31C);
PPC_FUNC_IMPL(__imp__sub_82EBE31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE320"))) PPC_WEAK_FUNC(sub_82EBE320);
PPC_FUNC_IMPL(__imp__sub_82EBE320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,1848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1848);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBE340"))) PPC_WEAK_FUNC(sub_82EBE340);
PPC_FUNC_IMPL(__imp__sub_82EBE340) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,280(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
	// lbz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82ebe3ac
	if (cr6.eq) goto loc_82EBE3AC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ebe3ac
	if (cr6.eq) goto loc_82EBE3AC;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82ebe3ac
	if (cr6.eq) goto loc_82EBE3AC;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
loc_82EBE3AC:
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
	ctx.lr = 0x82EBE3C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE3C8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE3D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x82ebe470
	if (cr6.eq) goto loc_82EBE470;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE3F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE3F8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE408;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82ebe470
	if (cr6.eq) goto loc_82EBE470;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE424;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE428;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE438;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x82ebe470
	if (cr6.eq) goto loc_82EBE470;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE454;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE458;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE468;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
loc_82EBE470:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE484;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE488;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ebe4c0
	if (cr0.eq) goto loc_82EBE4C0;
	// cmpwi cr6,r3,559
	cr6.compare<int32_t>(ctx.r3.s32, 559, xer);
	// beq cr6,0x82ebe4c0
	if (cr6.eq) goto loc_82EBE4C0;
	// cmpwi cr6,r3,728
	cr6.compare<int32_t>(ctx.r3.s32, 728, xer);
	// beq cr6,0x82ebe4c0
	if (cr6.eq) goto loc_82EBE4C0;
	// cmpwi cr6,r3,1709
	cr6.compare<int32_t>(ctx.r3.s32, 1709, xer);
	// beq cr6,0x82ebe4c0
	if (cr6.eq) goto loc_82EBE4C0;
	// cmpwi cr6,r3,1737
	cr6.compare<int32_t>(ctx.r3.s32, 1737, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
loc_82EBE4C0:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EBE4C4:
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

__attribute__((alias("__imp__sub_82EBE4E0"))) PPC_WEAK_FUNC(sub_82EBE4E0);
PPC_FUNC_IMPL(__imp__sub_82EBE4E0) {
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
	ctx.lr = 0x82EBE508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBE50C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1520
	cr6.compare<uint32_t>(ctx.r3.u32, 1520, xer);
	// beq cr6,0x82ebe51c
	if (cr6.eq) goto loc_82EBE51C;
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// bne cr6,0x82ebe568
	if (!cr6.eq) goto loc_82EBE568;
loc_82EBE51C:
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
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bgt cr6,0x82ebe568
	if (cr6.gt) goto loc_82EBE568;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EBE568:
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// subfe r3,r11,r31
	temp.u8 = (~ctx.r11.u32 + ctx.r31.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r31.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r31.u64 + xer.ca;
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

__attribute__((alias("__imp__sub_82EBE584"))) PPC_WEAK_FUNC(sub_82EBE584);
PPC_FUNC_IMPL(__imp__sub_82EBE584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE588"))) PPC_WEAK_FUNC(sub_82EBE588);
PPC_FUNC_IMPL(__imp__sub_82EBE588) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// addi r3,r30,1872
	ctx.r3.s64 = ctx.r30.s64 + 1872;
	// bl 0x8273c200
	ctx.lr = 0x82EBE5B0;
	sub_8273C200(ctx, base);
	// lbz r11,757(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 757);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe778
	if (!cr0.eq) goto loc_82EBE778;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE5C4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebe778
	if (cr6.eq) goto loc_82EBE778;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE5D4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebe778
	if (cr6.eq) goto loc_82EBE778;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// lwz r9,-20784(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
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
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r8,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 8;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// cmpwi cr6,r8,10
	cr6.compare<int32_t>(ctx.r8.s32, 10, xer);
	// bgt cr6,0x82ebe63c
	if (cr6.gt) goto loc_82EBE63C;
	// lwz r8,436(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// bne cr6,0x82ebe700
	if (!cr6.eq) goto loc_82EBE700;
loc_82EBE63C:
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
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
	// cmpwi cr6,r8,40
	cr6.compare<int32_t>(ctx.r8.s32, 40, xer);
	// bgt cr6,0x82ebe684
	if (cr6.gt) goto loc_82EBE684;
	// lwz r8,436(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// beq cr6,0x82ebe700
	if (cr6.eq) goto loc_82EBE700;
loc_82EBE684:
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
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
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(ctx.r11.s32, 30, xer);
	// bgt cr6,0x82ebe778
	if (cr6.gt) goto loc_82EBE778;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r8,192
	ctx.r8.s64 = 12582912;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,0,8,10
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE00000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x82ebe778
	if (cr6.lt) goto loc_82EBE778;
loc_82EBE700:
	// lbz r11,1235(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe778
	if (!cr0.eq) goto loc_82EBE778;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,81(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 81);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe778
	if (!cr0.eq) goto loc_82EBE778;
	// lwz r11,192(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 192);
	// lbz r11,37(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 37);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe778
	if (!cr0.eq) goto loc_82EBE778;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,116(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,124(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82ebe750
	if (!cr6.gt) goto loc_82EBE750;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ebe760
	if (cr6.gt) goto loc_82EBE760;
loc_82EBE750:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ebe794
	if (!cr6.lt) goto loc_82EBE794;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82ebe794
	if (!cr6.lt) goto loc_82EBE794;
loc_82EBE760:
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebe7a4
	if (!cr6.eq) goto loc_82EBE7A4;
loc_82EBE778:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBE77C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82EBE794:
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebe778
	if (cr0.eq) goto loc_82EBE778;
loc_82EBE7A4:
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ebe77c
	goto loc_82EBE77C;
}

__attribute__((alias("__imp__sub_82EBE7B4"))) PPC_WEAK_FUNC(sub_82EBE7B4);
PPC_FUNC_IMPL(__imp__sub_82EBE7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE7B8"))) PPC_WEAK_FUNC(sub_82EBE7B8);
PPC_FUNC_IMPL(__imp__sub_82EBE7B8) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe8e4
	if (!cr0.eq) goto loc_82EBE8E4;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE7D4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebe8e4
	if (cr6.eq) goto loc_82EBE8E4;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE7E4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebe8e4
	if (cr6.eq) goto loc_82EBE8E4;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebe8e4
	if (!cr6.eq) goto loc_82EBE8E4;
	// lhz r10,1210(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1210);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebe8e4
	if (!cr0.eq) goto loc_82EBE8E4;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebe8e4
	if (!cr6.eq) goto loc_82EBE8E4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// lbz r11,777(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebe854
	if (cr6.lt) goto loc_82EBE854;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBE854:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,1848(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1848);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82ebe8e4
	if (!cr6.eq) goto loc_82EBE8E4;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE880;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBE884;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2206
	cr6.compare<uint32_t>(ctx.r3.u32, 2206, xer);
	// blt cr6,0x82ebe8e4
	if (cr6.lt) goto loc_82EBE8E4;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,3
	ctx.r10.s64 = 3;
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
	// mulli r8,r11,10
	ctx.r8.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r11,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 31;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// adde r3,r8,r11
	temp.u8 = (ctx.r8.u32 + ctx.r11.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ebe8e8
	goto loc_82EBE8E8;
loc_82EBE8E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBE8E8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBE8F8"))) PPC_WEAK_FUNC(sub_82EBE8F8);
PPC_FUNC_IMPL(__imp__sub_82EBE8F8) {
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
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebea08
	if (!cr0.eq) goto loc_82EBEA08;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE91C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebea08
	if (cr6.eq) goto loc_82EBEA08;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE92C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebea08
	if (cr6.eq) goto loc_82EBEA08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82885e50
	ctx.lr = 0x82EBE940;
	sub_82885E50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebea08
	if (!cr0.eq) goto loc_82EBEA08;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebea08
	if (!cr6.eq) goto loc_82EBEA08;
	// lhz r11,1210(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1210);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebea08
	if (!cr0.eq) goto loc_82EBEA08;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r4,777(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// bl 0x82563980
	ctx.lr = 0x82EBE990;
	sub_82563980(ctx, base);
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
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bge cr6,0x82ebea08
	if (!cr6.lt) goto loc_82EBEA08;
	// lbz r11,1833(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1833);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebea08
	if (!cr6.eq) goto loc_82EBEA08;
	// lbz r11,1235(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebea08
	if (!cr0.eq) goto loc_82EBEA08;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82798e90
	ctx.lr = 0x82EBE9FC;
	sub_82798E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82ebea0c
	if (!cr0.eq) goto loc_82EBEA0C;
loc_82EBEA08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBEA0C:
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

__attribute__((alias("__imp__sub_82EBEA20"))) PPC_WEAK_FUNC(sub_82EBEA20);
PPC_FUNC_IMPL(__imp__sub_82EBEA20) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebea50
	if (!cr6.eq) goto loc_82EBEA50;
	// bl 0x82ebdbd0
	ctx.lr = 0x82EBEA44;
	sub_82EBDBD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82ebea54
	if (!cr0.eq) goto loc_82EBEA54;
loc_82EBEA50:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBEA54:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBEA64"))) PPC_WEAK_FUNC(sub_82EBEA64);
PPC_FUNC_IMPL(__imp__sub_82EBEA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBEA68"))) PPC_WEAK_FUNC(sub_82EBEA68);
PPC_FUNC_IMPL(__imp__sub_82EBEA68) {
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
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebeb88
	if (!cr0.eq) goto loc_82EBEB88;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEA8C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebeb88
	if (cr6.eq) goto loc_82EBEB88;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEA9C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebeb88
	if (cr6.eq) goto loc_82EBEB88;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebeb88
	if (!cr6.eq) goto loc_82EBEB88;
	// lhz r10,1210(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1210);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebeb88
	if (!cr0.eq) goto loc_82EBEB88;
	// lbz r10,280(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82ebeb88
	if (!cr6.eq) goto loc_82EBEB88;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lbz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBEAF4;
	sub_82563980(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBEB0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBEB10;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2364
	cr6.compare<uint32_t>(ctx.r3.u32, 2364, xer);
	// beq cr6,0x82ebeb80
	if (cr6.eq) goto loc_82EBEB80;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebeb88
	if (!cr0.eq) goto loc_82EBEB88;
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
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x82ebeb88
	if (!cr6.lt) goto loc_82EBEB88;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 616);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82ebeb88
	if (!cr6.eq) goto loc_82EBEB88;
loc_82EBEB80:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ebeb8c
	goto loc_82EBEB8C;
loc_82EBEB88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBEB8C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBEBA4"))) PPC_WEAK_FUNC(sub_82EBEBA4);
PPC_FUNC_IMPL(__imp__sub_82EBEBA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBEBA8"))) PPC_WEAK_FUNC(sub_82EBEBA8);
PPC_FUNC_IMPL(__imp__sub_82EBEBA8) {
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
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebed48
	if (!cr0.eq) goto loc_82EBED48;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEBC8;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebed48
	if (cr6.eq) goto loc_82EBED48;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEBD8;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebed48
	if (cr6.eq) goto loc_82EBED48;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f13,11172(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11172);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,7644(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f13,120(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bgt cr6,0x82ebed48
	if (cr6.gt) goto loc_82EBED48;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ebed48
	if (cr6.gt) goto loc_82EBED48;
	// lbz r10,1833(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x82ebed48
	if (cr6.eq) goto loc_82EBED48;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// li r8,5
	ctx.r8.s64 = 5;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// divw r10,r10,r8
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebed48
	if (!cr6.eq) goto loc_82EBED48;
	// lhz r10,1210(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1210);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebed48
	if (!cr0.eq) goto loc_82EBED48;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,-20784(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r10,424(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lhz r10,584(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 584);
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// beq cr6,0x82ebec8c
	if (cr6.eq) goto loc_82EBEC8C;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x82ebed48
	if (!cr6.eq) goto loc_82EBED48;
loc_82EBEC8C:
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lbz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ebeca8
	if (cr6.lt) goto loc_82EBECA8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBECA8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r9,432
	ctx.r3.s64 = ctx.r9.s64 + 432;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// bl 0x82563980
	ctx.lr = 0x82EBECC0;
	sub_82563980(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,6544
	ctx.r3.s64 = ctx.r11.s64 + 6544;
	// bl 0x827bcda0
	ctx.lr = 0x82EBECD0;
	sub_827BCDA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebed48
	if (cr0.eq) goto loc_82EBED48;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82ebed48
	if (!cr6.eq) goto loc_82EBED48;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bne cr6,0x82ebed48
	if (!cr6.eq) goto loc_82EBED48;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,7
	ctx.r10.s64 = 7;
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
	// mulli r8,r11,10
	ctx.r8.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r11,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 31;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// adde r3,r8,r11
	temp.u8 = (ctx.r8.u32 + ctx.r11.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ebed4c
	goto loc_82EBED4C;
loc_82EBED48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBED4C:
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

__attribute__((alias("__imp__sub_82EBED60"))) PPC_WEAK_FUNC(sub_82EBED60);
PPC_FUNC_IMPL(__imp__sub_82EBED60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EBED68;
	__savegprlr_24(ctx, base);
	// stfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f29.u64);
	// stfd f30,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r30,r11,25788
	ctx.r30.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ebef00
	if (cr6.eq) goto loc_82EBEF00;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEDA0;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebef00
	if (cr6.eq) goto loc_82EBEF00;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEDB0;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebef00
	if (cr6.eq) goto loc_82EBEF00;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// addi r25,r10,26320
	ctx.r25.s64 = ctx.r10.s64 + 26320;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,48(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 48);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebef00
	if (!cr6.eq) goto loc_82EBEF00;
	// lhz r11,1210(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 1210);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBEDE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827e5c48
	ctx.lr = 0x82EBEDF0;
	sub_827E5C48(ctx, base);
	// bl 0x827e5880
	ctx.lr = 0x82EBEDF4;
	sub_827E5880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82ebede8
	if (cr6.lt) goto loc_82EBEDE8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82885e50
	ctx.lr = 0x82EBEE10;
	sub_82885E50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// lbz r11,81(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 81);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// lbz r11,280(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 280);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ebef00
	if (!cr6.eq) goto loc_82EBEF00;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lbz r4,112(r25)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r25.u32 + 112);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBEE44;
	sub_82563980(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// li r27,0
	ctx.r27.s64 = 0;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// li r29,0
	ctx.r29.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r24,r11,2,0,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_82EBEE74:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwzx r3,r24,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebee8c
	if (!cr6.eq) goto loc_82EBEE8C;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ebee98
	goto loc_82EBEE98;
loc_82EBEE8C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EBEE94;
	sub_8287F418(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82EBEE98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,124(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,116(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EBEEA8;
	sub_82548210(ctx, base);
	// lis r11,625
	ctx.r11.s64 = 40960000;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ebeec4
	if (cr6.gt) goto loc_82EBEEC4;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebeec4
	if (cr0.eq) goto loc_82EBEEC4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_82EBEEC4:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBEED4;
	sub_82563980(ctx, base);
	// bl 0x8257d4f8
	ctx.lr = 0x82EBEED8;
	sub_8257D4F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebeee4
	if (cr0.eq) goto loc_82EBEEE4;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82EBEEE4:
	// cmpwi cr6,r27,5
	cr6.compare<int32_t>(ctx.r27.s32, 5, xer);
	// blt cr6,0x82ebeef4
	if (cr6.lt) goto loc_82EBEEF4;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebef18
	if (!cr0.eq) goto loc_82EBEF18;
loc_82EBEEF4:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x82ebee74
	if (cr6.lt) goto loc_82EBEE74;
loc_82EBEF00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBEF04:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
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
loc_82EBEF18:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r3,112(r25)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r25.u32 + 112);
	// lwz r31,688(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 688);
	// bl 0x825639b8
	ctx.lr = 0x82EBEF28;
	sub_825639B8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8250a568
	ctx.lr = 0x82EBEF38;
	sub_8250A568(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8273c350
	ctx.lr = 0x82EBEF40;
	sub_8273C350(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r11.u8);
	// addi r3,r1,105
	ctx.r3.s64 = ctx.r1.s64 + 105;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EBEF64;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r29,0
	ctx.r29.s64 = 0;
	// lfs f29,26876(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26876);
	ctx.f29.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f31,f29
	ctx.f31.f64 = ctx.f29.f64;
	// lfs f30,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f30.f64 = double(temp.f32);
loc_82EBEF7C:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwzx r3,r24,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebef94
	if (!cr6.eq) goto loc_82EBEF94;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ebefa0
	goto loc_82EBEFA0;
loc_82EBEF94:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EBEF9C;
	sub_8287F418(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82EBEFA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545760
	ctx.lr = 0x82EBEFA8;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf054
	if (cr0.eq) goto loc_82EBF054;
	// lbz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebf054
	if (cr6.eq) goto loc_82EBF054;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBEFCC;
	sub_82563980(ctx, base);
	// bl 0x8257d4f8
	ctx.lr = 0x82EBEFD0;
	sub_8257D4F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf054
	if (cr0.eq) goto loc_82EBF054;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBEFE0;
	sub_827B23B0(ctx, base);
	// bl 0x82251540
	ctx.lr = 0x82EBEFE4;
	sub_82251540(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r10,944(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f30.f64;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ebf024
	if (cr6.eq) goto loc_82EBF024;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
loc_82EBF024:
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// beq cr6,0x82ebf034
	if (cr6.eq) goto loc_82EBF034;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82ebf03c
	if (!cr6.lt) goto loc_82EBF03C;
loc_82EBF034:
	// lbz r28,128(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// fmr f31,f0
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f0.f64;
loc_82EBF03C:
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r9,r1,104
	ctx.r9.s64 = ctx.r1.s64 + 104;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// clrlwi r26,r8,24
	ctx.r26.u64 = ctx.r8.u32 & 0xFF;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
loc_82EBF054:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x82ebef7c
	if (cr6.lt) goto loc_82EBEF7C;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf0c0
	if (!cr0.eq) goto loc_82EBF0C0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi r9,r26,24
	ctx.r9.u64 = ctx.r26.u32 & 0xFF;
	// addi r8,r1,104
	ctx.r8.s64 = ctx.r1.s64 + 104;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r11,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r9,r11,r9
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r28,r11,r8
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
loc_82EBF0C0:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf0d4
	if (cr0.eq) goto loc_82EBF0D4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x82ebf0d8
	if (cr6.lt) goto loc_82EBF0D8;
loc_82EBF0D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EBF0D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf0f4
	if (!cr0.eq) goto loc_82EBF0F4;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf0f4
	if (cr0.eq) goto loc_82EBF0F4;
	// lbz r3,112(r25)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r25.u32 + 112);
	// bl 0x825639b8
	ctx.lr = 0x82EBF0F0;
	sub_825639B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82EBF0F4:
	// clrlwi r3,r28,24
	ctx.r3.u64 = ctx.r28.u32 & 0xFF;
	// b 0x82ebef04
	goto loc_82EBEF04;
}

__attribute__((alias("__imp__sub_82EBF0FC"))) PPC_WEAK_FUNC(sub_82EBF0FC);
PPC_FUNC_IMPL(__imp__sub_82EBF0FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBF100"))) PPC_WEAK_FUNC(sub_82EBF100);
PPC_FUNC_IMPL(__imp__sub_82EBF100) {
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
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebf2ac
	if (!cr0.eq) goto loc_82EBF2AC;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBF124;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebf2ac
	if (cr6.eq) goto loc_82EBF2AC;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBF134;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebf2ac
	if (cr6.eq) goto loc_82EBF2AC;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r10,48(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
	// lhz r11,1210(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1210);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebf2ac
	if (!cr0.eq) goto loc_82EBF2AC;
	// lbz r11,1833(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1833);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
	// lbz r11,1832(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1832);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r3,r11,650
	ctx.r3.s64 = ctx.r11.s64 + 650;
	// bl 0x8273c200
	ctx.lr = 0x82EBF19C;
	sub_8273C200(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF1B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF1B8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2305
	cr6.compare<uint32_t>(ctx.r3.u32, 2305, xer);
	// blt cr6,0x82ebf2ac
	if (cr6.lt) goto loc_82EBF2AC;
	// cmplwi cr6,r3,2307
	cr6.compare<uint32_t>(ctx.r3.u32, 2307, xer);
	// ble cr6,0x82ebf1e0
	if (!cr6.gt) goto loc_82EBF1E0;
	// cmplwi cr6,r3,2313
	cr6.compare<uint32_t>(ctx.r3.u32, 2313, xer);
	// beq cr6,0x82ebf1e0
	if (cr6.eq) goto loc_82EBF1E0;
	// cmplwi cr6,r3,2321
	cr6.compare<uint32_t>(ctx.r3.u32, 2321, xer);
	// beq cr6,0x82ebf1e0
	if (cr6.eq) goto loc_82EBF1E0;
	// cmplwi cr6,r3,2340
	cr6.compare<uint32_t>(ctx.r3.u32, 2340, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
loc_82EBF1E0:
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
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x82ebf2ac
	if (cr6.gt) goto loc_82EBF2AC;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 648);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
	// bl 0x82ecab58
	ctx.lr = 0x82EBF240;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf2ac
	if (!cr0.eq) goto loc_82EBF2AC;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r11,8176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8176);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebf2ac
	if (cr6.eq) goto loc_82EBF2AC;
	// addi r3,r30,1872
	ctx.r3.s64 = ctx.r30.s64 + 1872;
	// bl 0x8273c200
	ctx.lr = 0x82EBF264;
	sub_8273C200(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824f73a0
	ctx.lr = 0x82EBF274;
	sub_824F73A0(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ebf2a4
	if (!cr6.lt) goto loc_82EBF2A4;
	// lbz r11,172(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 172);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
loc_82EBF2A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ebf2b0
	goto loc_82EBF2B0;
loc_82EBF2AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBF2B0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBF2C8"))) PPC_WEAK_FUNC(sub_82EBF2C8);
PPC_FUNC_IMPL(__imp__sub_82EBF2C8) {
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
	ctx.lr = 0x82EBF2D0;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebf308
	if (!cr0.eq) goto loc_82EBF308;
	// lwz r11,1848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1848);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// lhz r11,170(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 170);
	// lhz r10,168(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// b 0x82ec00e4
	goto loc_82EC00E4;
loc_82EBF308:
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r23,r11,26320
	ctx.r23.s64 = ctx.r11.s64 + 26320;
	// lwz r11,-20784(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// lwz r11,684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// lbz r11,85(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 85);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebf334
	if (cr0.eq) goto loc_82EBF334;
	// lbz r11,1225(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1225);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
loc_82EBF334:
	// lwz r11,116(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// addi r27,r28,116
	ctx.r27.s64 = ctx.r28.s64 + 116;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF34C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF350;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,991
	cr6.compare<uint32_t>(ctx.r3.u32, 991, xer);
	// bgt cr6,0x82ebf6b4
	if (cr6.gt) goto loc_82EBF6B4;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,559
	cr6.compare<uint32_t>(ctx.r3.u32, 559, xer);
	// bgt cr6,0x82ebf57c
	if (cr6.gt) goto loc_82EBF57C;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,58
	cr6.compare<uint32_t>(ctx.r3.u32, 58, xer);
	// bgt cr6,0x82ebf52c
	if (cr6.gt) goto loc_82EBF52C;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ebf554
	if (cr6.eq) goto loc_82EBF554;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,20
	cr6.compare<uint32_t>(ctx.r3.u32, 20, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,22
	cr6.compare<uint32_t>(ctx.r3.u32, 22, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,44
	cr6.compare<uint32_t>(ctx.r3.u32, 44, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,52
	cr6.compare<uint32_t>(ctx.r3.u32, 52, xer);
loc_82EBF3A0:
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
loc_82EBF3A4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ebe340
	ctx.lr = 0x82EBF3AC;
	sub_82EBE340(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf574
	if (!cr0.eq) goto loc_82EBF574;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF3C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF3CC;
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
	ctx.lr = 0x82EBF3E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ebf440
	if (cr0.eq) goto loc_82EBF440;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF3FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,0(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 0));
	// lwz r30,28(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBF40C;
	sub_8226F680(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ebf440
	if (cr6.lt) goto loc_82EBF440;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF428;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,2(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 2));
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBF438;
	sub_8226F680(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// ble cr6,0x82ec0310
	if (!cr6.gt) goto loc_82EC0310;
loc_82EBF440:
	// lis r25,-31944
	ctx.r25.s64 = -2093481984;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r29,1
	ctx.r29.s64 = 65536;
	// ori r30,r11,32768
	ctx.r30.u64 = ctx.r11.u64 | 32768;
	// lis r26,-32239
	ctx.r26.s64 = -2112815104;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf890
	if (cr0.eq) goto loc_82EBF890;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x82ebfc50
	if (!cr6.eq) goto loc_82EBFC50;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF480;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF484;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF4A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF4A4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF4C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF4C4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,25
	cr6.compare<uint32_t>(ctx.r3.u32, 25, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF4E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF4E4;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebf91c
	if (cr0.eq) goto loc_82EBF91C;
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebfc50
	if (!cr6.eq) goto loc_82EBFC50;
	// lhz r10,168(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lhz r11,170(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ebf51c
	if (!cr6.gt) goto loc_82EBF51C;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EBF51C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82ebfc50
	if (!cr6.lt) goto loc_82EBFC50;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF52C:
	// cmplwi cr6,r3,193
	cr6.compare<uint32_t>(ctx.r3.u32, 193, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,277
	cr6.compare<uint32_t>(ctx.r3.u32, 277, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,290
	cr6.compare<uint32_t>(ctx.r3.u32, 290, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,423
	cr6.compare<uint32_t>(ctx.r3.u32, 423, xer);
	// beq cr6,0x82ebf5b8
	if (cr6.eq) goto loc_82EBF5B8;
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
loc_82EBF554:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// ble cr6,0x82ebf574
	if (!cr6.gt) goto loc_82EBF574;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec0310
	if (!cr0.eq) goto loc_82EC0310;
loc_82EBF574:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ec0314
	goto loc_82EC0314;
loc_82EBF57C:
	// cmplwi cr6,r3,630
	cr6.compare<uint32_t>(ctx.r3.u32, 630, xer);
	// bgt cr6,0x82ebf5d8
	if (cr6.gt) goto loc_82EBF5D8;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,580
	cr6.compare<uint32_t>(ctx.r3.u32, 580, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,589
	cr6.compare<uint32_t>(ctx.r3.u32, 589, xer);
	// ble cr6,0x82ebf3a4
	if (!cr6.gt) goto loc_82EBF3A4;
	// cmplwi cr6,r3,591
	cr6.compare<uint32_t>(ctx.r3.u32, 591, xer);
	// ble cr6,0x82ec0310
	if (!cr6.gt) goto loc_82EC0310;
	// cmplwi cr6,r3,606
	cr6.compare<uint32_t>(ctx.r3.u32, 606, xer);
	// beq cr6,0x82ebf5c8
	if (cr6.eq) goto loc_82EBF5C8;
	// cmplwi cr6,r3,611
	cr6.compare<uint32_t>(ctx.r3.u32, 611, xer);
	// beq cr6,0x82ebf5b8
	if (cr6.eq) goto loc_82EBF5B8;
	// cmplwi cr6,r3,612
	cr6.compare<uint32_t>(ctx.r3.u32, 612, xer);
	// b 0x82ebf3a0
	goto loc_82EBF3A0;
loc_82EBF5B8:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,512
	cr6.compare<int32_t>(ctx.r11.s32, 512, xer);
	// bgt cr6,0x82ebf440
	if (cr6.gt) goto loc_82EBF440;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF5C8:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,5120
	cr6.compare<int32_t>(ctx.r11.s32, 5120, xer);
loc_82EBF5D0:
	// bge cr6,0x82ebf440
	if (!cr6.lt) goto loc_82EBF440;
	// b 0x82ec0310
	goto loc_82EC0310;
loc_82EBF5D8:
	// cmplwi cr6,r3,682
	cr6.compare<uint32_t>(ctx.r3.u32, 682, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,728
	cr6.compare<uint32_t>(ctx.r3.u32, 728, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,732
	cr6.compare<uint32_t>(ctx.r3.u32, 732, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,733
	cr6.compare<uint32_t>(ctx.r3.u32, 733, xer);
	// ble cr6,0x82ebf3a4
	if (!cr6.gt) goto loc_82EBF3A4;
	// cmplwi cr6,r3,735
	cr6.compare<uint32_t>(ctx.r3.u32, 735, xer);
	// ble cr6,0x82ebf574
	if (!cr6.gt) goto loc_82EBF574;
	// cmplwi cr6,r3,927
	cr6.compare<uint32_t>(ctx.r3.u32, 927, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
loc_82EBF608:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF61C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF620;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF638;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF654;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// ble cr6,0x82ec0310
	if (!cr6.gt) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF670;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF674;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF68C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
loc_82EBF6AC:
	// bge cr6,0x82ec0310
	if (!cr6.lt) goto loc_82EC0310;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF6B4:
	// cmplwi cr6,r3,1710
	cr6.compare<uint32_t>(ctx.r3.u32, 1710, xer);
	// bgt cr6,0x82ebf824
	if (cr6.gt) goto loc_82EBF824;
	// beq cr6,0x82ebf78c
	if (cr6.eq) goto loc_82EBF78C;
	// cmplwi cr6,r3,1599
	cr6.compare<uint32_t>(ctx.r3.u32, 1599, xer);
	// bgt cr6,0x82ebf704
	if (cr6.gt) goto loc_82EBF704;
	// beq cr6,0x82ebf554
	if (cr6.eq) goto loc_82EBF554;
	// cmplwi cr6,r3,1019
	cr6.compare<uint32_t>(ctx.r3.u32, 1019, xer);
	// beq cr6,0x82ebf608
	if (cr6.eq) goto loc_82EBF608;
	// cmplwi cr6,r3,1022
	cr6.compare<uint32_t>(ctx.r3.u32, 1022, xer);
	// beq cr6,0x82ebf608
	if (cr6.eq) goto loc_82EBF608;
	// cmplwi cr6,r3,1445
	cr6.compare<uint32_t>(ctx.r3.u32, 1445, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// cmplwi cr6,r3,1546
	cr6.compare<uint32_t>(ctx.r3.u32, 1546, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1551
	cr6.compare<uint32_t>(ctx.r3.u32, 1551, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,2304
	cr6.compare<int32_t>(ctx.r11.s32, 2304, xer);
loc_82EBF6FC:
	// bgt cr6,0x82ebf440
	if (cr6.gt) goto loc_82EBF440;
	// b 0x82ec0310
	goto loc_82EC0310;
loc_82EBF704:
	// cmplwi cr6,r3,1696
	cr6.compare<uint32_t>(ctx.r3.u32, 1696, xer);
	// beq cr6,0x82ebf78c
	if (cr6.eq) goto loc_82EBF78C;
	// cmplwi cr6,r3,1700
	cr6.compare<uint32_t>(ctx.r3.u32, 1700, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1701
	cr6.compare<uint32_t>(ctx.r3.u32, 1701, xer);
	// beq cr6,0x82ebf72c
	if (cr6.eq) goto loc_82EBF72C;
	// cmplwi cr6,r3,1702
	cr6.compare<uint32_t>(ctx.r3.u32, 1702, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1709
	cr6.compare<uint32_t>(ctx.r3.u32, 1709, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
loc_82EBF72C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF740;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF744;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF75C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82ec0310
	if (cr6.gt) goto loc_82EC0310;
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// b 0x82ebf5d0
	goto loc_82EBF5D0;
loc_82EBF78C:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,5248
	cr6.compare<int32_t>(ctx.r11.s32, 5248, xer);
	// blt cr6,0x82ec0310
	if (cr6.lt) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF7AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF7B0;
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
	ctx.lr = 0x82EBF7C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ebf440
	if (cr0.eq) goto loc_82EBF440;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF7E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,0(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 0));
	// lwz r30,28(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBF7F0;
	sub_8226F680(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ebf440
	if (cr6.lt) goto loc_82EBF440;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF80C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,2(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 2));
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBF81C;
	sub_8226F680(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// b 0x82ebf6fc
	goto loc_82EBF6FC;
loc_82EBF824:
	// cmplwi cr6,r3,2001
	cr6.compare<uint32_t>(ctx.r3.u32, 2001, xer);
	// bgt cr6,0x82ebf85c
	if (cr6.gt) goto loc_82EBF85C;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1889
	cr6.compare<uint32_t>(ctx.r3.u32, 1889, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1918
	cr6.compare<uint32_t>(ctx.r3.u32, 1918, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1959
	cr6.compare<uint32_t>(ctx.r3.u32, 1959, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1992
	cr6.compare<uint32_t>(ctx.r3.u32, 1992, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1995
	cr6.compare<uint32_t>(ctx.r3.u32, 1995, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// b 0x82ebf3a4
	goto loc_82EBF3A4;
loc_82EBF85C:
	// cmplwi cr6,r3,2017
	cr6.compare<uint32_t>(ctx.r3.u32, 2017, xer);
	// blt cr6,0x82ebf3a4
	if (cr6.lt) goto loc_82EBF3A4;
	// cmplwi cr6,r3,2018
	cr6.compare<uint32_t>(ctx.r3.u32, 2018, xer);
	// ble cr6,0x82ebf574
	if (!cr6.gt) goto loc_82EBF574;
	// cmplwi cr6,r3,2040
	cr6.compare<uint32_t>(ctx.r3.u32, 2040, xer);
	// beq cr6,0x82ebf554
	if (cr6.eq) goto loc_82EBF554;
	// cmplwi cr6,r3,2183
	cr6.compare<uint32_t>(ctx.r3.u32, 2183, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,2251
	cr6.compare<uint32_t>(ctx.r3.u32, 2251, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// cmplwi cr6,r3,2286
	cr6.compare<uint32_t>(ctx.r3.u32, 2286, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
	// b 0x82ec0310
	goto loc_82EC0310;
loc_82EBF890:
	// lwz r11,1848(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1848);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ebf92c
	if (cr6.eq) goto loc_82EBF92C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF8B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF8B4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF8D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF8D4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF8F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF8F4;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebf91c
	if (cr0.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF910;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF914;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2040
	cr6.compare<uint32_t>(ctx.r3.u32, 2040, xer);
	// bne cr6,0x82ebf92c
	if (!cr6.eq) goto loc_82EBF92C;
loc_82EBF91C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,160(r28)
	PPC_STORE_U32(ctx.r28.u32 + 160, ctx.r11.u32);
	// b 0x82ec0314
	goto loc_82EC0314;
loc_82EBF92C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EBF934;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebfc50
	if (!cr0.eq) goto loc_82EBFC50;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// lbz r11,2648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebfbcc
	if (!cr6.eq) goto loc_82EBFBCC;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF964;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF968;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1083
	cr6.compare<uint32_t>(ctx.r3.u32, 1083, xer);
	// beq cr6,0x82ebfd5c
	if (cr6.eq) goto loc_82EBFD5C;
	// cmplwi cr6,r3,1445
	cr6.compare<uint32_t>(ctx.r3.u32, 1445, xer);
	// beq cr6,0x82ebfd2c
	if (cr6.eq) goto loc_82EBFD2C;
	// cmplwi cr6,r3,1519
	cr6.compare<uint32_t>(ctx.r3.u32, 1519, xer);
	// ble cr6,0x82ebf9fc
	if (!cr6.gt) goto loc_82EBF9FC;
	// cmplwi cr6,r3,1525
	cr6.compare<uint32_t>(ctx.r3.u32, 1525, xer);
	// ble cr6,0x82ebf9dc
	if (!cr6.gt) goto loc_82EBF9DC;
	// cmplwi cr6,r3,1560
	cr6.compare<uint32_t>(ctx.r3.u32, 1560, xer);
	// beq cr6,0x82ebf99c
	if (cr6.eq) goto loc_82EBF99C;
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// bne cr6,0x82ebf9fc
	if (!cr6.eq) goto loc_82EBF9FC;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF99C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF9B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f1,-20104(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20104);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82EBF9BC;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf9fc
	if (cr0.eq) goto loc_82EBF9FC;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lbz r11,135(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 135);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ebf9fc
	if (cr6.eq) goto loc_82EBF9FC;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF9DC:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF9F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// ble cr6,0x82ebf574
	if (!cr6.gt) goto loc_82EBF574;
loc_82EBF9FC:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFA10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFA14;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFA24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ebfb10
	if (!cr6.gt) goto loc_82EBFB10;
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ebfa70
	if (cr6.eq) goto loc_82EBFA70;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// ble cr6,0x82ebfb10
	if (!cr6.gt) goto loc_82EBFB10;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// ble cr6,0x82ebfa70
	if (!cr6.gt) goto loc_82EBFA70;
	// cmplwi cr6,r11,39
	cr6.compare<uint32_t>(ctx.r11.u32, 39, xer);
	// beq cr6,0x82ebfa70
	if (cr6.eq) goto loc_82EBFA70;
	// cmplwi cr6,r11,54
	cr6.compare<uint32_t>(ctx.r11.u32, 54, xer);
	// beq cr6,0x82ebfa64
	if (cr6.eq) goto loc_82EBFA64;
	// cmplwi cr6,r11,66
	cr6.compare<uint32_t>(ctx.r11.u32, 66, xer);
	// beq cr6,0x82ebfa70
	if (cr6.eq) goto loc_82EBFA70;
	// b 0x82ebfb10
	goto loc_82EBFB10;
loc_82EBFA64:
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ebfb10
	if (!cr6.eq) goto loc_82EBFB10;
loc_82EBFA70:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFA84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFA88;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFA98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
	// beq cr6,0x82ebfb10
	if (cr6.eq) goto loc_82EBFB10;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFAB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFAB8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFACC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ebfb10
	if (cr0.eq) goto loc_82EBFB10;
	// lha r3,4(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EBFADC;
	sub_8226F680(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFAF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,4(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBFB08;
	sub_8226F680(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bgt cr6,0x82ebf574
	if (cr6.gt) goto loc_82EBF574;
loc_82EBFB10:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,144(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,11184(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ebfbcc
	if (!cr6.gt) goto loc_82EBFBCC;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9896);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ebfbcc
	if (cr6.gt) goto loc_82EBFBCC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82553228
	ctx.lr = 0x82EBFB5C;
	sub_82553228(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf574
	if (cr0.eq) goto loc_82EBF574;
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFB6C;
	sub_827B23B0(ctx, base);
	// lwz r11,944(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFB84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ebfbcc
	if (cr6.lt) goto loc_82EBFBCC;
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFB94;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFBA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,509
	cr6.compare<int32_t>(ctx.r3.s32, 509, xer);
	// beq cr6,0x82ebfbcc
	if (cr6.eq) goto loc_82EBFBCC;
	// cmpwi cr6,r3,1495
	cr6.compare<int32_t>(ctx.r3.s32, 1495, xer);
	// beq cr6,0x82ebfbcc
	if (cr6.eq) goto loc_82EBFBCC;
	// cmpwi cr6,r3,1520
	cr6.compare<int32_t>(ctx.r3.s32, 1520, xer);
	// beq cr6,0x82ebfbcc
	if (cr6.eq) goto loc_82EBFBCC;
	// cmpwi cr6,r3,1523
	cr6.compare<int32_t>(ctx.r3.s32, 1523, xer);
	// beq cr6,0x82ebfbcc
	if (cr6.eq) goto loc_82EBFBCC;
	// cmpwi cr6,r3,1528
	cr6.compare<int32_t>(ctx.r3.s32, 1528, xer);
	// bne cr6,0x82ebf574
	if (!cr6.eq) goto loc_82EBF574;
loc_82EBFBCC:
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebfc44
	if (cr0.eq) goto loc_82EBFC44;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82ebfd98
	if (cr6.eq) goto loc_82EBFD98;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// beq cr6,0x82ebfd98
	if (cr6.eq) goto loc_82EBFD98;
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
	// beq cr6,0x82ebfd78
	if (cr6.eq) goto loc_82EBFD78;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// beq cr6,0x82ebfd6c
	if (cr6.eq) goto loc_82EBFD6C;
	// cmpwi cr6,r11,130
	cr6.compare<int32_t>(ctx.r11.s32, 130, xer);
	// bne cr6,0x82ebfc50
	if (!cr6.eq) goto loc_82EBFC50;
	// lhz r10,168(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lhz r11,170(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ebfc24
	if (!cr6.gt) goto loc_82EBFC24;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EBFC24:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bgt cr6,0x82ebfc50
	if (cr6.gt) goto loc_82EBFC50;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ebdf40
	ctx.lr = 0x82EBFC3C;
	sub_82EBDF40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebfc50
	if (!cr0.eq) goto loc_82EBFC50;
loc_82EBFC44:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82EBFC4C:
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EBFC50:
	// lhz r10,168(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lhz r11,170(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ebfc74
	if (!cr6.gt) goto loc_82EBFC74;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EBFC74:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lbz r8,1833(r23)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1833);
	// lwz r9,-20784(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// blt cr6,0x82ebfce8
	if (cr6.lt) goto loc_82EBFCE8;
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,1024
	cr6.compare<int32_t>(ctx.r11.s32, 1024, xer);
	// bgt cr6,0x82ebfce8
	if (cr6.gt) goto loc_82EBFCE8;
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82ebfce8
	if (cr6.eq) goto loc_82EBFCE8;
	// cmplwi cr6,r11,135
	cr6.compare<uint32_t>(ctx.r11.u32, 135, xer);
	// bge cr6,0x82ebfce8
	if (!cr6.lt) goto loc_82EBFCE8;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebfdcc
	if (!cr6.eq) goto loc_82EBFDCC;
	// lwz r10,420(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// lbz r11,556(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 556);
	// lbz r10,650(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 650);
	// xor r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r7,r7,0,0,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82ebfcdc
	if (!cr0.eq) goto loc_82EBFCDC;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82ebfce0
	if (cr0.eq) goto loc_82EBFCE0;
loc_82EBFCDC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBFCE0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0310
	if (!cr0.eq) goto loc_82EC0310;
loc_82EBFCE8:
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmpwi cr6,r11,130
	cr6.compare<int32_t>(ctx.r11.s32, 130, xer);
	// bgt cr6,0x82ec01c0
	if (cr6.gt) goto loc_82EC01C0;
	// beq cr6,0x82ec0178
	if (cr6.eq) goto loc_82EC0178;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82ec00ec
	if (cr6.eq) goto loc_82EC00EC;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x82ebfee8
	if (cr6.eq) goto loc_82EBFEE8;
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
	// beq cr6,0x82ebfeb4
	if (cr6.eq) goto loc_82EBFEB4;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// bne cr6,0x82ec01f0
	if (!cr6.eq) goto loc_82EC01F0;
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EBFD2C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFD40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f1,-20572(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20572);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82EBFD4C;
	sub_827B3470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ec0314
	goto loc_82EC0314;
loc_82EBFD5C:
	// lhz r11,168(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r11,170(r28)
	PPC_STORE_U16(ctx.r28.u32 + 170, ctx.r11.u16);
	// b 0x82ec0314
	goto loc_82EC0314;
loc_82EBFD6C:
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// b 0x82ebfc4c
	goto loc_82EBFC4C;
loc_82EBFD78:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFD8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBFD90;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1560
	cr6.compare<uint32_t>(ctx.r3.u32, 1560, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
loc_82EBFD98:
	// lhz r10,168(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lhz r11,170(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ebfdbc
	if (!cr6.gt) goto loc_82EBFDBC;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EBFDBC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bgt cr6,0x82ebfc50
	if (cr6.gt) goto loc_82EBFC50;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBFDCC:
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFDD4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFDE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ebfe0c
	if (!cr0.eq) goto loc_82EBFE0C;
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFDF4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
loc_82EBFE0C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFE24;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ec0310
	if (!cr6.gt) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFE78;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFEAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// b 0x82ebf6ac
	goto loc_82EBF6AC;
loc_82EBFEB4:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFEC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBFECC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1560
	cr6.compare<uint32_t>(ctx.r3.u32, 1560, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// cmplwi cr6,r3,1758
	cr6.compare<uint32_t>(ctx.r3.u32, 1758, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EBFEE8:
	// lbz r11,177(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebffb0
	if (!cr6.eq) goto loc_82EBFFB0;
	// lbz r11,1832(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1832);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebffb0
	if (!cr6.eq) goto loc_82EBFFB0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBFF40;
	sub_822D51A0(ctx, base);
	// bl 0x827b71d0
	ctx.lr = 0x82EBFF44;
	sub_827B71D0(ctx, base);
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ebffb0
	if (cr6.lt) goto loc_82EBFFB0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFF68;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ebfd5c
	if (cr0.eq) goto loc_82EBFD5C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFF98;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFFA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,447
	cr6.compare<int32_t>(ctx.r3.s32, 447, xer);
	// beq cr6,0x82ebfd5c
	if (cr6.eq) goto loc_82EBFD5C;
loc_82EBFFB0:
	// lbz r11,280(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 280);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EBFFC4;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBFFE4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// bne cr6,0x82ebfffc
	if (!cr6.eq) goto loc_82EBFFFC;
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EBFFFC:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0010;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC0014;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1520
	cr6.compare<uint32_t>(ctx.r3.u32, 1520, xer);
	// bne cr6,0x82ec004c
	if (!cr6.eq) goto loc_82EC004C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0030;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgt cr6,0x82ec004c
	if (cr6.gt) goto loc_82EC004C;
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EC004C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0060;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC0064;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1522
	cr6.compare<uint32_t>(ctx.r3.u32, 1522, xer);
	// bne cr6,0x82ec009c
	if (!cr6.eq) goto loc_82EC009C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0080;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bgt cr6,0x82ec009c
	if (cr6.gt) goto loc_82EC009C;
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EC009C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC00B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC00B4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1527
	cr6.compare<uint32_t>(ctx.r3.u32, 1527, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC00D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bgt cr6,0x82ec0310
	if (cr6.gt) goto loc_82EC0310;
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
loc_82EC00E4:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EC00EC:
	// lbz r11,177(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 177);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// lbz r11,1832(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1832);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// lwz r10,420(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// lbz r11,556(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 556);
	// lbz r10,650(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 650);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec0138
	if (!cr0.eq) goto loc_82EC0138;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec013c
	if (cr0.eq) goto loc_82EC013C;
loc_82EC0138:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC013C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0158;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC015C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC016C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
loc_82EC0170:
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EC0178:
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ec01ac
	if (cr6.lt) goto loc_82EC01AC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgt cr6,0x82ec01ac
	if (cr6.gt) goto loc_82EC01AC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f0,11184(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-20820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20820);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ec0310
	if (cr6.lt) goto loc_82EC0310;
loc_82EC01AC:
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r11,144
	cr6.compare<uint32_t>(ctx.r11.u32, 144, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EC01C0:
	// cmpwi cr6,r11,135
	cr6.compare<int32_t>(ctx.r11.s32, 135, xer);
	// blt cr6,0x82ec01f0
	if (cr6.lt) goto loc_82EC01F0;
	// cmpwi cr6,r11,138
	cr6.compare<int32_t>(ctx.r11.s32, 138, xer);
	// ble cr6,0x82ec0208
	if (!cr6.gt) goto loc_82EC0208;
	// cmpwi cr6,r11,140
	cr6.compare<int32_t>(ctx.r11.s32, 140, xer);
	// beq cr6,0x82ec0208
	if (cr6.eq) goto loc_82EC0208;
	// cmpwi cr6,r11,142
	cr6.compare<int32_t>(ctx.r11.s32, 142, xer);
	// ble cr6,0x82ec01f0
	if (!cr6.gt) goto loc_82EC01F0;
	// cmpwi cr6,r11,144
	cr6.compare<int32_t>(ctx.r11.s32, 144, xer);
	// ble cr6,0x82ec0208
	if (!cr6.gt) goto loc_82EC0208;
	// cmpwi cr6,r11,253
	cr6.compare<int32_t>(ctx.r11.s32, 253, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EC01F0:
	// lwz r11,1848(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1848);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec0300
	if (cr6.lt) goto loc_82EC0300;
	// beq cr6,0x82ec02a4
	if (cr6.eq) goto loc_82EC02A4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EC0208:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC021C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC0220;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0230;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// lbz r11,263(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec0310
	if (!cr0.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0258;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC025C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC026C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0288;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EC0298;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
	// b 0x82ebf91c
	goto loc_82EBF91C;
loc_82EC02A4:
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// lbz r11,177(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebf574
	if (!cr6.eq) goto loc_82EBF574;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82ec02e4
	if (cr6.eq) goto loc_82EC02E4;
	// lbz r11,280(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 280);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebf574
	if (!cr6.eq) goto loc_82EBF574;
	// b 0x82ec0310
	goto loc_82EC0310;
loc_82EC02E4:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC02F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC02FC;
	sub_822D51A0(ctx, base);
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EC0300:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824f7cf8
	ctx.lr = 0x82EC0308;
	sub_824F7CF8(ctx, base);
	// extsb. r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf574
	if (!cr0.eq) goto loc_82EBF574;
loc_82EC0310:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC0314:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC031C"))) PPC_WEAK_FUNC(sub_82EC031C);
PPC_FUNC_IMPL(__imp__sub_82EC031C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC0320"))) PPC_WEAK_FUNC(sub_82EC0320);
PPC_FUNC_IMPL(__imp__sub_82EC0320) {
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
	ctx.lr = 0x82EC0328;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1235(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec046c
	if (!cr0.eq) goto loc_82EC046C;
	// bl 0x8227a2d0
	ctx.lr = 0x82EC035C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// bl 0x8227a2d0
	ctx.lr = 0x82EC036C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec046c
	if (!cr0.eq) goto loc_82EC046C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82ec03b4
	if (cr6.eq) goto loc_82EC03B4;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82ec03b4
	if (cr6.eq) goto loc_82EC03B4;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82ec03b4
	if (cr6.eq) goto loc_82EC03B4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec046c
	if (!cr6.eq) goto loc_82EC046C;
loc_82EC03B4:
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC03D8;
	sub_825480F8(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r8,0
	ctx.r8.s64 = 0;
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// ori r9,r8,32768
	ctx.r9.u64 = ctx.r8.u64 | 32768;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// subfze r30,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r30.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82EC040C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bne cr6,0x82ec046c
	if (!cr6.eq) goto loc_82EC046C;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,131
	cr6.compare<uint32_t>(ctx.r11.u32, 131, xer);
	// bne cr6,0x82ec0430
	if (!cr6.eq) goto loc_82EC0430;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,144
	cr6.compare<uint32_t>(ctx.r11.u32, 144, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
loc_82EC0430:
	// lbz r11,145(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 145);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82ec0454
	if (!cr6.eq) goto loc_82EC0454;
	// lbz r11,112(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 112);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ec046c
	if (!cr6.eq) goto loc_82EC046C;
loc_82EC0454:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebdf40
	ctx.lr = 0x82EC0460;
	sub_82EBDF40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82ec0470
	if (!cr0.eq) goto loc_82EC0470;
loc_82EC046C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC0470:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC0478"))) PPC_WEAK_FUNC(sub_82EC0478);
PPC_FUNC_IMPL(__imp__sub_82EC0478) {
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
	ctx.lr = 0x82EC0480;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r10,-20784(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ec04a8
	if (cr6.eq) goto loc_82EC04A8;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82ec0820
	if (!cr6.eq) goto loc_82EC0820;
loc_82EC04A8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ec0820
	if (cr6.eq) goto loc_82EC0820;
	// lbz r10,177(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 177);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x82ec0820
	if (cr6.eq) goto loc_82EC0820;
	// lwz r11,1848(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1848);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec0820
	if (cr6.eq) goto loc_82EC0820;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r9,128(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 128);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 52);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ec0820
	if (!cr6.eq) goto loc_82EC0820;
	// lbz r11,173(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r29,r11,-24568
	ctx.r29.s64 = ctx.r11.s64 + -24568;
	// lwz r8,-24568(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// bne 0x82ec0510
	if (!cr0.eq) goto loc_82EC0510;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// b 0x82ec0514
	goto loc_82EC0514;
loc_82EC0510:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82EC0514:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82ec0820
	if (cr6.eq) goto loc_82EC0820;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lwz r9,-20820(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20820);
	// lfs f0,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x82ec0820
	if (cr6.lt) goto loc_82EC0820;
	// lfs f13,544(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 544);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82ec0820
	if (cr6.gt) goto loc_82EC0820;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ec0820
	if (!cr6.lt) goto loc_82EC0820;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EC0568:
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec0578
	if (!cr6.gt) goto loc_82EC0578;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec0584
	goto loc_82EC0584;
loc_82EC0578:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC0584:
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ec05ac
	if (!cr6.lt) goto loc_82EC05AC;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,30
	cr6.compare<int32_t>(ctx.r31.s32, 30, xer);
	// blt cr6,0x82ec0568
	if (cr6.lt) goto loc_82EC0568;
	// b 0x82ec0820
	goto loc_82EC0820;
loc_82EC05AC:
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec05bc
	if (!cr6.gt) goto loc_82EC05BC;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec05c8
	goto loc_82EC05C8;
loc_82EC05BC:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC05C8:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// lfs f0,11172(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11172);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-20000(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -20000);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ec0820
	if (cr6.lt) goto loc_82EC0820;
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec0600
	if (!cr6.gt) goto loc_82EC0600;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec060c
	goto loc_82EC060C;
loc_82EC0600:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC060C:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// lfs f0,-10340(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9896(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9896);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-22552(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ec0820
	if (cr6.gt) goto loc_82EC0820;
	// li r30,2
	ctx.r30.s64 = 2;
loc_82EC0648:
	// lwz r10,2708(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x82ec065c
	if (cr6.lt) goto loc_82EC065C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC065C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x82ec06e0
	if (cr6.eq) goto loc_82EC06E0;
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec0684
	if (!cr6.gt) goto loc_82EC0684;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec0690
	goto loc_82EC0690;
loc_82EC0684:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC0690:
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec06a8
	if (!cr6.gt) goto loc_82EC06A8;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec06b4
	goto loc_82EC06B4;
loc_82EC06A8:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC06B4:
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// lfs f2,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EC06CC;
	sub_82548210(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ec0820
	if (!cr6.gt) goto loc_82EC0820;
	// lwz r8,0(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r9,-20820(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20820);
loc_82EC06E0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// blt cr6,0x82ec0648
	if (cr6.lt) goto loc_82EC0648;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ebf2c8
	ctx.lr = 0x82EC06F8;
	sub_82EBF2C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0708
	if (cr0.eq) goto loc_82EC0708;
loc_82EC0700:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ec0824
	goto loc_82EC0824;
loc_82EC0708:
	// lwz r11,116(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 116);
	// addi r30,r27,116
	ctx.r30.s64 = ctx.r27.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC0724;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0734;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ec07f0
	if (!cr6.gt) goto loc_82EC07F0;
	// lbz r11,129(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 129);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ec0780
	if (cr6.eq) goto loc_82EC0780;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// ble cr6,0x82ec07f0
	if (!cr6.gt) goto loc_82EC07F0;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// ble cr6,0x82ec0780
	if (!cr6.gt) goto loc_82EC0780;
	// cmplwi cr6,r11,39
	cr6.compare<uint32_t>(ctx.r11.u32, 39, xer);
	// beq cr6,0x82ec0780
	if (cr6.eq) goto loc_82EC0780;
	// cmplwi cr6,r11,54
	cr6.compare<uint32_t>(ctx.r11.u32, 54, xer);
	// beq cr6,0x82ec0774
	if (cr6.eq) goto loc_82EC0774;
	// cmplwi cr6,r11,66
	cr6.compare<uint32_t>(ctx.r11.u32, 66, xer);
	// beq cr6,0x82ec0780
	if (cr6.eq) goto loc_82EC0780;
	// b 0x82ec07f0
	goto loc_82EC07F0;
loc_82EC0774:
	// lbz r11,130(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ec07f0
	if (!cr6.eq) goto loc_82EC07F0;
loc_82EC0780:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC0798;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC07AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ec07f0
	if (cr0.eq) goto loc_82EC07F0;
	// lha r3,4(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EC07BC;
	sub_8226F680(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec0820
	if (cr0.eq) goto loc_82EC0820;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC07D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,4(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EC07E8;
	sub_8226F680(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bgt cr6,0x82ec0700
	if (cr6.gt) goto loc_82EC0700;
loc_82EC07F0:
	// lbz r11,129(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 129);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec0820
	if (!cr0.eq) goto loc_82EC0820;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0810;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC0814;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x82ec0824
	if (cr0.eq) goto loc_82EC0824;
loc_82EC0820:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC0824:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC082C"))) PPC_WEAK_FUNC(sub_82EC082C);
PPC_FUNC_IMPL(__imp__sub_82EC082C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC0830"))) PPC_WEAK_FUNC(sub_82EC0830);
PPC_FUNC_IMPL(__imp__sub_82EC0830) {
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
	// bl 0x824f7cf8
	ctx.lr = 0x82EC084C;
	sub_824F7CF8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// extsb. r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec088c
	if (!cr0.eq) goto loc_82EC088C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebf2c8
	ctx.lr = 0x82EC0860;
	sub_82EBF2C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0878
	if (cr0.eq) goto loc_82EC0878;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebdd78
	ctx.lr = 0x82EC0870;
	sub_82EBDD78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0888
	if (!cr0.eq) goto loc_82EC0888;
loc_82EC0878:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ec0320
	ctx.lr = 0x82EC0880;
	sub_82EC0320(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec088c
	if (cr0.eq) goto loc_82EC088C;
loc_82EC0888:
	// li r31,2
	ctx.r31.s64 = 2;
loc_82EC088C:
	// extsb r11,r31
	ctx.r11.s64 = ctx.r31.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ec08bc
	if (!cr6.eq) goto loc_82EC08BC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebf2c8
	ctx.lr = 0x82EC08A0;
	sub_82EBF2C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec08bc
	if (cr0.eq) goto loc_82EC08BC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebdd78
	ctx.lr = 0x82EC08B0;
	sub_82EBDD78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec08bc
	if (cr0.eq) goto loc_82EC08BC;
	// li r31,2
	ctx.r31.s64 = 2;
loc_82EC08BC:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EC08C4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec08e4
	if (cr0.eq) goto loc_82EC08E4;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC08E4:
	// extsb r11,r31
	ctx.r11.s64 = ctx.r31.s8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC0910"))) PPC_WEAK_FUNC(sub_82EC0910);
PPC_FUNC_IMPL(__imp__sub_82EC0910) {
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
	ctx.lr = 0x82EC0918;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,131(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ec0940
	if (!cr0.eq) goto loc_82EC0940;
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ec0940
	if (!cr0.eq) goto loc_82EC0940;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC0940:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec09f0
	if (cr0.eq) goto loc_82EC09F0;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,486(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 486);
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
	// ble cr6,0x82ec0978
	if (!cr6.gt) goto loc_82EC0978;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC0978:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// bgt cr6,0x82ec09f0
	if (cr6.gt) goto loc_82EC09F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec0320
	ctx.lr = 0x82EC098C;
	sub_82EC0320(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0ad0
	if (cr0.eq) goto loc_82EC0AD0;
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
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bge cr6,0x82ec0ad0
	if (!cr6.lt) goto loc_82EC0AD0;
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec0ad0
	if (cr6.eq) goto loc_82EC0AD0;
	// li r29,2
	ctx.r29.s64 = 2;
	// b 0x82ec0ad0
	goto loc_82EC0AD0;
loc_82EC09F0:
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
	ctx.lr = 0x82EC0A08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec0ad0
	if (cr0.eq) goto loc_82EC0AD0;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec0a34
	if (!cr0.eq) goto loc_82EC0A34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec0320
	ctx.lr = 0x82EC0A28;
	sub_82EC0320(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0a34
	if (cr0.eq) goto loc_82EC0A34;
	// li r29,2
	ctx.r29.s64 = 2;
loc_82EC0A34:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0A48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsb. r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0ad0
	if (cr0.eq) goto loc_82EC0AD0;
	// clrlwi. r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0ad0
	if (!cr0.eq) goto loc_82EC0AD0;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,251
	cr6.compare<uint32_t>(ctx.r11.u32, 251, xer);
	// bne cr6,0x82ec0a6c
	if (!cr6.eq) goto loc_82EC0A6C;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82ec0ad0
	goto loc_82EC0AD0;
loc_82EC0A6C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ec0a88
	if (cr6.eq) goto loc_82EC0A88;
	// cmplwi cr6,r11,54
	cr6.compare<uint32_t>(ctx.r11.u32, 54, xer);
	// bne cr6,0x82ec0acc
	if (!cr6.eq) goto loc_82EC0ACC;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ec0acc
	if (!cr6.eq) goto loc_82EC0ACC;
loc_82EC0A88:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lbz r4,135(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 135);
	// bl 0x82ee5578
	ctx.lr = 0x82EC0A9C;
	sub_82EE5578(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0aac
	if (cr0.eq) goto loc_82EC0AAC;
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82ec0ad0
	goto loc_82EC0AD0;
loc_82EC0AAC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0AC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC0AC4;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0ad0
	if (cr0.eq) goto loc_82EC0AD0;
loc_82EC0ACC:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EC0AD0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC0ADC"))) PPC_WEAK_FUNC(sub_82EC0ADC);
PPC_FUNC_IMPL(__imp__sub_82EC0ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC0AE0"))) PPC_WEAK_FUNC(sub_82EC0AE0);
PPC_FUNC_IMPL(__imp__sub_82EC0AE0) {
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
	ctx.lr = 0x82EC0AE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1480(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1480);
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82ec0bac
	if (!cr6.lt) goto loc_82EC0BAC;
	// lbz r3,131(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// bl 0x82296f20
	ctx.lr = 0x82EC0B10;
	sub_82296F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82ec0bac
	if (!cr6.gt) goto loc_82EC0BAC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82561d28
	ctx.lr = 0x82EC0B24;
	sub_82561D28(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ec0bac
	if (!cr0.eq) goto loc_82EC0BAC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r31,424(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 584);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ec0bac
	if (cr6.eq) goto loc_82EC0BAC;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// addi r30,r31,124
	ctx.r30.s64 = ctx.r31.s64 + 124;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0B5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0B74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f2,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f1,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82EC0B84;
	sub_82548390(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,9908(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82ec0bac
	if (!cr6.gt) goto loc_82EC0BAC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ebe4e0
	ctx.lr = 0x82EC0B9C;
	sub_82EBE4E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ec0bb0
	goto loc_82EC0BB0;
loc_82EC0BAC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC0BB0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC0BB8"))) PPC_WEAK_FUNC(sub_82EC0BB8);
PPC_FUNC_IMPL(__imp__sub_82EC0BB8) {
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
	ctx.lr = 0x82EC0BC0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r25,r3,116
	ctx.r25.s64 = ctx.r3.s64 + 116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0BE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC0BE8;
	sub_827B23B0(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r10,8176(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8176);
	// lbz r10,1(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec0c18
	if (!cr0.eq) goto loc_82EC0C18;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec0c1c
	if (cr0.eq) goto loc_82EC0C1C;
loc_82EC0C18:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC0C1C:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r29,r10,26320
	ctx.r29.s64 = ctx.r10.s64 + 26320;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// lbz r11,1832(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1832);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r26,r11,27,31,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bne 0x82ec0c5c
	if (!cr0.eq) goto loc_82EC0C5C;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0c5c
	if (cr0.eq) goto loc_82EC0C5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec0ae0
	ctx.lr = 0x82EC0C4C;
	sub_82EC0AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0c5c
	if (!cr0.eq) goto loc_82EC0C5C;
loc_82EC0C54:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ec0e70
	goto loc_82EC0E70;
loc_82EC0C5C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0C70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ec0d10
	if (!cr6.gt) goto loc_82EC0D10;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0C90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r3,4(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EC0C98;
	sub_8226F680(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble 0x82ec0d10
	if (!cr0.gt) goto loc_82EC0D10;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// beq cr6,0x82ec0d10
	if (cr6.eq) goto loc_82EC0D10;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC0CB8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0CC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ec0e38
	if (!cr6.gt) goto loc_82EC0E38;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC0CD8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0CEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2328
	cr6.compare<int32_t>(ctx.r3.s32, 2328, xer);
	// beq cr6,0x82ec0d00
	if (cr6.eq) goto loc_82EC0D00;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
loc_82EC0CF8:
	// bne cr6,0x82ec0e38
	if (!cr6.eq) goto loc_82EC0E38;
	// b 0x82ec0c54
	goto loc_82EC0C54;
loc_82EC0D00:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC0D08;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,964
	cr6.compare<uint32_t>(ctx.r3.u32, 964, xer);
	// b 0x82ec0cf8
	goto loc_82EC0CF8;
loc_82EC0D10:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC0D18;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,298
	cr6.compare<uint32_t>(ctx.r3.u32, 298, xer);
	// beq cr6,0x82ec0e24
	if (cr6.eq) goto loc_82EC0E24;
	// cmplwi cr6,r3,365
	cr6.compare<uint32_t>(ctx.r3.u32, 365, xer);
	// beq cr6,0x82ec0e0c
	if (cr6.eq) goto loc_82EC0E0C;
	// cmplwi cr6,r3,571
	cr6.compare<uint32_t>(ctx.r3.u32, 571, xer);
	// beq cr6,0x82ec0df4
	if (cr6.eq) goto loc_82EC0DF4;
	// cmplwi cr6,r3,1445
	cr6.compare<uint32_t>(ctx.r3.u32, 1445, xer);
	// beq cr6,0x82ec0de4
	if (cr6.eq) goto loc_82EC0DE4;
	// cmplwi cr6,r3,1446
	cr6.compare<uint32_t>(ctx.r3.u32, 1446, xer);
	// beq cr6,0x82ec0dcc
	if (cr6.eq) goto loc_82EC0DCC;
	// cmplwi cr6,r3,1520
	cr6.compare<uint32_t>(ctx.r3.u32, 1520, xer);
	// beq cr6,0x82ec0da8
	if (cr6.eq) goto loc_82EC0DA8;
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// beq cr6,0x82ec0d84
	if (cr6.eq) goto loc_82EC0D84;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0D64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1520
	cr6.compare<int32_t>(ctx.r3.s32, 1520, xer);
	// beq cr6,0x82ec0d74
	if (cr6.eq) goto loc_82EC0D74;
	// cmpwi cr6,r3,1751
	cr6.compare<int32_t>(ctx.r3.s32, 1751, xer);
	// bne cr6,0x82ec0c54
	if (!cr6.eq) goto loc_82EC0C54;
loc_82EC0D74:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82251540
	ctx.lr = 0x82EC0D7C;
	sub_82251540(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ec0e38
	goto loc_82EC0E38;
loc_82EC0D84:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82ec0da0
	if (!cr6.eq) goto loc_82EC0DA0;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0da0
	if (!cr0.eq) goto loc_82EC0DA0;
	// lbz r11,1833(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1833);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec0c54
	if (!cr6.eq) goto loc_82EC0C54;
loc_82EC0DA0:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ec0e38
	goto loc_82EC0E38;
loc_82EC0DA8:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82ec0dc4
	if (!cr6.eq) goto loc_82EC0DC4;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0dc4
	if (!cr0.eq) goto loc_82EC0DC4;
	// lbz r11,1833(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1833);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec0c54
	if (!cr6.eq) goto loc_82EC0C54;
loc_82EC0DC4:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82ec0e38
	goto loc_82EC0E38;
loc_82EC0DCC:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82ec0ddc
	if (!cr6.eq) goto loc_82EC0DDC;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0c54
	if (!cr0.eq) goto loc_82EC0C54;
loc_82EC0DDC:
	// li r31,44
	ctx.r31.s64 = 44;
	// b 0x82ec0e38
	goto loc_82EC0E38;
loc_82EC0DE4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82ec0c54
	if (cr6.eq) goto loc_82EC0C54;
	// li r31,12
	ctx.r31.s64 = 12;
	// b 0x82ec0e38
	goto loc_82EC0E38;
loc_82EC0DF4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82ec0e04
	if (!cr6.eq) goto loc_82EC0E04;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0c54
	if (!cr0.eq) goto loc_82EC0C54;
loc_82EC0E04:
	// li r31,92
	ctx.r31.s64 = 92;
	// b 0x82ec0e38
	goto loc_82EC0E38;
loc_82EC0E0C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82ec0e1c
	if (!cr6.eq) goto loc_82EC0E1C;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0c54
	if (!cr0.eq) goto loc_82EC0C54;
loc_82EC0E1C:
	// li r31,56
	ctx.r31.s64 = 56;
	// b 0x82ec0e38
	goto loc_82EC0E38;
loc_82EC0E24:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82ec0e34
	if (!cr6.eq) goto loc_82EC0E34;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0c54
	if (!cr0.eq) goto loc_82EC0C54;
loc_82EC0E34:
	// li r31,62
	ctx.r31.s64 = 62;
loc_82EC0E38:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// extsw r10,r31
	ctx.r10.s64 = ctx.r31.s32;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0E54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EC0E64;
	sub_827B3470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82EC0E70:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC0E78"))) PPC_WEAK_FUNC(sub_82EC0E78);
PPC_FUNC_IMPL(__imp__sub_82EC0E78) {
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
	ctx.lr = 0x82EC0E80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0E9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r29,28(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x82ee1670
	ctx.lr = 0x82EC0EAC;
	sub_82EE1670(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC0EB4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1445
	cr6.compare<uint32_t>(ctx.r3.u32, 1445, xer);
	// bgt cr6,0x82ec0fc0
	if (cr6.gt) goto loc_82EC0FC0;
	// beq cr6,0x82ec0fac
	if (cr6.eq) goto loc_82EC0FAC;
	// cmplwi cr6,r3,298
	cr6.compare<uint32_t>(ctx.r3.u32, 298, xer);
	// beq cr6,0x82ec0fa0
	if (cr6.eq) goto loc_82EC0FA0;
	// cmplwi cr6,r3,365
	cr6.compare<uint32_t>(ctx.r3.u32, 365, xer);
	// beq cr6,0x82ec0f94
	if (cr6.eq) goto loc_82EC0F94;
	// cmplwi cr6,r3,571
	cr6.compare<uint32_t>(ctx.r3.u32, 571, xer);
	// beq cr6,0x82ec0ef4
	if (cr6.eq) goto loc_82EC0EF4;
	// cmplwi cr6,r3,964
	cr6.compare<uint32_t>(ctx.r3.u32, 964, xer);
	// bne cr6,0x82ec0fd8
	if (!cr6.eq) goto loc_82EC0FD8;
	// lwz r3,944(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// bl 0x827b3548
	ctx.lr = 0x82EC0EE8;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0f8c
	if (cr0.eq) goto loc_82EC0F8C;
	// b 0x82ec1070
	goto loc_82EC1070;
loc_82EC0EF4:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f1,7640(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7640);
	ctx.f1.f64 = double(temp.f32);
loc_82EC0EFC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b3470
	ctx.lr = 0x82EC0F04;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec1070
	if (!cr0.eq) goto loc_82EC1070;
loc_82EC0F0C:
	// lwz r3,944(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// bl 0x827b3548
	ctx.lr = 0x82EC0F14;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0f8c
	if (cr0.eq) goto loc_82EC0F8C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC0F24;
	sub_827B23B0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC0F30;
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
	ctx.lr = 0x82EC0F48;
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
	ctx.lr = 0x82EC0F60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC0F70;
	sub_827B30B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0F8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EC0F8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82EC0F94:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,26456(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26456);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82ec0efc
	goto loc_82EC0EFC;
loc_82EC0FA0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f1,9912(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9912);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82ec0efc
	goto loc_82EC0EFC;
loc_82EC0FAC:
	// cmplwi cr6,r29,10
	cr6.compare<uint32_t>(ctx.r29.u32, 10, xer);
	// ble cr6,0x82ec0f0c
	if (!cr6.gt) goto loc_82EC0F0C;
	// cmplwi cr6,r29,16
	cr6.compare<uint32_t>(ctx.r29.u32, 16, xer);
	// blt cr6,0x82ec1070
	if (cr6.lt) goto loc_82EC1070;
	// b 0x82ec0f0c
	goto loc_82EC0F0C;
loc_82EC0FC0:
	// cmplwi cr6,r3,1446
	cr6.compare<uint32_t>(ctx.r3.u32, 1446, xer);
	// beq cr6,0x82ec1060
	if (cr6.eq) goto loc_82EC1060;
	// cmplwi cr6,r3,1520
	cr6.compare<uint32_t>(ctx.r3.u32, 1520, xer);
	// beq cr6,0x82ec1070
	if (cr6.eq) goto loc_82EC1070;
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// beq cr6,0x82ec1070
	if (cr6.eq) goto loc_82EC1070;
loc_82EC0FD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC0FE0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0FF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1520
	cr6.compare<int32_t>(ctx.r3.s32, 1520, xer);
	// beq cr6,0x82ec1000
	if (cr6.eq) goto loc_82EC1000;
	// cmpwi cr6,r3,1751
	cr6.compare<int32_t>(ctx.r3.s32, 1751, xer);
	// bne cr6,0x82ec1070
	if (!cr6.eq) goto loc_82EC1070;
loc_82EC1000:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r11.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC1010;
	sub_827B23B0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC101C;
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
	ctx.lr = 0x82EC1034;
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
	ctx.lr = 0x82EC104C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC105C;
	sub_827B30B0(ctx, base);
	// b 0x82ec1070
	goto loc_82EC1070;
loc_82EC1060:
	// cmplwi cr6,r29,44
	cr6.compare<uint32_t>(ctx.r29.u32, 44, xer);
	// ble cr6,0x82ec0f0c
	if (!cr6.gt) goto loc_82EC0F0C;
	// cmplwi cr6,r29,48
	cr6.compare<uint32_t>(ctx.r29.u32, 48, xer);
	// bge cr6,0x82ec0f0c
	if (!cr6.lt) goto loc_82EC0F0C;
loc_82EC1070:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,130(r30)
	PPC_STORE_U8(ctx.r30.u32 + 130, ctx.r11.u8);
	// b 0x82ec0f8c
	goto loc_82EC0F8C;
}

__attribute__((alias("__imp__sub_82EC107C"))) PPC_WEAK_FUNC(sub_82EC107C);
PPC_FUNC_IMPL(__imp__sub_82EC107C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC1080"))) PPC_WEAK_FUNC(sub_82EC1080);
PPC_FUNC_IMPL(__imp__sub_82EC1080) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC1088;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,1476(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,8
	ctx.r30.s64 = 8;
	// bl 0x82ee1670
	ctx.lr = 0x82EC109C;
	sub_82EE1670(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,8,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec1104
	if (cr0.eq) goto loc_82EC1104;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r10,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ec1104
	if (cr6.lt) goto loc_82EC1104;
	// beq cr6,0x82ec10fc
	if (cr6.eq) goto loc_82EC10FC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82ec10f4
	if (cr6.lt) goto loc_82EC10F4;
	// beq cr6,0x82ec10dc
	if (cr6.eq) goto loc_82EC10DC;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bge cr6,0x82ec1108
	if (!cr6.lt) goto loc_82EC1108;
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x82ec1108
	goto loc_82EC1108;
loc_82EC10DC:
	// rlwinm r11,r10,0,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF00;
	// addi r11,r11,-1280
	ctx.r11.s64 = ctx.r11.s64 + -1280;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r30,r11,2
	ctx.r30.s64 = ctx.r11.s64 + 2;
	// b 0x82ec1108
	goto loc_82EC1108;
loc_82EC10F4:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82ec1108
	goto loc_82EC1108;
loc_82EC10FC:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82ec1108
	goto loc_82EC1108;
loc_82EC1104:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EC1108:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec1140
	if (!cr0.eq) goto loc_82EC1140;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// stb r10,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r10.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// rlwinm r11,r11,2,24,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFC;
	// stb r11,468(r29)
	PPC_STORE_U8(ctx.r29.u32 + 468, ctx.r11.u8);
	// bl 0x82545808
	ctx.lr = 0x82EC1140;
	sub_82545808(ctx, base);
loc_82EC1140:
	// lwz r11,116(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// addi r31,r29,116
	ctx.r31.s64 = ctx.r29.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1158;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC115C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,298
	cr6.compare<uint32_t>(ctx.r3.u32, 298, xer);
	// beq cr6,0x82ec11c4
	if (cr6.eq) goto loc_82EC11C4;
	// cmplwi cr6,r3,365
	cr6.compare<uint32_t>(ctx.r3.u32, 365, xer);
	// beq cr6,0x82ec11c4
	if (cr6.eq) goto loc_82EC11C4;
	// cmplwi cr6,r3,571
	cr6.compare<uint32_t>(ctx.r3.u32, 571, xer);
	// beq cr6,0x82ec11c4
	if (cr6.eq) goto loc_82EC11C4;
	// cmplwi cr6,r3,1445
	cr6.compare<uint32_t>(ctx.r3.u32, 1445, xer);
	// beq cr6,0x82ec11bc
	if (cr6.eq) goto loc_82EC11BC;
	// cmplwi cr6,r3,1446
	cr6.compare<uint32_t>(ctx.r3.u32, 1446, xer);
	// beq cr6,0x82ec11c4
	if (cr6.eq) goto loc_82EC11C4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1198;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC119C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC11AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ec11c8
	if (!cr6.gt) goto loc_82EC11C8;
	// li r30,7
	ctx.r30.s64 = 7;
	// b 0x82ec11c8
	goto loc_82EC11C8;
loc_82EC11BC:
	// li r30,5
	ctx.r30.s64 = 5;
	// b 0x82ec11c8
	goto loc_82EC11C8;
loc_82EC11C4:
	// li r30,6
	ctx.r30.s64 = 6;
loc_82EC11C8:
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// blt cr6,0x82ec124c
	if (cr6.lt) goto loc_82EC124C;
	// beq cr6,0x82ec121c
	if (cr6.eq) goto loc_82EC121C;
	// cmplwi cr6,r30,7
	cr6.compare<uint32_t>(ctx.r30.u32, 7, xer);
	// blt cr6,0x82ec1214
	if (cr6.lt) goto loc_82EC1214;
	// bne cr6,0x82ec1254
	if (!cr6.eq) goto loc_82EC1254;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC11F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC11F8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC120C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r3,1792(r29)
	PPC_STORE_U16(ctx.r29.u32 + 1792, ctx.r3.u16);
	// b 0x82ec1254
	goto loc_82EC1254;
loc_82EC1214:
	// li r11,2328
	ctx.r11.s64 = 2328;
	// b 0x82ec1250
	goto loc_82EC1250;
loc_82EC121C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1230;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC1234;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1445
	cr6.compare<uint32_t>(ctx.r3.u32, 1445, xer);
	// beq cr6,0x82ec1244
	if (cr6.eq) goto loc_82EC1244;
	// li r11,2361
	ctx.r11.s64 = 2361;
	// b 0x82ec1250
	goto loc_82EC1250;
loc_82EC1244:
	// li r11,2264
	ctx.r11.s64 = 2264;
	// b 0x82ec1250
	goto loc_82EC1250;
loc_82EC124C:
	// li r11,2299
	ctx.r11.s64 = 2299;
loc_82EC1250:
	// sth r11,1792(r29)
	PPC_STORE_U16(ctx.r29.u32 + 1792, ctx.r11.u16);
loc_82EC1254:
	// lhz r11,1792(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1792);
	// cmplwi cr6,r11,2264
	cr6.compare<uint32_t>(ctx.r11.u32, 2264, xer);
	// beq cr6,0x82ec1290
	if (cr6.eq) goto loc_82EC1290;
	// cmplwi cr6,r11,2299
	cr6.compare<uint32_t>(ctx.r11.u32, 2299, xer);
	// beq cr6,0x82ec1290
	if (cr6.eq) goto loc_82EC1290;
	// cmplwi cr6,r11,2323
	cr6.compare<uint32_t>(ctx.r11.u32, 2323, xer);
	// beq cr6,0x82ec1290
	if (cr6.eq) goto loc_82EC1290;
	// cmplwi cr6,r11,2328
	cr6.compare<uint32_t>(ctx.r11.u32, 2328, xer);
	// beq cr6,0x82ec1290
	if (cr6.eq) goto loc_82EC1290;
	// cmplwi cr6,r11,2361
	cr6.compare<uint32_t>(ctx.r11.u32, 2361, xer);
	// beq cr6,0x82ec1290
	if (cr6.eq) goto loc_82EC1290;
	// cmplwi cr6,r11,2552
	cr6.compare<uint32_t>(ctx.r11.u32, 2552, xer);
	// ble cr6,0x82ec1298
	if (!cr6.gt) goto loc_82EC1298;
	// cmplwi cr6,r11,2554
	cr6.compare<uint32_t>(ctx.r11.u32, 2554, xer);
	// bgt cr6,0x82ec1298
	if (cr6.gt) goto loc_82EC1298;
loc_82EC1290:
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,130(r29)
	PPC_STORE_U8(ctx.r29.u32 + 130, ctx.r11.u8);
loc_82EC1298:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC12A0"))) PPC_WEAK_FUNC(sub_82EC12A0);
PPC_FUNC_IMPL(__imp__sub_82EC12A0) {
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
	ctx.lr = 0x82EC12A8;
	__savegprlr_27(ctx, base);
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
	ctx.lr = 0x82EC12C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC12D0;
	sub_82EE1670(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC12D8;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// beq 0x82ec1390
	if (cr0.eq) goto loc_82EC1390;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC12EC;
	sub_827B23B0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC12F8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1310;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1328;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC1338;
	sub_827B30B0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec134c
	if (!cr6.lt) goto loc_82EC134C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec1350
	if (!cr6.eq) goto loc_82EC1350;
loc_82EC134C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC1350:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC136C;
	sub_827D1650(ctx, base);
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
	ctx.lr = 0x82EC1388;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545808
	ctx.lr = 0x82EC1390;
	sub_82545808(ctx, base);
loc_82EC1390:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec1424
	if (cr0.eq) goto loc_82EC1424;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ec1424
	if (cr6.eq) goto loc_82EC1424;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ec1424
	if (cr6.eq) goto loc_82EC1424;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,28044(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC13CC;
	sub_827B3210(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec13e0
	if (!cr6.lt) goto loc_82EC13E0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec13e4
	if (!cr6.eq) goto loc_82EC13E4;
loc_82EC13E0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC13E4:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC1400;
	sub_827D1650(ctx, base);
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
	ctx.lr = 0x82EC141C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545808
	ctx.lr = 0x82EC1424;
	sub_82545808(ctx, base);
loc_82EC1424:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC142C"))) PPC_WEAK_FUNC(sub_82EC142C);
PPC_FUNC_IMPL(__imp__sub_82EC142C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC1430"))) PPC_WEAK_FUNC(sub_82EC1430);
PPC_FUNC_IMPL(__imp__sub_82EC1430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,1476(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ec1460
	if (cr6.eq) goto loc_82EC1460;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ec1458
	if (cr6.eq) goto loc_82EC1458;
	// li r4,4451
	ctx.r4.s64 = 4451;
	// b 0x82ec1464
	goto loc_82EC1464;
loc_82EC1458:
	// li r4,2353
	ctx.r4.s64 = 2353;
	// b 0x82ec1464
	goto loc_82EC1464;
loc_82EC1460:
	// li r4,4456
	ctx.r4.s64 = 4456;
loc_82EC1464:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,944(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// b 0x827b2b08
	sub_827B2B08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC1474"))) PPC_WEAK_FUNC(sub_82EC1474);
PPC_FUNC_IMPL(__imp__sub_82EC1474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC1478"))) PPC_WEAK_FUNC(sub_82EC1478);
PPC_FUNC_IMPL(__imp__sub_82EC1478) {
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
	ctx.lr = 0x82EC1480;
	__savegprlr_26(ctx, base);
	// stfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f29.u64);
	// stfd f30,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f29,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f29.f64 = double(temp.f32);
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// lfs f30,9916(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9916);
	ctx.f30.f64 = double(temp.f32);
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// lfs f31,-22768(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -22768);
	ctx.f31.f64 = double(temp.f32);
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// lis r28,-32239
	ctx.r28.s64 = -2112815104;
	// lis r27,-32239
	ctx.r27.s64 = -2112815104;
loc_82EC14C4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ec14d8
	if (cr6.eq) goto loc_82EC14D8;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x82ec14dc
	if (cr6.lt) goto loc_82EC14DC;
loc_82EC14D8:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82EC14DC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec1634
	if (cr0.eq) goto loc_82EC1634;
	// lwz r10,-24568(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ec14fc
	if (cr6.lt) goto loc_82EC14FC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC14FC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,1476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec1634
	if (cr0.eq) goto loc_82EC1634;
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ec152c
	if (cr6.eq) goto loc_82EC152C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82EC152C:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// li r10,255
	ctx.r10.s64 = 255;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lhz r8,174(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 174);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// stb r10,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r10.u8);
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// lwz r8,1848(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// rlwinm r11,r11,29,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x4;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// li r10,16384
	ctx.r10.s64 = 16384;
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// cmpwi cr6,r8,6
	cr6.compare<int32_t>(ctx.r8.s32, 6, xer);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fnmsubs f0,f0,f31,f12
	ctx.f0.f64 = double(float(-(ctx.f0.f64 * ctx.f31.f64 - ctx.f12.f64)));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,11188(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f30.f64));
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// sth r10,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r10.u16);
	// bne cr6,0x82ec15ec
	if (!cr6.eq) goto loc_82EC15EC;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ec15ec
	if (cr6.lt) goto loc_82EC15EC;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bgt cr6,0x82ec15ec
	if (cr6.gt) goto loc_82EC15EC;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC15E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC15E4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// bne cr6,0x82ec1610
	if (!cr6.eq) goto loc_82EC1610;
loc_82EC15EC:
	// li r4,2685
	ctx.r4.s64 = 2685;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82EC15FC;
	sub_827B2B08(ctx, base);
	// li r6,6
	ctx.r6.s64 = 6;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EC1610;
	sub_82ED47F0(ctx, base);
loc_82EC1610:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,29,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x4;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_82EC1634:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ec14c4
	if (cr6.lt) goto loc_82EC14C4;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f30,-72(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC165C"))) PPC_WEAK_FUNC(sub_82EC165C);
PPC_FUNC_IMPL(__imp__sub_82EC165C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC1660"))) PPC_WEAK_FUNC(sub_82EC1660);
PPC_FUNC_IMPL(__imp__sub_82EC1660) {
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
	// lwz r11,1476(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// li r31,0
	ctx.r31.s64 = 0;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bgt cr6,0x82ec16b8
	if (cr6.gt) goto loc_82EC16B8;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,9920
	ctx.r12.s64 = ctx.r12.s64 + 9920;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,5812
	ctx.r12.s64 = ctx.r12.s64 + 5812;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EC16B4;
	case 1:
		goto loc_82EC16B8;
	case 2:
		goto loc_82EC16B4;
	case 3:
		goto loc_82EC16B8;
	case 4:
		goto loc_82EC16B4;
	case 5:
		goto loc_82EC16B8;
	case 6:
		goto loc_82EC16B4;
	case 7:
		goto loc_82EC16B8;
	case 8:
		goto loc_82EC16B4;
	case 9:
		goto loc_82EC16B8;
	case 10:
		goto loc_82EC16B4;
	case 11:
		goto loc_82EC16B8;
	case 12:
		goto loc_82EC16B4;
	case 13:
		goto loc_82EC16B8;
	case 14:
		goto loc_82EC16B4;
	case 15:
		goto loc_82EC16B8;
	case 16:
		goto loc_82EC16B8;
	case 17:
		goto loc_82EC16B4;
	case 18:
		goto loc_82EC16B8;
	case 19:
		goto loc_82EC16B8;
	case 20:
		goto loc_82EC16B4;
	case 21:
		goto loc_82EC16B8;
	case 22:
		goto loc_82EC16B4;
	case 23:
		goto loc_82EC16B8;
	case 24:
		goto loc_82EC16B4;
	case 25:
		goto loc_82EC16B8;
	case 26:
		goto loc_82EC16B4;
	default:
		return;
	}
loc_82EC16B4:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EC16B8:
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC16CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EC16D4;
	sub_827B28F0(ctx, base);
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

__attribute__((alias("__imp__sub_82EC16E8"))) PPC_WEAK_FUNC(sub_82EC16E8);
PPC_FUNC_IMPL(__imp__sub_82EC16E8) {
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
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,11
	ctx.r11.u64 = ctx.r11.u64 | 11;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ec1758
	if (!cr6.eq) goto loc_82EC1758;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x821b0058
	ctx.lr = 0x82EC171C;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ec1758
	if (cr0.eq) goto loc_82EC1758;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EC1734;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,200(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1758;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EC1758:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC1770"))) PPC_WEAK_FUNC(sub_82EC1770);
PPC_FUNC_IMPL(__imp__sub_82EC1770) {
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
	ctx.lr = 0x82EC1778;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC1784;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1798;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82EC179C;
	sub_827B3650(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,1832(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1832);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ec1854
	if (!cr0.eq) goto loc_82EC1854;
	// lwz r4,2212(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2212);
	// lbz r3,2208(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// lwz r30,1476(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// bl 0x82881818
	ctx.lr = 0x82EC17C0;
	sub_82881818(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r28,36(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827923e8
	ctx.lr = 0x82EC17D0;
	sub_827923E8(ctx, base);
	// subf r11,r28,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r28.s64;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// blt cr6,0x82ec1854
	if (cr6.lt) goto loc_82EC1854;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// lbz r8,556(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,8,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF000000;
	// srawi r7,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 31;
	// subfc r6,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r6.s64 = ctx.r10.s64 - ctx.r11.s64;
	// lwz r10,-20784(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// stb r8,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r8.u8);
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// adde r9,r9,r7
	temp.u8 = (ctx.r9.u32 + ctx.r7.u32 < ctx.r9.u32) | (ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// stb r9,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r9.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// lbz r10,759(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 759);
	// addi r7,r5,10428
	ctx.r7.s64 = ctx.r5.s64 + 10428;
	// ori r8,r8,11
	ctx.r8.u64 = ctx.r8.u64 | 11;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// bl 0x82ec16e8
	ctx.lr = 0x82EC1854;
	sub_82EC16E8(ctx, base);
loc_82EC1854:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC185C"))) PPC_WEAK_FUNC(sub_82EC185C);
PPC_FUNC_IMPL(__imp__sub_82EC185C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC1860"))) PPC_WEAK_FUNC(sub_82EC1860);
PPC_FUNC_IMPL(__imp__sub_82EC1860) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC187C;
	sub_82EE1670(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1832(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1832);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82ec18f8
	if (cr0.eq) goto loc_82EC18F8;
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82EC18A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC18AC;
	sub_822D51A0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne 0x82ec18d0
	if (!cr0.eq) goto loc_82EC18D0;
	// bctrl 
	ctx.lr = 0x82EC18C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82EC18CC;
	sub_827B3650(ctx, base);
	// b 0x82ec1964
	goto loc_82EC1964;
loc_82EC18D0:
	// bctrl 
	ctx.lr = 0x82EC18D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC18D8;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec1964
	if (cr0.eq) goto loc_82EC1964;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EC18F4;
	sub_827B2B08(ctx, base);
	// b 0x82ec1964
	goto loc_82EC1964;
loc_82EC18F8:
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bctrl 
	ctx.lr = 0x82EC1900;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC1904;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec1964
	if (cr0.eq) goto loc_82EC1964;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r7,r7,11
	ctx.r7.u64 = ctx.r7.u64 | 11;
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// addi r8,r8,10428
	ctx.r8.s64 = ctx.r8.s64 + 10428;
	// li r6,9
	ctx.r6.s64 = 9;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// lbz r10,759(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 759);
	// stw r6,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r6.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stb r9,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r9.u8);
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// bl 0x82ec16e8
	ctx.lr = 0x82EC1964;
	sub_82EC16E8(ctx, base);
loc_82EC1964:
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

__attribute__((alias("__imp__sub_82EC197C"))) PPC_WEAK_FUNC(sub_82EC197C);
PPC_FUNC_IMPL(__imp__sub_82EC197C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC1980"))) PPC_WEAK_FUNC(sub_82EC1980);
PPC_FUNC_IMPL(__imp__sub_82EC1980) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EC1988;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lfs f31,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC19B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC19B8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC19C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bgt cr6,0x82ec1aac
	if (cr6.gt) goto loc_82EC1AAC;
	// lhz r11,1792(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// cmplwi cr6,r11,2264
	cr6.compare<uint32_t>(ctx.r11.u32, 2264, xer);
	// beq cr6,0x82ec1a58
	if (cr6.eq) goto loc_82EC1A58;
	// cmplwi cr6,r11,2299
	cr6.compare<uint32_t>(ctx.r11.u32, 2299, xer);
	// beq cr6,0x82ec1a4c
	if (cr6.eq) goto loc_82EC1A4C;
	// cmplwi cr6,r11,2323
	cr6.compare<uint32_t>(ctx.r11.u32, 2323, xer);
	// beq cr6,0x82ec1a8c
	if (cr6.eq) goto loc_82EC1A8C;
	// cmplwi cr6,r11,2328
	cr6.compare<uint32_t>(ctx.r11.u32, 2328, xer);
	// beq cr6,0x82ec1a00
	if (cr6.eq) goto loc_82EC1A00;
	// cmplwi cr6,r11,2361
	cr6.compare<uint32_t>(ctx.r11.u32, 2361, xer);
	// beq cr6,0x82ec1a8c
	if (cr6.eq) goto loc_82EC1A8C;
	// b 0x82ec1d0c
	goto loc_82EC1D0C;
loc_82EC1A00:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EC1A10:
	// bctrl 
	ctx.lr = 0x82EC1A14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC1A18;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,571
	cr6.compare<uint32_t>(ctx.r3.u32, 571, xer);
	// bne cr6,0x82ec1a8c
	if (!cr6.eq) goto loc_82EC1A8C;
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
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
	// rlwinm r11,r11,13,0,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0xFFFFE000;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// b 0x82ec1a8c
	goto loc_82EC1A8C;
loc_82EC1A4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec1660
	ctx.lr = 0x82EC1A54;
	sub_82EC1660(ctx, base);
	// b 0x82ec1a8c
	goto loc_82EC1A8C;
loc_82EC1A58:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1A6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,-14192(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14192);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
loc_82EC1A8C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r30,1792(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1AA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// b 0x82ec1cec
	goto loc_82EC1CEC;
loc_82EC1AAC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1AC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC1AC4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,924
	cr6.compare<uint32_t>(ctx.r3.u32, 924, xer);
	// bgt cr6,0x82ec1b48
	if (cr6.gt) goto loc_82EC1B48;
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,539
	cr6.compare<uint32_t>(ctx.r3.u32, 539, xer);
	// bgt cr6,0x82ec1b10
	if (cr6.gt) goto loc_82EC1B10;
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,9
	cr6.compare<uint32_t>(ctx.r3.u32, 9, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,205
	cr6.compare<uint32_t>(ctx.r3.u32, 205, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,298
	cr6.compare<uint32_t>(ctx.r3.u32, 298, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,365
	cr6.compare<uint32_t>(ctx.r3.u32, 365, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,514
	cr6.compare<uint32_t>(ctx.r3.u32, 514, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,518
	cr6.compare<uint32_t>(ctx.r3.u32, 518, xer);
loc_82EC1B08:
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// b 0x82ec1c08
	goto loc_82EC1C08;
loc_82EC1B10:
	// cmplwi cr6,r3,571
	cr6.compare<uint32_t>(ctx.r3.u32, 571, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,872
	cr6.compare<uint32_t>(ctx.r3.u32, 872, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,897
	cr6.compare<uint32_t>(ctx.r3.u32, 897, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,904
	cr6.compare<uint32_t>(ctx.r3.u32, 904, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,909
	cr6.compare<uint32_t>(ctx.r3.u32, 909, xer);
	// ble cr6,0x82ec1c08
	if (!cr6.gt) goto loc_82EC1C08;
	// cmplwi cr6,r3,913
	cr6.compare<uint32_t>(ctx.r3.u32, 913, xer);
	// ble cr6,0x82ec1bc8
	if (!cr6.gt) goto loc_82EC1BC8;
	// cmplwi cr6,r3,915
	cr6.compare<uint32_t>(ctx.r3.u32, 915, xer);
	// b 0x82ec1b08
	goto loc_82EC1B08;
loc_82EC1B48:
	// cmplwi cr6,r3,1075
	cr6.compare<uint32_t>(ctx.r3.u32, 1075, xer);
	// bgt cr6,0x82ec1b90
	if (cr6.gt) goto loc_82EC1B90;
	// cmplwi cr6,r3,1074
	cr6.compare<uint32_t>(ctx.r3.u32, 1074, xer);
	// bge cr6,0x82ec1bc8
	if (!cr6.lt) goto loc_82EC1BC8;
	// cmplwi cr6,r3,964
	cr6.compare<uint32_t>(ctx.r3.u32, 964, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,966
	cr6.compare<uint32_t>(ctx.r3.u32, 966, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,977
	cr6.compare<uint32_t>(ctx.r3.u32, 977, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,1034
	cr6.compare<uint32_t>(ctx.r3.u32, 1034, xer);
	// ble cr6,0x82ec1c08
	if (!cr6.gt) goto loc_82EC1C08;
	// cmplwi cr6,r3,1036
	cr6.compare<uint32_t>(ctx.r3.u32, 1036, xer);
	// ble cr6,0x82ec1bc8
	if (!cr6.gt) goto loc_82EC1BC8;
	// cmplwi cr6,r3,1038
	cr6.compare<uint32_t>(ctx.r3.u32, 1038, xer);
	// b 0x82ec1b08
	goto loc_82EC1B08;
loc_82EC1B90:
	// cmplwi cr6,r3,1091
	cr6.compare<uint32_t>(ctx.r3.u32, 1091, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,1103
	cr6.compare<uint32_t>(ctx.r3.u32, 1103, xer);
	// ble cr6,0x82ec1c08
	if (!cr6.gt) goto loc_82EC1C08;
	// cmplwi cr6,r3,1105
	cr6.compare<uint32_t>(ctx.r3.u32, 1105, xer);
	// ble cr6,0x82ec1bc8
	if (!cr6.gt) goto loc_82EC1BC8;
	// cmplwi cr6,r3,1140
	cr6.compare<uint32_t>(ctx.r3.u32, 1140, xer);
	// beq cr6,0x82ec1bc8
	if (cr6.eq) goto loc_82EC1BC8;
	// cmplwi cr6,r3,1444
	cr6.compare<uint32_t>(ctx.r3.u32, 1444, xer);
	// ble cr6,0x82ec1c08
	if (!cr6.gt) goto loc_82EC1C08;
	// cmplwi cr6,r3,1446
	cr6.compare<uint32_t>(ctx.r3.u32, 1446, xer);
	// ble cr6,0x82ec1bc8
	if (!cr6.gt) goto loc_82EC1BC8;
	// cmplwi cr6,r3,2057
	cr6.compare<uint32_t>(ctx.r3.u32, 2057, xer);
	// bne cr6,0x82ec1c08
	if (!cr6.eq) goto loc_82EC1C08;
loc_82EC1BC8:
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC1BD0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1BE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ec1c08
	if (!cr6.gt) goto loc_82EC1C08;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC1BF0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1C04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r3,1792(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1792, ctx.r3.u16);
loc_82EC1C08:
	// lhz r11,1792(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// cmplwi cr6,r11,2264
	cr6.compare<uint32_t>(ctx.r11.u32, 2264, xer);
	// beq cr6,0x82ec1c9c
	if (cr6.eq) goto loc_82EC1C9C;
	// cmplwi cr6,r11,2299
	cr6.compare<uint32_t>(ctx.r11.u32, 2299, xer);
	// beq cr6,0x82ec1a4c
	if (cr6.eq) goto loc_82EC1A4C;
	// cmplwi cr6,r11,2328
	cr6.compare<uint32_t>(ctx.r11.u32, 2328, xer);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x82ec1a10
	if (cr6.eq) goto loc_82EC1A10;
	// bctrl 
	ctx.lr = 0x82EC1C38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC1C3C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 224);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1C50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r28,1792(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1C6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b2f80
	ctx.lr = 0x82EC1C78;
	sub_827B2F80(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1C8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f1,28044(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3220
	ctx.lr = 0x82EC1C98;
	sub_827B3220(ctx, base);
	// b 0x82ec1cfc
	goto loc_82EC1CFC;
loc_82EC1C9C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1CB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r30,1792(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// lwz r10,28(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1CD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,-14192(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14192);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
loc_82EC1CEC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f2,17964(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17964);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC1CFC;
	sub_827B3210(ctx, base);
loc_82EC1CFC:
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// stb r10,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r10.u8);
loc_82EC1D0C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC1D18"))) PPC_WEAK_FUNC(sub_82EC1D18);
PPC_FUNC_IMPL(__imp__sub_82EC1D18) {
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
	ctx.lr = 0x82EC1D20;
	__savegprlr_25(ctx, base);
	// stfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f30.u64);
	// stfd f31,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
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
	ctx.lr = 0x82EC1D44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC1D4C;
	sub_827B3548(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// bl 0x82ee1670
	ctx.lr = 0x82EC1D60;
	sub_82EE1670(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r28,-31944
	ctx.r28.s64 = -2093481984;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r10,177(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x82ec1dac
	if (!cr6.eq) goto loc_82EC1DAC;
	// lwz r10,-24568(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// lbz r10,2624(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2624);
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ec1da8
	if (cr0.eq) goto loc_82EC1DA8;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82ec1e48
	if (cr6.eq) goto loc_82EC1E48;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// ble cr6,0x82ec1dac
	if (!cr6.gt) goto loc_82EC1DAC;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// ble cr6,0x82ec1e58
	if (!cr6.gt) goto loc_82EC1E58;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// bne cr6,0x82ec1dac
	if (!cr6.eq) goto loc_82EC1DAC;
loc_82EC1DA8:
	// li r26,1
	ctx.r26.s64 = 1;
loc_82EC1DAC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC1DB4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2349
	cr6.compare<uint32_t>(ctx.r3.u32, 2349, xer);
	// bgt cr6,0x82ec1efc
	if (cr6.gt) goto loc_82EC1EFC;
	// beq cr6,0x82ec1e6c
	if (cr6.eq) goto loc_82EC1E6C;
	// cmplwi cr6,r3,2264
	cr6.compare<uint32_t>(ctx.r3.u32, 2264, xer);
	// beq cr6,0x82ec1f24
	if (cr6.eq) goto loc_82EC1F24;
	// cmplwi cr6,r3,2299
	cr6.compare<uint32_t>(ctx.r3.u32, 2299, xer);
	// beq cr6,0x82ec1de8
	if (cr6.eq) goto loc_82EC1DE8;
	// cmplwi cr6,r3,2323
	cr6.compare<uint32_t>(ctx.r3.u32, 2323, xer);
	// beq cr6,0x82ec1f24
	if (cr6.eq) goto loc_82EC1F24;
	// cmplwi cr6,r3,2328
	cr6.compare<uint32_t>(ctx.r3.u32, 2328, xer);
	// beq cr6,0x82ec1f24
	if (cr6.eq) goto loc_82EC1F24;
	// cmplwi cr6,r3,2348
	cr6.compare<uint32_t>(ctx.r3.u32, 2348, xer);
	// bne cr6,0x82ec1fec
	if (!cr6.eq) goto loc_82EC1FEC;
loc_82EC1DE8:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec1fec
	if (cr0.eq) goto loc_82EC1FEC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC1DF8;
	sub_827B23B0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC1E04;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1E1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC1E34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC1E44;
	sub_827B30B0(ctx, base);
	// b 0x82ec1fec
	goto loc_82EC1FEC;
loc_82EC1E48:
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r10,648(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 648);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x82ec1dac
	if (cr6.lt) goto loc_82EC1DAC;
loc_82EC1E58:
	// lbz r11,179(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 179);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ec1dac
	if (cr6.lt) goto loc_82EC1DAC;
	// li r27,1
	ctx.r27.s64 = 1;
	// b 0x82ec1dac
	goto loc_82EC1DAC;
loc_82EC1E6C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b3650
	ctx.lr = 0x82EC1E74;
	sub_827B3650(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r28,8
	ctx.r28.s64 = 8;
	// lfs f30,28044(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec1ed8
	if (!cr0.eq) goto loc_82EC1ED8;
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec1eac
	if (cr0.eq) goto loc_82EC1EAC;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
loc_82EC1EAC:
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec1ed8
	if (!cr0.eq) goto loc_82EC1ED8;
	// li r4,2385
	ctx.r4.s64 = 2385;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b3210
	ctx.lr = 0x82EC1ECC;
	sub_827B3210(ctx, base);
	// stb r28,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827920b8
	ctx.lr = 0x82EC1ED8;
	sub_827920B8(ctx, base);
loc_82EC1ED8:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec1fec
	if (cr0.eq) goto loc_82EC1FEC;
	// li r4,2385
	ctx.r4.s64 = 2385;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b3210
	ctx.lr = 0x82EC1EF4;
	sub_827B3210(ctx, base);
	// stb r28,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r28.u8);
	// b 0x82ec1fec
	goto loc_82EC1FEC;
loc_82EC1EFC:
	// cmplwi cr6,r3,2353
	cr6.compare<uint32_t>(ctx.r3.u32, 2353, xer);
	// beq cr6,0x82ec1fe4
	if (cr6.eq) goto loc_82EC1FE4;
	// cmplwi cr6,r3,2355
	cr6.compare<uint32_t>(ctx.r3.u32, 2355, xer);
	// beq cr6,0x82ec1fb8
	if (cr6.eq) goto loc_82EC1FB8;
	// cmplwi cr6,r3,2361
	cr6.compare<uint32_t>(ctx.r3.u32, 2361, xer);
	// beq cr6,0x82ec1f24
	if (cr6.eq) goto loc_82EC1F24;
	// cmplwi cr6,r3,2552
	cr6.compare<uint32_t>(ctx.r3.u32, 2552, xer);
	// ble cr6,0x82ec1fec
	if (!cr6.gt) goto loc_82EC1FEC;
	// cmplwi cr6,r3,2554
	cr6.compare<uint32_t>(ctx.r3.u32, 2554, xer);
	// bgt cr6,0x82ec1fec
	if (cr6.gt) goto loc_82EC1FEC;
loc_82EC1F24:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec1de8
	if (cr0.eq) goto loc_82EC1DE8;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82EC1F34;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec1f54
	if (!cr0.eq) goto loc_82EC1F54;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EC1F44;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec1f54
	if (!cr0.eq) goto loc_82EC1F54;
	// li r4,2349
	ctx.r4.s64 = 2349;
	// b 0x82ec1fa4
	goto loc_82EC1FA4;
loc_82EC1F54:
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
	// addi r4,r11,2353
	ctx.r4.s64 = ctx.r11.s64 + 2353;
loc_82EC1FA4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EC1FB4;
	sub_827B2B08(ctx, base);
	// b 0x82ec1fec
	goto loc_82EC1FEC;
loc_82EC1FB8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b3650
	ctx.lr = 0x82EC1FC0;
	sub_827B3650(ctx, base);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec1fec
	if (cr0.eq) goto loc_82EC1FEC;
	// lwz r11,-24568(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82ec1fec
	if (!cr6.eq) goto loc_82EC1FEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec1430
	ctx.lr = 0x82EC1FE0;
	sub_82EC1430(ctx, base);
	// b 0x82ec1fec
	goto loc_82EC1FEC;
loc_82EC1FE4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b3650
	ctx.lr = 0x82EC1FEC;
	sub_827B3650(ctx, base);
loc_82EC1FEC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC1FFC"))) PPC_WEAK_FUNC(sub_82EC1FFC);
PPC_FUNC_IMPL(__imp__sub_82EC1FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC2000"))) PPC_WEAK_FUNC(sub_82EC2000);
PPC_FUNC_IMPL(__imp__sub_82EC2000) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC2008;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r30,1476(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f12,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-18996(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -18996);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// ble cr6,0x82ec2040
	if (!cr6.gt) goto loc_82EC2040;
	// fmr f10,f11
	ctx.f10.f64 = ctx.f11.f64;
	// b 0x82ec2058
	goto loc_82EC2058;
loc_82EC2040:
	// fsubs f12,f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x82ec2054
	if (!cr6.lt) goto loc_82EC2054;
	// fmr f10,f12
	ctx.f10.f64 = ctx.f12.f64;
	// b 0x82ec2058
	goto loc_82EC2058;
loc_82EC2054:
	// fmr f10,f0
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f0.f64;
loc_82EC2058:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// ble cr6,0x82ec2078
	if (!cr6.gt) goto loc_82EC2078;
	// fmr f0,f11
	ctx.f0.f64 = ctx.f11.f64;
	// b 0x82ec2088
	goto loc_82EC2088;
loc_82EC2078:
	// fsubs f13,f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82ec2088
	if (!cr6.lt) goto loc_82EC2088;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_82EC2088:
	// stfs f10,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822991d0
	ctx.lr = 0x82EC209C;
	sub_822991D0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// bne cr6,0x82ec20b4
	if (!cr6.eq) goto loc_82EC20B4;
	// li r4,4454
	ctx.r4.s64 = 4454;
	// b 0x82ec2170
	goto loc_82EC2170;
loc_82EC20B4:
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82ec20c8
	if (cr6.gt) goto loc_82EC20C8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC20C8:
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lis r10,0
	ctx.r10.s64 = 0;
	// subfic r9,r29,0
	xer.ca = ctx.r29.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r29.s64;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r10,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r10.u16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// sth r10,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r10.u16);
	// bctrl 
	ctx.lr = 0x82EC2100;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EC2108;
	sub_827B28F0(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// rlwinm r10,r10,16,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFF000000;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82ec2124
	if (cr6.gt) goto loc_82EC2124;
	// li r4,4455
	ctx.r4.s64 = 4455;
	// b 0x82ec2170
	goto loc_82EC2170;
loc_82EC2124:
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
	// addi r4,r11,4452
	ctx.r4.s64 = ctx.r11.s64 + 4452;
loc_82EC2170:
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82EC217C;
	sub_827B2B08(ctx, base);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ec2190
	if (cr6.eq) goto loc_82EC2190;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82EC2190:
	// li r6,6
	ctx.r6.s64 = 6;
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EC21A4;
	sub_82ED47F0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC21B0"))) PPC_WEAK_FUNC(sub_82EC21B0);
PPC_FUNC_IMPL(__imp__sub_82EC21B0) {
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
	// lbz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgt cr6,0x82ec2278
	if (cr6.gt) goto loc_82EC2278;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,9952
	ctx.r12.s64 = ctx.r12.s64 + 9952;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,8696
	ctx.r12.s64 = ctx.r12.s64 + 8696;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EC21F8;
	case 1:
		goto loc_82EC2204;
	case 2:
		goto loc_82EC2210;
	case 3:
		goto loc_82EC221C;
	case 4:
		goto loc_82EC2210;
	case 5:
		goto loc_82EC2228;
	case 6:
		goto loc_82EC224C;
	case 7:
		goto loc_82EC2210;
	case 8:
		goto loc_82EC2258;
	case 9:
		goto loc_82EC2264;
	case 10:
		goto loc_82EC2270;
	default:
		return;
	}
loc_82EC21F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec0e78
	ctx.lr = 0x82EC2200;
	sub_82EC0E78(ctx, base);
	// b 0x82ec2278
	goto loc_82EC2278;
loc_82EC2204:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec1080
	ctx.lr = 0x82EC220C;
	sub_82EC1080(ctx, base);
	// b 0x82ec2278
	goto loc_82EC2278;
loc_82EC2210:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC2218;
	sub_82EE1670(ctx, base);
	// b 0x82ec2278
	goto loc_82EC2278;
loc_82EC221C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec1770
	ctx.lr = 0x82EC2224;
	sub_82EC1770(ctx, base);
	// b 0x82ec2278
	goto loc_82EC2278;
loc_82EC2228:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC2230;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2244;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82EC2248;
	sub_827B3650(ctx, base);
	// b 0x82ec2278
	goto loc_82EC2278;
loc_82EC224C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec1860
	ctx.lr = 0x82EC2254;
	sub_82EC1860(ctx, base);
	// b 0x82ec2278
	goto loc_82EC2278;
loc_82EC2258:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec12a0
	ctx.lr = 0x82EC2260;
	sub_82EC12A0(ctx, base);
	// b 0x82ec2278
	goto loc_82EC2278;
loc_82EC2264:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec1980
	ctx.lr = 0x82EC226C;
	sub_82EC1980(ctx, base);
	// b 0x82ec2278
	goto loc_82EC2278;
loc_82EC2270:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec1d18
	ctx.lr = 0x82EC2278;
	sub_82EC1D18(ctx, base);
loc_82EC2278:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548690
	ctx.lr = 0x82EC2284;
	sub_82548690(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EC2290;
	sub_82548DD8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x826b8798
	ctx.lr = 0x82EC2298;
	sub_826B8798(ctx, base);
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

__attribute__((alias("__imp__sub_82EC22AC"))) PPC_WEAK_FUNC(sub_82EC22AC);
PPC_FUNC_IMPL(__imp__sub_82EC22AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC22B0"))) PPC_WEAK_FUNC(sub_82EC22B0);
PPC_FUNC_IMPL(__imp__sub_82EC22B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EC22B8;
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
	// bne cr6,0x82ec23b4
	if (!cr6.eq) goto loc_82EC23B4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec23b4
	if (cr0.eq) goto loc_82EC23B4;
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
	// beq 0x82ec23b4
	if (cr0.eq) goto loc_82EC23B4;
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
loc_82EC231C:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0058
	ctx.lr = 0x82EC2324;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ec2378
	if (cr0.eq) goto loc_82EC2378;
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
	// lbz r11,25(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 25);
	// stb r11,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r11.u8);
	// b 0x82ec237c
	goto loc_82EC237C;
loc_82EC2378:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EC237C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ec2394
	if (cr6.eq) goto loc_82EC2394;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,28
	ctx.r5.s64 = 28;
	// lwzx r3,r26,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// bl 0x827876a8
	ctx.lr = 0x82EC2394;
	sub_827876A8(ctx, base);
loc_82EC2394:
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
	// blt cr6,0x82ec231c
	if (cr6.lt) goto loc_82EC231C;
loc_82EC23B4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC23BC"))) PPC_WEAK_FUNC(sub_82EC23BC);
PPC_FUNC_IMPL(__imp__sub_82EC23BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC23C0"))) PPC_WEAK_FUNC(sub_82EC23C0);
PPC_FUNC_IMPL(__imp__sub_82EC23C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EC23C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r27,1476(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,56
	ctx.r5.s64 = 56;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EC23E4;
	sub_82A12C20(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// li r29,1
	ctx.r29.s64 = 1;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// li r31,0
	ctx.r31.s64 = 0;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec2418
	if (cr6.lt) goto loc_82EC2418;
	// beq cr6,0x82ec2410
	if (cr6.eq) goto loc_82EC2410;
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// b 0x82ec241c
	goto loc_82EC241C;
loc_82EC2410:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ec241c
	goto loc_82EC241C;
loc_82EC2418:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC241C:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ec2430
	if (cr6.eq) goto loc_82EC2430;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82ec2434
	if (!cr6.eq) goto loc_82EC2434;
loc_82EC2430:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EC2434:
	// stb r10,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r10.u8);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r11.u8);
	// ori r30,r10,9
	ctx.r30.u64 = ctx.r10.u64 | 9;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// li r11,19
	ctx.r11.s64 = 19;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// bl 0x82788d10
	ctx.lr = 0x82EC2474;
	sub_82788D10(ctx, base);
	// stb r29,56(r27)
	PPC_STORE_U8(ctx.r27.u32 + 56, ctx.r29.u8);
	// stb r31,8(r27)
	PPC_STORE_U8(ctx.r27.u32 + 8, ctx.r31.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82545808
	ctx.lr = 0x82EC2484;
	sub_82545808(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r9,35
	ctx.r9.s64 = 35;
	// stb r11,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r11.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lbz r11,128(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r11.u8);
	// bl 0x82ec22b0
	ctx.lr = 0x82EC24CC;
	sub_82EC22B0(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC24D4"))) PPC_WEAK_FUNC(sub_82EC24D4);
PPC_FUNC_IMPL(__imp__sub_82EC24D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC24D8"))) PPC_WEAK_FUNC(sub_82EC24D8);
PPC_FUNC_IMPL(__imp__sub_82EC24D8) {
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
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// li r4,208
	ctx.r4.s64 = 208;
	// beq 0x82ec2508
	if (cr0.eq) goto loc_82EC2508;
	// li r5,6
	ctx.r5.s64 = 6;
	// bl 0x82ed47f0
	ctx.lr = 0x82EC2504;
	sub_82ED47F0(ctx, base);
	// b 0x82ec2518
	goto loc_82EC2518;
loc_82EC2508:
	// li r5,5
	ctx.r5.s64 = 5;
	// bl 0x82ed47f0
	ctx.lr = 0x82EC2510;
	sub_82ED47F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec23c0
	ctx.lr = 0x82EC2518;
	sub_82EC23C0(ctx, base);
loc_82EC2518:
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

__attribute__((alias("__imp__sub_82EC252C"))) PPC_WEAK_FUNC(sub_82EC252C);
PPC_FUNC_IMPL(__imp__sub_82EC252C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC2530"))) PPC_WEAK_FUNC(sub_82EC2530);
PPC_FUNC_IMPL(__imp__sub_82EC2530) {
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
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,1476(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec2560
	if (!cr6.lt) goto loc_82EC2560;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec2564
	if (!cr6.eq) goto loc_82EC2564;
loc_82EC2560:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC2564:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC2584;
	sub_827D1650(ctx, base);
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
	ctx.lr = 0x82EC25A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828817b0
	ctx.lr = 0x82EC25A8;
	sub_828817B0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// clrlwi r11,r10,25
	ctx.r11.u64 = ctx.r10.u32 & 0x7F;
	// stb r11,22(r30)
	PPC_STORE_U8(ctx.r30.u32 + 22, ctx.r11.u8);
	// lbz r3,2208(r9)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2208);
	// lwz r4,2212(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2212);
	// bl 0x82881818
	ctx.lr = 0x82EC25C8;
	sub_82881818(ctx, base);
	// stw r3,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec23c0
	ctx.lr = 0x82EC25D4;
	sub_82EC23C0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC25EC"))) PPC_WEAK_FUNC(sub_82EC25EC);
PPC_FUNC_IMPL(__imp__sub_82EC25EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC25F0"))) PPC_WEAK_FUNC(sub_82EC25F0);
PPC_FUNC_IMPL(__imp__sub_82EC25F0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2620;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// beq 0x82ec2648
	if (cr0.eq) goto loc_82EC2648;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f2,7344(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7344);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC2644;
	sub_827B3210(ctx, base);
	// b 0x82ec265c
	goto loc_82EC265C;
loc_82EC2648:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EC2654;
	sub_827B2B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b32a0
	ctx.lr = 0x82EC265C;
	sub_827B32A0(ctx, base);
loc_82EC265C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC2674"))) PPC_WEAK_FUNC(sub_82EC2674);
PPC_FUNC_IMPL(__imp__sub_82EC2674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC2678"))) PPC_WEAK_FUNC(sub_82EC2678);
PPC_FUNC_IMPL(__imp__sub_82EC2678) {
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
	// lwz r31,160(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC2698;
	sub_82EE1670(ctx, base);
	// lwz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// addi r10,r31,512
	ctx.r10.s64 = ctx.r31.s64 + 512;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82ec26b4
	if (cr6.gt) goto loc_82EC26B4;
	// addi r10,r31,-512
	ctx.r10.s64 = ctx.r31.s64 + -512;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82ec26b8
	if (!cr6.lt) goto loc_82EC26B8;
loc_82EC26B4:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82EC26B8:
	// stw r11,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC26D4"))) PPC_WEAK_FUNC(sub_82EC26D4);
PPC_FUNC_IMPL(__imp__sub_82EC26D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC26D8"))) PPC_WEAK_FUNC(sub_82EC26D8);
PPC_FUNC_IMPL(__imp__sub_82EC26D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC26E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,468(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 468);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec2794
	if (cr0.eq) goto loc_82EC2794;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2708;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC2710;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2724;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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
	ctx.lr = 0x82EC2740;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec278c
	if (cr0.eq) goto loc_82EC278C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC275C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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
	ctx.lr = 0x82EC2778;
	sub_827B28C0(ctx, base);
	// lbz r11,468(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 468);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ec278c
	if (cr6.eq) goto loc_82EC278C;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,468(r29)
	PPC_STORE_U8(ctx.r29.u32 + 468, ctx.r11.u8);
loc_82EC278C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ec2798
	goto loc_82EC2798;
loc_82EC2794:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC2798:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC27A0"))) PPC_WEAK_FUNC(sub_82EC27A0);
PPC_FUNC_IMPL(__imp__sub_82EC27A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,1744(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1744);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// bgt cr6,0x82ec27f4
	if (cr6.gt) goto loc_82EC27F4;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,9968
	ctx.r12.s64 = ctx.r12.s64 + 9968;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,10200
	ctx.r12.s64 = ctx.r12.s64 + 10200;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EC27E0;
	case 1:
		goto loc_82EC27E0;
	case 2:
		goto loc_82EC27D8;
	case 3:
		goto loc_82EC27E0;
	case 4:
		goto loc_82EC27E0;
	case 5:
		goto loc_82EC27D8;
	case 6:
		goto loc_82EC27D8;
	case 7:
		goto loc_82EC27D8;
	case 8:
		goto loc_82EC27E0;
	case 9:
		goto loc_82EC27E0;
	case 10:
		goto loc_82EC27D8;
	case 11:
		goto loc_82EC27D8;
	case 12:
		goto loc_82EC27E0;
	case 13:
		goto loc_82EC27D8;
	case 14:
		goto loc_82EC27D8;
	case 15:
		goto loc_82EC27E8;
	case 16:
		goto loc_82EC27E8;
	case 17:
		goto loc_82EC27E8;
	case 18:
		goto loc_82EC27D8;
	case 19:
		goto loc_82EC27D8;
	case 20:
		goto loc_82EC27D8;
	case 21:
		goto loc_82EC27D8;
	case 22:
		goto loc_82EC27D8;
	case 23:
		goto loc_82EC27D8;
	case 24:
		goto loc_82EC27D8;
	case 25:
		goto loc_82EC27D8;
	case 26:
		goto loc_82EC27D8;
	case 27:
		goto loc_82EC27D8;
	case 28:
		goto loc_82EC27D8;
	case 29:
		goto loc_82EC27D8;
	case 30:
		goto loc_82EC27D8;
	case 31:
		goto loc_82EC27D8;
	case 32:
		goto loc_82EC27D8;
	case 33:
		goto loc_82EC27D8;
	case 34:
		goto loc_82EC27D8;
	case 35:
		goto loc_82EC27E0;
	case 36:
		goto loc_82EC27F0;
	case 37:
		goto loc_82EC27F0;
	case 38:
		goto loc_82EC27F0;
	case 39:
		goto loc_82EC27F0;
	case 40:
		goto loc_82EC27F0;
	case 41:
		goto loc_82EC27F0;
	case 42:
		goto loc_82EC27F0;
	case 43:
		goto loc_82EC27F0;
	case 44:
		goto loc_82EC27F0;
	case 45:
		goto loc_82EC27D8;
	case 46:
		goto loc_82EC27D8;
	case 47:
		goto loc_82EC27D8;
	case 48:
		goto loc_82EC27D8;
	case 49:
		goto loc_82EC27D8;
	case 50:
		goto loc_82EC27D8;
	case 51:
		goto loc_82EC27D8;
	case 52:
		goto loc_82EC27D8;
	case 53:
		goto loc_82EC27D8;
	case 54:
		goto loc_82EC27D8;
	case 55:
		goto loc_82EC27D8;
	case 56:
		goto loc_82EC27D8;
	case 57:
		goto loc_82EC27D8;
	case 58:
		goto loc_82EC27D8;
	case 59:
		goto loc_82EC27D8;
	case 60:
		goto loc_82EC27D8;
	case 61:
		goto loc_82EC27D8;
	case 62:
		goto loc_82EC27D8;
	case 63:
		goto loc_82EC27D8;
	case 64:
		goto loc_82EC27D8;
	case 65:
		goto loc_82EC27D8;
	case 66:
		goto loc_82EC27D8;
	case 67:
		goto loc_82EC27D8;
	case 68:
		goto loc_82EC27D8;
	case 69:
		goto loc_82EC27D8;
	case 70:
		goto loc_82EC27D8;
	case 71:
		goto loc_82EC27F0;
	default:
		return;
	}
loc_82EC27D8:
	// li r5,12
	ctx.r5.s64 = 12;
	// b 0x82ec27f4
	goto loc_82EC27F4;
loc_82EC27E0:
	// li r5,14
	ctx.r5.s64 = 14;
	// b 0x82ec27f4
	goto loc_82EC27F4;
loc_82EC27E8:
	// li r5,17
	ctx.r5.s64 = 17;
	// b 0x82ec27f4
	goto loc_82EC27F4;
loc_82EC27F0:
	// li r5,21
	ctx.r5.s64 = 21;
loc_82EC27F4:
	// li r6,12
	ctx.r6.s64 = 12;
	// li r4,208
	ctx.r4.s64 = 208;
	// b 0x82ed47f0
	sub_82ED47F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC2800"))) PPC_WEAK_FUNC(sub_82EC2800);
PPC_FUNC_IMPL(__imp__sub_82EC2800) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ebdf40
	ctx.lr = 0x82EC281C;
	sub_82EBDF40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec283c
	if (cr0.eq) goto loc_82EC283C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x82ec2840
	if (cr6.eq) goto loc_82EC2840;
loc_82EC283C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC2840:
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

__attribute__((alias("__imp__sub_82EC2854"))) PPC_WEAK_FUNC(sub_82EC2854);
PPC_FUNC_IMPL(__imp__sub_82EC2854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC2858"))) PPC_WEAK_FUNC(sub_82EC2858);
PPC_FUNC_IMPL(__imp__sub_82EC2858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC2860;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r10,r11,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// lwz r11,-14544(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r5,r10,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// subfic r9,r5,1
	xer.ca = ctx.r5.u32 <= 1;
	ctx.r9.s64 = 1 - ctx.r5.s64;
	// mulli r10,r5,828
	ctx.r10.s64 = ctx.r5.s64 * 828;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r10,r9,828
	ctx.r10.s64 = ctx.r9.s64 * 828;
	// lhz r31,44(r8)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r8.u32 + 44);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r29,44(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x824f84c0
	ctx.lr = 0x82EC28B4;
	sub_824F84C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec29b0
	if (!cr0.eq) goto loc_82EC29B0;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addi r10,r10,4648
	ctx.r10.s64 = ctx.r10.s64 + 4648;
	// lbz r10,44(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 44);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec28e8
	if (!cr0.eq) goto loc_82EC28E8;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec28ec
	if (cr0.eq) goto loc_82EC28EC;
loc_82EC28E8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC28EC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec2964
	if (cr0.eq) goto loc_82EC2964;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lha r11,174(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 174));
	// beq cr6,0x82ec2930
	if (cr6.eq) goto loc_82EC2930;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f12,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,4320(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4320);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82ec294c
	goto loc_82EC294C;
loc_82EC2930:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f12,11196(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f12.f64 = double(temp.f32);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,9908(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
loc_82EC294C:
	// frsp f11,f13
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f13,11184(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f31,f0,f13
	ctx.f31.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fmuls f0,f11,f12
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fneg f2,f0
	ctx.f2.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// b 0x82ec2c1c
	goto loc_82EC2C1C;
loc_82EC2964:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lha r11,174(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 174));
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f0,11188(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lfs f13,9908(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f0,19284(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 19284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f0,26876(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26876);
	ctx.f0.f64 = double(temp.f32);
loc_82EC29A4:
	// frsp f12,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// b 0x82ec2bd4
	goto loc_82EC2BD4;
loc_82EC29B0:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// lbz r10,55(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 55);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82ec2a0c
	if (!cr6.eq) goto loc_82EC2A0C;
	// lbz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x82ec2a0c
	if (!cr6.eq) goto loc_82EC2A0C;
	// lbz r10,43(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 43);
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec29f4
	if (!cr0.eq) goto loc_82EC29F4;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec29f8
	if (cr0.eq) goto loc_82EC29F8;
loc_82EC29F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC29F8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec2a0c
	if (cr0.eq) goto loc_82EC2A0C;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
loc_82EC2A0C:
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ec2bdc
	if (!cr6.gt) goto loc_82EC2BDC;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82EC2A24;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EC2A28;
	sub_827B7230(ctx, base);
	// cmpwi cr6,r3,116
	cr6.compare<int32_t>(ctx.r3.s32, 116, xer);
	// beq cr6,0x82ec2b90
	if (cr6.eq) goto loc_82EC2B90;
	// cmpwi cr6,r3,117
	cr6.compare<int32_t>(ctx.r3.s32, 117, xer);
	// beq cr6,0x82ec2ae8
	if (cr6.eq) goto loc_82EC2AE8;
	// cmpwi cr6,r3,118
	cr6.compare<int32_t>(ctx.r3.s32, 118, xer);
	// beq cr6,0x82ec2b90
	if (cr6.eq) goto loc_82EC2B90;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f31,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lwz r10,2128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2128);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ec2ab8
	if (cr6.eq) goto loc_82EC2AB8;
	// addi r3,r11,1873
	ctx.r3.s64 = ctx.r11.s64 + 1873;
	// bl 0x8273c350
	ctx.lr = 0x82EC2A64;
	sub_8273C350(ctx, base);
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ec2ab8
	if (!cr6.eq) goto loc_82EC2AB8;
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ec2a88
	if (cr6.lt) goto loc_82EC2A88;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC2A88:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-27904(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27904);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fmuls f2,f0,f12
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// b 0x82ec2c1c
	goto loc_82EC2C1C;
loc_82EC2AB8:
	// lha r11,174(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 174));
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-27904(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -27904);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f0,26876(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 26876);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82ec29a4
	goto loc_82EC29A4;
loc_82EC2AE8:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lwz r11,440(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lfs f0,-10340(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9896(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9896);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f0,10208(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 10208);
	ctx.f0.f64 = double(temp.f32);
	// fadds f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bne cr6,0x82ec2b60
	if (!cr6.eq) goto loc_82EC2B60;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f10,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f13,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f31,f0,f13
	ctx.f31.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// blt cr6,0x82ec2b44
	if (cr6.lt) goto loc_82EC2B44;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC2B44:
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
	// fmuls f2,f0,f11
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// b 0x82ec2c1c
	goto loc_82EC2C1C;
loc_82EC2B60:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,9908(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f31,f0,f13
	ctx.f31.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fmuls f2,f12,f11
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// b 0x82ec2c1c
	goto loc_82EC2C1C;
loc_82EC2B90:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f12,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f13,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f13.f64 = double(temp.f32);
	// fneg f31,f0
	ctx.f31.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x82ec2bb8
	if (cr6.lt) goto loc_82EC2BB8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC2BB8:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
loc_82EC2BD4:
	// fmuls f2,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// b 0x82ec2c1c
	goto loc_82EC2C1C;
loc_82EC2BDC:
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f31,32004(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32004);
	ctx.f31.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// ble cr6,0x82ec2c00
	if (!cr6.gt) goto loc_82EC2C00;
	// lfs f31,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82ec2c14
	goto loc_82EC2C14;
loc_82EC2C00:
	// fabs f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x82ec2c14
	if (cr6.lt) goto loc_82EC2C14;
	// fabs f31,f0
	ctx.f31.u64 = ctx.f0.u64 & ~0x8000000000000000;
loc_82EC2C14:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f2,11188(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f2.f64 = double(temp.f32);
loc_82EC2C1C:
	// stfs f2,136(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r30.u32 + 136, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f31,132(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 132, temp.u32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EC2C30;
	sub_825480F8(ctx, base);
	// sth r3,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r3.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC2C40"))) PPC_WEAK_FUNC(sub_82EC2C40);
PPC_FUNC_IMPL(__imp__sub_82EC2C40) {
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
	// bl 0x82ec2858
	ctx.lr = 0x82EC2C58;
	sub_82EC2858(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-20000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20000);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82ec2ca4
	if (!cr6.gt) goto loc_82EC2CA4;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f13,-22772(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22772);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82ec2ca8
	if (!cr6.lt) goto loc_82EC2CA8;
loc_82EC2CA4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC2CA8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec2cc8
	if (cr0.eq) goto loc_82EC2CC8;
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,31
	ctx.r11.s64 = 31;
	// stb r10,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r10.u8);
	// sth r9,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r9.u16);
	// b 0x82ec2ccc
	goto loc_82EC2CCC;
loc_82EC2CC8:
	// li r11,35
	ctx.r11.s64 = 35;
loc_82EC2CCC:
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EC2CE4"))) PPC_WEAK_FUNC(sub_82EC2CE4);
PPC_FUNC_IMPL(__imp__sub_82EC2CE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC2CE8"))) PPC_WEAK_FUNC(sub_82EC2CE8);
PPC_FUNC_IMPL(__imp__sub_82EC2CE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EC2CF0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC2CFC;
	sub_82EE1670(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r29,424(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2D20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r28,168(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r27,24(r10)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2D40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,28(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2D5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC2D60;
	sub_822D51A0(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x8259a0f8
	ctx.lr = 0x82EC2D78;
	sub_8259A0F8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// li r9,5
	ctx.r9.s64 = 5;
	// li r8,255
	ctx.r8.s64 = 255;
	// lfs f11,19276(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,136(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,132(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,144(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 144, temp.u32);
	// stfs f13,148(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 148, temp.u32);
	// stfs f0,152(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 152, temp.u32);
	// stfs f11,156(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r29.u32 + 156, temp.u32);
	// stb r9,550(r29)
	PPC_STORE_U8(ctx.r29.u32 + 550, ctx.r9.u8);
	// stb r8,555(r29)
	PPC_STORE_U8(ctx.r29.u32 + 555, ctx.r8.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC2DBC"))) PPC_WEAK_FUNC(sub_82EC2DBC);
PPC_FUNC_IMPL(__imp__sub_82EC2DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC2DC0"))) PPC_WEAK_FUNC(sub_82EC2DC0);
PPC_FUNC_IMPL(__imp__sub_82EC2DC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EC2DC8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,944(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// li r26,0
	ctx.r26.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x827b23b0
	ctx.lr = 0x82EC2DE0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2DF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ec2e6c
	if (!cr0.gt) goto loc_82EC2E6C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r27,r11,10212
	ctx.r27.s64 = ctx.r11.s64 + 10212;
loc_82EC2E00:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EC2E08:
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC2E10;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r25,0(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2E28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r3,r25
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r25.u32, xer);
	// beq cr6,0x82ec2e44
	if (cr6.eq) goto loc_82EC2E44;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r30,52
	cr6.compare<uint32_t>(ctx.r30.u32, 52, xer);
	// blt cr6,0x82ec2e08
	if (cr6.lt) goto loc_82EC2E08;
	// b 0x82ec2e48
	goto loc_82EC2E48;
loc_82EC2E44:
	// li r26,1
	ctx.r26.s64 = 1;
loc_82EC2E48:
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bl 0x827b23b0
	ctx.lr = 0x82EC2E54;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2E64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r29,r3
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r3.s32, xer);
	// blt cr6,0x82ec2e00
	if (cr6.lt) goto loc_82EC2E00;
loc_82EC2E6C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC2E78"))) PPC_WEAK_FUNC(sub_82EC2E78);
PPC_FUNC_IMPL(__imp__sub_82EC2E78) {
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
	ctx.lr = 0x82EC2E80;
	__savegprlr_29(ctx, base);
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
	ctx.lr = 0x82EC2EA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC2EA4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,423
	cr6.compare<uint32_t>(ctx.r3.u32, 423, xer);
	// beq cr6,0x82ec3118
	if (cr6.eq) goto loc_82EC3118;
	// cmplwi cr6,r3,611
	cr6.compare<uint32_t>(ctx.r3.u32, 611, xer);
	// beq cr6,0x82ec3118
	if (cr6.eq) goto loc_82EC3118;
	// cmplwi cr6,r3,613
	cr6.compare<uint32_t>(ctx.r3.u32, 613, xer);
	// beq cr6,0x82ec30d8
	if (cr6.eq) goto loc_82EC30D8;
	// cmplwi cr6,r3,2040
	cr6.compare<uint32_t>(ctx.r3.u32, 2040, xer);
	// beq cr6,0x82ec3118
	if (cr6.eq) goto loc_82EC3118;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2ED8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC2EDC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2EEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ec2ff0
	if (!cr0.gt) goto loc_82EC2FF0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2F08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC2F0C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2F20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,423
	cr6.compare<int32_t>(ctx.r3.s32, 423, xer);
	// beq cr6,0x82ec2f38
	if (cr6.eq) goto loc_82EC2F38;
	// cmpwi cr6,r3,611
	cr6.compare<int32_t>(ctx.r3.s32, 611, xer);
	// beq cr6,0x82ec2f38
	if (cr6.eq) goto loc_82EC2F38;
	// cmpwi cr6,r3,2040
	cr6.compare<int32_t>(ctx.r3.s32, 2040, xer);
	// bne cr6,0x82ec2ff0
	if (!cr6.eq) goto loc_82EC2FF0;
loc_82EC2F38:
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// cmplwi cr6,r11,208
	cr6.compare<uint32_t>(ctx.r11.u32, 208, xer);
	// bne cr6,0x82ec3158
	if (!cr6.eq) goto loc_82EC3158;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2F58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC2F5C;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec316c
	if (cr0.eq) goto loc_82EC316C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC2F78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC2F7C;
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
	ctx.lr = 0x82EC2F94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC2F98;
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
	ctx.lr = 0x82EC2FB0;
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
	ctx.lr = 0x82EC2FC8;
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
	ctx.lr = 0x82EC2FE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC2FEC;
	sub_827B30B0(ctx, base);
	// b 0x82ec316c
	goto loc_82EC316C;
loc_82EC2FF0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3004;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsb. r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec3014
	if (cr0.eq) goto loc_82EC3014;
loc_82EC300C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ec3170
	goto loc_82EC3170;
loc_82EC3014:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3028;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC302C;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ec300c
	if (cr0.eq) goto loc_82EC300C;
	// cmplwi cr6,r3,423
	cr6.compare<uint32_t>(ctx.r3.u32, 423, xer);
	// beq cr6,0x82ec300c
	if (cr6.eq) goto loc_82EC300C;
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82ec300c
	if (cr6.eq) goto loc_82EC300C;
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec300c
	if (cr0.eq) goto loc_82EC300C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82ec300c
	if (cr6.eq) goto loc_82EC300C;
	// cmpwi cr6,r11,130
	cr6.compare<int32_t>(ctx.r11.s32, 130, xer);
	// beq cr6,0x82ec300c
	if (cr6.eq) goto loc_82EC300C;
	// cmpwi cr6,r11,253
	cr6.compare<int32_t>(ctx.r11.s32, 253, xer);
	// beq cr6,0x82ec300c
	if (cr6.eq) goto loc_82EC300C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// lwz r10,48(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ec300c
	if (cr6.gt) goto loc_82EC300C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4320(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4320);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ec300c
	if (cr6.gt) goto loc_82EC300C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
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
	// bge cr6,0x82ec316c
	if (!cr6.lt) goto loc_82EC316C;
	// b 0x82ec300c
	goto loc_82EC300C;
loc_82EC30D8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC30E0;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC30F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC30F8;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec316c
	if (cr0.eq) goto loc_82EC316C;
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r10.u32);
	// sth r11,170(r30)
	PPC_STORE_U16(ctx.r30.u32 + 170, ctx.r11.u16);
	// b 0x82ec3170
	goto loc_82EC3170;
loc_82EC3118:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC312C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// ble cr6,0x82ec314c
	if (!cr6.gt) goto loc_82EC314C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,944(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// li r4,613
	ctx.r4.s64 = 613;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EC314C;
	sub_827B2B08(ctx, base);
loc_82EC314C:
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// cmplwi cr6,r11,208
	cr6.compare<uint32_t>(ctx.r11.u32, 208, xer);
	// beq cr6,0x82ec316c
	if (cr6.eq) goto loc_82EC316C;
loc_82EC3158:
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,23
	ctx.r5.s64 = 23;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EC316C;
	sub_82ED47F0(ctx, base);
loc_82EC316C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC3170:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC3178"))) PPC_WEAK_FUNC(sub_82EC3178);
PPC_FUNC_IMPL(__imp__sub_82EC3178) {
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
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-20000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20000);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f31,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x82ec3204
	if (cr6.lt) goto loc_82EC3204;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// blt cr6,0x82ec3204
	if (cr6.lt) goto loc_82EC3204;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x82ec31f8
	if (cr6.lt) goto loc_82EC31F8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC31F8:
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// b 0x82ec3208
	goto loc_82EC3208;
loc_82EC3204:
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
loc_82EC3208:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC3210;
	sub_82EC2858(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stfs f31,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stb r30,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r30.u8);
	// stfs f31,496(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 496, temp.u32);
	// stb r11,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r11.u8);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82EC322C;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EC3230;
	sub_827B7230(ctx, base);
	// cmpwi cr6,r3,115
	cr6.compare<int32_t>(ctx.r3.s32, 115, xer);
	// beq cr6,0x82ec325c
	if (cr6.eq) goto loc_82EC325C;
	// cmpwi cr6,r3,120
	cr6.compare<int32_t>(ctx.r3.s32, 120, xer);
	// beq cr6,0x82ec325c
	if (cr6.eq) goto loc_82EC325C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2800
	ctx.lr = 0x82EC3248;
	sub_82EC2800(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,47
	ctx.r11.s64 = 47;
	// bne 0x82ec32b8
	if (!cr0.eq) goto loc_82EC32B8;
	// li r11,45
	ctx.r11.s64 = 45;
	// b 0x82ec32b8
	goto loc_82EC32B8;
loc_82EC325C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2800
	ctx.lr = 0x82EC3264;
	sub_82EC2800(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec3274
	if (cr0.eq) goto loc_82EC3274;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82ec32b8
	goto loc_82EC32B8;
loc_82EC3274:
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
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
	// ble cr6,0x82ec32a4
	if (!cr6.gt) goto loc_82EC32A4;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC32A4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// li r11,48
	ctx.r11.s64 = 48;
	// ble cr6,0x82ec32b8
	if (!cr6.gt) goto loc_82EC32B8;
	// li r11,18
	ctx.r11.s64 = 18;
loc_82EC32B8:
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC32C4;
	sub_82EC27A0(ctx, base);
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

__attribute__((alias("__imp__sub_82EC32E0"))) PPC_WEAK_FUNC(sub_82EC32E0);
PPC_FUNC_IMPL(__imp__sub_82EC32E0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r3,1792(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1792);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ec339c
	if (cr0.eq) goto loc_82EC339C;
	// bl 0x827b0d08
	ctx.lr = 0x82EC330C;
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
	ctx.lr = 0x82EC3320;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ec339c
	if (cr0.eq) goto loc_82EC339C;
	// lhz r3,1792(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// bl 0x827b0d08
	ctx.lr = 0x82EC3330;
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
	ctx.lr = 0x82EC3344;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// bl 0x8226f680
	ctx.lr = 0x82EC334C;
	sub_8226F680(ctx, base);
	// lwz r10,116(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r11,r30,116
	ctx.r11.s64 = ctx.r30.s64 + 116;
	// extsw r9,r3
	ctx.r9.s64 = ctx.r3.s32;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC336C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EC337C;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec339c
	if (cr0.eq) goto loc_82EC339C;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,1792(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec25f0
	ctx.lr = 0x82EC3394;
	sub_82EC25F0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,1792(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1792, ctx.r11.u16);
loc_82EC339C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC33B4"))) PPC_WEAK_FUNC(sub_82EC33B4);
PPC_FUNC_IMPL(__imp__sub_82EC33B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC33B8"))) PPC_WEAK_FUNC(sub_82EC33B8);
PPC_FUNC_IMPL(__imp__sub_82EC33B8) {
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
	// lbz r11,1744(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1744);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// blt cr6,0x82ec3408
	if (cr6.lt) goto loc_82EC3408;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// ble cr6,0x82ec3410
	if (!cr6.gt) goto loc_82EC3410;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// beq cr6,0x82ec3410
	if (cr6.eq) goto loc_82EC3410;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// beq cr6,0x82ec346c
	if (cr6.eq) goto loc_82EC346C;
	// ble cr6,0x82ec3408
	if (!cr6.gt) goto loc_82EC3408;
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(ctx.r11.u32, 33, xer);
	// ble cr6,0x82ec3450
	if (!cr6.gt) goto loc_82EC3450;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// beq cr6,0x82ec3410
	if (cr6.eq) goto loc_82EC3410;
loc_82EC3408:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee97a8
	ctx.lr = 0x82EC3410;
	sub_82EE97A8(ctx, base);
loc_82EC3410:
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// stb r10,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r10.u8);
	// cmplwi cr6,r11,68
	cr6.compare<uint32_t>(ctx.r11.u32, 68, xer);
	// bgt cr6,0x82ec3924
	if (cr6.gt) goto loc_82EC3924;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,10040
	ctx.r12.s64 = ctx.r12.s64 + 10040;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// addi r12,r12,13392
	ctx.r12.s64 = ctx.r12.s64 + 13392;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EC34A0;
	case 1:
		goto loc_82EC3924;
	case 2:
		goto loc_82EC3924;
	case 3:
		goto loc_82EC34B0;
	case 4:
		goto loc_82EC34B8;
	case 5:
		goto loc_82EC34C0;
	case 6:
		goto loc_82EC3490;
	case 7:
		goto loc_82EC3924;
	case 8:
		goto loc_82EC34D8;
	case 9:
		goto loc_82EC34E8;
	case 10:
		goto loc_82EC3924;
	case 11:
		goto loc_82EC34F8;
	case 12:
		goto loc_82EC34D0;
	case 13:
		goto loc_82EC3924;
	case 14:
		goto loc_82EC3924;
	case 15:
		goto loc_82EC3924;
	case 16:
		goto loc_82EC3500;
	case 17:
		goto loc_82EC3508;
	case 18:
		goto loc_82EC3510;
	case 19:
		goto loc_82EC3518;
	case 20:
		goto loc_82EC3520;
	case 21:
		goto loc_82EC3534;
	case 22:
		goto loc_82EC3548;
	case 23:
		goto loc_82EC355C;
	case 24:
		goto loc_82EC3564;
	case 25:
		goto loc_82EC3578;
	case 26:
		goto loc_82EC3580;
	case 27:
		goto loc_82EC3588;
	case 28:
		goto loc_82EC3590;
	case 29:
		goto loc_82EC3598;
	case 30:
		goto loc_82EC35A0;
	case 31:
		goto loc_82EC35A8;
	case 32:
		goto loc_82EC35B0;
	case 33:
		goto loc_82EC3924;
	case 34:
		goto loc_82EC3924;
	case 35:
		goto loc_82EC3924;
	case 36:
		goto loc_82EC3924;
	case 37:
		goto loc_82EC3924;
	case 38:
		goto loc_82EC3924;
	case 39:
		goto loc_82EC3924;
	case 40:
		goto loc_82EC3924;
	case 41:
		goto loc_82EC3924;
	case 42:
		goto loc_82EC3924;
	case 43:
		goto loc_82EC35C4;
	case 44:
		goto loc_82EC35CC;
	case 45:
		goto loc_82EC35D4;
	case 46:
		goto loc_82EC35DC;
	case 47:
		goto loc_82EC35E4;
	case 48:
		goto loc_82EC35EC;
	case 49:
		goto loc_82EC35F4;
	case 50:
		goto loc_82EC35FC;
	case 51:
		goto loc_82EC3604;
	case 52:
		goto loc_82EC3630;
	case 53:
		goto loc_82EC365C;
	case 54:
		goto loc_82EC3688;
	case 55:
		goto loc_82EC36B4;
	case 56:
		goto loc_82EC36E0;
	case 57:
		goto loc_82EC370C;
	case 58:
		goto loc_82EC3738;
	case 59:
		goto loc_82EC3764;
	case 60:
		goto loc_82EC3790;
	case 61:
		goto loc_82EC37BC;
	case 62:
		goto loc_82EC37E8;
	case 63:
		goto loc_82EC3814;
	case 64:
		goto loc_82EC3840;
	case 65:
		goto loc_82EC386C;
	case 66:
		goto loc_82EC3898;
	case 67:
		goto loc_82EC38C4;
	case 68:
		goto loc_82EC38F0;
	default:
		return;
	}
loc_82EC3450:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3464;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b28f8
	ctx.lr = 0x82EC3468;
	sub_827B28F8(ctx, base);
	// b 0x82ec3410
	goto loc_82EC3410;
loc_82EC346C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1873
	ctx.r3.s64 = ctx.r11.s64 + 1873;
	// bl 0x8273c350
	ctx.lr = 0x82EC347C;
	sub_8273C350(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ec3410
	if (cr6.eq) goto loc_82EC3410;
	// b 0x82ec3450
	goto loc_82EC3450;
loc_82EC3490:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r4,2269
	ctx.r4.s64 = 2269;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC34A0:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r4,2251
	ctx.r4.s64 = 2251;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC34B0:
	// li r4,2259
	ctx.r4.s64 = 2259;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC34B8:
	// li r4,2260
	ctx.r4.s64 = 2260;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC34C0:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r4,2261
	ctx.r4.s64 = 2261;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC34D0:
	// li r4,2285
	ctx.r4.s64 = 2285;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC34D8:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r4,2286
	ctx.r4.s64 = 2286;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC34E8:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r4,2393
	ctx.r4.s64 = 2393;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC34F8:
	// li r4,2288
	ctx.r4.s64 = 2288;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3500:
	// li r4,3588
	ctx.r4.s64 = 3588;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3508:
	// li r4,2707
	ctx.r4.s64 = 2707;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3510:
	// li r4,2216
	ctx.r4.s64 = 2216;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3518:
	// li r4,2215
	ctx.r4.s64 = 2215;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3520:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// li r4,3823
	ctx.r4.s64 = 3823;
	// b 0x82ec391c
	goto loc_82EC391C;
loc_82EC3534:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// li r4,3821
	ctx.r4.s64 = 3821;
	// b 0x82ec391c
	goto loc_82EC391C;
loc_82EC3548:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// li r4,3822
	ctx.r4.s64 = 3822;
	// b 0x82ec391c
	goto loc_82EC391C;
loc_82EC355C:
	// li r4,2609
	ctx.r4.s64 = 2609;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3564:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// li r4,3834
	ctx.r4.s64 = 3834;
	// b 0x82ec391c
	goto loc_82EC391C;
loc_82EC3578:
	// li r4,2684
	ctx.r4.s64 = 2684;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3580:
	// li r4,2757
	ctx.r4.s64 = 2757;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3588:
	// li r4,2758
	ctx.r4.s64 = 2758;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3590:
	// li r4,2772
	ctx.r4.s64 = 2772;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3598:
	// li r4,2527
	ctx.r4.s64 = 2527;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35A0:
	// li r4,2241
	ctx.r4.s64 = 2241;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35A8:
	// li r4,2626
	ctx.r4.s64 = 2626;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35B0:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// li r4,3835
	ctx.r4.s64 = 3835;
	// b 0x82ec391c
	goto loc_82EC391C;
loc_82EC35C4:
	// li r4,3826
	ctx.r4.s64 = 3826;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35CC:
	// li r4,3827
	ctx.r4.s64 = 3827;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35D4:
	// li r4,3828
	ctx.r4.s64 = 3828;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35DC:
	// li r4,3829
	ctx.r4.s64 = 3829;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35E4:
	// li r4,3735
	ctx.r4.s64 = 3735;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35EC:
	// li r4,3736
	ctx.r4.s64 = 3736;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35F4:
	// li r4,3737
	ctx.r4.s64 = 3737;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC35FC:
	// li r4,3738
	ctx.r4.s64 = 3738;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3604:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3620;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3628;
	sub_827B28F0(ctx, base);
	// li r4,3558
	ctx.r4.s64 = 3558;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3630:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC364C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3654;
	sub_827B28F0(ctx, base);
	// li r4,3579
	ctx.r4.s64 = 3579;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC365C:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3678;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3680;
	sub_827B28F0(ctx, base);
	// li r4,3559
	ctx.r4.s64 = 3559;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3688:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC36A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC36AC;
	sub_827B28F0(ctx, base);
	// li r4,3545
	ctx.r4.s64 = 3545;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC36B4:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC36D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC36D8;
	sub_827B28F0(ctx, base);
	// li r4,3533
	ctx.r4.s64 = 3533;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC36E0:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC36FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3704;
	sub_827B28F0(ctx, base);
	// li r4,3532
	ctx.r4.s64 = 3532;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC370C:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3730;
	sub_827B28F0(ctx, base);
	// li r4,3534
	ctx.r4.s64 = 3534;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3738:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3754;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC375C;
	sub_827B28F0(ctx, base);
	// li r4,3555
	ctx.r4.s64 = 3555;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3764:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3780;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3788;
	sub_827B28F0(ctx, base);
	// li r4,3531
	ctx.r4.s64 = 3531;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3790:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC37AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC37B4;
	sub_827B28F0(ctx, base);
	// li r4,3530
	ctx.r4.s64 = 3530;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC37BC:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC37D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC37E0;
	sub_827B28F0(ctx, base);
	// li r4,3529
	ctx.r4.s64 = 3529;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC37E8:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3804;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC380C;
	sub_827B28F0(ctx, base);
	// li r4,3527
	ctx.r4.s64 = 3527;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3814:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3830;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3838;
	sub_827B28F0(ctx, base);
	// li r4,3526
	ctx.r4.s64 = 3526;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3840:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC385C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3864;
	sub_827B28F0(ctx, base);
	// li r4,3525
	ctx.r4.s64 = 3525;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC386C:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3888;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3890;
	sub_827B28F0(ctx, base);
	// li r4,3523
	ctx.r4.s64 = 3523;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC3898:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC38B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC38BC;
	sub_827B28F0(ctx, base);
	// li r4,3524
	ctx.r4.s64 = 3524;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC38C4:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC38E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC38E8;
	sub_827B28F0(ctx, base);
	// li r4,4608
	ctx.r4.s64 = 4608;
	// b 0x82ec3918
	goto loc_82EC3918;
loc_82EC38F0:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC390C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r30,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC3914;
	sub_827B28F0(ctx, base);
	// li r4,4607
	ctx.r4.s64 = 4607;
loc_82EC3918:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82EC391C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec25f0
	ctx.lr = 0x82EC3924;
	sub_82EC25F0(ctx, base);
loc_82EC3924:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,148(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stfs f0,496(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 496, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC3954"))) PPC_WEAK_FUNC(sub_82EC3954);
PPC_FUNC_IMPL(__imp__sub_82EC3954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC3958"))) PPC_WEAK_FUNC(sub_82EC3958);
PPC_FUNC_IMPL(__imp__sub_82EC3958) {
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
	// bl 0x82ee97a8
	ctx.lr = 0x82EC3970;
	sub_82EE97A8(ctx, base);
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82ec3a08
	if (cr6.gt) goto loc_82EC3A08;
	// beq cr6,0x82ec3a00
	if (cr6.eq) goto loc_82EC3A00;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec39f8
	if (cr6.lt) goto loc_82EC39F8;
	// beq cr6,0x82ec39f0
	if (cr6.eq) goto loc_82EC39F0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ec39e8
	if (cr6.eq) goto loc_82EC39E8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec3a84
	if (!cr6.eq) goto loc_82EC3A84;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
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
	// ble cr6,0x82ec39cc
	if (!cr6.gt) goto loc_82EC39CC;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC39CC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r10,18204
	ctx.r10.s64 = 18204;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r4,r11,2254
	ctx.r4.s64 = ctx.r11.s64 + 2254;
	// b 0x82ec3a78
	goto loc_82EC3A78;
loc_82EC39E8:
	// li r4,2253
	ctx.r4.s64 = 2253;
	// b 0x82ec3a78
	goto loc_82EC3A78;
loc_82EC39F0:
	// li r4,2247
	ctx.r4.s64 = 2247;
	// b 0x82ec3a78
	goto loc_82EC3A78;
loc_82EC39F8:
	// li r4,2246
	ctx.r4.s64 = 2246;
	// b 0x82ec3a78
	goto loc_82EC3A78;
loc_82EC3A00:
	// li r4,2269
	ctx.r4.s64 = 2269;
	// b 0x82ec3a78
	goto loc_82EC3A78;
loc_82EC3A08:
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82ec3a74
	if (cr6.eq) goto loc_82EC3A74;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x82ec3a6c
	if (cr6.eq) goto loc_82EC3A6C;
	// cmplwi cr6,r11,35
	cr6.compare<uint32_t>(ctx.r11.u32, 35, xer);
	// bne cr6,0x82ec3a84
	if (!cr6.eq) goto loc_82EC3A84;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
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
	// ble cr6,0x82ec3a50
	if (!cr6.gt) goto loc_82EC3A50;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC3A50:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r10,18204
	ctx.r10.s64 = 18204;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r4,r11,2319
	ctx.r4.s64 = ctx.r11.s64 + 2319;
	// b 0x82ec3a78
	goto loc_82EC3A78;
loc_82EC3A6C:
	// li r4,2287
	ctx.r4.s64 = 2287;
	// b 0x82ec3a78
	goto loc_82EC3A78;
loc_82EC3A74:
	// li r4,2282
	ctx.r4.s64 = 2282;
loc_82EC3A78:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec25f0
	ctx.lr = 0x82EC3A84;
	sub_82EC25F0(ctx, base);
loc_82EC3A84:
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ec3a9c
	if (cr6.eq) goto loc_82EC3A9C;
	// cmplwi cr6,r11,35
	cr6.compare<uint32_t>(ctx.r11.u32, 35, xer);
	// li r11,15
	ctx.r11.s64 = 15;
	// bne cr6,0x82ec3aa0
	if (!cr6.eq) goto loc_82EC3AA0;
loc_82EC3A9C:
	// li r11,16
	ctx.r11.s64 = 16;
loc_82EC3AA0:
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

__attribute__((alias("__imp__sub_82EC3AB8"))) PPC_WEAK_FUNC(sub_82EC3AB8);
PPC_FUNC_IMPL(__imp__sub_82EC3AB8) {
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
	ctx.lr = 0x82EC3AC0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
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
	ctx.lr = 0x82EC3ADC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2678
	ctx.lr = 0x82EC3AE8;
	sub_82EC2678(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec26d8
	ctx.lr = 0x82EC3AF0;
	sub_82EC26D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec3cd0
	if (!cr0.eq) goto loc_82EC3CD0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC3B00;
	sub_822D51A0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r28,1
	ctx.r28.s64 = 65536;
	// ori r30,r11,32768
	ctx.r30.u64 = ctx.r11.u64 | 32768;
	// li r27,18204
	ctx.r27.s64 = 18204;
	// li r26,16
	ctx.r26.s64 = 16;
	// cmplwi cr6,r3,2269
	cr6.compare<uint32_t>(ctx.r3.u32, 2269, xer);
	// bne cr6,0x82ec3ba0
	if (!cr6.eq) goto loc_82EC3BA0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC3B24;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3B34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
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
	ctx.lr = 0x82EC3B50;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec3ba0
	if (cr0.eq) goto loc_82EC3BA0;
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ec3b7c
	if (!cr6.gt) goto loc_82EC3B7C;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EC3B7C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// subfc r11,r27,r11
	xer.ca = ctx.r11.u32 >= ctx.r27.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r4,r11,2271
	ctx.r4.s64 = ctx.r11.s64 + 2271;
	// bl 0x82ec25f0
	ctx.lr = 0x82EC3B9C;
	sub_82EC25F0(ctx, base);
	// stb r26,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r26.u8);
loc_82EC3BA0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC3BA8;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec3cd0
	if (cr0.eq) goto loc_82EC3CD0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC3BB8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2246
	cr6.compare<uint32_t>(ctx.r3.u32, 2246, xer);
	// beq cr6,0x82ec3c88
	if (cr6.eq) goto loc_82EC3C88;
	// cmplwi cr6,r3,2247
	cr6.compare<uint32_t>(ctx.r3.u32, 2247, xer);
	// beq cr6,0x82ec3c50
	if (cr6.eq) goto loc_82EC3C50;
	// cmplwi cr6,r3,2253
	cr6.compare<uint32_t>(ctx.r3.u32, 2253, xer);
	// beq cr6,0x82ec3c14
	if (cr6.eq) goto loc_82EC3C14;
	// cmplwi cr6,r3,2287
	cr6.compare<uint32_t>(ctx.r3.u32, 2287, xer);
	// bne cr6,0x82ec3ccc
	if (!cr6.eq) goto loc_82EC3CCC;
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ec3bfc
	if (!cr6.gt) goto loc_82EC3BFC;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EC3BFC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r27,r11
	xer.ca = ctx.r11.u32 >= ctx.r27.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r4,r11,2290
	ctx.r4.s64 = ctx.r11.s64 + 2290;
	// b 0x82ec3cc0
	goto loc_82EC3CC0;
loc_82EC3C14:
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ec3c38
	if (!cr6.gt) goto loc_82EC3C38;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EC3C38:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r27,r11
	xer.ca = ctx.r11.u32 >= ctx.r27.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r4,r11,2256
	ctx.r4.s64 = ctx.r11.s64 + 2256;
	// b 0x82ec3cc0
	goto loc_82EC3CC0;
loc_82EC3C50:
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ec3c74
	if (!cr6.gt) goto loc_82EC3C74;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EC3C74:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r27,r11
	xer.ca = ctx.r11.u32 >= ctx.r27.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r11,2330
	ctx.r4.s64 = ctx.r11.s64 + 2330;
	// b 0x82ec3cc0
	goto loc_82EC3CC0;
loc_82EC3C88:
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ec3cac
	if (!cr6.gt) goto loc_82EC3CAC;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EC3CAC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r27,r11
	xer.ca = ctx.r11.u32 >= ctx.r27.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r4,r11,2248
	ctx.r4.s64 = ctx.r11.s64 + 2248;
loc_82EC3CC0:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec25f0
	ctx.lr = 0x82EC3CCC;
	sub_82EC25F0(ctx, base);
loc_82EC3CCC:
	// stb r26,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r26.u8);
loc_82EC3CD0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC3CD8"))) PPC_WEAK_FUNC(sub_82EC3CD8);
PPC_FUNC_IMPL(__imp__sub_82EC3CD8) {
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
	// bl 0x82ee97a8
	ctx.lr = 0x82EC3CF0;
	sub_82EE97A8(ctx, base);
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82ec3d9c
	if (cr6.eq) goto loc_82EC3D9C;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x82ec3d54
	if (cr6.eq) goto loc_82EC3D54;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82ec3dac
	if (!cr6.eq) goto loc_82EC3DAC;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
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
	// ble cr6,0x82ec3d3c
	if (!cr6.gt) goto loc_82EC3D3C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC3D3C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r10,18204
	ctx.r10.s64 = 18204;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r11,2833
	ctx.r4.s64 = ctx.r11.s64 + 2833;
	// b 0x82ec3da0
	goto loc_82EC3DA0;
loc_82EC3D54:
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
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
	// ble cr6,0x82ec3d84
	if (!cr6.gt) goto loc_82EC3D84;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC3D84:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r10,18204
	ctx.r10.s64 = 18204;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r11,2223
	ctx.r4.s64 = ctx.r11.s64 + 2223;
	// b 0x82ec3da0
	goto loc_82EC3DA0;
loc_82EC3D9C:
	// li r4,2294
	ctx.r4.s64 = 2294;
loc_82EC3DA0:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec25f0
	ctx.lr = 0x82EC3DAC;
	sub_82EC25F0(ctx, base);
loc_82EC3DAC:
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82ec3dc4
	if (cr6.lt) goto loc_82EC3DC4;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// li r11,19
	ctx.r11.s64 = 19;
	// ble cr6,0x82ec3dc8
	if (!cr6.gt) goto loc_82EC3DC8;
loc_82EC3DC4:
	// li r11,18
	ctx.r11.s64 = 18;
loc_82EC3DC8:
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

__attribute__((alias("__imp__sub_82EC3DE0"))) PPC_WEAK_FUNC(sub_82EC3DE0);
PPC_FUNC_IMPL(__imp__sub_82EC3DE0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3E0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2678
	ctx.lr = 0x82EC3E18;
	sub_82EC2678(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec26d8
	ctx.lr = 0x82EC3E20;
	sub_82EC26D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec3ea4
	if (!cr0.eq) goto loc_82EC3EA4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC3E30;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec3ea4
	if (cr0.eq) goto loc_82EC3EA4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC3E40;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2294
	cr6.compare<uint32_t>(ctx.r3.u32, 2294, xer);
	// bne cr6,0x82ec3e9c
	if (!cr6.eq) goto loc_82EC3E9C;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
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
	// ble cr6,0x82ec3e78
	if (!cr6.gt) goto loc_82EC3E78;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC3E78:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r10,18204
	ctx.r10.s64 = 18204;
	// li r5,1
	ctx.r5.s64 = 1;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r4,r11,2295
	ctx.r4.s64 = ctx.r11.s64 + 2295;
	// bl 0x82ec25f0
	ctx.lr = 0x82EC3E9C;
	sub_82EC25F0(ctx, base);
loc_82EC3E9C:
	// li r11,19
	ctx.r11.s64 = 19;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EC3EA4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC3EBC"))) PPC_WEAK_FUNC(sub_82EC3EBC);
PPC_FUNC_IMPL(__imp__sub_82EC3EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC3EC0"))) PPC_WEAK_FUNC(sub_82EC3EC0);
PPC_FUNC_IMPL(__imp__sub_82EC3EC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EC3EC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ec2678
	ctx.lr = 0x82EC3ED4;
	sub_82EC2678(ctx, base);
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
	ctx.lr = 0x82EC3EEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC3EF0;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec3f88
	if (cr0.eq) goto loc_82EC3F88;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3F0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC3F10;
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
	ctx.lr = 0x82EC3F28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC3F2C;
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
	ctx.lr = 0x82EC3F44;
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
	ctx.lr = 0x82EC3F5C;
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
	ctx.lr = 0x82EC3F74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC3F80;
	sub_827B30B0(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// stb r11,130(r30)
	PPC_STORE_U8(ctx.r30.u32 + 130, ctx.r11.u8);
loc_82EC3F88:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC3F90"))) PPC_WEAK_FUNC(sub_82EC3F90);
PPC_FUNC_IMPL(__imp__sub_82EC3F90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC3F98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3FBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC3FC0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC3FD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bgt cr6,0x82ec3fe0
	if (cr6.gt) goto loc_82EC3FE0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82EC3FE0:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec25f0
	ctx.lr = 0x82EC3FEC;
	sub_82EC25F0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC3FF4"))) PPC_WEAK_FUNC(sub_82EC3FF4);
PPC_FUNC_IMPL(__imp__sub_82EC3FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC3FF8"))) PPC_WEAK_FUNC(sub_82EC3FF8);
PPC_FUNC_IMPL(__imp__sub_82EC3FF8) {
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
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lbz r11,1744(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1744);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// lfs f31,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// bgt cr6,0x82ec413c
	if (cr6.gt) goto loc_82EC413C;
	// beq cr6,0x82ec40c8
	if (cr6.eq) goto loc_82EC40C8;
	// addi r11,r11,-36
	ctx.r11.s64 = ctx.r11.s64 + -36;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82ec413c
	if (cr6.gt) goto loc_82EC413C;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82ec4068
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EC4068;
	// bdzf 4*cr6+eq,0x82ec4080
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EC4080;
	// bdzf 4*cr6+eq,0x82ec408c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EC408C;
	// bdzf 4*cr6+eq,0x82ec4074
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EC4074;
	// bdzf 4*cr6+eq,0x82ec4098
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EC4098;
	// bdzf 4*cr6+eq,0x82ec40a4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EC40A4;
	// bdzf 4*cr6+eq,0x82ec40b0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EC40B0;
	// bne cr6,0x82ec40bc
	if (!cr6.eq) goto loc_82EC40BC;
	// li r5,2485
	ctx.r5.s64 = 2485;
	// li r4,2274
	ctx.r4.s64 = 2274;
	// b 0x82ec4134
	goto loc_82EC4134;
loc_82EC4068:
	// li r5,2478
	ctx.r5.s64 = 2478;
	// li r4,2275
	ctx.r4.s64 = 2275;
	// b 0x82ec4134
	goto loc_82EC4134;
loc_82EC4074:
	// li r5,2479
	ctx.r5.s64 = 2479;
	// li r4,2277
	ctx.r4.s64 = 2277;
	// b 0x82ec4134
	goto loc_82EC4134;
loc_82EC4080:
	// li r5,2480
	ctx.r5.s64 = 2480;
	// li r4,2278
	ctx.r4.s64 = 2278;
	// b 0x82ec4134
	goto loc_82EC4134;
loc_82EC408C:
	// li r5,2481
	ctx.r5.s64 = 2481;
	// li r4,2336
	ctx.r4.s64 = 2336;
	// b 0x82ec4134
	goto loc_82EC4134;
loc_82EC4098:
	// li r5,2482
	ctx.r5.s64 = 2482;
	// li r4,2766
	ctx.r4.s64 = 2766;
	// b 0x82ec4134
	goto loc_82EC4134;
loc_82EC40A4:
	// li r5,2486
	ctx.r5.s64 = 2486;
	// li r4,2767
	ctx.r4.s64 = 2767;
	// b 0x82ec4134
	goto loc_82EC4134;
loc_82EC40B0:
	// li r5,2487
	ctx.r5.s64 = 2487;
	// li r4,2768
	ctx.r4.s64 = 2768;
	// b 0x82ec4134
	goto loc_82EC4134;
loc_82EC40BC:
	// li r5,2488
	ctx.r5.s64 = 2488;
	// li r4,2769
	ctx.r4.s64 = 2769;
	// b 0x82ec4134
	goto loc_82EC4134;
loc_82EC40C8:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lwz r10,944(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// stfs f31,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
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
	// fmuls f2,f13,f0
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f2,136(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bl 0x825480f8
	ctx.lr = 0x82EC4114;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EC412C;
	sub_827B28F0(ctx, base);
	// li r5,2585
	ctx.r5.s64 = 2585;
	// li r4,2585
	ctx.r4.s64 = 2585;
loc_82EC4134:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec3f90
	ctx.lr = 0x82EC413C;
	sub_82EC3F90(ctx, base);
loc_82EC413C:
	// li r11,22
	ctx.r11.s64 = 22;
	// stfs f31,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stfs f31,496(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 496, temp.u32);
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC4164"))) PPC_WEAK_FUNC(sub_82EC4164);
PPC_FUNC_IMPL(__imp__sub_82EC4164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC4168"))) PPC_WEAK_FUNC(sub_82EC4168);
PPC_FUNC_IMPL(__imp__sub_82EC4168) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC4194;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC419C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1758
	cr6.compare<uint32_t>(ctx.r3.u32, 1758, xer);
	// beq cr6,0x82ec41c4
	if (cr6.eq) goto loc_82EC41C4;
	// cmplwi cr6,r3,2232
	cr6.compare<uint32_t>(ctx.r3.u32, 2232, xer);
	// ble cr6,0x82ec41b8
	if (!cr6.gt) goto loc_82EC41B8;
	// cmplwi cr6,r3,2234
	cr6.compare<uint32_t>(ctx.r3.u32, 2234, xer);
	// li r11,5
	ctx.r11.s64 = 5;
	// ble cr6,0x82ec41bc
	if (!cr6.gt) goto loc_82EC41BC;
loc_82EC41B8:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82EC41BC:
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ec41f0
	goto loc_82EC41F0;
loc_82EC41C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC41CC;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec41f0
	if (cr0.eq) goto loc_82EC41F0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r4,447
	ctx.r4.s64 = 447;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,28044(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC41F0;
	sub_827B3210(ctx, base);
loc_82EC41F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC4208"))) PPC_WEAK_FUNC(sub_82EC4208);
PPC_FUNC_IMPL(__imp__sub_82EC4208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// extsh r8,r4
	ctx.r8.s64 = ctx.r4.s16;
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
	// subfc r7,r8,r9
	xer.ca = ctx.r9.u32 >= ctx.r8.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r8.s64;
	// eqv r9,r8,r9
	ctx.r9.u64 = ~(ctx.r8.u64 ^ ctx.r9.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ec42b8
	if (cr0.eq) goto loc_82EC42B8;
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// li r8,5
	ctx.r8.s64 = 5;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r9,r9,10264
	ctx.r9.s64 = ctx.r9.s64 + 10264;
	// rlwinm r7,r11,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r7,r11,5
	ctx.r7.s64 = ctx.r11.s64 * 5;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r7.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// divwu r10,r11,r8
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82ec42bc
	goto loc_82EC42BC;
loc_82EC42B8:
	// li r11,35
	ctx.r11.s64 = 35;
loc_82EC42BC:
	// stb r11,1744(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1744, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC42C4"))) PPC_WEAK_FUNC(sub_82EC42C4);
PPC_FUNC_IMPL(__imp__sub_82EC42C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC42C8"))) PPC_WEAK_FUNC(sub_82EC42C8);
PPC_FUNC_IMPL(__imp__sub_82EC42C8) {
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
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// li r11,3328
	ctx.r11.s64 = 3328;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// srawi r9,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 31;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// adde r11,r8,r9
	temp.u8 = (ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec430c
	if (cr0.eq) goto loc_82EC430C;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec431c
	if (cr0.eq) goto loc_82EC431C;
loc_82EC430C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC4314;
	sub_82EC2858(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
loc_82EC431C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EC4324;
	sub_82ED7590(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82ec4360
	if (cr6.lt) goto loc_82EC4360;
	// beq cr6,0x82ec434c
	if (cr6.eq) goto loc_82EC434C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82ec434c
	if (!cr6.lt) goto loc_82EC434C;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824f4d38
	ctx.lr = 0x82EC4340;
	sub_824F4D38(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,10280
	ctx.r11.s64 = ctx.r11.s64 + 10280;
	// b 0x82ec4370
	goto loc_82EC4370;
loc_82EC434C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x824f4d38
	ctx.lr = 0x82EC4354;
	sub_824F4D38(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,10276
	ctx.r11.s64 = ctx.r11.s64 + 10276;
	// b 0x82ec4370
	goto loc_82EC4370;
loc_82EC4360:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824f4d38
	ctx.lr = 0x82EC4368;
	sub_824F4D38(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,10272
	ctx.r11.s64 = ctx.r11.s64 + 10272;
loc_82EC4370:
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec43c8
	if (cr0.eq) goto loc_82EC43C8;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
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
	// ble cr6,0x82ec43b0
	if (!cr6.gt) goto loc_82EC43B0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC43B0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r10,18432
	ctx.r10.s64 = 18432;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,70
	ctx.r11.s64 = ctx.r11.s64 + 70;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
loc_82EC43C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC43D0;
	sub_82EC27A0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec43e4
	if (!cr6.lt) goto loc_82EC43E4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec43e8
	if (!cr6.eq) goto loc_82EC43E8;
loc_82EC43E4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC43E8:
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
	ctx.lr = 0x82EC4408;
	sub_827D1650(ctx, base);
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

__attribute__((alias("__imp__sub_82EC4424"))) PPC_WEAK_FUNC(sub_82EC4424);
PPC_FUNC_IMPL(__imp__sub_82EC4424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC4428"))) PPC_WEAK_FUNC(sub_82EC4428);
PPC_FUNC_IMPL(__imp__sub_82EC4428) {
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
	ctx.lr = 0x82EC4430;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// li r11,3328
	ctx.r11.s64 = 3328;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// srawi r9,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 31;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// adde r11,r8,r9
	temp.u8 = (ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r29,0
	ctx.r29.s64 = 0;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// beq 0x82ec446c
	if (cr0.eq) goto loc_82EC446C;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec4478
	if (cr0.eq) goto loc_82EC4478;
loc_82EC446C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC4474;
	sub_82EC2858(ctx, base);
	// stw r29,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r29.u32);
loc_82EC4478:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec44b0
	if (cr0.eq) goto loc_82EC44B0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82EC4488;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EC448C;
	sub_827B7230(ctx, base);
	// cmpwi cr6,r3,115
	cr6.compare<int32_t>(ctx.r3.s32, 115, xer);
	// beq cr6,0x82ec44a0
	if (cr6.eq) goto loc_82EC44A0;
	// cmpwi cr6,r3,119
	cr6.compare<int32_t>(ctx.r3.s32, 119, xer);
	// li r11,19
	ctx.r11.s64 = 19;
	// bne cr6,0x82ec44a4
	if (!cr6.eq) goto loc_82EC44A4;
loc_82EC44A0:
	// li r11,18
	ctx.r11.s64 = 18;
loc_82EC44A4:
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// stb r29,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r29.u8);
	// b 0x82ec459c
	goto loc_82EC459C;
loc_82EC44B0:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// lwz r9,-14544(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r10,r11,828
	ctx.r10.s64 = ctx.r11.s64 * 828;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lhz r10,44(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 44);
	// bne cr6,0x82ec44e8
	if (!cr6.eq) goto loc_82EC44E8;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
loc_82EC44E8:
	// subfic r11,r11,1
	xer.ca = ctx.r11.u32 <= 1;
	ctx.r11.s64 = 1 - ctx.r11.s64;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r11,828
	ctx.r11.s64 = ctx.r11.s64 * 828;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lha r11,44(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 44));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82ec4520
	if (!cr6.lt) goto loc_82EC4520;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82ec4518
	if (cr6.eq) goto loc_82EC4518;
loc_82EC4510:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ec460c
	goto loc_82EC460C;
loc_82EC4518:
	// li r4,20
	ctx.r4.s64 = 20;
	// b 0x82ec4594
	goto loc_82EC4594;
loc_82EC4520:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82ec4590
	if (cr6.eq) goto loc_82EC4590;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,34
	ctx.r10.s64 = 34;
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
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec4510
	if (cr0.eq) goto loc_82EC4510;
	// li r11,25
	ctx.r11.s64 = 25;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// b 0x82ec459c
	goto loc_82EC459C;
loc_82EC4590:
	// li r4,95
	ctx.r4.s64 = 95;
loc_82EC4594:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4208
	ctx.lr = 0x82EC459C;
	sub_82EC4208(ctx, base);
loc_82EC459C:
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bne cr6,0x82ec45c8
	if (!cr6.eq) goto loc_82EC45C8;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC45BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82ec4510
	if (cr6.lt) goto loc_82EC4510;
loc_82EC45C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC45D0;
	sub_82EC27A0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec45e4
	if (!cr6.lt) goto loc_82EC45E4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec45e8
	if (!cr6.eq) goto loc_82EC45E8;
loc_82EC45E4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC45E8:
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
	ctx.lr = 0x82EC4608;
	sub_827D1650(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EC460C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC4614"))) PPC_WEAK_FUNC(sub_82EC4614);
PPC_FUNC_IMPL(__imp__sub_82EC4614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC4618"))) PPC_WEAK_FUNC(sub_82EC4618);
PPC_FUNC_IMPL(__imp__sub_82EC4618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// extsh r8,r4
	ctx.r8.s64 = ctx.r4.s16;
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
	// rlwinm r9,r11,5,19,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
	// mulli r7,r11,100
	ctx.r7.s64 = ctx.r11.s64 * 100;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// srawi r9,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r7.s32 >> 8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r7,r11,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r7,r11,100
	ctx.r7.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r7.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// subfc r11,r8,r10
	xer.ca = ctx.r10.u32 >= ctx.r8.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r8.s64;
	// eqv r10,r8,r10
	ctx.r10.u64 = ~(ctx.r8.u64 ^ ctx.r10.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec46b8
	if (cr0.eq) goto loc_82EC46B8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// clrlwi r10,r9,30
	ctx.r10.u64 = ctx.r9.u32 & 0x3;
	// addi r11,r11,10288
	ctx.r11.s64 = ctx.r11.s64 + 10288;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82ec46bc
	goto loc_82EC46BC;
loc_82EC46B8:
	// li r11,35
	ctx.r11.s64 = 35;
loc_82EC46BC:
	// stb r11,1744(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1744, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC46C4"))) PPC_WEAK_FUNC(sub_82EC46C4);
PPC_FUNC_IMPL(__imp__sub_82EC46C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC46C8"))) PPC_WEAK_FUNC(sub_82EC46C8);
PPC_FUNC_IMPL(__imp__sub_82EC46C8) {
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
	// bl 0x82ec2858
	ctx.lr = 0x82EC46E0;
	sub_82EC2858(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EC46E8;
	sub_82ED7590(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// blt cr6,0x82ec4704
	if (cr6.lt) goto loc_82EC4704;
	// bl 0x824f4d38
	ctx.lr = 0x82EC46F8;
	sub_824F4D38(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,10296
	ctx.r11.s64 = ctx.r11.s64 + 10296;
	// b 0x82ec4710
	goto loc_82EC4710;
loc_82EC4704:
	// bl 0x824f4d38
	ctx.lr = 0x82EC4708;
	sub_824F4D38(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,10292
	ctx.r11.s64 = ctx.r11.s64 + 10292;
loc_82EC4710:
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// bl 0x82ec27a0
	ctx.lr = 0x82EC4720;
	sub_82EC27A0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec4734
	if (!cr6.lt) goto loc_82EC4734;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec4738
	if (!cr6.eq) goto loc_82EC4738;
loc_82EC4734:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC4738:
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
	ctx.lr = 0x82EC4758;
	sub_827D1650(ctx, base);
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

__attribute__((alias("__imp__sub_82EC476C"))) PPC_WEAK_FUNC(sub_82EC476C);
PPC_FUNC_IMPL(__imp__sub_82EC476C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

