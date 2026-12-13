#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82CB96C4"))) PPC_WEAK_FUNC(sub_82CB96C4);
PPC_FUNC_IMPL(__imp__sub_82CB96C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CB96C8"))) PPC_WEAK_FUNC(sub_82CB96C8);
PPC_FUNC_IMPL(__imp__sub_82CB96C8) {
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
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cb96f4
	if (cr0.eq) goto loc_82CB96F4;
	// bl 0x82cd07f8
	ctx.lr = 0x82CB96EC;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0fe0
	ctx.lr = 0x82CB96F0;
	sub_82CD0FE0(ctx, base);
	// b 0x82cb9704
	goto loc_82CB9704;
loc_82CB96F4:
	// addi r6,r3,26440
	ctx.r6.s64 = ctx.r3.s64 + 26440;
	// addi r4,r3,26304
	ctx.r4.s64 = ctx.r3.s64 + 26304;
	// li r5,9
	ctx.r5.s64 = 9;
	// bl 0x82ccb2b8
	ctx.lr = 0x82CB9704;
	sub_82CCB2B8(ctx, base);
loc_82CB9704:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9714"))) PPC_WEAK_FUNC(sub_82CB9714);
PPC_FUNC_IMPL(__imp__sub_82CB9714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CB9718"))) PPC_WEAK_FUNC(sub_82CB9718);
PPC_FUNC_IMPL(__imp__sub_82CB9718) {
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
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cb9744
	if (cr0.eq) goto loc_82CB9744;
	// bl 0x82cd07f8
	ctx.lr = 0x82CB973C;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0fe0
	ctx.lr = 0x82CB9740;
	sub_82CD0FE0(ctx, base);
	// b 0x82cb9754
	goto loc_82CB9754;
loc_82CB9744:
	// addi r6,r3,26580
	ctx.r6.s64 = ctx.r3.s64 + 26580;
	// addi r4,r3,26444
	ctx.r4.s64 = ctx.r3.s64 + 26444;
	// li r5,10
	ctx.r5.s64 = 10;
	// bl 0x82ccb2b8
	ctx.lr = 0x82CB9754;
	sub_82CCB2B8(ctx, base);
loc_82CB9754:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9764"))) PPC_WEAK_FUNC(sub_82CB9764);
PPC_FUNC_IMPL(__imp__sub_82CB9764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CB9768"))) PPC_WEAK_FUNC(sub_82CB9768);
PPC_FUNC_IMPL(__imp__sub_82CB9768) {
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
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cb9794
	if (cr0.eq) goto loc_82CB9794;
	// bl 0x82cd07f8
	ctx.lr = 0x82CB978C;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0b48
	ctx.lr = 0x82CB9790;
	sub_82CD0B48(ctx, base);
	// b 0x82cb97a4
	goto loc_82CB97A4;
loc_82CB9794:
	// lbz r11,26580(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 26580);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CB97A4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB97B4"))) PPC_WEAK_FUNC(sub_82CB97B4);
PPC_FUNC_IMPL(__imp__sub_82CB97B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CB97B8"))) PPC_WEAK_FUNC(sub_82CB97B8);
PPC_FUNC_IMPL(__imp__sub_82CB97B8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,26720
	ctx.r3.s64 = ctx.r3.s64 + 26720;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB97C0"))) PPC_WEAK_FUNC(sub_82CB97C0);
PPC_FUNC_IMPL(__imp__sub_82CB97C0) {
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
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cb97f8
	if (cr0.eq) goto loc_82CB97F8;
	// bl 0x82cd07f8
	ctx.lr = 0x82CB97F0;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0fb0
	ctx.lr = 0x82CB97F4;
	sub_82CD0FB0(ctx, base);
	// b 0x82cb9844
	goto loc_82CB9844;
loc_82CB97F8:
	// addic. r30,r31,27256
	xer.ca = ctx.r31.u32 > 4294940039;
	ctx.r30.s64 = ctx.r31.s64 + 27256;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82cb9808
	if (!cr0.eq) goto loc_82CB9808;
loc_82CB9800:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cb9844
	goto loc_82CB9844;
loc_82CB9808:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CB9810;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cb9800
	if (cr0.eq) goto loc_82CB9800;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CB9820;
	sub_82CB9230(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CB982C;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82cb983c
	if (cr0.eq) goto loc_82CB983C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CB983C:
	// stb r11,27392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27392, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CB9844:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB985C"))) PPC_WEAK_FUNC(sub_82CB985C);
PPC_FUNC_IMPL(__imp__sub_82CB985C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CB9860"))) PPC_WEAK_FUNC(sub_82CB9860);
PPC_FUNC_IMPL(__imp__sub_82CB9860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,99
	cr6.compare<int32_t>(ctx.r4.s32, 99, xer);
	// bgt cr6,0x82cb9894
	if (cr6.gt) goto loc_82CB9894;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,41864
	ctx.r11.u64 = ctx.r11.u64 | 41864;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82cb9894
	if (cr6.gt) goto loc_82CB9894;
	// rlwinm r11,r4,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0xFFFFFF80;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,-23664
	ctx.r3.s64 = ctx.r3.s64 + -23664;
	// blr 
	return;
loc_82CB9894:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB989C"))) PPC_WEAK_FUNC(sub_82CB989C);
PPC_FUNC_IMPL(__imp__sub_82CB989C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CB98A0"))) PPC_WEAK_FUNC(sub_82CB98A0);
PPC_FUNC_IMPL(__imp__sub_82CB98A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r10,r10,41864
	ctx.r10.u64 = ctx.r10.u64 | 41864;
	// lwzx r10,r3,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82cb9900
	if (!cr6.gt) goto loc_82CB9900;
	// addis r9,r3,1
	ctx.r9.s64 = ctx.r3.s64 + 65536;
	// addi r9,r9,-23664
	ctx.r9.s64 = ctx.r9.s64 + -23664;
loc_82CB98C0:
	// cmpwi cr6,r11,99
	cr6.compare<int32_t>(ctx.r11.s32, 99, xer);
	// bgt cr6,0x82cb98d8
	if (cr6.gt) goto loc_82CB98D8;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// ble cr6,0x82cb98dc
	if (!cr6.gt) goto loc_82CB98DC;
loc_82CB98D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CB98DC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cb98f0
	if (cr6.eq) goto loc_82CB98F0;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82CB98F0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,128
	ctx.r9.s64 = ctx.r9.s64 + 128;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82cb98c0
	if (cr6.lt) goto loc_82CB98C0;
loc_82CB9900:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9908"))) PPC_WEAK_FUNC(sub_82CB9908);
PPC_FUNC_IMPL(__imp__sub_82CB9908) {
	PPC_FUNC_PROLOGUE();
	// addis r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 65536;
	// addis r9,r3,1
	ctx.r9.s64 = ctx.r3.s64 + 65536;
	// addis r7,r3,1
	ctx.r7.s64 = ctx.r3.s64 + 65536;
	// addi r10,r10,-10728
	ctx.r10.s64 = ctx.r10.s64 + -10728;
	// addis r6,r3,1
	ctx.r6.s64 = ctx.r3.s64 + 65536;
	// addi r9,r9,-10188
	ctx.r9.s64 = ctx.r9.s64 + -10188;
	// lis r8,0
	ctx.r8.s64 = 0;
	// addi r7,r7,-10176
	ctx.r7.s64 = ctx.r7.s64 + -10176;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r6,-10164
	ctx.r6.s64 = ctx.r6.s64 + -10164;
	// ori r8,r8,55344
	ctx.r8.u64 = ctx.r8.u64 | 55344;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stb r11,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r11.u8);
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// stb r11,88(r10)
	PPC_STORE_U8(ctx.r10.u32 + 88, ctx.r11.u8);
	// stb r11,89(r10)
	PPC_STORE_U8(ctx.r10.u32 + 89, ctx.r11.u8);
	// stw r11,120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 120, ctx.r11.u32);
	// stw r11,124(r10)
	PPC_STORE_U32(ctx.r10.u32 + 124, ctx.r11.u32);
	// std r11,128(r10)
	PPC_STORE_U64(ctx.r10.u32 + 128, ctx.r11.u64);
	// stb r11,136(r10)
	PPC_STORE_U8(ctx.r10.u32 + 136, ctx.r11.u8);
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
	// stb r11,244(r10)
	PPC_STORE_U8(ctx.r10.u32 + 244, ctx.r11.u8);
	// stw r11,492(r10)
	PPC_STORE_U32(ctx.r10.u32 + 492, ctx.r11.u32);
	// stw r11,496(r10)
	PPC_STORE_U32(ctx.r10.u32 + 496, ctx.r11.u32);
	// stw r11,500(r10)
	PPC_STORE_U32(ctx.r10.u32 + 500, ctx.r11.u32);
	// stw r11,504(r10)
	PPC_STORE_U32(ctx.r10.u32 + 504, ctx.r11.u32);
	// stw r11,508(r10)
	PPC_STORE_U32(ctx.r10.u32 + 508, ctx.r11.u32);
	// stw r11,512(r10)
	PPC_STORE_U32(ctx.r10.u32 + 512, ctx.r11.u32);
	// stw r11,516(r10)
	PPC_STORE_U32(ctx.r10.u32 + 516, ctx.r11.u32);
	// stw r11,520(r10)
	PPC_STORE_U32(ctx.r10.u32 + 520, ctx.r11.u32);
	// stw r11,524(r10)
	PPC_STORE_U32(ctx.r10.u32 + 524, ctx.r11.u32);
	// stw r11,528(r10)
	PPC_STORE_U32(ctx.r10.u32 + 528, ctx.r11.u32);
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// stw r11,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r11.u32);
	// stw r11,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r11.u32);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// stw r11,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r11.u32);
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r11.u32);
	// stwx r11,r3,r8
	PPC_STORE_U32(ctx.r3.u32 + ctx.r8.u32, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB99B4"))) PPC_WEAK_FUNC(sub_82CB99B4);
PPC_FUNC_IMPL(__imp__sub_82CB99B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CB99B8"))) PPC_WEAK_FUNC(sub_82CB99B8);
PPC_FUNC_IMPL(__imp__sub_82CB99B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,56020
	ctx.r11.u64 = ctx.r11.u64 | 56020;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb99e0
	if (!cr6.lt) goto loc_82CB99E0;
	// mulli r11,r4,20
	ctx.r11.s64 = ctx.r4.s64 * 20;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,-9508
	ctx.r3.s64 = ctx.r3.s64 + -9508;
	// blr 
	return;
loc_82CB99E0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB99E8"))) PPC_WEAK_FUNC(sub_82CB99E8);
PPC_FUNC_IMPL(__imp__sub_82CB99E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,58164
	ctx.r11.u64 = ctx.r11.u64 | 58164;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb9a10
	if (!cr6.lt) goto loc_82CB9A10;
	// mulli r11,r4,24
	ctx.r11.s64 = ctx.r4.s64 * 24;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,-7364
	ctx.r3.s64 = ctx.r3.s64 + -7364;
	// blr 
	return;
loc_82CB9A10:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9A18"))) PPC_WEAK_FUNC(sub_82CB9A18);
PPC_FUNC_IMPL(__imp__sub_82CB9A18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,60816
	ctx.r11.u64 = ctx.r11.u64 | 60816;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb9a40
	if (!cr6.lt) goto loc_82CB9A40;
	// mulli r11,r4,120
	ctx.r11.s64 = ctx.r4.s64 * 120;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,-4712
	ctx.r3.s64 = ctx.r3.s64 + -4712;
	// blr 
	return;
loc_82CB9A40:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9A48"))) PPC_WEAK_FUNC(sub_82CB9A48);
PPC_FUNC_IMPL(__imp__sub_82CB9A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,7436
	ctx.r11.u64 = ctx.r11.u64 | 7436;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb9a70
	if (!cr6.lt) goto loc_82CB9A70;
	// mulli r11,r4,92
	ctx.r11.s64 = ctx.r4.s64 * 92;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,7444
	ctx.r3.s64 = ctx.r3.s64 + 7444;
	// blr 
	return;
loc_82CB9A70:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9A78"))) PPC_WEAK_FUNC(sub_82CB9A78);
PPC_FUNC_IMPL(__imp__sub_82CB9A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,16792
	ctx.r11.u64 = ctx.r11.u64 | 16792;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb9aa0
	if (!cr6.lt) goto loc_82CB9AA0;
	// mulli r11,r4,92
	ctx.r11.s64 = ctx.r4.s64 * 92;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,16796
	ctx.r3.s64 = ctx.r3.s64 + 16796;
	// blr 
	return;
loc_82CB9AA0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9AA8"))) PPC_WEAK_FUNC(sub_82CB9AA8);
PPC_FUNC_IMPL(__imp__sub_82CB9AA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,26144
	ctx.r11.u64 = ctx.r11.u64 | 26144;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb9ad0
	if (!cr6.lt) goto loc_82CB9AD0;
	// rlwinm r11,r4,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0xFFFFFF80;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,26152
	ctx.r3.s64 = ctx.r3.s64 + 26152;
	// blr 
	return;
loc_82CB9AD0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9AD8"))) PPC_WEAK_FUNC(sub_82CB9AD8);
PPC_FUNC_IMPL(__imp__sub_82CB9AD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,39088
	ctx.r11.u64 = ctx.r11.u64 | 39088;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb9b00
	if (!cr6.lt) goto loc_82CB9B00;
	// mulli r11,r4,92
	ctx.r11.s64 = ctx.r4.s64 * 92;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 131072;
	// addi r3,r3,-26444
	ctx.r3.s64 = ctx.r3.s64 + -26444;
	// blr 
	return;
loc_82CB9B00:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9B08"))) PPC_WEAK_FUNC(sub_82CB9B08);
PPC_FUNC_IMPL(__imp__sub_82CB9B08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,48428
	ctx.r11.u64 = ctx.r11.u64 | 48428;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb9b30
	if (!cr6.lt) goto loc_82CB9B30;
	// rlwinm r11,r4,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0xFFFFFF80;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 131072;
	// addi r3,r3,-17088
	ctx.r3.s64 = ctx.r3.s64 + -17088;
	// blr 
	return;
loc_82CB9B30:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9B38"))) PPC_WEAK_FUNC(sub_82CB9B38);
PPC_FUNC_IMPL(__imp__sub_82CB9B38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,61384
	ctx.r11.u64 = ctx.r11.u64 | 61384;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb9b60
	if (!cr6.lt) goto loc_82CB9B60;
	// rlwinm r11,r4,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0xFFFFFF80;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 131072;
	// addi r3,r3,-4128
	ctx.r3.s64 = ctx.r3.s64 + -4128;
	// blr 
	return;
loc_82CB9B60:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9B68"))) PPC_WEAK_FUNC(sub_82CB9B68);
PPC_FUNC_IMPL(__imp__sub_82CB9B68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,8808
	ctx.r11.u64 = ctx.r11.u64 | 8808;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82cb9b90
	if (!cr6.lt) goto loc_82CB9B90;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 131072;
	// addi r3,r3,8816
	ctx.r3.s64 = ctx.r3.s64 + 8816;
	// blr 
	return;
loc_82CB9B90:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9B98"))) PPC_WEAK_FUNC(sub_82CB9B98);
PPC_FUNC_IMPL(__imp__sub_82CB9B98) {
	PPC_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CB9BA0;
	__savegprlr_29(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// lis r6,2
	ctx.r6.s64 = 131072;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// lis r4,2
	ctx.r4.s64 = 131072;
	// lis r31,2
	ctx.r31.s64 = 131072;
	// lis r30,2
	ctx.r30.s64 = 131072;
	// ori r29,r11,23072
	ctx.r29.u64 = ctx.r11.u64 | 23072;
	// ori r10,r10,23073
	ctx.r10.u64 = ctx.r10.u64 | 23073;
	// ori r9,r9,23074
	ctx.r9.u64 = ctx.r9.u64 | 23074;
	// ori r8,r8,23075
	ctx.r8.u64 = ctx.r8.u64 | 23075;
	// ori r7,r7,23076
	ctx.r7.u64 = ctx.r7.u64 | 23076;
	// ori r6,r6,23077
	ctx.r6.u64 = ctx.r6.u64 | 23077;
	// ori r5,r5,23078
	ctx.r5.u64 = ctx.r5.u64 | 23078;
	// ori r4,r4,23079
	ctx.r4.u64 = ctx.r4.u64 | 23079;
	// ori r31,r31,23080
	ctx.r31.u64 = ctx.r31.u64 | 23080;
	// ori r30,r30,23081
	ctx.r30.u64 = ctx.r30.u64 | 23081;
	// li r11,0
	ctx.r11.s64 = 0;
	// stbx r11,r3,r29
	PPC_STORE_U8(ctx.r3.u32 + ctx.r29.u32, ctx.r11.u8);
	// stbx r11,r3,r10
	PPC_STORE_U8(ctx.r3.u32 + ctx.r10.u32, ctx.r11.u8);
	// stbx r11,r3,r9
	PPC_STORE_U8(ctx.r3.u32 + ctx.r9.u32, ctx.r11.u8);
	// stbx r11,r3,r8
	PPC_STORE_U8(ctx.r3.u32 + ctx.r8.u32, ctx.r11.u8);
	// stbx r11,r3,r7
	PPC_STORE_U8(ctx.r3.u32 + ctx.r7.u32, ctx.r11.u8);
	// stbx r11,r3,r6
	PPC_STORE_U8(ctx.r3.u32 + ctx.r6.u32, ctx.r11.u8);
	// stbx r11,r3,r5
	PPC_STORE_U8(ctx.r3.u32 + ctx.r5.u32, ctx.r11.u8);
	// stbx r11,r3,r4
	PPC_STORE_U8(ctx.r3.u32 + ctx.r4.u32, ctx.r11.u8);
	// stbx r11,r3,r31
	PPC_STORE_U8(ctx.r3.u32 + ctx.r31.u32, ctx.r11.u8);
	// stbx r11,r3,r30
	PPC_STORE_U8(ctx.r3.u32 + ctx.r30.u32, ctx.r11.u8);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CB9C20"))) PPC_WEAK_FUNC(sub_82CB9C20);
PPC_FUNC_IMPL(__imp__sub_82CB9C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CB9C28;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CB9C34;
	sub_82CB9230(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r27,6168(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6168);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne 0x82cb9c6c
	if (!cr0.eq) goto loc_82CB9C6C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,22708
	ctx.r11.u64 = ctx.r11.u64 | 22708;
	// ori r10,r10,22712
	ctx.r10.u64 = ctx.r10.u64 | 22712;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r30,1928(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1928, ctx.r30.u32);
	// stwx r9,r3,r11
	PPC_STORE_U32(ctx.r3.u32 + ctx.r11.u32, ctx.r9.u32);
	// stwx r30,r3,r10
	PPC_STORE_U32(ctx.r3.u32 + ctx.r10.u32, ctx.r30.u32);
	// b 0x82cb9cf0
	goto loc_82CB9CF0;
loc_82CB9C6C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9df58
	ctx.lr = 0x82CB9C74;
	sub_82C9DF58(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r3,1928(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1928, ctx.r3.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// ble 0x82cb9cf0
	if (!cr0.gt) goto loc_82CB9CF0;
	// addi r31,r28,2044
	ctx.r31.s64 = ctx.r28.s64 + 2044;
loc_82CB9C8C:
	// cmpwi cr6,r29,100
	cr6.compare<int32_t>(ctx.r29.s32, 100, xer);
	// bge cr6,0x82cb9cf0
	if (!cr6.lt) goto loc_82CB9CF0;
	// stw r30,-108(r31)
	PPC_STORE_U32(ctx.r31.u32 + -108, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r30,-104(r31)
	PPC_STORE_U8(ctx.r31.u32 + -104, ctx.r30.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// addi r26,r31,-104
	ctx.r26.s64 = ctx.r31.s64 + -104;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// std r30,12(r31)
	PPC_STORE_U64(ctx.r31.u32 + 12, ctx.r30.u64);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82c9df70
	ctx.lr = 0x82CB9CBC;
	sub_82C9DF70(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// li r5,97
	ctx.r5.s64 = 97;
	// bl 0x82a11f80
	ctx.lr = 0x82CB9CCC;
	sub_82A11F80(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9dff8
	ctx.lr = 0x82CB9CD8;
	sub_82C9DFF8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// std r3,12(r31)
	PPC_STORE_U64(ctx.r31.u32 + 12, ctx.r3.u64);
	// addi r31,r31,128
	ctx.r31.s64 = ctx.r31.s64 + 128;
	// lwz r11,1928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1928);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cb9c8c
	if (cr6.lt) goto loc_82CB9C8C;
loc_82CB9CF0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CB9CFC"))) PPC_WEAK_FUNC(sub_82CB9CFC);
PPC_FUNC_IMPL(__imp__sub_82CB9CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CB9D00"))) PPC_WEAK_FUNC(sub_82CB9D00);
PPC_FUNC_IMPL(__imp__sub_82CB9D00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82cb9d78
	if (cr6.eq) goto loc_82CB9D78;
	// addi r11,r11,84
	ctx.r11.s64 = ctx.r11.s64 + 84;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82CB9D14:
	// stw r10,-84(r11)
	PPC_STORE_U32(ctx.r11.u32 + -84, ctx.r10.u32);
	// stb r10,-80(r11)
	PPC_STORE_U8(ctx.r11.u32 + -80, ctx.r10.u8);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// std r10,44(r11)
	PPC_STORE_U64(ctx.r11.u32 + 44, ctx.r10.u64);
	// stb r10,52(r11)
	PPC_STORE_U8(ctx.r11.u32 + 52, ctx.r10.u8);
	// stw r10,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r10.u32);
	// stb r10,160(r11)
	PPC_STORE_U8(ctx.r11.u32 + 160, ctx.r10.u8);
	// stw r10,408(r11)
	PPC_STORE_U32(ctx.r11.u32 + 408, ctx.r10.u32);
	// stw r10,412(r11)
	PPC_STORE_U32(ctx.r11.u32 + 412, ctx.r10.u32);
	// stw r10,416(r11)
	PPC_STORE_U32(ctx.r11.u32 + 416, ctx.r10.u32);
	// stw r10,420(r11)
	PPC_STORE_U32(ctx.r11.u32 + 420, ctx.r10.u32);
	// stw r10,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r10.u32);
	// stw r10,428(r11)
	PPC_STORE_U32(ctx.r11.u32 + 428, ctx.r10.u32);
	// stw r10,432(r11)
	PPC_STORE_U32(ctx.r11.u32 + 432, ctx.r10.u32);
	// stw r10,436(r11)
	PPC_STORE_U32(ctx.r11.u32 + 436, ctx.r10.u32);
	// stw r10,440(r11)
	PPC_STORE_U32(ctx.r11.u32 + 440, ctx.r10.u32);
	// stw r10,444(r11)
	PPC_STORE_U32(ctx.r11.u32 + 444, ctx.r10.u32);
	// addi r11,r11,536
	ctx.r11.s64 = ctx.r11.s64 + 536;
	// addi r9,r11,-84
	ctx.r9.s64 = ctx.r11.s64 + -84;
	// cmplw cr6,r9,r4
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, xer);
	// bne cr6,0x82cb9d14
	if (!cr6.eq) goto loc_82CB9D14;
loc_82CB9D78:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9D80"))) PPC_WEAK_FUNC(sub_82CB9D80);
PPC_FUNC_IMPL(__imp__sub_82CB9D80) {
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
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addis r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 131072;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,7460(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7460, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,22544
	ctx.r3.s64 = ctx.r3.s64 + 22544;
	// bl 0x821babe8
	ctx.lr = 0x82CB9DB4;
	sub_821BABE8(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,8672
	ctx.r3.s64 = ctx.r3.s64 + 8672;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9DC0;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,-4288
	ctx.r3.s64 = ctx.r3.s64 + -4288;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9DCC;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,-17244
	ctx.r3.s64 = ctx.r3.s64 + -17244;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9DD8;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,-26584
	ctx.r3.s64 = ctx.r3.s64 + -26584;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9DE4;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,26008
	ctx.r3.s64 = ctx.r3.s64 + 26008;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9DF0;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,16656
	ctx.r3.s64 = ctx.r3.s64 + 16656;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9DFC;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,7292
	ctx.r3.s64 = ctx.r3.s64 + 7292;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E08;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-4964
	ctx.r3.s64 = ctx.r3.s64 + -4964;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E14;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-7508
	ctx.r3.s64 = ctx.r3.s64 + -7508;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E20;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-9652
	ctx.r3.s64 = ctx.r3.s64 + -9652;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E2C;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-9852
	ctx.r3.s64 = ctx.r3.s64 + -9852;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E38;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-10152
	ctx.r3.s64 = ctx.r3.s64 + -10152;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E44;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-10864
	ctx.r3.s64 = ctx.r3.s64 + -10864;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E50;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-23812
	ctx.r3.s64 = ctx.r3.s64 + -23812;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E5C;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-23952
	ctx.r3.s64 = ctx.r3.s64 + -23952;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E68;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,27836
	ctx.r3.s64 = ctx.r31.s64 + 27836;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E70;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,27644
	ctx.r3.s64 = ctx.r31.s64 + 27644;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E78;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,27396
	ctx.r3.s64 = ctx.r31.s64 + 27396;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E80;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,27256
	ctx.r3.s64 = ctx.r31.s64 + 27256;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E88;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,26584
	ctx.r3.s64 = ctx.r31.s64 + 26584;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E90;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,26444
	ctx.r3.s64 = ctx.r31.s64 + 26444;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9E98;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,26304
	ctx.r3.s64 = ctx.r31.s64 + 26304;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9EA0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,26164
	ctx.r3.s64 = ctx.r31.s64 + 26164;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9EA8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,15296
	ctx.r3.s64 = ctx.r31.s64 + 15296;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9EB0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,15156
	ctx.r3.s64 = ctx.r31.s64 + 15156;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9EB8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,15016
	ctx.r3.s64 = ctx.r31.s64 + 15016;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9EC0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,14876
	ctx.r3.s64 = ctx.r31.s64 + 14876;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9EC8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,14736
	ctx.r3.s64 = ctx.r31.s64 + 14736;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9ED0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// bl 0x82c9bd88
	ctx.lr = 0x82CB9ED8;
	sub_82C9BD88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// bl 0x821babe8
	ctx.lr = 0x82CB9EE8;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82CB9EFC"))) PPC_WEAK_FUNC(sub_82CB9EFC);
PPC_FUNC_IMPL(__imp__sub_82CB9EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CB9F00"))) PPC_WEAK_FUNC(sub_82CB9F00);
PPC_FUNC_IMPL(__imp__sub_82CB9F00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,1936
	ctx.r11.s64 = ctx.r3.s64 + 1936;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,12800
	ctx.r9.s64 = ctx.r11.s64 + 12800;
	// stw r10,1928(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1928, ctx.r10.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,108
	ctx.r11.s64 = ctx.r11.s64 + 108;
loc_82CB9F1C:
	// stw r10,-108(r11)
	PPC_STORE_U32(ctx.r11.u32 + -108, ctx.r10.u32);
	// stb r10,-104(r11)
	PPC_STORE_U8(ctx.r11.u32 + -104, ctx.r10.u8);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// std r10,12(r11)
	PPC_STORE_U64(ctx.r11.u32 + 12, ctx.r10.u64);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// addi r8,r11,-108
	ctx.r8.s64 = ctx.r11.s64 + -108;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cb9f1c
	if (!cr6.eq) goto loc_82CB9F1C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CB9F48"))) PPC_WEAK_FUNC(sub_82CB9F48);
PPC_FUNC_IMPL(__imp__sub_82CB9F48) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cb9fb0
	if (!cr0.eq) goto loc_82CB9FB0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CB9F80;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CB9F8C;
	sub_82CB6870(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8221ef40
	ctx.lr = 0x82CB9F98;
	sub_8221EF40(ctx, base);
	// bl 0x82cc2910
	ctx.lr = 0x82CB9F9C;
	sub_82CC2910(ctx, base);
	// stb r3,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r3.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CB9FB0;
	sub_821BABE8(ctx, base);
loc_82CB9FB0:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cb9fc4
	if (cr0.eq) goto loc_82CB9FC4;
	// bl 0x82391638
	ctx.lr = 0x82CB9FC0;
	sub_82391638(ctx, base);
	// stb r3,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r3.u8);
loc_82CB9FC4:
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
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

__attribute__((alias("__imp__sub_82CB9FE0"))) PPC_WEAK_FUNC(sub_82CB9FE0);
PPC_FUNC_IMPL(__imp__sub_82CB9FE0) {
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
	// bl 0x82cb9230
	ctx.lr = 0x82CB9FF4;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cba018
	if (cr0.eq) goto loc_82CBA018;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBA00C;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0ec8
	ctx.lr = 0x82CBA010;
	sub_82CD0EC8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cba06c
	goto loc_82CBA06C;
loc_82CBA018:
	// addic. r31,r3,176
	xer.ca = ctx.r3.u32 > 4294967119;
	ctx.r31.s64 = ctx.r3.s64 + 176;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cba028
	if (!cr0.eq) goto loc_82CBA028;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cba06c
	goto loc_82CBA06C;
loc_82CBA028:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBA03C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA044;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBA04C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,13964
	ctx.r4.s64 = ctx.r11.s64 + 13964;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBA05C;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBA06C:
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

__attribute__((alias("__imp__sub_82CBA080"))) PPC_WEAK_FUNC(sub_82CBA080);
PPC_FUNC_IMPL(__imp__sub_82CBA080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBA088;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cba1ac
	if (cr6.eq) goto loc_82CBA1AC;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBA0A4;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cba1ac
	if (cr6.eq) goto loc_82CBA1AC;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r10,14004
	ctx.r5.s64 = ctx.r10.s64 + 14004;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBA0CC;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cba1ac
	if (!cr6.eq) goto loc_82CBA1AC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cba190
	if (cr6.lt) goto loc_82CBA190;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x82cba190
	if (cr6.gt) goto loc_82CBA190;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBA100;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBA10C;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cba12c
	if (!cr6.eq) goto loc_82CBA12C;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBA11C:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBA128;
	sub_821BABE8(ctx, base);
	// b 0x82cba1ac
	goto loc_82CBA1AC;
loc_82CBA12C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,14136
	ctx.r4.s64 = ctx.r11.s64 + 14136;
	// bl 0x821ba028
	ctx.lr = 0x82CBA13C;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r29,320
	ctx.r3.s64 = ctx.r29.s64 + 320;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccc128
	ctx.lr = 0x82CBA150;
	sub_82CCC128(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cba11c
	if (cr0.eq) goto loc_82CBA11C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stw r11,312(r29)
	PPC_STORE_U32(ctx.r29.u32 + 312, ctx.r11.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBA170;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA178;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBA188;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cba1b0
	goto loc_82CBA1B0;
loc_82CBA190:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,22696
	ctx.r9.u64 = ctx.r11.u64 | 22696;
	// ori r10,r10,22704
	ctx.r10.u64 = ctx.r10.u64 | 22704;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r29,r9
	PPC_STORE_U32(ctx.r29.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBA1AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBA1B0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBA1B8"))) PPC_WEAK_FUNC(sub_82CBA1B8);
PPC_FUNC_IMPL(__imp__sub_82CBA1B8) {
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
	// addi r30,r3,176
	ctx.r30.s64 = ctx.r3.s64 + 176;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBA1E8;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA1F0;
	sub_82CC1D70(ctx, base);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
	// addi r4,r3,1608
	ctx.r4.s64 = ctx.r3.s64 + 1608;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82cb9d00
	ctx.lr = 0x82CBA210;
	sub_82CB9D00(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBA228"))) PPC_WEAK_FUNC(sub_82CBA228);
PPC_FUNC_IMPL(__imp__sub_82CBA228) {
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
	// addi r31,r3,14736
	ctx.r31.s64 = ctx.r3.s64 + 14736;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBA258;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA260;
	sub_82CC1D70(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,14872(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14872, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBA280"))) PPC_WEAK_FUNC(sub_82CBA280);
PPC_FUNC_IMPL(__imp__sub_82CBA280) {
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
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cba2c0
	if (cr0.eq) goto loc_82CBA2C0;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBA2B0;
	sub_82CD07F8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd0ec8
	ctx.lr = 0x82CBA2B8;
	sub_82CD0EC8(ctx, base);
loc_82CBA2B8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cba328
	goto loc_82CBA328;
loc_82CBA2C0:
	// addi r31,r3,14876
	ctx.r31.s64 = ctx.r3.s64 + 14876;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBA2D8;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA2E0;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBA2E8;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBA2FC;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17112
	ctx.r4.s64 = ctx.r11.s64 + 17112;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBA30C;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cba324
	if (!cr6.eq) goto loc_82CBA324;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b58
	ctx.lr = 0x82CBA320;
	sub_82CC1B58(ctx, base);
	// b 0x82cba2b8
	goto loc_82CBA2B8;
loc_82CBA324:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBA328:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBA340"))) PPC_WEAK_FUNC(sub_82CBA340);
PPC_FUNC_IMPL(__imp__sub_82CBA340) {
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
	// addi r31,r3,14876
	ctx.r31.s64 = ctx.r3.s64 + 14876;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBA370;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA378;
	sub_82CC1D70(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,15012(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15012, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBA398"))) PPC_WEAK_FUNC(sub_82CBA398);
PPC_FUNC_IMPL(__imp__sub_82CBA398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBA3A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBA3AC;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cba3d4
	if (cr0.eq) goto loc_82CBA3D4;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBA3C4;
	sub_82CD07F8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd0ee0
	ctx.lr = 0x82CBA3CC;
	sub_82CD0EE0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cba49c
	goto loc_82CBA49C;
loc_82CBA3D4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r3,15016
	ctx.r31.s64 = ctx.r3.s64 + 15016;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBA3F0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA3F8;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBA400;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,14124
	ctx.r4.s64 = ctx.r11.s64 + 14124;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r30,4
	ctx.r5.s64 = ctx.r30.s64 + 4;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA418;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,17180
	ctx.r4.s64 = ctx.r11.s64 + 17180;
	// addi r5,r30,244
	ctx.r5.s64 = ctx.r30.s64 + 244;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA430;
	sub_82CB8AF0(ctx, base);
	// lbz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 88);
	// li r6,1
	ctx.r6.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8980
	ctx.r4.s64 = ctx.r11.s64 + 8980;
	// addi r5,r30,89
	ctx.r5.s64 = ctx.r30.s64 + 89;
	// beq cr6,0x82cba454
	if (cr6.eq) goto loc_82CBA454;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_82CBA454:
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA458;
	sub_82CB8AF0(ctx, base);
	// li r3,6
	ctx.r3.s64 = 6;
	// lwz r4,492(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 492);
	// bl 0x82391108
	ctx.lr = 0x82CBA464;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17156
	ctx.r4.s64 = ctx.r11.s64 + 17156;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA47C;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17136
	ctx.r4.s64 = ctx.r11.s64 + 17136;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBA48C;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBA49C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBA4A4"))) PPC_WEAK_FUNC(sub_82CBA4A4);
PPC_FUNC_IMPL(__imp__sub_82CBA4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBA4A8"))) PPC_WEAK_FUNC(sub_82CBA4A8);
PPC_FUNC_IMPL(__imp__sub_82CBA4A8) {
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
	// addi r31,r3,15016
	ctx.r31.s64 = ctx.r3.s64 + 15016;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBA4D8;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA4E0;
	sub_82CC1D70(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,15152(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15152, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBA500"))) PPC_WEAK_FUNC(sub_82CBA500);
PPC_FUNC_IMPL(__imp__sub_82CBA500) {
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
	// bl 0x82cb9230
	ctx.lr = 0x82CBA514;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cba530
	if (cr0.eq) goto loc_82CBA530;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cba584
	goto loc_82CBA584;
loc_82CBA530:
	// addic. r31,r3,15156
	xer.ca = ctx.r3.u32 > 4294952139;
	ctx.r31.s64 = ctx.r3.s64 + 15156;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cba540
	if (!cr0.eq) goto loc_82CBA540;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cba584
	goto loc_82CBA584;
loc_82CBA540:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBA554;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA55C;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBA564;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17200
	ctx.r4.s64 = ctx.r11.s64 + 17200;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBA574;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBA584:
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

__attribute__((alias("__imp__sub_82CBA598"))) PPC_WEAK_FUNC(sub_82CBA598);
PPC_FUNC_IMPL(__imp__sub_82CBA598) {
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
	// addi r31,r3,15156
	ctx.r31.s64 = ctx.r3.s64 + 15156;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBA5C8;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA5D0;
	sub_82CC1D70(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,15292(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15292, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBA5F0"))) PPC_WEAK_FUNC(sub_82CBA5F0);
PPC_FUNC_IMPL(__imp__sub_82CBA5F0) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBA610;
	sub_82CB9230(ctx, base);
	// addic. r31,r3,15296
	xer.ca = ctx.r3.u32 > 4294951999;
	ctx.r31.s64 = ctx.r3.s64 + 15296;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cba620
	if (!cr0.eq) goto loc_82CBA620;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cba7b0
	goto loc_82CBA7B0;
loc_82CBA620:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBA634;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA63C;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBA644;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,17324
	ctx.r4.s64 = ctx.r11.s64 + 17324;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA65C;
	sub_82CB8AF0(ctx, base);
	// li r3,87
	ctx.r3.s64 = 87;
	// lwz r4,252(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	// bl 0x82391108
	ctx.lr = 0x82CBA668;
	sub_82391108(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,25640
	ctx.r4.s64 = ctx.r11.s64 + 25640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA680;
	sub_82CB8AF0(ctx, base);
	// lwz r3,248(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 248);
	// bl 0x82ca8a90
	ctx.lr = 0x82CBA688;
	sub_82CA8A90(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,11380
	ctx.r4.s64 = ctx.r11.s64 + 11380;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA6A0;
	sub_82CB8AF0(ctx, base);
	// li r3,99
	ctx.r3.s64 = 99;
	// lbz r4,256(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 256);
	// bl 0x82391108
	ctx.lr = 0x82CBA6AC;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17312
	ctx.r4.s64 = ctx.r11.s64 + 17312;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA6C4;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,260(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 260);
	// addi r4,r11,17300
	ctx.r4.s64 = ctx.r11.s64 + 17300;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBA6D8;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,264(r30)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r30.u32 + 264);
	// addi r4,r11,17288
	ctx.r4.s64 = ctx.r11.s64 + 17288;
	// bl 0x82cb8b10
	ctx.lr = 0x82CBA6EC;
	sub_82CB8B10(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,272(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 272);
	// addi r4,r11,28808
	ctx.r4.s64 = ctx.r11.s64 + 28808;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBA700;
	sub_82CB8B08(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// lwz r4,276(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 276);
	// bl 0x82391108
	ctx.lr = 0x82CBA70C;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17276
	ctx.r4.s64 = ctx.r11.s64 + 17276;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA724;
	sub_82CB8AF0(ctx, base);
	// li r3,72
	ctx.r3.s64 = 72;
	// lwz r4,280(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// bl 0x82391108
	ctx.lr = 0x82CBA730;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17264
	ctx.r4.s64 = ctx.r11.s64 + 17264;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA748;
	sub_82CB8AF0(ctx, base);
	// li r3,7
	ctx.r3.s64 = 7;
	// lwz r4,284(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	// bl 0x82391108
	ctx.lr = 0x82CBA754;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17248
	ctx.r4.s64 = ctx.r11.s64 + 17248;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA76C;
	sub_82CB8AF0(ctx, base);
	// li r3,9
	ctx.r3.s64 = 9;
	// lwz r4,288(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	// bl 0x82391108
	ctx.lr = 0x82CBA778;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17236
	ctx.r4.s64 = ctx.r11.s64 + 17236;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBA790;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17216
	ctx.r4.s64 = ctx.r11.s64 + 17216;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBA7A0;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBA7B0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBA7C8"))) PPC_WEAK_FUNC(sub_82CBA7C8);
PPC_FUNC_IMPL(__imp__sub_82CBA7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBA7D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cba928
	if (cr6.eq) goto loc_82CBA928;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBA7EC;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cba928
	if (cr6.eq) goto loc_82CBA928;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,17360
	ctx.r5.s64 = ctx.r11.s64 + 17360;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBA814;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cba928
	if (!cr6.eq) goto loc_82CBA928;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cba90c
	if (cr6.lt) goto loc_82CBA90C;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bgt cr6,0x82cba90c
	if (cr6.gt) goto loc_82CBA90C;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,17344
	ctx.r5.s64 = ctx.r11.s64 + 17344;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBA84C;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cba928
	if (!cr6.eq) goto loc_82CBA928;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cba90c
	if (cr6.lt) goto loc_82CBA90C;
	// stw r11,26160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 26160, ctx.r11.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBA87C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBA888;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cba8a8
	if (!cr6.eq) goto loc_82CBA8A8;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBA898:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBA8A4;
	sub_821BABE8(ctx, base);
	// b 0x82cba928
	goto loc_82CBA928;
loc_82CBA8A8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17332
	ctx.r4.s64 = ctx.r11.s64 + 17332;
	// bl 0x821ba028
	ctx.lr = 0x82CBA8B8;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r30,15440
	ctx.r3.s64 = ctx.r30.s64 + 15440;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccc128
	ctx.lr = 0x82CBA8CC;
	sub_82CCC128(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cba898
	if (cr0.eq) goto loc_82CBA898;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stw r11,15432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15432, ctx.r11.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBA8EC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA8F4;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBA904;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cba92c
	goto loc_82CBA92C;
loc_82CBA90C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,22780
	ctx.r9.u64 = ctx.r11.u64 | 22780;
	// ori r10,r10,22788
	ctx.r10.u64 = ctx.r10.u64 | 22788;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBA928:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBA92C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBA934"))) PPC_WEAK_FUNC(sub_82CBA934);
PPC_FUNC_IMPL(__imp__sub_82CBA934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBA938"))) PPC_WEAK_FUNC(sub_82CBA938);
PPC_FUNC_IMPL(__imp__sub_82CBA938) {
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
	// addi r30,r3,15296
	ctx.r30.s64 = ctx.r3.s64 + 15296;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBA968;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBA970;
	sub_82CC1D70(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,15440
	ctx.r3.s64 = ctx.r31.s64 + 15440;
	// stw r30,15432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15432, ctx.r30.u32);
	// addi r4,r3,10720
	ctx.r4.s64 = ctx.r3.s64 + 10720;
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82cb9d00
	ctx.lr = 0x82CBA990;
	sub_82CB9D00(ctx, base);
	// stw r30,26160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 26160, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBA9AC"))) PPC_WEAK_FUNC(sub_82CBA9AC);
PPC_FUNC_IMPL(__imp__sub_82CBA9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBA9B0"))) PPC_WEAK_FUNC(sub_82CBA9B0);
PPC_FUNC_IMPL(__imp__sub_82CBA9B0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBA9CC;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,22416
	ctx.r11.u64 = ctx.r11.u64 | 22416;
	// stwx r4,r3,r11
	PPC_STORE_U32(ctx.r3.u32 + ctx.r11.u32, ctx.r4.u32);
	// beq 0x82cbaa00
	if (cr0.eq) goto loc_82CBAA00;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBA9F0;
	sub_82CD07F8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd0ec8
	ctx.lr = 0x82CBA9F8;
	sub_82CD0EC8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbaa68
	goto loc_82CBAA68;
loc_82CBAA00:
	// addic. r31,r3,26164
	xer.ca = ctx.r3.u32 > 4294941131;
	ctx.r31.s64 = ctx.r3.s64 + 26164;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbaa10
	if (!cr0.eq) goto loc_82CBAA10;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbaa68
	goto loc_82CBAA68;
loc_82CBAA10:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBAA24;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBAA2C;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBAA34;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,14088
	ctx.r4.s64 = ctx.r11.s64 + 14088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBAA48;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17376
	ctx.r4.s64 = ctx.r11.s64 + 17376;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBAA58;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBAA68:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBAA80"))) PPC_WEAK_FUNC(sub_82CBAA80);
PPC_FUNC_IMPL(__imp__sub_82CBAA80) {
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
	// addi r31,r3,26164
	ctx.r31.s64 = ctx.r3.s64 + 26164;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBAAB0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBAAB8;
	sub_82CC1D70(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,26300(r30)
	PPC_STORE_U8(ctx.r30.u32 + 26300, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBAAD8"))) PPC_WEAK_FUNC(sub_82CBAAD8);
PPC_FUNC_IMPL(__imp__sub_82CBAAD8) {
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
	// bl 0x82cb9230
	ctx.lr = 0x82CBAAEC;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbab10
	if (cr0.eq) goto loc_82CBAB10;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBAB04;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0ec8
	ctx.lr = 0x82CBAB08;
	sub_82CD0EC8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbab64
	goto loc_82CBAB64;
loc_82CBAB10:
	// addic. r31,r3,26304
	xer.ca = ctx.r3.u32 > 4294940991;
	ctx.r31.s64 = ctx.r3.s64 + 26304;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbab20
	if (!cr0.eq) goto loc_82CBAB20;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbab64
	goto loc_82CBAB64;
loc_82CBAB20:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBAB34;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBAB3C;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBAB44;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17400
	ctx.r4.s64 = ctx.r11.s64 + 17400;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBAB54;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBAB64:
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

__attribute__((alias("__imp__sub_82CBAB78"))) PPC_WEAK_FUNC(sub_82CBAB78);
PPC_FUNC_IMPL(__imp__sub_82CBAB78) {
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
	// addi r31,r3,26304
	ctx.r31.s64 = ctx.r3.s64 + 26304;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBABA8;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBABB0;
	sub_82CC1D70(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,26440(r30)
	PPC_STORE_U8(ctx.r30.u32 + 26440, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBABD0"))) PPC_WEAK_FUNC(sub_82CBABD0);
PPC_FUNC_IMPL(__imp__sub_82CBABD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBABD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBABE8;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbac14
	if (cr0.eq) goto loc_82CBAC14;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBAC00;
	sub_82CD07F8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82cd0f58
	ctx.lr = 0x82CBAC0C;
	sub_82CD0F58(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbac94
	goto loc_82CBAC94;
loc_82CBAC14:
	// addic. r31,r3,26444
	xer.ca = ctx.r3.u32 > 4294940851;
	ctx.r31.s64 = ctx.r3.s64 + 26444;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbac24
	if (!cr0.eq) goto loc_82CBAC24;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbac94
	goto loc_82CBAC94;
loc_82CBAC24:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBAC38;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBAC40;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBAC48;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,14088
	ctx.r4.s64 = ctx.r11.s64 + 14088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBAC5C;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,8980
	ctx.r4.s64 = ctx.r11.s64 + 8980;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBAC74;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17424
	ctx.r4.s64 = ctx.r11.s64 + 17424;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBAC84;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBAC94:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBAC9C"))) PPC_WEAK_FUNC(sub_82CBAC9C);
PPC_FUNC_IMPL(__imp__sub_82CBAC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBACA0"))) PPC_WEAK_FUNC(sub_82CBACA0);
PPC_FUNC_IMPL(__imp__sub_82CBACA0) {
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
	// addi r31,r3,26444
	ctx.r31.s64 = ctx.r3.s64 + 26444;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBACD0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBACD8;
	sub_82CC1D70(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,26580(r30)
	PPC_STORE_U8(ctx.r30.u32 + 26580, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBACF8"))) PPC_WEAK_FUNC(sub_82CBACF8);
PPC_FUNC_IMPL(__imp__sub_82CBACF8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBAD14;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbad3c
	if (cr0.eq) goto loc_82CBAD3C;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBAD2C;
	sub_82CD07F8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cd0ec8
	ctx.lr = 0x82CBAD34;
	sub_82CD0EC8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbada4
	goto loc_82CBADA4;
loc_82CBAD3C:
	// addic. r31,r3,26584
	xer.ca = ctx.r3.u32 > 4294940711;
	ctx.r31.s64 = ctx.r3.s64 + 26584;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbad4c
	if (!cr0.eq) goto loc_82CBAD4C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbada4
	goto loc_82CBADA4;
loc_82CBAD4C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBAD60;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBAD68;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBAD70;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,14088
	ctx.r4.s64 = ctx.r11.s64 + 14088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBAD84;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17440
	ctx.r4.s64 = ctx.r11.s64 + 17440;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBAD94;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBADA4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBADBC"))) PPC_WEAK_FUNC(sub_82CBADBC);
PPC_FUNC_IMPL(__imp__sub_82CBADBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBADC0"))) PPC_WEAK_FUNC(sub_82CBADC0);
PPC_FUNC_IMPL(__imp__sub_82CBADC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBADC8;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cbade8
	if (!cr6.eq) goto loc_82CBADE8;
loc_82CBADDC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBADE0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82CBADE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBADF0;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbaddc
	if (cr6.eq) goto loc_82CBADDC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBAE10;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBAE1C;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbae3c
	if (!cr6.eq) goto loc_82CBAE3C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBAE38;
	sub_821BABE8(ctx, base);
	// b 0x82cbaddc
	goto loc_82CBADDC;
loc_82CBAE3C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,17460
	ctx.r4.s64 = ctx.r11.s64 + 17460;
	// bl 0x821ba028
	ctx.lr = 0x82CBAE4C;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r29,26720
	ctx.r3.s64 = ctx.r29.s64 + 26720;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccc128
	ctx.lr = 0x82CBAE60;
	sub_82CCC128(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbae84
	if (!cr0.eq) goto loc_82CBAE84;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CBAE6C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBAE7C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cbade0
	goto loc_82CBADE0;
loc_82CBAE84:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBAE94;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBAE9C;
	sub_82CC1D70(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cbae6c
	goto loc_82CBAE6C;
}

__attribute__((alias("__imp__sub_82CBAEA4"))) PPC_WEAK_FUNC(sub_82CBAEA4);
PPC_FUNC_IMPL(__imp__sub_82CBAEA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBAEA8"))) PPC_WEAK_FUNC(sub_82CBAEA8);
PPC_FUNC_IMPL(__imp__sub_82CBAEA8) {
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
	// addi r30,r3,26584
	ctx.r30.s64 = ctx.r3.s64 + 26584;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBAED8;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBAEE0;
	sub_82CC1D70(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,26720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 26720, ctx.r11.u32);
	// stb r11,26724(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26724, ctx.r11.u8);
	// stw r11,26804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 26804, ctx.r11.u32);
	// stb r11,26808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26808, ctx.r11.u8);
	// stb r11,26809(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26809, ctx.r11.u8);
	// stw r11,26840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 26840, ctx.r11.u32);
	// stw r11,26844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 26844, ctx.r11.u32);
	// std r11,26848(r31)
	PPC_STORE_U64(ctx.r31.u32 + 26848, ctx.r11.u64);
	// stb r11,26856(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26856, ctx.r11.u8);
	// stw r11,26960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 26960, ctx.r11.u32);
	// stb r11,26964(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26964, ctx.r11.u8);
	// stw r11,27212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27212, ctx.r11.u32);
	// stw r11,27216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27216, ctx.r11.u32);
	// stw r11,27220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27220, ctx.r11.u32);
	// stw r11,27224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27224, ctx.r11.u32);
	// stw r11,27228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27228, ctx.r11.u32);
	// stw r11,27232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27232, ctx.r11.u32);
	// stw r11,27236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27236, ctx.r11.u32);
	// stw r11,27240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27240, ctx.r11.u32);
	// stw r11,27244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27244, ctx.r11.u32);
	// stw r11,27248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27248, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBAF50"))) PPC_WEAK_FUNC(sub_82CBAF50);
PPC_FUNC_IMPL(__imp__sub_82CBAF50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBAF58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBAF68;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbaf94
	if (cr0.eq) goto loc_82CBAF94;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBAF80;
	sub_82CD07F8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cd0ec8
	ctx.lr = 0x82CBAF8C;
	sub_82CD0EC8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbb068
	goto loc_82CBB068;
loc_82CBAF94:
	// addic. r31,r3,27256
	xer.ca = ctx.r3.u32 > 4294940039;
	ctx.r31.s64 = ctx.r3.s64 + 27256;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbafa4
	if (!cr0.eq) goto loc_82CBAFA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbb068
	goto loc_82CBB068;
loc_82CBAFA4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CBAFBC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBAFC4;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBAFCC;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,14088
	ctx.r4.s64 = ctx.r11.s64 + 14088;
	// addi r5,r30,4
	ctx.r5.s64 = ctx.r30.s64 + 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBAFE4;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,17180
	ctx.r4.s64 = ctx.r11.s64 + 17180;
	// addi r5,r30,244
	ctx.r5.s64 = ctx.r30.s64 + 244;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBAFFC;
	sub_82CB8AF0(ctx, base);
	// lbz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 88);
	// li r6,1
	ctx.r6.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8980
	ctx.r4.s64 = ctx.r11.s64 + 8980;
	// addi r5,r30,89
	ctx.r5.s64 = ctx.r30.s64 + 89;
	// beq cr6,0x82cbb020
	if (cr6.eq) goto loc_82CBB020;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_82CBB020:
	// bl 0x82cb8af0
	ctx.lr = 0x82CBB024;
	sub_82CB8AF0(ctx, base);
	// li r3,6
	ctx.r3.s64 = 6;
	// lwz r4,492(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 492);
	// bl 0x82391108
	ctx.lr = 0x82CBB030;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17156
	ctx.r4.s64 = ctx.r11.s64 + 17156;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBB048;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17472
	ctx.r4.s64 = ctx.r11.s64 + 17472;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBB058;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBB068:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBB070"))) PPC_WEAK_FUNC(sub_82CBB070);
PPC_FUNC_IMPL(__imp__sub_82CBB070) {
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
	// addi r31,r3,27256
	ctx.r31.s64 = ctx.r3.s64 + 27256;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBB0A0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB0A8;
	sub_82CC1D70(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,27392(r30)
	PPC_STORE_U8(ctx.r30.u32 + 27392, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBB0C8"))) PPC_WEAK_FUNC(sub_82CBB0C8);
PPC_FUNC_IMPL(__imp__sub_82CBB0C8) {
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
	// addi r30,r3,27396
	ctx.r30.s64 = ctx.r3.s64 + 27396;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBB0F8;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB100;
	sub_82CC1D70(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r31,27532
	ctx.r10.s64 = ctx.r31.s64 + 27532;
	// stw r11,27532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27532, ctx.r11.u32);
	// stw r11,27536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27536, ctx.r11.u32);
	// stw r11,27540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27540, ctx.r11.u32);
	// stw r11,27544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27544, ctx.r11.u32);
	// stw r11,27548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27548, ctx.r11.u32);
	// stw r11,27552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27552, ctx.r11.u32);
	// stw r11,27556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27556, ctx.r11.u32);
	// stw r11,27560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27560, ctx.r11.u32);
	// stw r11,27564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27564, ctx.r11.u32);
	// stw r11,27568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27568, ctx.r11.u32);
	// stw r11,27572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27572, ctx.r11.u32);
	// stw r11,27576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27576, ctx.r11.u32);
	// stw r11,27580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27580, ctx.r11.u32);
	// stw r11,27584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27584, ctx.r11.u32);
	// stw r11,27588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27588, ctx.r11.u32);
	// stw r11,27592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27592, ctx.r11.u32);
	// stw r11,27596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27596, ctx.r11.u32);
	// stw r11,27600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27600, ctx.r11.u32);
	// stw r11,27604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27604, ctx.r11.u32);
	// stw r11,27608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27608, ctx.r11.u32);
	// stw r11,27612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27612, ctx.r11.u32);
	// stw r11,27616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27616, ctx.r11.u32);
	// stw r11,27620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27620, ctx.r11.u32);
	// stw r11,27624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27624, ctx.r11.u32);
	// stw r11,27628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27628, ctx.r11.u32);
	// stw r11,27632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27632, ctx.r11.u32);
	// stw r11,27636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27636, ctx.r11.u32);
	// stw r11,27640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27640, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBB190"))) PPC_WEAK_FUNC(sub_82CBB190);
PPC_FUNC_IMPL(__imp__sub_82CBB190) {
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
	// addi r30,r3,27644
	ctx.r30.s64 = ctx.r3.s64 + 27644;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBB1C0;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB1C8;
	sub_82CC1D70(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r31,27780
	ctx.r10.s64 = ctx.r31.s64 + 27780;
	// stw r11,27780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27780, ctx.r11.u32);
	// stw r11,27784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27784, ctx.r11.u32);
	// stw r11,27788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27788, ctx.r11.u32);
	// stw r11,27792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27792, ctx.r11.u32);
	// stw r11,27796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27796, ctx.r11.u32);
	// stw r11,27800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27800, ctx.r11.u32);
	// stw r11,27804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27804, ctx.r11.u32);
	// stw r11,27808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27808, ctx.r11.u32);
	// stw r11,27812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27812, ctx.r11.u32);
	// stw r11,27816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27816, ctx.r11.u32);
	// stw r11,27820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27820, ctx.r11.u32);
	// stw r11,27824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27824, ctx.r11.u32);
	// stw r11,27828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27828, ctx.r11.u32);
	// stw r11,27832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27832, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBB220"))) PPC_WEAK_FUNC(sub_82CBB220);
PPC_FUNC_IMPL(__imp__sub_82CBB220) {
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
	// addi r30,r3,27836
	ctx.r30.s64 = ctx.r3.s64 + 27836;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBB250;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB258;
	sub_82CC1D70(ctx, base);
	// addi r10,r31,27984
	ctx.r10.s64 = ctx.r31.s64 + 27984;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,13600
	ctx.r9.s64 = ctx.r10.s64 + 13600;
	// stw r11,27972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27972, ctx.r11.u32);
	// stw r11,27976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27976, ctx.r11.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// stw r11,27980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27980, ctx.r11.u32);
	// beq cr6,0x82cbb2ac
	if (cr6.eq) goto loc_82CBB2AC;
	// addi r10,r10,108
	ctx.r10.s64 = ctx.r10.s64 + 108;
loc_82CBB27C:
	// stw r11,-108(r10)
	PPC_STORE_U32(ctx.r10.u32 + -108, ctx.r11.u32);
	// stb r11,-104(r10)
	PPC_STORE_U8(ctx.r10.u32 + -104, ctx.r11.u8);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// std r11,12(r10)
	PPC_STORE_U64(ctx.r10.u32 + 12, ctx.r11.u64);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r11.u32);
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r11.u32);
	// addi r10,r10,136
	ctx.r10.s64 = ctx.r10.s64 + 136;
	// addi r8,r10,-108
	ctx.r8.s64 = ctx.r10.s64 + -108;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbb27c
	if (!cr6.eq) goto loc_82CBB27C;
loc_82CBB2AC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBB2C4"))) PPC_WEAK_FUNC(sub_82CBB2C4);
PPC_FUNC_IMPL(__imp__sub_82CBB2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBB2C8"))) PPC_WEAK_FUNC(sub_82CBB2C8);
PPC_FUNC_IMPL(__imp__sub_82CBB2C8) {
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
	// bl 0x82cb9230
	ctx.lr = 0x82CBB2DC;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbb300
	if (cr0.eq) goto loc_82CBB300;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBB2F4;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0ec8
	ctx.lr = 0x82CBB2F8;
	sub_82CD0EC8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbb358
	goto loc_82CBB358;
loc_82CBB300:
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,-23952
	xer.ca = ctx.r31.u32 > 23951;
	ctx.r31.s64 = ctx.r31.s64 + -23952;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbb314
	if (!cr0.eq) goto loc_82CBB314;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbb358
	goto loc_82CBB358;
loc_82CBB314:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBB328;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB330;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBB338;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17600
	ctx.r4.s64 = ctx.r11.s64 + 17600;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBB348;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBB358:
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

__attribute__((alias("__imp__sub_82CBB36C"))) PPC_WEAK_FUNC(sub_82CBB36C);
PPC_FUNC_IMPL(__imp__sub_82CBB36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBB370"))) PPC_WEAK_FUNC(sub_82CBB370);
PPC_FUNC_IMPL(__imp__sub_82CBB370) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cbb3b0
	if (!cr6.eq) goto loc_82CBB3B0;
loc_82CBB394:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBB398:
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
loc_82CBB3B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBB3B8;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbb394
	if (cr6.eq) goto loc_82CBB394;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBB3D4;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,17624
	ctx.r5.s64 = ctx.r11.s64 + 17624;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CBB3E8;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbb410
	if (cr6.eq) goto loc_82CBB410;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CBB3F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBB408;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cbb398
	goto loc_82CBB398;
loc_82CBB410:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cbb424
	if (!cr6.lt) goto loc_82CBB424;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CBB424:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CBB42C;
	sub_82391160(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// ori r11,r11,41720
	ctx.r11.u64 = ctx.r11.u64 | 41720;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,-2320
	ctx.r4.s64 = ctx.r10.s64 + -2320;
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBB44C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB454;
	sub_82CC1D70(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cbb3f8
	goto loc_82CBB3F8;
}

__attribute__((alias("__imp__sub_82CBB45C"))) PPC_WEAK_FUNC(sub_82CBB45C);
PPC_FUNC_IMPL(__imp__sub_82CBB45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBB460"))) PPC_WEAK_FUNC(sub_82CBB460);
PPC_FUNC_IMPL(__imp__sub_82CBB460) {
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
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-23952
	ctx.r31.s64 = ctx.r31.s64 + -23952;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBB494;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB49C;
	sub_82CC1D70(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,41720
	ctx.r11.u64 = ctx.r11.u64 | 41720;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBB4C4"))) PPC_WEAK_FUNC(sub_82CBB4C4);
PPC_FUNC_IMPL(__imp__sub_82CBB4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBB4C8"))) PPC_WEAK_FUNC(sub_82CBB4C8);
PPC_FUNC_IMPL(__imp__sub_82CBB4C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBB4D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBB4E0;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbb504
	if (cr0.eq) goto loc_82CBB504;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBB4F8;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0ec8
	ctx.lr = 0x82CBB4FC;
	sub_82CD0EC8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbb584
	goto loc_82CBB584;
loc_82CBB504:
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,-23812
	xer.ca = ctx.r31.u32 > 23811;
	ctx.r31.s64 = ctx.r31.s64 + -23812;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbb518
	if (!cr0.eq) goto loc_82CBB518;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbb584
	goto loc_82CBB584;
loc_82CBB518:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBB52C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB534;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBB53C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,14088
	ctx.r4.s64 = ctx.r11.s64 + 14088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBB550;
	sub_82CB8B08(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r11,28808
	ctx.r4.s64 = ctx.r11.s64 + 28808;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBB564;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,13904
	ctx.r4.s64 = ctx.r11.s64 + 13904;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBB574;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBB584:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBB58C"))) PPC_WEAK_FUNC(sub_82CBB58C);
PPC_FUNC_IMPL(__imp__sub_82CBB58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBB590"))) PPC_WEAK_FUNC(sub_82CBB590);
PPC_FUNC_IMPL(__imp__sub_82CBB590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CBB598;
	__savegprlr_26(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cbb5b8
	if (!cr6.eq) goto loc_82CBB5B8;
loc_82CBB5AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBB5B0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_82CBB5B8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBB5C0;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbb5ac
	if (cr6.eq) goto loc_82CBB5AC;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r26,0
	ctx.r26.s64 = 0;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbb5ec
	if (cr0.eq) goto loc_82CBB5EC;
	// lwz r28,1356(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1356);
	// b 0x82cbb5f0
	goto loc_82CBB5F0;
loc_82CBB5EC:
	// li r28,100
	ctx.r28.s64 = 100;
loc_82CBB5F0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,13988
	ctx.r5.s64 = ctx.r11.s64 + 13988;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBB604;
	sub_82CB63F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbb5ac
	if (cr0.eq) goto loc_82CBB5AC;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addis r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 65536;
	// ori r9,r11,41868
	ctx.r9.u64 = ctx.r11.u64 | 41868;
	// addi r30,r30,-23672
	ctx.r30.s64 = ctx.r30.s64 + -23672;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r27,r11,-2320
	ctx.r27.s64 = ctx.r11.s64 + -2320;
	// stwx r28,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r28.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBB63C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBB648;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbb668
	if (!cr6.eq) goto loc_82CBB668;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBB664;
	sub_821BABE8(ctx, base);
	// b 0x82cbb5ac
	goto loc_82CBB5AC;
loc_82CBB668:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r26,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r26.u8);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r10,14172
	ctx.r4.s64 = ctx.r10.s64 + 14172;
	// bl 0x821ba028
	ctx.lr = 0x82CBB684;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r3,r3,-23664
	ctx.r3.s64 = ctx.r3.s64 + -23664;
	// addi r7,r1,81
	ctx.r7.s64 = ctx.r1.s64 + 81;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// bl 0x82ccb350
	ctx.lr = 0x82CBB6A4;
	sub_82CCB350(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbb6c8
	if (!cr0.eq) goto loc_82CBB6C8;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82CBB6B0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBB6C0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cbb5b0
	goto loc_82CBB5B0;
loc_82CBB6C8:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lis r9,0
	ctx.r9.s64 = 0;
	// lbz r8,81(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// ori r10,r10,41861
	ctx.r10.u64 = ctx.r10.u64 | 41861;
	// ori r9,r9,41860
	ctx.r9.u64 = ctx.r9.u64 | 41860;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stbx r8,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u8);
	// stbx r11,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u8);
	// beq 0x82cbb734
	if (cr0.eq) goto loc_82CBB734;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9358
	ctx.lr = 0x82CBB6F8;
	sub_82CB9358(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb98a0
	ctx.lr = 0x82CBB704;
	sub_82CB98A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cbb734
	if (cr0.eq) goto loc_82CBB734;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r31,48
	ctx.r30.s64 = ctx.r31.s64 + 48;
	// bl 0x82cb9358
	ctx.lr = 0x82CBB718;
	sub_82CB9358(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb98a0
	ctx.lr = 0x82CBB724;
	sub_82CB98A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,128
	ctx.r5.s64 = 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82CBB734;
	sub_82A12C20(ctx, base);
loc_82CBB734:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r29,108
	ctx.r3.s64 = ctx.r29.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBB744;
	sub_821BB018(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB74C;
	sub_82CC1D70(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cbb6b0
	goto loc_82CBB6B0;
}

__attribute__((alias("__imp__sub_82CBB754"))) PPC_WEAK_FUNC(sub_82CBB754);
PPC_FUNC_IMPL(__imp__sub_82CBB754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBB758"))) PPC_WEAK_FUNC(sub_82CBB758);
PPC_FUNC_IMPL(__imp__sub_82CBB758) {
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
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-23812
	ctx.r31.s64 = ctx.r31.s64 + -23812;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBB78C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB794;
	sub_82CC1D70(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r7,0
	ctx.r7.s64 = 0;
	// addis r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 65536;
	// ori r6,r11,41861
	ctx.r6.u64 = ctx.r11.u64 | 41861;
	// addi r10,r10,-23664
	ctx.r10.s64 = ctx.r10.s64 + -23664;
	// ori r5,r9,41860
	ctx.r5.u64 = ctx.r9.u64 | 41860;
	// ori r8,r8,41864
	ctx.r8.u64 = ctx.r8.u64 | 41864;
	// ori r7,r7,41868
	ctx.r7.u64 = ctx.r7.u64 | 41868;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,12800
	ctx.r9.s64 = ctx.r10.s64 + 12800;
	// stbx r11,r30,r6
	PPC_STORE_U8(ctx.r30.u32 + ctx.r6.u32, ctx.r11.u8);
	// stbx r11,r30,r5
	PPC_STORE_U8(ctx.r30.u32 + ctx.r5.u32, ctx.r11.u8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// stwx r11,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r11.u32);
	// stwx r11,r30,r7
	PPC_STORE_U32(ctx.r30.u32 + ctx.r7.u32, ctx.r11.u32);
	// beq cr6,0x82cbb808
	if (cr6.eq) goto loc_82CBB808;
	// addi r10,r10,108
	ctx.r10.s64 = ctx.r10.s64 + 108;
loc_82CBB7E0:
	// stw r11,-108(r10)
	PPC_STORE_U32(ctx.r10.u32 + -108, ctx.r11.u32);
	// stb r11,-104(r10)
	PPC_STORE_U8(ctx.r10.u32 + -104, ctx.r11.u8);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// std r11,12(r10)
	PPC_STORE_U64(ctx.r10.u32 + 12, ctx.r11.u64);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
	// addi r8,r10,-108
	ctx.r8.s64 = ctx.r10.s64 + -108;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbb7e0
	if (!cr6.eq) goto loc_82CBB7E0;
loc_82CBB808:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBB820"))) PPC_WEAK_FUNC(sub_82CBB820);
PPC_FUNC_IMPL(__imp__sub_82CBB820) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBB838;
	sub_82CB9230(ctx, base);
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,-10864
	xer.ca = ctx.r31.u32 > 10863;
	ctx.r31.s64 = ctx.r31.s64 + -10864;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbb84c
	if (!cr0.eq) goto loc_82CBB84C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbb890
	goto loc_82CBB890;
loc_82CBB84C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBB860;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBB868;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBB870;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17636
	ctx.r4.s64 = ctx.r11.s64 + 17636;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBB880;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBB890:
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

__attribute__((alias("__imp__sub_82CBB8A4"))) PPC_WEAK_FUNC(sub_82CBB8A4);
PPC_FUNC_IMPL(__imp__sub_82CBB8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBB8A8"))) PPC_WEAK_FUNC(sub_82CBB8A8);
PPC_FUNC_IMPL(__imp__sub_82CBB8A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CBB8B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cbb8d0
	if (!cr6.eq) goto loc_82CBB8D0;
loc_82CBB8C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBB8C8:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82CBB8D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBB8D8;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbb8c4
	if (cr6.eq) goto loc_82CBB8C4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r28,r11,-2320
	ctx.r28.s64 = ctx.r11.s64 + -2320;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBB8F8;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBB904;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbb924
	if (!cr6.eq) goto loc_82CBB924;
loc_82CBB910:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBB920;
	sub_821BABE8(ctx, base);
	// b 0x82cbb8c4
	goto loc_82CBB8C4;
loc_82CBB924:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17460
	ctx.r4.s64 = ctx.r11.s64 + 17460;
	// bl 0x821ba028
	ctx.lr = 0x82CBB934;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-10728
	ctx.r3.s64 = ctx.r3.s64 + -10728;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccc128
	ctx.lr = 0x82CBB94C;
	sub_82CCC128(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbb910
	if (cr0.eq) goto loc_82CBB910;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17708
	ctx.r4.s64 = ctx.r11.s64 + 17708;
	// bl 0x821ba028
	ctx.lr = 0x82CBB964;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-10188
	ctx.r3.s64 = ctx.r3.s64 + -10188;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccea40
	ctx.lr = 0x82CBB97C;
	sub_82CCEA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbb910
	if (cr0.eq) goto loc_82CBB910;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17696
	ctx.r4.s64 = ctx.r11.s64 + 17696;
	// bl 0x821ba028
	ctx.lr = 0x82CBB994;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-10176
	ctx.r3.s64 = ctx.r3.s64 + -10176;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccddc8
	ctx.lr = 0x82CBB9AC;
	sub_82CCDDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbb910
	if (cr0.eq) goto loc_82CBB910;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17676
	ctx.r4.s64 = ctx.r11.s64 + 17676;
	// bl 0x821ba028
	ctx.lr = 0x82CBB9C4;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-10164
	ctx.r3.s64 = ctx.r3.s64 + -10164;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccddc8
	ctx.lr = 0x82CBB9DC;
	sub_82CCDDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbb910
	if (cr0.eq) goto loc_82CBB910;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,17656
	ctx.r5.s64 = ctx.r11.s64 + 17656;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBBA00;
	sub_82CB63F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbba24
	if (!cr0.eq) goto loc_82CBBA24;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CBBA0C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBBA1C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cbb8c8
	goto loc_82CBB8C8;
loc_82CBBA24:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r10,-1
	ctx.r10.s64 = -1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82cbba44
	if (!cr6.gt) goto loc_82CBBA44;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,55344
	ctx.r11.u64 = ctx.r11.u64 | 55344;
	// stwx r29,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r29.u32);
	// b 0x82cbba50
	goto loc_82CBBA50;
loc_82CBBA44:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,55344
	ctx.r10.u64 = ctx.r10.u64 | 55344;
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBBA50:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBBA60;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBBA68;
	sub_82CC1D70(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cbba0c
	goto loc_82CBBA0C;
}

__attribute__((alias("__imp__sub_82CBBA70"))) PPC_WEAK_FUNC(sub_82CBBA70);
PPC_FUNC_IMPL(__imp__sub_82CBBA70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBBA78;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBBA8C;
	sub_82CB9230(ctx, base);
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,-10152
	xer.ca = ctx.r31.u32 > 10151;
	ctx.r31.s64 = ctx.r31.s64 + -10152;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbbaa0
	if (!cr0.eq) goto loc_82CBBAA0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbbb0c
	goto loc_82CBBB0C;
loc_82CBBAA0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBBAB4;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBBABC;
	sub_82CC1D70(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,14088
	ctx.r4.s64 = ctx.r11.s64 + 14088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBBAD0;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r11,17752
	ctx.r4.s64 = ctx.r11.s64 + 17752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBBAE4;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBBAEC;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17724
	ctx.r4.s64 = ctx.r11.s64 + 17724;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBBAFC;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBBB0C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBBB14"))) PPC_WEAK_FUNC(sub_82CBBB14);
PPC_FUNC_IMPL(__imp__sub_82CBBB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBBB18"))) PPC_WEAK_FUNC(sub_82CBBB18);
PPC_FUNC_IMPL(__imp__sub_82CBBB18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBBB20;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cbbb40
	if (!cr6.eq) goto loc_82CBBB40;
loc_82CBBB34:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBBB38:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82CBBB40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBBB48;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbbb34
	if (cr6.eq) goto loc_82CBBB34;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBBB68;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBBB74;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbbb94
	if (!cr6.eq) goto loc_82CBBB94;
loc_82CBBB80:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBBB90;
	sub_821BABE8(ctx, base);
	// b 0x82cbbb34
	goto loc_82CBBB34;
loc_82CBBB94:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,17760
	ctx.r4.s64 = ctx.r11.s64 + 17760;
	// bl 0x821ba028
	ctx.lr = 0x82CBBBA4;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-10012
	ctx.r3.s64 = ctx.r3.s64 + -10012;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82cced48
	ctx.lr = 0x82CBBBBC;
	sub_82CCED48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbbb80
	if (cr0.eq) goto loc_82CBBB80;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,17696
	ctx.r4.s64 = ctx.r11.s64 + 17696;
	// bl 0x821ba028
	ctx.lr = 0x82CBBBD4;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-9864
	ctx.r3.s64 = ctx.r3.s64 + -9864;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccddc8
	ctx.lr = 0x82CBBBEC;
	sub_82CCDDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbbc10
	if (!cr0.eq) goto loc_82CBBC10;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CBBBF8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBBC08;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cbbb38
	goto loc_82CBBB38;
loc_82CBBC10:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBBC20;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBBC28;
	sub_82CC1D70(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cbbbf8
	goto loc_82CBBBF8;
}

__attribute__((alias("__imp__sub_82CBBC30"))) PPC_WEAK_FUNC(sub_82CBBC30);
PPC_FUNC_IMPL(__imp__sub_82CBBC30) {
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
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-10152
	ctx.r31.s64 = ctx.r31.s64 + -10152;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBBC64;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBBC6C;
	sub_82CC1D70(ctx, base);
	// addis r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 65536;
	// addis r8,r30,1
	ctx.r8.s64 = ctx.r30.s64 + 65536;
	// addi r10,r10,-10012
	ctx.r10.s64 = ctx.r10.s64 + -10012;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r8,-9864
	ctx.r8.s64 = ctx.r8.s64 + -9864;
	// ori r9,r9,55520
	ctx.r9.u64 = ctx.r9.u64 | 55520;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stb r11,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r11.u8);
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// stw r11,88(r10)
	PPC_STORE_U32(ctx.r10.u32 + 88, ctx.r11.u32);
	// stw r11,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r11.u32);
	// stw r11,96(r10)
	PPC_STORE_U32(ctx.r10.u32 + 96, ctx.r11.u32);
	// stw r11,100(r10)
	PPC_STORE_U32(ctx.r10.u32 + 100, ctx.r11.u32);
	// stw r11,104(r10)
	PPC_STORE_U32(ctx.r10.u32 + 104, ctx.r11.u32);
	// stw r11,108(r10)
	PPC_STORE_U32(ctx.r10.u32 + 108, ctx.r11.u32);
	// stw r11,112(r10)
	PPC_STORE_U32(ctx.r10.u32 + 112, ctx.r11.u32);
	// stw r11,116(r10)
	PPC_STORE_U32(ctx.r10.u32 + 116, ctx.r11.u32);
	// stw r11,120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 120, ctx.r11.u32);
	// stw r11,124(r10)
	PPC_STORE_U32(ctx.r10.u32 + 124, ctx.r11.u32);
	// stw r11,128(r10)
	PPC_STORE_U32(ctx.r10.u32 + 128, ctx.r11.u32);
	// stw r11,132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 132, ctx.r11.u32);
	// stw r11,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r11.u32);
	// stw r11,140(r10)
	PPC_STORE_U32(ctx.r10.u32 + 140, ctx.r11.u32);
	// stw r11,144(r10)
	PPC_STORE_U32(ctx.r10.u32 + 144, ctx.r11.u32);
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
	// stw r11,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r11.u32);
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBBCF8"))) PPC_WEAK_FUNC(sub_82CBBCF8);
PPC_FUNC_IMPL(__imp__sub_82CBBCF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBBD00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBBD14;
	sub_82CB9230(ctx, base);
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,-9852
	xer.ca = ctx.r31.u32 > 9851;
	ctx.r31.s64 = ctx.r31.s64 + -9852;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbbd28
	if (!cr0.eq) goto loc_82CBBD28;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbbd94
	goto loc_82CBBD94;
loc_82CBBD28:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBBD3C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBBD44;
	sub_82CC1D70(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,14088
	ctx.r4.s64 = ctx.r11.s64 + 14088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBBD58;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r11,17752
	ctx.r4.s64 = ctx.r11.s64 + 17752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBBD6C;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBBD74;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17772
	ctx.r4.s64 = ctx.r11.s64 + 17772;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBBD84;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBBD94:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBBD9C"))) PPC_WEAK_FUNC(sub_82CBBD9C);
PPC_FUNC_IMPL(__imp__sub_82CBBD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBBDA0"))) PPC_WEAK_FUNC(sub_82CBBDA0);
PPC_FUNC_IMPL(__imp__sub_82CBBDA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBBDA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cbbdc8
	if (!cr6.eq) goto loc_82CBBDC8;
loc_82CBBDBC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBBDC0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82CBBDC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBBDD0;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbbdbc
	if (cr6.eq) goto loc_82CBBDBC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBBDF0;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBBDFC;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbbe1c
	if (!cr6.eq) goto loc_82CBBE1C;
loc_82CBBE08:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBBE18;
	sub_821BABE8(ctx, base);
	// b 0x82cbbdbc
	goto loc_82CBBDBC;
loc_82CBBE1C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,17808
	ctx.r4.s64 = ctx.r11.s64 + 17808;
	// bl 0x821ba028
	ctx.lr = 0x82CBBE2C;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-9712
	ctx.r3.s64 = ctx.r3.s64 + -9712;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccf4f8
	ctx.lr = 0x82CBBE44;
	sub_82CCF4F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbbe08
	if (cr0.eq) goto loc_82CBBE08;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,17696
	ctx.r4.s64 = ctx.r11.s64 + 17696;
	// bl 0x821ba028
	ctx.lr = 0x82CBBE5C;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-9664
	ctx.r3.s64 = ctx.r3.s64 + -9664;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccddc8
	ctx.lr = 0x82CBBE74;
	sub_82CCDDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbbe98
	if (!cr0.eq) goto loc_82CBBE98;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CBBE80:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBBE90;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cbbdc0
	goto loc_82CBBDC0;
loc_82CBBE98:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBBEA8;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBBEB0;
	sub_82CC1D70(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cbbe80
	goto loc_82CBBE80;
}

__attribute__((alias("__imp__sub_82CBBEB8"))) PPC_WEAK_FUNC(sub_82CBBEB8);
PPC_FUNC_IMPL(__imp__sub_82CBBEB8) {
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
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-9852
	ctx.r31.s64 = ctx.r31.s64 + -9852;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBBEEC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBBEF4;
	sub_82CC1D70(ctx, base);
	// addis r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 65536;
	// addis r8,r30,1
	ctx.r8.s64 = ctx.r30.s64 + 65536;
	// addi r10,r10,-9712
	ctx.r10.s64 = ctx.r10.s64 + -9712;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r8,-9664
	ctx.r8.s64 = ctx.r8.s64 + -9664;
	// ori r9,r9,55820
	ctx.r9.u64 = ctx.r9.u64 | 55820;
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
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r11.u32);
	// stw r11,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r11.u32);
	// stw r11,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// stw r11,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r11.u32);
	// stw r11,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, ctx.r11.u32);
	// stw r11,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r11.u32);
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
	// stw r11,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r11.u32);
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBBF68"))) PPC_WEAK_FUNC(sub_82CBBF68);
PPC_FUNC_IMPL(__imp__sub_82CBBF68) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBBF88;
	sub_82CB9230(ctx, base);
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,-9652
	xer.ca = ctx.r31.u32 > 9651;
	ctx.r31.s64 = ctx.r31.s64 + -9652;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbbf9c
	if (!cr0.eq) goto loc_82CBBF9C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbbff4
	goto loc_82CBBFF4;
loc_82CBBF9C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBBFB0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBBFB8;
	sub_82CC1D70(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,17860
	ctx.r4.s64 = ctx.r11.s64 + 17860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBBFCC;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBBFD4;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17828
	ctx.r4.s64 = ctx.r11.s64 + 17828;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBBFE4;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBBFF4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBC00C"))) PPC_WEAK_FUNC(sub_82CBC00C);
PPC_FUNC_IMPL(__imp__sub_82CBC00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBC010"))) PPC_WEAK_FUNC(sub_82CBC010);
PPC_FUNC_IMPL(__imp__sub_82CBC010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBC018;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cbc16c
	if (cr6.eq) goto loc_82CBC16C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBC034;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbc16c
	if (cr6.eq) goto loc_82CBC16C;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addis r4,r29,1
	ctx.r4.s64 = ctx.r29.s64 + 65536;
	// addi r5,r10,17916
	ctx.r5.s64 = ctx.r10.s64 + 17916;
	// addi r4,r4,-9512
	ctx.r4.s64 = ctx.r4.s64 + -9512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBC060;
	sub_82CB63F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbc16c
	if (!cr6.eq) goto loc_82CBC16C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,17892
	ctx.r5.s64 = ctx.r11.s64 + 17892;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBC080;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbc16c
	if (!cr6.eq) goto loc_82CBC16C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cbc150
	if (cr6.lt) goto loc_82CBC150;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82cbc150
	if (cr6.gt) goto loc_82CBC150;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBC0B4;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBC0C0;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbc0e0
	if (!cr6.eq) goto loc_82CBC0E0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBC0D0:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBC0DC;
	sub_821BABE8(ctx, base);
	// b 0x82cbc16c
	goto loc_82CBC16C;
loc_82CBC0E0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17872
	ctx.r4.s64 = ctx.r11.s64 + 17872;
	// bl 0x821ba028
	ctx.lr = 0x82CBC0F0;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 65536;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,-9508
	ctx.r3.s64 = ctx.r3.s64 + -9508;
	// bl 0x82ccf9e8
	ctx.lr = 0x82CBC108;
	sub_82CCF9E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cbc0d0
	if (cr0.eq) goto loc_82CBC0D0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r11,r11,56020
	ctx.r11.u64 = ctx.r11.u64 | 56020;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBC130;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBC138;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBC148;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbc170
	goto loc_82CBC170;
loc_82CBC150:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,22948
	ctx.r9.u64 = ctx.r11.u64 | 22948;
	// ori r10,r10,22956
	ctx.r10.u64 = ctx.r10.u64 | 22956;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r29,r9
	PPC_STORE_U32(ctx.r29.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBC16C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBC170:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBC178"))) PPC_WEAK_FUNC(sub_82CBC178);
PPC_FUNC_IMPL(__imp__sub_82CBC178) {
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
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-9652
	ctx.r31.s64 = ctx.r31.s64 + -9652;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBC1AC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBC1B4;
	sub_82CC1D70(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// ori r8,r10,56020
	ctx.r8.u64 = ctx.r10.u64 | 56020;
	// addi r11,r11,-9508
	ctx.r11.s64 = ctx.r11.s64 + -9508;
	// ori r7,r9,56024
	ctx.r7.u64 = ctx.r9.u64 | 56024;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,2000
	ctx.r9.s64 = ctx.r11.s64 + 2000;
	// stwx r10,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r10.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// stwx r10,r30,r7
	PPC_STORE_U32(ctx.r30.u32 + ctx.r7.u32, ctx.r10.u32);
	// beq cr6,0x82cbc20c
	if (cr6.eq) goto loc_82CBC20C;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_82CBC1E8:
	// stw r10,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r10.u32);
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// addi r8,r11,-8
	ctx.r8.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbc1e8
	if (!cr6.eq) goto loc_82CBC1E8;
loc_82CBC20C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBC224"))) PPC_WEAK_FUNC(sub_82CBC224);
PPC_FUNC_IMPL(__imp__sub_82CBC224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBC228"))) PPC_WEAK_FUNC(sub_82CBC228);
PPC_FUNC_IMPL(__imp__sub_82CBC228) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBC248;
	sub_82CB9230(ctx, base);
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,-7508
	xer.ca = ctx.r31.u32 > 7507;
	ctx.r31.s64 = ctx.r31.s64 + -7508;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbc25c
	if (!cr0.eq) goto loc_82CBC25C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbc2b4
	goto loc_82CBC2B4;
loc_82CBC25C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBC270;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBC278;
	sub_82CC1D70(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,17860
	ctx.r4.s64 = ctx.r11.s64 + 17860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBC28C;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBC294;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,17940
	ctx.r4.s64 = ctx.r11.s64 + 17940;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBC2A4;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBC2B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBC2CC"))) PPC_WEAK_FUNC(sub_82CBC2CC);
PPC_FUNC_IMPL(__imp__sub_82CBC2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBC2D0"))) PPC_WEAK_FUNC(sub_82CBC2D0);
PPC_FUNC_IMPL(__imp__sub_82CBC2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBC2D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cbc42c
	if (cr6.eq) goto loc_82CBC42C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBC2F4;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbc42c
	if (cr6.eq) goto loc_82CBC42C;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addis r4,r29,1
	ctx.r4.s64 = ctx.r29.s64 + 65536;
	// addi r5,r10,17916
	ctx.r5.s64 = ctx.r10.s64 + 17916;
	// addi r4,r4,-9512
	ctx.r4.s64 = ctx.r4.s64 + -9512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBC320;
	sub_82CB63F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbc42c
	if (!cr6.eq) goto loc_82CBC42C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,18000
	ctx.r5.s64 = ctx.r11.s64 + 18000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBC340;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbc42c
	if (!cr6.eq) goto loc_82CBC42C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cbc410
	if (cr6.lt) goto loc_82CBC410;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82cbc410
	if (cr6.gt) goto loc_82CBC410;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBC374;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBC380;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbc3a0
	if (!cr6.eq) goto loc_82CBC3A0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBC390:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBC39C;
	sub_821BABE8(ctx, base);
	// b 0x82cbc42c
	goto loc_82CBC42C;
loc_82CBC3A0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17972
	ctx.r4.s64 = ctx.r11.s64 + 17972;
	// bl 0x821ba028
	ctx.lr = 0x82CBC3B0;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 65536;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,-7364
	ctx.r3.s64 = ctx.r3.s64 + -7364;
	// bl 0x82ccfdd8
	ctx.lr = 0x82CBC3C8;
	sub_82CCFDD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cbc390
	if (cr0.eq) goto loc_82CBC390;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r11,r11,58164
	ctx.r11.u64 = ctx.r11.u64 | 58164;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBC3F0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBC3F8;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBC408;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbc430
	goto loc_82CBC430;
loc_82CBC410:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,22960
	ctx.r9.u64 = ctx.r11.u64 | 22960;
	// ori r10,r10,22968
	ctx.r10.u64 = ctx.r10.u64 | 22968;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r29,r9
	PPC_STORE_U32(ctx.r29.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBC42C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBC430:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBC438"))) PPC_WEAK_FUNC(sub_82CBC438);
PPC_FUNC_IMPL(__imp__sub_82CBC438) {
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
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-7508
	ctx.r31.s64 = ctx.r31.s64 + -7508;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBC46C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBC474;
	sub_82CC1D70(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// ori r8,r10,58164
	ctx.r8.u64 = ctx.r10.u64 | 58164;
	// addi r11,r11,-7364
	ctx.r11.s64 = ctx.r11.s64 + -7364;
	// ori r7,r9,58168
	ctx.r7.u64 = ctx.r9.u64 | 58168;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,2400
	ctx.r9.s64 = ctx.r11.s64 + 2400;
	// stwx r10,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r10.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// stwx r10,r30,r7
	PPC_STORE_U32(ctx.r30.u32 + ctx.r7.u32, ctx.r10.u32);
	// beq cr6,0x82cbc4d0
	if (cr6.eq) goto loc_82CBC4D0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_82CBC4A8:
	// stw r10,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r10.u32);
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r8,r11,-8
	ctx.r8.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbc4a8
	if (!cr6.eq) goto loc_82CBC4A8;
loc_82CBC4D0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBC4E8"))) PPC_WEAK_FUNC(sub_82CBC4E8);
PPC_FUNC_IMPL(__imp__sub_82CBC4E8) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBC508;
	sub_82CB9230(ctx, base);
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,-4964
	xer.ca = ctx.r31.u32 > 4963;
	ctx.r31.s64 = ctx.r31.s64 + -4964;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbc530
	if (!cr0.eq) goto loc_82CBC530;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBC518:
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
loc_82CBC530:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBC544;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBC54C;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBC554;
	sub_82CB8AE0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82391108
	ctx.lr = 0x82CBC560;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,18064
	ctx.r4.s64 = ctx.r11.s64 + 18064;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBC578;
	sub_82CB8AF0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBC588;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r30,7
	cr6.compare<uint32_t>(ctx.r30.u32, 7, xer);
	// beq cr6,0x82cbc5a0
	if (cr6.eq) goto loc_82CBC5A0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,10
	ctx.r5.s64 = 10;
	// addi r4,r11,-29980
	ctx.r4.s64 = ctx.r11.s64 + -29980;
	// b 0x82cbc5e4
	goto loc_82CBC5E4;
loc_82CBC5A0:
	// bl 0x82305980
	ctx.lr = 0x82CBC5A4;
	sub_82305980(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82cbc5d8
	if (cr6.lt) goto loc_82CBC5D8;
	// beq cr6,0x82cbc5cc
	if (cr6.eq) goto loc_82CBC5CC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82cbc5bc
	if (cr6.lt) goto loc_82CBC5BC;
	// bne cr6,0x82cbc5ec
	if (!cr6.eq) goto loc_82CBC5EC;
loc_82CBC5BC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r4,r11,-30016
	ctx.r4.s64 = ctx.r11.s64 + -30016;
	// b 0x82cbc5e4
	goto loc_82CBC5E4;
loc_82CBC5CC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-30004
	ctx.r4.s64 = ctx.r11.s64 + -30004;
	// b 0x82cbc5e0
	goto loc_82CBC5E0;
loc_82CBC5D8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-29992
	ctx.r4.s64 = ctx.r11.s64 + -29992;
loc_82CBC5E0:
	// li r5,9
	ctx.r5.s64 = 9;
loc_82CBC5E4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb018
	ctx.lr = 0x82CBC5EC;
	sub_821BB018(ctx, base);
loc_82CBC5EC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,11616
	ctx.r4.s64 = ctx.r11.s64 + 11616;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82CBC604;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,18032
	ctx.r4.s64 = ctx.r11.s64 + 18032;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBC614;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbc63c
	if (!cr6.eq) goto loc_82CBC63C;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82CBC624:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CBC634;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cbc518
	goto loc_82CBC518;
loc_82CBC63C:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82cbc624
	goto loc_82CBC624;
}

__attribute__((alias("__imp__sub_82CBC644"))) PPC_WEAK_FUNC(sub_82CBC644);
PPC_FUNC_IMPL(__imp__sub_82CBC644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBC648"))) PPC_WEAK_FUNC(sub_82CBC648);
PPC_FUNC_IMPL(__imp__sub_82CBC648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBC650;
	__savegprlr_29(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cbc670
	if (!cr6.eq) goto loc_82CBC670;
loc_82CBC664:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBC668:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82CBC670:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBC678;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbc664
	if (cr6.eq) goto loc_82CBC664;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addis r4,r29,1
	ctx.r4.s64 = ctx.r29.s64 + 65536;
	// addi r5,r10,18120
	ctx.r5.s64 = ctx.r10.s64 + 18120;
	// addi r4,r4,-4724
	ctx.r4.s64 = ctx.r4.s64 + -4724;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBC6A4;
	sub_82CB63F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbc664
	if (!cr6.eq) goto loc_82CBC664;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,18104
	ctx.r5.s64 = ctx.r11.s64 + 18104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBC6C4;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbc664
	if (!cr6.eq) goto loc_82CBC664;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82cbc6ec
	if (!cr6.eq) goto loc_82CBC6EC;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,7288
	ctx.r11.u64 = ctx.r11.u64 | 7288;
	// stbx r10,r29,r11
	PPC_STORE_U8(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u8);
loc_82CBC6EC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBC700;
	sub_821BA028(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,18092
	ctx.r5.s64 = ctx.r11.s64 + 18092;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CBC714;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbc734
	if (cr6.eq) goto loc_82CBC734;
loc_82CBC720:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBC730;
	sub_821BABE8(ctx, base);
	// b 0x82cbc664
	goto loc_82CBC664;
loc_82CBC734:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cbc720
	if (cr6.eq) goto loc_82CBC720;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cbc754
	if (!cr6.lt) goto loc_82CBC754;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CBC754:
	// addis r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 65536;
	// li r5,97
	ctx.r5.s64 = 97;
	// addi r3,r3,-4828
	ctx.r3.s64 = ctx.r3.s64 + -4828;
	// bl 0x82a11f80
	ctx.lr = 0x82CBC764;
	sub_82A11F80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CBC770;
	sub_821BA028(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBC77C;
	sub_82CB6870(ctx, base);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbc79c
	if (!cr6.eq) goto loc_82CBC79C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CBC798;
	sub_821BABE8(ctx, base);
	// b 0x82cbc720
	goto loc_82CBC720;
loc_82CBC79C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,18080
	ctx.r4.s64 = ctx.r11.s64 + 18080;
	// bl 0x821ba028
	ctx.lr = 0x82CBC7AC;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 65536;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,-4712
	ctx.r3.s64 = ctx.r3.s64 + -4712;
	// bl 0x82cccc38
	ctx.lr = 0x82CBC7C4;
	sub_82CCCC38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbc7f8
	if (!cr0.eq) goto loc_82CBC7F8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CBC7D0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CBC7E0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBC7F0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cbc668
	goto loc_82CBC668;
loc_82CBC7F8:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r11,r11,60816
	ctx.r11.u64 = ctx.r11.u64 | 60816;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBC818;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBC820;
	sub_82CC1D70(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cbc7d0
	goto loc_82CBC7D0;
}

__attribute__((alias("__imp__sub_82CBC828"))) PPC_WEAK_FUNC(sub_82CBC828);
PPC_FUNC_IMPL(__imp__sub_82CBC828) {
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
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r30,r30,-4964
	ctx.r30.s64 = ctx.r30.s64 + -4964;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBC85C;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBC864;
	sub_82CC1D70(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-4712
	ctx.r11.s64 = ctx.r11.s64 + -4712;
	// addi r9,r11,12000
	ctx.r9.s64 = ctx.r11.s64 + 12000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82cbc8a0
	if (cr6.eq) goto loc_82CBC8A0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_82CBC880:
	// stw r10,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r10.u32);
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// std r10,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r10.u64);
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// addi r8,r11,-8
	ctx.r8.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbc880
	if (!cr6.eq) goto loc_82CBC880;
loc_82CBC8A0:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// ori r11,r11,60816
	ctx.r11.u64 = ctx.r11.u64 | 60816;
	// ori r9,r9,60708
	ctx.r9.u64 = ctx.r9.u64 | 60708;
	// ori r8,r8,60812
	ctx.r8.u64 = ctx.r8.u64 | 60812;
	// ori r7,r7,7288
	ctx.r7.u64 = ctx.r7.u64 | 7288;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// stbx r10,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r10.u8);
	// stwx r10,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// stbx r10,r31,r7
	PPC_STORE_U8(ctx.r31.u32 + ctx.r7.u32, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBC8E8"))) PPC_WEAK_FUNC(sub_82CBC8E8);
PPC_FUNC_IMPL(__imp__sub_82CBC8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CBC8F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBC908;
	sub_82CB9230(ctx, base);
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,7292
	xer.ca = ctx.r31.u32 > 4294960003;
	ctx.r31.s64 = ctx.r31.s64 + 7292;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbc91c
	if (!cr0.eq) goto loc_82CBC91C;
loc_82CBC914:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbc9e8
	goto loc_82CBC9E8;
loc_82CBC91C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CBC934;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBC93C;
	sub_82CC1D70(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391108
	ctx.lr = 0x82CBC948;
	sub_82391108(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// beq cr6,0x82cbc914
	if (cr6.eq) goto loc_82CBC914;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391108
	ctx.lr = 0x82CBC95C;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,14112
	ctx.r4.s64 = ctx.r11.s64 + 14112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBC974;
	sub_82CB8AF0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82391108
	ctx.lr = 0x82CBC980;
	sub_82391108(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// beq cr6,0x82cbc914
	if (cr6.eq) goto loc_82CBC914;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82391108
	ctx.lr = 0x82CBC994;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17248
	ctx.r4.s64 = ctx.r11.s64 + 17248;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBC9AC;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r11,17860
	ctx.r4.s64 = ctx.r11.s64 + 17860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBC9C0;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBC9C8;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,18132
	ctx.r4.s64 = ctx.r11.s64 + 18132;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBC9D8;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBC9E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBC9F0"))) PPC_WEAK_FUNC(sub_82CBC9F0);
PPC_FUNC_IMPL(__imp__sub_82CBC9F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBC9F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cbcb94
	if (cr6.eq) goto loc_82CBCB94;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBCA14;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbcb94
	if (cr6.eq) goto loc_82CBCB94;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addis r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 65536;
	// addi r5,r10,18220
	ctx.r5.s64 = ctx.r10.s64 + 18220;
	// addi r4,r4,7428
	ctx.r4.s64 = ctx.r4.s64 + 7428;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBCA40;
	sub_82CB63F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbcb94
	if (!cr6.eq) goto loc_82CBCB94;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addis r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 65536;
	// addi r5,r11,18208
	ctx.r5.s64 = ctx.r11.s64 + 18208;
	// addi r4,r4,7432
	ctx.r4.s64 = ctx.r4.s64 + 7432;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBCA64;
	sub_82CB63F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbcb94
	if (!cr6.eq) goto loc_82CBCB94;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addis r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 65536;
	// addi r5,r11,18192
	ctx.r5.s64 = ctx.r11.s64 + 18192;
	// addi r4,r4,7440
	ctx.r4.s64 = ctx.r4.s64 + 7440;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBCA88;
	sub_82CB63F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbcb94
	if (!cr6.eq) goto loc_82CBCB94;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,18176
	ctx.r5.s64 = ctx.r11.s64 + 18176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBCAA8;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbcb94
	if (!cr6.eq) goto loc_82CBCB94;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cbcb78
	if (cr6.lt) goto loc_82CBCB78;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82cbcb78
	if (cr6.gt) goto loc_82CBCB78;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBCADC;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBCAE8;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbcb08
	if (!cr6.eq) goto loc_82CBCB08;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBCAF8:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBCB04;
	sub_821BABE8(ctx, base);
	// b 0x82cbcb94
	goto loc_82CBCB94;
loc_82CBCB08:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,18164
	ctx.r4.s64 = ctx.r11.s64 + 18164;
	// bl 0x821ba028
	ctx.lr = 0x82CBCB18;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,7444
	ctx.r3.s64 = ctx.r3.s64 + 7444;
	// bl 0x82ccd0d8
	ctx.lr = 0x82CBCB30;
	sub_82CCD0D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cbcaf8
	if (cr0.eq) goto loc_82CBCAF8;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// ori r11,r11,7436
	ctx.r11.u64 = ctx.r11.u64 | 7436;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBCB58;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBCB60;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBCB70;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbcb98
	goto loc_82CBCB98;
loc_82CBCB78:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,22984
	ctx.r9.u64 = ctx.r11.u64 | 22984;
	// ori r10,r10,22992
	ctx.r10.u64 = ctx.r10.u64 | 22992;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBCB94:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBCB98:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBCBA0"))) PPC_WEAK_FUNC(sub_82CBCBA0);
PPC_FUNC_IMPL(__imp__sub_82CBCBA0) {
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
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r30,r30,7292
	ctx.r30.s64 = ctx.r30.s64 + 7292;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBCBD4;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBCBDC;
	sub_82CC1D70(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// ori r6,r11,7428
	ctx.r6.u64 = ctx.r11.u64 | 7428;
	// addi r10,r10,7444
	ctx.r10.s64 = ctx.r10.s64 + 7444;
	// ori r5,r9,7432
	ctx.r5.u64 = ctx.r9.u64 | 7432;
	// ori r8,r8,7436
	ctx.r8.u64 = ctx.r8.u64 | 7436;
	// ori r7,r7,7440
	ctx.r7.u64 = ctx.r7.u64 | 7440;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,9200
	ctx.r9.s64 = ctx.r10.s64 + 9200;
	// stwx r11,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r11.u32);
	// stwx r11,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r11.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// stwx r11,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r11.u32);
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// beq cr6,0x82cbcc48
	if (cr6.eq) goto loc_82CBCC48;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
loc_82CBCC28:
	// stw r11,-8(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8, ctx.r11.u32);
	// stw r11,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r11.u32);
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// stw r11,80(r10)
	PPC_STORE_U32(ctx.r10.u32 + 80, ctx.r11.u32);
	// addi r10,r10,92
	ctx.r10.s64 = ctx.r10.s64 + 92;
	// addi r8,r10,-8
	ctx.r8.s64 = ctx.r10.s64 + -8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbcc28
	if (!cr6.eq) goto loc_82CBCC28;
loc_82CBCC48:
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addi r10,r10,16644
	ctx.r10.s64 = ctx.r10.s64 + 16644;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBCC74"))) PPC_WEAK_FUNC(sub_82CBCC74);
PPC_FUNC_IMPL(__imp__sub_82CBCC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBCC78"))) PPC_WEAK_FUNC(sub_82CBCC78);
PPC_FUNC_IMPL(__imp__sub_82CBCC78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CBCC80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBCC94;
	sub_82CB9230(ctx, base);
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,16656
	xer.ca = ctx.r31.u32 > 4294950639;
	ctx.r31.s64 = ctx.r31.s64 + 16656;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbcca8
	if (!cr0.eq) goto loc_82CBCCA8;
loc_82CBCCA0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbcd60
	goto loc_82CBCD60;
loc_82CBCCA8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CBCCC0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBCCC8;
	sub_82CC1D70(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391108
	ctx.lr = 0x82CBCCD4;
	sub_82391108(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// beq cr6,0x82cbcca0
	if (cr6.eq) goto loc_82CBCCA0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391108
	ctx.lr = 0x82CBCCE8;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,14112
	ctx.r4.s64 = ctx.r11.s64 + 14112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBCD00;
	sub_82CB8AF0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82391108
	ctx.lr = 0x82CBCD0C;
	sub_82391108(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// beq cr6,0x82cbcca0
	if (cr6.eq) goto loc_82CBCCA0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82391108
	ctx.lr = 0x82CBCD20;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17248
	ctx.r4.s64 = ctx.r11.s64 + 17248;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBCD38;
	sub_82CB8AF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBCD40;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,18228
	ctx.r4.s64 = ctx.r11.s64 + 18228;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBCD50;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBCD60:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBCD68"))) PPC_WEAK_FUNC(sub_82CBCD68);
PPC_FUNC_IMPL(__imp__sub_82CBCD68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBCD70;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cbced0
	if (cr6.eq) goto loc_82CBCED0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBCD8C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbced0
	if (cr6.eq) goto loc_82CBCED0;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r10,18176
	ctx.r5.s64 = ctx.r10.s64 + 18176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBCDB4;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbced0
	if (!cr6.eq) goto loc_82CBCED0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cbceb4
	if (cr6.lt) goto loc_82CBCEB4;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82cbceb4
	if (cr6.gt) goto loc_82CBCEB4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBCDE8;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBCDF4;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbce14
	if (!cr6.eq) goto loc_82CBCE14;
loc_82CBCE00:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBCE04:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBCE10;
	sub_821BABE8(ctx, base);
	// b 0x82cbced0
	goto loc_82CBCED0;
loc_82CBCE14:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,18164
	ctx.r4.s64 = ctx.r11.s64 + 18164;
	// bl 0x821ba028
	ctx.lr = 0x82CBCE24;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,16796
	ctx.r3.s64 = ctx.r3.s64 + 16796;
	// bl 0x82ccd508
	ctx.lr = 0x82CBCE3C;
	sub_82CCD508(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbce00
	if (cr0.eq) goto loc_82CBCE00;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17696
	ctx.r4.s64 = ctx.r11.s64 + 17696;
	// bl 0x821ba028
	ctx.lr = 0x82CBCE54;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,25996
	ctx.r3.s64 = ctx.r3.s64 + 25996;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccddc8
	ctx.lr = 0x82CBCE6C;
	sub_82CCDDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cbce04
	if (cr0.eq) goto loc_82CBCE04;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// ori r11,r11,16792
	ctx.r11.u64 = ctx.r11.u64 | 16792;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBCE94;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBCE9C;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBCEAC;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbced4
	goto loc_82CBCED4;
loc_82CBCEB4:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,22996
	ctx.r9.u64 = ctx.r11.u64 | 22996;
	// ori r10,r10,23004
	ctx.r10.u64 = ctx.r10.u64 | 23004;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBCED0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBCED4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBCEDC"))) PPC_WEAK_FUNC(sub_82CBCEDC);
PPC_FUNC_IMPL(__imp__sub_82CBCEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBCEE0"))) PPC_WEAK_FUNC(sub_82CBCEE0);
PPC_FUNC_IMPL(__imp__sub_82CBCEE0) {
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
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r30,r30,16656
	ctx.r30.s64 = ctx.r30.s64 + 16656;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBCF14;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBCF1C;
	sub_82CC1D70(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r8,r10,16792
	ctx.r8.u64 = ctx.r10.u64 | 16792;
	// addi r11,r11,16796
	ctx.r11.s64 = ctx.r11.s64 + 16796;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,9200
	ctx.r9.s64 = ctx.r11.s64 + 9200;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// stwx r10,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// beq cr6,0x82cbcf64
	if (cr6.eq) goto loc_82CBCF64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_82CBCF44:
	// stw r10,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r10.u32);
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// stw r10,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r10.u32);
	// addi r11,r11,92
	ctx.r11.s64 = ctx.r11.s64 + 92;
	// addi r8,r11,-8
	ctx.r8.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbcf44
	if (!cr6.eq) goto loc_82CBCF44;
loc_82CBCF64:
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,25996
	ctx.r11.s64 = ctx.r11.s64 + 25996;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBCF90"))) PPC_WEAK_FUNC(sub_82CBCF90);
PPC_FUNC_IMPL(__imp__sub_82CBCF90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CBCF98;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBCFAC;
	sub_82CB9230(ctx, base);
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addic. r31,r31,26008
	xer.ca = ctx.r31.u32 > 4294941287;
	ctx.r31.s64 = ctx.r31.s64 + 26008;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbcfc0
	if (!cr0.eq) goto loc_82CBCFC0;
loc_82CBCFB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbd078
	goto loc_82CBD078;
loc_82CBCFC0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CBCFD8;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBCFE0;
	sub_82CC1D70(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391108
	ctx.lr = 0x82CBCFEC;
	sub_82391108(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// beq cr6,0x82cbcfb8
	if (cr6.eq) goto loc_82CBCFB8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391108
	ctx.lr = 0x82CBD000;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,14112
	ctx.r4.s64 = ctx.r11.s64 + 14112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBD018;
	sub_82CB8AF0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82391108
	ctx.lr = 0x82CBD024;
	sub_82391108(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// beq cr6,0x82cbcfb8
	if (cr6.eq) goto loc_82CBCFB8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82391108
	ctx.lr = 0x82CBD038;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,17248
	ctx.r4.s64 = ctx.r11.s64 + 17248;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBD050;
	sub_82CB8AF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBD058;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,18260
	ctx.r4.s64 = ctx.r11.s64 + 18260;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBD068;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBD078:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBD080"))) PPC_WEAK_FUNC(sub_82CBD080);
PPC_FUNC_IMPL(__imp__sub_82CBD080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBD088;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cbd1b8
	if (cr6.eq) goto loc_82CBD1B8;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBD0A4;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbd1b8
	if (cr6.eq) goto loc_82CBD1B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r10,18176
	ctx.r5.s64 = ctx.r10.s64 + 18176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBD0CC;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbd1b8
	if (!cr6.eq) goto loc_82CBD1B8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cbd19c
	if (cr6.lt) goto loc_82CBD19C;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82cbd19c
	if (cr6.gt) goto loc_82CBD19C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBD100;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBD10C;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbd12c
	if (!cr6.eq) goto loc_82CBD12C;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBD11C:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBD128;
	sub_821BABE8(ctx, base);
	// b 0x82cbd1b8
	goto loc_82CBD1B8;
loc_82CBD12C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,18164
	ctx.r4.s64 = ctx.r11.s64 + 18164;
	// bl 0x821ba028
	ctx.lr = 0x82CBD13C;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 65536;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,26152
	ctx.r3.s64 = ctx.r3.s64 + 26152;
	// bl 0x82ccd920
	ctx.lr = 0x82CBD154;
	sub_82CCD920(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cbd11c
	if (cr0.eq) goto loc_82CBD11C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r11,r11,26144
	ctx.r11.u64 = ctx.r11.u64 | 26144;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBD17C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBD184;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBD194;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbd1bc
	goto loc_82CBD1BC;
loc_82CBD19C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,23008
	ctx.r9.u64 = ctx.r11.u64 | 23008;
	// ori r10,r10,23016
	ctx.r10.u64 = ctx.r10.u64 | 23016;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r29,r9
	PPC_STORE_U32(ctx.r29.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBD1B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBD1BC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBD1C4"))) PPC_WEAK_FUNC(sub_82CBD1C4);
PPC_FUNC_IMPL(__imp__sub_82CBD1C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBD1C8"))) PPC_WEAK_FUNC(sub_82CBD1C8);
PPC_FUNC_IMPL(__imp__sub_82CBD1C8) {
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
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,26008
	ctx.r31.s64 = ctx.r31.s64 + 26008;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBD1FC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBD204;
	sub_82CC1D70(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// ori r8,r10,26144
	ctx.r8.u64 = ctx.r10.u64 | 26144;
	// addi r11,r11,26152
	ctx.r11.s64 = ctx.r11.s64 + 26152;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,12800
	ctx.r9.s64 = ctx.r11.s64 + 12800;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// stwx r10,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r10.u32);
	// beq cr6,0x82cbd250
	if (cr6.eq) goto loc_82CBD250;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_82CBD22C:
	// stw r10,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r10.u32);
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// std r10,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r10.u64);
	// stw r10,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r10.u32);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// addi r8,r11,-8
	ctx.r8.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbd22c
	if (!cr6.eq) goto loc_82CBD22C;
loc_82CBD250:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBD268"))) PPC_WEAK_FUNC(sub_82CBD268);
PPC_FUNC_IMPL(__imp__sub_82CBD268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBD270;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBD280;
	sub_82CB9230(ctx, base);
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// addic. r31,r31,-26584
	xer.ca = ctx.r31.u32 > 26583;
	ctx.r31.s64 = ctx.r31.s64 + -26584;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbd294
	if (!cr0.eq) goto loc_82CBD294;
loc_82CBD28C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbd314
	goto loc_82CBD314;
loc_82CBD294:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CBD2AC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBD2B4;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391108
	ctx.lr = 0x82CBD2C0;
	sub_82391108(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// beq cr6,0x82cbd28c
	if (cr6.eq) goto loc_82CBD28C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391108
	ctx.lr = 0x82CBD2D4;
	sub_82391108(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,14112
	ctx.r4.s64 = ctx.r11.s64 + 14112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CBD2EC;
	sub_82CB8AF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBD2F4;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,18300
	ctx.r4.s64 = ctx.r11.s64 + 18300;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBD304;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBD314:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBD31C"))) PPC_WEAK_FUNC(sub_82CBD31C);
PPC_FUNC_IMPL(__imp__sub_82CBD31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBD320"))) PPC_WEAK_FUNC(sub_82CBD320);
PPC_FUNC_IMPL(__imp__sub_82CBD320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBD328;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cbd458
	if (cr6.eq) goto loc_82CBD458;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBD344;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbd458
	if (cr6.eq) goto loc_82CBD458;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r10,18176
	ctx.r5.s64 = ctx.r10.s64 + 18176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBD36C;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbd458
	if (!cr6.eq) goto loc_82CBD458;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cbd43c
	if (cr6.lt) goto loc_82CBD43C;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82cbd43c
	if (cr6.gt) goto loc_82CBD43C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBD3A0;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBD3AC;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbd3cc
	if (!cr6.eq) goto loc_82CBD3CC;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBD3BC:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBD3C8;
	sub_821BABE8(ctx, base);
	// b 0x82cbd458
	goto loc_82CBD458;
loc_82CBD3CC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,18164
	ctx.r4.s64 = ctx.r11.s64 + 18164;
	// bl 0x821ba028
	ctx.lr = 0x82CBD3DC;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,2
	ctx.r3.s64 = ctx.r29.s64 + 131072;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,-26444
	ctx.r3.s64 = ctx.r3.s64 + -26444;
	// bl 0x82ccd0d8
	ctx.lr = 0x82CBD3F4;
	sub_82CCD0D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cbd3bc
	if (cr0.eq) goto loc_82CBD3BC;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r11,r11,39088
	ctx.r11.u64 = ctx.r11.u64 | 39088;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBD41C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBD424;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBD434;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbd45c
	goto loc_82CBD45C;
loc_82CBD43C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,23020
	ctx.r9.u64 = ctx.r11.u64 | 23020;
	// ori r10,r10,23028
	ctx.r10.u64 = ctx.r10.u64 | 23028;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r29,r9
	PPC_STORE_U32(ctx.r29.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBD458:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBD45C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBD464"))) PPC_WEAK_FUNC(sub_82CBD464);
PPC_FUNC_IMPL(__imp__sub_82CBD464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBD468"))) PPC_WEAK_FUNC(sub_82CBD468);
PPC_FUNC_IMPL(__imp__sub_82CBD468) {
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
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-26584
	ctx.r31.s64 = ctx.r31.s64 + -26584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBD49C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBD4A4;
	sub_82CC1D70(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// ori r8,r10,39088
	ctx.r8.u64 = ctx.r10.u64 | 39088;
	// addi r11,r11,-26444
	ctx.r11.s64 = ctx.r11.s64 + -26444;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,9200
	ctx.r9.s64 = ctx.r11.s64 + 9200;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// stwx r10,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r10.u32);
	// beq cr6,0x82cbd4ec
	if (cr6.eq) goto loc_82CBD4EC;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_82CBD4CC:
	// stw r10,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r10.u32);
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// stw r10,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r10.u32);
	// addi r11,r11,92
	ctx.r11.s64 = ctx.r11.s64 + 92;
	// addi r8,r11,-8
	ctx.r8.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbd4cc
	if (!cr6.eq) goto loc_82CBD4CC;
loc_82CBD4EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBD504"))) PPC_WEAK_FUNC(sub_82CBD504);
PPC_FUNC_IMPL(__imp__sub_82CBD504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBD508"))) PPC_WEAK_FUNC(sub_82CBD508);
PPC_FUNC_IMPL(__imp__sub_82CBD508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBD510;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBD520;
	sub_82CB9230(ctx, base);
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// addic. r31,r31,-17244
	xer.ca = ctx.r31.u32 > 17243;
	ctx.r31.s64 = ctx.r31.s64 + -17244;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbd534
	if (!cr0.eq) goto loc_82CBD534;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbd5a8
	goto loc_82CBD5A8;
loc_82CBD534:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBD548;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBD550;
	sub_82CC1D70(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r11,17860
	ctx.r4.s64 = ctx.r11.s64 + 17860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBD564;
	sub_82CB8B08(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// ori r11,r11,22416
	ctx.r11.u64 = ctx.r11.u64 | 22416;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,14088
	ctx.r4.s64 = ctx.r10.s64 + 14088;
	// lwzx r5,r30,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82cb8b08
	ctx.lr = 0x82CBD580;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBD588;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,18336
	ctx.r4.s64 = ctx.r11.s64 + 18336;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBD598;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBD5A8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBD5B0"))) PPC_WEAK_FUNC(sub_82CBD5B0);
PPC_FUNC_IMPL(__imp__sub_82CBD5B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBD5B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cbd73c
	if (cr6.eq) goto loc_82CBD73C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBD5D4;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbd73c
	if (cr6.eq) goto loc_82CBD73C;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addis r4,r30,2
	ctx.r4.s64 = ctx.r30.s64 + 131072;
	// addi r5,r10,18192
	ctx.r5.s64 = ctx.r10.s64 + 18192;
	// addi r4,r4,-17104
	ctx.r4.s64 = ctx.r4.s64 + -17104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBD600;
	sub_82CB63F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbd73c
	if (!cr6.eq) goto loc_82CBD73C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,18176
	ctx.r5.s64 = ctx.r11.s64 + 18176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBD620;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbd73c
	if (!cr6.eq) goto loc_82CBD73C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cbd720
	if (cr6.lt) goto loc_82CBD720;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82cbd720
	if (cr6.gt) goto loc_82CBD720;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBD654;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBD660;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbd680
	if (!cr6.eq) goto loc_82CBD680;
loc_82CBD66C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBD670:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBD67C;
	sub_821BABE8(ctx, base);
	// b 0x82cbd73c
	goto loc_82CBD73C;
loc_82CBD680:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,18164
	ctx.r4.s64 = ctx.r11.s64 + 18164;
	// bl 0x821ba028
	ctx.lr = 0x82CBD690;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 131072;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,-17088
	ctx.r3.s64 = ctx.r3.s64 + -17088;
	// bl 0x82cce0d0
	ctx.lr = 0x82CBD6A8;
	sub_82CCE0D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbd66c
	if (cr0.eq) goto loc_82CBD66C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17696
	ctx.r4.s64 = ctx.r11.s64 + 17696;
	// bl 0x821ba028
	ctx.lr = 0x82CBD6C0;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 131072;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-17100
	ctx.r3.s64 = ctx.r3.s64 + -17100;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccddc8
	ctx.lr = 0x82CBD6D8;
	sub_82CCDDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cbd670
	if (cr0.eq) goto loc_82CBD670;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// ori r11,r11,48428
	ctx.r11.u64 = ctx.r11.u64 | 48428;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBD700;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBD708;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBD718;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbd740
	goto loc_82CBD740;
loc_82CBD720:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,23032
	ctx.r9.u64 = ctx.r11.u64 | 23032;
	// ori r10,r10,23040
	ctx.r10.u64 = ctx.r10.u64 | 23040;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBD73C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBD740:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBD748"))) PPC_WEAK_FUNC(sub_82CBD748);
PPC_FUNC_IMPL(__imp__sub_82CBD748) {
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
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-17244
	ctx.r31.s64 = ctx.r31.s64 + -17244;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBD77C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBD784;
	sub_82CC1D70(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r7,r10,48432
	ctx.r7.u64 = ctx.r10.u64 | 48432;
	// addis r6,r30,2
	ctx.r6.s64 = ctx.r30.s64 + 131072;
	// addis r10,r30,2
	ctx.r10.s64 = ctx.r30.s64 + 131072;
	// ori r8,r11,48428
	ctx.r8.u64 = ctx.r11.u64 | 48428;
	// addi r6,r6,-17100
	ctx.r6.s64 = ctx.r6.s64 + -17100;
	// addi r10,r10,-17088
	ctx.r10.s64 = ctx.r10.s64 + -17088;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,12800
	ctx.r9.s64 = ctx.r10.s64 + 12800;
	// stwx r11,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r11.u32);
	// stwx r11,r30,r7
	PPC_STORE_U32(ctx.r30.u32 + ctx.r7.u32, ctx.r11.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// stw r11,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r11.u32);
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r11.u32);
	// beq cr6,0x82cbd7f0
	if (cr6.eq) goto loc_82CBD7F0;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
loc_82CBD7CC:
	// stw r11,-8(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8, ctx.r11.u32);
	// stw r11,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r11.u32);
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// std r11,104(r10)
	PPC_STORE_U64(ctx.r10.u32 + 104, ctx.r11.u64);
	// stw r11,112(r10)
	PPC_STORE_U32(ctx.r10.u32 + 112, ctx.r11.u32);
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
	// addi r8,r10,-8
	ctx.r8.s64 = ctx.r10.s64 + -8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbd7cc
	if (!cr6.eq) goto loc_82CBD7CC;
loc_82CBD7F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBD808"))) PPC_WEAK_FUNC(sub_82CBD808);
PPC_FUNC_IMPL(__imp__sub_82CBD808) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBD828;
	sub_82CB9230(ctx, base);
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// addic. r31,r31,-4288
	xer.ca = ctx.r31.u32 > 4287;
	ctx.r31.s64 = ctx.r31.s64 + -4288;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbd83c
	if (!cr0.eq) goto loc_82CBD83C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbd894
	goto loc_82CBD894;
loc_82CBD83C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBD850;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBD858;
	sub_82CC1D70(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,17860
	ctx.r4.s64 = ctx.r11.s64 + 17860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBD86C;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBD874;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,18364
	ctx.r4.s64 = ctx.r11.s64 + 18364;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBD884;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBD894:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBD8AC"))) PPC_WEAK_FUNC(sub_82CBD8AC);
PPC_FUNC_IMPL(__imp__sub_82CBD8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBD8B0"))) PPC_WEAK_FUNC(sub_82CBD8B0);
PPC_FUNC_IMPL(__imp__sub_82CBD8B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBD8B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cbda3c
	if (cr6.eq) goto loc_82CBDA3C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBD8D4;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbda3c
	if (cr6.eq) goto loc_82CBDA3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addis r4,r30,2
	ctx.r4.s64 = ctx.r30.s64 + 131072;
	// addi r5,r10,18192
	ctx.r5.s64 = ctx.r10.s64 + 18192;
	// addi r4,r4,-4148
	ctx.r4.s64 = ctx.r4.s64 + -4148;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb63f8
	ctx.lr = 0x82CBD900;
	sub_82CB63F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbda3c
	if (!cr6.eq) goto loc_82CBDA3C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,18176
	ctx.r5.s64 = ctx.r11.s64 + 18176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBD920;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbda3c
	if (!cr6.eq) goto loc_82CBDA3C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cbda20
	if (cr6.lt) goto loc_82CBDA20;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82cbda20
	if (cr6.gt) goto loc_82CBDA20;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBD954;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBD960;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbd980
	if (!cr6.eq) goto loc_82CBD980;
loc_82CBD96C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBD970:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBD97C;
	sub_821BABE8(ctx, base);
	// b 0x82cbda3c
	goto loc_82CBDA3C;
loc_82CBD980:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,18164
	ctx.r4.s64 = ctx.r11.s64 + 18164;
	// bl 0x821ba028
	ctx.lr = 0x82CBD990;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 131072;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,-4128
	ctx.r3.s64 = ctx.r3.s64 + -4128;
	// bl 0x82cce578
	ctx.lr = 0x82CBD9A8;
	sub_82CCE578(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbd96c
	if (cr0.eq) goto loc_82CBD96C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,17696
	ctx.r4.s64 = ctx.r11.s64 + 17696;
	// bl 0x821ba028
	ctx.lr = 0x82CBD9C0;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 131072;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,-4144
	ctx.r3.s64 = ctx.r3.s64 + -4144;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82ccddc8
	ctx.lr = 0x82CBD9D8;
	sub_82CCDDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cbd970
	if (cr0.eq) goto loc_82CBD970;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// ori r11,r11,61384
	ctx.r11.u64 = ctx.r11.u64 | 61384;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBDA00;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBDA08;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBDA18;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbda40
	goto loc_82CBDA40;
loc_82CBDA20:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,23044
	ctx.r9.u64 = ctx.r11.u64 | 23044;
	// ori r10,r10,23052
	ctx.r10.u64 = ctx.r10.u64 | 23052;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBDA3C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBDA40:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBDA48"))) PPC_WEAK_FUNC(sub_82CBDA48);
PPC_FUNC_IMPL(__imp__sub_82CBDA48) {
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
	// addis r30,r3,2
	ctx.r30.s64 = ctx.r3.s64 + 131072;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r30,r30,-4288
	ctx.r30.s64 = ctx.r30.s64 + -4288;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBDA7C;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBDA84;
	sub_82CC1D70(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// ori r8,r11,61384
	ctx.r8.u64 = ctx.r11.u64 | 61384;
	// addi r10,r10,-4128
	ctx.r10.s64 = ctx.r10.s64 + -4128;
	// ori r7,r9,61388
	ctx.r7.u64 = ctx.r9.u64 | 61388;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,12800
	ctx.r9.s64 = ctx.r10.s64 + 12800;
	// stwx r11,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r11.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// beq cr6,0x82cbdadc
	if (cr6.eq) goto loc_82CBDADC;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
loc_82CBDAB8:
	// stw r11,-8(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8, ctx.r11.u32);
	// stw r11,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r11.u32);
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// std r11,104(r10)
	PPC_STORE_U64(ctx.r10.u32 + 104, ctx.r11.u64);
	// stw r11,112(r10)
	PPC_STORE_U32(ctx.r10.u32 + 112, ctx.r11.u32);
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
	// addi r8,r10,-8
	ctx.r8.s64 = ctx.r10.s64 + -8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbdab8
	if (!cr6.eq) goto loc_82CBDAB8;
loc_82CBDADC:
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// addi r10,r10,-4144
	ctx.r10.s64 = ctx.r10.s64 + -4144;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBDB08"))) PPC_WEAK_FUNC(sub_82CBDB08);
PPC_FUNC_IMPL(__imp__sub_82CBDB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBDB10;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBDB20;
	sub_82CB9230(ctx, base);
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// addic. r31,r31,8672
	xer.ca = ctx.r31.u32 > 4294958623;
	ctx.r31.s64 = ctx.r31.s64 + 8672;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cbdb34
	if (!cr0.eq) goto loc_82CBDB34;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbdbbc
	goto loc_82CBDBBC;
loc_82CBDB34:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CBDB48;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBDB50;
	sub_82CC1D70(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// ori r11,r11,22416
	ctx.r11.u64 = ctx.r11.u64 | 22416;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,14088
	ctx.r4.s64 = ctx.r10.s64 + 14088;
	// lwzx r5,r30,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82cb8b08
	ctx.lr = 0x82CBDB6C;
	sub_82CB8B08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9358
	ctx.lr = 0x82CBDB74;
	sub_82CB9358(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBDB88;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r11,18436
	ctx.r4.s64 = ctx.r11.s64 + 18436;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBDB9C;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,18400
	ctx.r4.s64 = ctx.r11.s64 + 18400;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBDBAC;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBDBBC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBDBC4"))) PPC_WEAK_FUNC(sub_82CBDBC4);
PPC_FUNC_IMPL(__imp__sub_82CBDBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBDBC8"))) PPC_WEAK_FUNC(sub_82CBDBC8);
PPC_FUNC_IMPL(__imp__sub_82CBDBC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBDBD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cbdd00
	if (cr6.eq) goto loc_82CBDD00;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CBDBEC;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbdd00
	if (cr6.eq) goto loc_82CBDD00;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r10,18460
	ctx.r5.s64 = ctx.r10.s64 + 18460;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6318
	ctx.lr = 0x82CBDC14;
	sub_82CB6318(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbdd00
	if (!cr6.eq) goto loc_82CBDD00;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cbdce4
	if (cr6.lt) goto loc_82CBDCE4;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82cbdce4
	if (cr6.gt) goto loc_82CBDCE4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CBDC48;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CBDC54;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cbdc74
	if (!cr6.eq) goto loc_82CBDC74;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CBDC64:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBDC70;
	sub_821BABE8(ctx, base);
	// b 0x82cbdd00
	goto loc_82CBDD00;
loc_82CBDC74:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,18448
	ctx.r4.s64 = ctx.r11.s64 + 18448;
	// bl 0x821ba028
	ctx.lr = 0x82CBDC84;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addis r3,r29,2
	ctx.r3.s64 = ctx.r29.s64 + 131072;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r3,8816
	ctx.r3.s64 = ctx.r3.s64 + 8816;
	// bl 0x82cd0218
	ctx.lr = 0x82CBDC9C;
	sub_82CD0218(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82cbdc64
	if (cr0.eq) goto loc_82CBDC64;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r11,r11,8808
	ctx.r11.u64 = ctx.r11.u64 | 8808;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// stwx r10,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CBDCC4;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBDCCC;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CBDCDC;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbdd04
	goto loc_82CBDD04;
loc_82CBDCE4:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,23056
	ctx.r9.u64 = ctx.r11.u64 | 23056;
	// ori r10,r10,23064
	ctx.r10.u64 = ctx.r10.u64 | 23064;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r29,r9
	PPC_STORE_U32(ctx.r29.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82CBDD00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CBDD04:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBDD0C"))) PPC_WEAK_FUNC(sub_82CBDD0C);
PPC_FUNC_IMPL(__imp__sub_82CBDD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBDD10"))) PPC_WEAK_FUNC(sub_82CBDD10);
PPC_FUNC_IMPL(__imp__sub_82CBDD10) {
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
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,8672
	ctx.r31.s64 = ctx.r31.s64 + 8672;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBDD44;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBDD4C;
	sub_82CC1D70(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// ori r8,r10,8808
	ctx.r8.u64 = ctx.r10.u64 | 8808;
	// addi r11,r11,8816
	ctx.r11.s64 = ctx.r11.s64 + 8816;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,13600
	ctx.r9.s64 = ctx.r11.s64 + 13600;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// stwx r10,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r10.u32);
	// beq cr6,0x82cbdd9c
	if (cr6.eq) goto loc_82CBDD9C;
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
loc_82CBDD74:
	// stw r10,-128(r11)
	PPC_STORE_U32(ctx.r11.u32 + -128, ctx.r10.u32);
	// stb r10,-124(r11)
	PPC_STORE_U8(ctx.r11.u32 + -124, ctx.r10.u8);
	// std r10,-16(r11)
	PPC_STORE_U64(ctx.r11.u32 + -16, ctx.r10.u64);
	// stw r10,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r10.u32);
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 + 136;
	// addi r8,r11,-128
	ctx.r8.s64 = ctx.r11.s64 + -128;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbdd74
	if (!cr6.eq) goto loc_82CBDD74;
loc_82CBDD9C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBDDB4"))) PPC_WEAK_FUNC(sub_82CBDDB4);
PPC_FUNC_IMPL(__imp__sub_82CBDDB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBDDB8"))) PPC_WEAK_FUNC(sub_82CBDDB8);
PPC_FUNC_IMPL(__imp__sub_82CBDDB8) {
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
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,22416
	ctx.r9.u64 = ctx.r11.u64 | 22416;
	// ori r10,r10,22420
	ctx.r10.u64 = ctx.r10.u64 | 22420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stwx r11,r3,r9
	PPC_STORE_U32(ctx.r3.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r3,r10
	PPC_STORE_U32(ctx.r3.u32 + ctx.r10.u32, ctx.r11.u32);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// addis r6,r3,2
	ctx.r6.s64 = ctx.r3.s64 + 131072;
	// addis r5,r3,2
	ctx.r5.s64 = ctx.r3.s64 + 131072;
	// ori r4,r11,22536
	ctx.r4.u64 = ctx.r11.u64 | 22536;
	// ori r8,r8,22424
	ctx.r8.u64 = ctx.r8.u64 | 22424;
	// ori r7,r7,22428
	ctx.r7.u64 = ctx.r7.u64 | 22428;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r6,r6,22508
	ctx.r6.s64 = ctx.r6.s64 + 22508;
	// addis r11,r3,2
	ctx.r11.s64 = ctx.r3.s64 + 131072;
	// addi r5,r5,22520
	ctx.r5.s64 = ctx.r5.s64 + 22520;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,22540
	ctx.r10.u64 = ctx.r10.u64 | 22540;
	// ori r9,r9,22532
	ctx.r9.u64 = ctx.r9.u64 | 22532;
	// stwx r30,r3,r8
	PPC_STORE_U32(ctx.r3.u32 + ctx.r8.u32, ctx.r30.u32);
	// addi r11,r11,22544
	ctx.r11.s64 = ctx.r11.s64 + 22544;
	// stbx r30,r3,r7
	PPC_STORE_U8(ctx.r3.u32 + ctx.r7.u32, ctx.r30.u8);
	// stw r30,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r30.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r30.u32);
	// stw r30,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r30.u32);
	// stw r30,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r30.u32);
	// stw r30,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r30.u32);
	// stw r30,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r30.u32);
	// stwx r30,r3,r9
	PPC_STORE_U32(ctx.r3.u32 + ctx.r9.u32, ctx.r30.u32);
	// stwx r30,r3,r4
	PPC_STORE_U32(ctx.r3.u32 + ctx.r4.u32, ctx.r30.u32);
	// stbx r30,r3,r10
	PPC_STORE_U8(ctx.r3.u32 + ctx.r10.u32, ctx.r30.u8);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r30,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r30.u32);
	// blt cr6,0x82cbde74
	if (cr6.lt) goto loc_82CBDE74;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82cbde78
	goto loc_82CBDE78;
loc_82CBDE74:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82CBDE78:
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// stb r30,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r30.u8);
	// addi r11,r11,22696
	ctx.r11.s64 = ctx.r11.s64 + 22696;
	// addi r10,r11,372
	ctx.r10.s64 = ctx.r11.s64 + 372;
	// b 0x82cbdea4
	goto loc_82CBDEA4;
loc_82CBDE8C:
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
loc_82CBDEA4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cbde8c
	if (!cr6.eq) goto loc_82CBDE8C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cba1b8
	ctx.lr = 0x82CBDEB4;
	sub_82CBA1B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9f00
	ctx.lr = 0x82CBDEBC;
	sub_82CB9F00(ctx, base);
	// bl 0x82cba228
	ctx.lr = 0x82CBDEC0;
	sub_82CBA228(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cba340
	ctx.lr = 0x82CBDEC8;
	sub_82CBA340(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cba4a8
	ctx.lr = 0x82CBDED0;
	sub_82CBA4A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cba598
	ctx.lr = 0x82CBDED8;
	sub_82CBA598(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cba938
	ctx.lr = 0x82CBDEE0;
	sub_82CBA938(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbaa80
	ctx.lr = 0x82CBDEE8;
	sub_82CBAA80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbab78
	ctx.lr = 0x82CBDEF0;
	sub_82CBAB78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbaca0
	ctx.lr = 0x82CBDEF8;
	sub_82CBACA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbaea8
	ctx.lr = 0x82CBDF00;
	sub_82CBAEA8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbb070
	ctx.lr = 0x82CBDF08;
	sub_82CBB070(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbb0c8
	ctx.lr = 0x82CBDF10;
	sub_82CBB0C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbb190
	ctx.lr = 0x82CBDF18;
	sub_82CBB190(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbb220
	ctx.lr = 0x82CBDF20;
	sub_82CBB220(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbb460
	ctx.lr = 0x82CBDF28;
	sub_82CBB460(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbb758
	ctx.lr = 0x82CBDF30;
	sub_82CBB758(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9908
	ctx.lr = 0x82CBDF38;
	sub_82CB9908(ctx, base);
	// bl 0x82cbbc30
	ctx.lr = 0x82CBDF3C;
	sub_82CBBC30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbbeb8
	ctx.lr = 0x82CBDF44;
	sub_82CBBEB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbc178
	ctx.lr = 0x82CBDF4C;
	sub_82CBC178(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbc438
	ctx.lr = 0x82CBDF54;
	sub_82CBC438(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbcba0
	ctx.lr = 0x82CBDF5C;
	sub_82CBCBA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbcee0
	ctx.lr = 0x82CBDF64;
	sub_82CBCEE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbd1c8
	ctx.lr = 0x82CBDF6C;
	sub_82CBD1C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbc828
	ctx.lr = 0x82CBDF74;
	sub_82CBC828(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbd468
	ctx.lr = 0x82CBDF7C;
	sub_82CBD468(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbd748
	ctx.lr = 0x82CBDF84;
	sub_82CBD748(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbda48
	ctx.lr = 0x82CBDF8C;
	sub_82CBDA48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbdd10
	ctx.lr = 0x82CBDF94;
	sub_82CBDD10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stb r30,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r30.u8);
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// std r30,168(r31)
	PPC_STORE_U64(ctx.r31.u32 + 168, ctx.r30.u64);
	// stw r30,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// bl 0x82cb9b98
	ctx.lr = 0x82CBDFB4;
	sub_82CB9B98(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBDFCC"))) PPC_WEAK_FUNC(sub_82CBDFCC);
PPC_FUNC_IMPL(__imp__sub_82CBDFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBDFD0"))) PPC_WEAK_FUNC(sub_82CBDFD0);
PPC_FUNC_IMPL(__imp__sub_82CBDFD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CBDFD8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbe028
	if (cr0.eq) goto loc_82CBE028;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBDFF8;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0fe0
	ctx.lr = 0x82CBDFFC;
	sub_82CD0FE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbe020
	if (!cr6.eq) goto loc_82CBE020;
	// addi r30,r31,320
	ctx.r30.s64 = ctx.r31.s64 + 320;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBE014;
	sub_82CD07F8(ctx, base);
	// addi r4,r31,312
	ctx.r4.s64 = ctx.r31.s64 + 312;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cd0910
	ctx.lr = 0x82CBE020;
	sub_82CD0910(ctx, base);
loc_82CBE020:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x82cbe10c
	goto loc_82CBE10C;
loc_82CBE028:
	// addic. r28,r31,176
	xer.ca = ctx.r31.u32 > 4294967119;
	ctx.r28.s64 = ctx.r31.s64 + 176;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82cbe038
	if (!cr0.eq) goto loc_82CBE038;
loc_82CBE030:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbe10c
	goto loc_82CBE10C;
loc_82CBE038:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBE040;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbe030
	if (cr0.eq) goto loc_82CBE030;
	// addis r5,r31,2
	ctx.r5.s64 = ctx.r31.s64 + 131072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r5,23072
	ctx.r5.s64 = ctx.r5.s64 + 23072;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9f48
	ctx.lr = 0x82CBE05C;
	sub_82CB9F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbe030
	if (!cr0.eq) goto loc_82CBE030;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,320
	ctx.r30.s64 = ctx.r31.s64 + 320;
	// addi r27,r30,1608
	ctx.r27.s64 = ctx.r30.s64 + 1608;
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82cb9d00
	ctx.lr = 0x82CBE088;
	sub_82CB9D00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r29.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBE094;
	sub_82CB9230(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBE0A0;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbe108
	if (!cr0.eq) goto loc_82CBE108;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cba080
	ctx.lr = 0x82CBE0B4;
	sub_82CBA080(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbe108
	if (cr6.eq) goto loc_82CBE108;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,22696
	ctx.r11.s64 = ctx.r11.s64 + 22696;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbe0ec
	if (!cr6.eq) goto loc_82CBE0EC;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22704
	ctx.r10.u64 = ctx.r10.u64 | 22704;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBE0EC:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r29,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r29.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82cb9d00
	ctx.lr = 0x82CBE108;
	sub_82CB9D00(ctx, base);
loc_82CBE108:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBE10C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBE114"))) PPC_WEAK_FUNC(sub_82CBE114);
PPC_FUNC_IMPL(__imp__sub_82CBE114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBE118"))) PPC_WEAK_FUNC(sub_82CBE118);
PPC_FUNC_IMPL(__imp__sub_82CBE118) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBE134;
	sub_82CB9230(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbe158
	if (cr0.eq) goto loc_82CBE158;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cba280
	ctx.lr = 0x82CBE150;
	sub_82CBA280(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cbe1b4
	goto loc_82CBE1B4;
loc_82CBE158:
	// addi r31,r3,14736
	ctx.r31.s64 = ctx.r3.s64 + 14736;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CBE170;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CBE178;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CBE180;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,14088
	ctx.r4.s64 = ctx.r11.s64 + 14088;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CBE194;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,18472
	ctx.r4.s64 = ctx.r11.s64 + 18472;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CBE1A4;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CBE1B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBE1CC"))) PPC_WEAK_FUNC(sub_82CBE1CC);
PPC_FUNC_IMPL(__imp__sub_82CBE1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBE1D0"))) PPC_WEAK_FUNC(sub_82CBE1D0);
PPC_FUNC_IMPL(__imp__sub_82CBE1D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CBE1D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addic. r28,r3,15296
	xer.ca = ctx.r3.u32 > 4294951999;
	ctx.r28.s64 = ctx.r3.s64 + 15296;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82cbe1f0
	if (!cr0.eq) goto loc_82CBE1F0;
loc_82CBE1E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbe2c4
	goto loc_82CBE2C4;
loc_82CBE1F0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBE1F8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbe1e8
	if (cr0.eq) goto loc_82CBE1E8;
	// addis r5,r31,2
	ctx.r5.s64 = ctx.r31.s64 + 131072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r5,23073
	ctx.r5.s64 = ctx.r5.s64 + 23073;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9f48
	ctx.lr = 0x82CBE214;
	sub_82CB9F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbe1e8
	if (!cr0.eq) goto loc_82CBE1E8;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,15440
	ctx.r30.s64 = ctx.r31.s64 + 15440;
	// addi r27,r30,10720
	ctx.r27.s64 = ctx.r30.s64 + 10720;
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82cb9d00
	ctx.lr = 0x82CBE240;
	sub_82CB9D00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,15432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15432, ctx.r29.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBE24C;
	sub_82CB9230(ctx, base);
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBE258;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbe2c0
	if (!cr0.eq) goto loc_82CBE2C0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cba7c8
	ctx.lr = 0x82CBE26C;
	sub_82CBA7C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbe2c0
	if (cr6.eq) goto loc_82CBE2C0;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,22780
	ctx.r11.s64 = ctx.r11.s64 + 22780;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbe2a4
	if (!cr6.eq) goto loc_82CBE2A4;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22788
	ctx.r10.u64 = ctx.r10.u64 | 22788;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBE2A4:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82cb9d00
	ctx.lr = 0x82CBE2BC;
	sub_82CB9D00(ctx, base);
	// stw r29,15432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15432, ctx.r29.u32);
loc_82CBE2C0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBE2C4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBE2CC"))) PPC_WEAK_FUNC(sub_82CBE2CC);
PPC_FUNC_IMPL(__imp__sub_82CBE2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBE2D0"))) PPC_WEAK_FUNC(sub_82CBE2D0);
PPC_FUNC_IMPL(__imp__sub_82CBE2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CBE2D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbe324
	if (cr0.eq) goto loc_82CBE324;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBE2F8;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0fe0
	ctx.lr = 0x82CBE2FC;
	sub_82CD0FE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbe31c
	if (!cr6.eq) goto loc_82CBE31C;
	// addi r31,r29,26720
	ctx.r31.s64 = ctx.r29.s64 + 26720;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBE314;
	sub_82CD07F8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cd0b88
	ctx.lr = 0x82CBE31C;
	sub_82CD0B88(ctx, base);
loc_82CBE31C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82cbe474
	goto loc_82CBE474;
loc_82CBE324:
	// addic. r28,r29,26584
	xer.ca = ctx.r29.u32 > 4294940711;
	ctx.r28.s64 = ctx.r29.s64 + 26584;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82cbe334
	if (!cr0.eq) goto loc_82CBE334;
loc_82CBE32C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbe474
	goto loc_82CBE474;
loc_82CBE334:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBE33C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbe32c
	if (cr0.eq) goto loc_82CBE32C;
	// addis r5,r29,2
	ctx.r5.s64 = ctx.r29.s64 + 131072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r5,23075
	ctx.r5.s64 = ctx.r5.s64 + 23075;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb9f48
	ctx.lr = 0x82CBE358;
	sub_82CB9F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbe32c
	if (!cr0.eq) goto loc_82CBE32C;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r31,r29,26720
	ctx.r31.s64 = ctx.r29.s64 + 26720;
	// stw r30,26720(r29)
	PPC_STORE_U32(ctx.r29.u32 + 26720, ctx.r30.u32);
	// stb r30,26724(r29)
	PPC_STORE_U8(ctx.r29.u32 + 26724, ctx.r30.u8);
	// stw r30,26804(r29)
	PPC_STORE_U32(ctx.r29.u32 + 26804, ctx.r30.u32);
	// stb r30,26808(r29)
	PPC_STORE_U8(ctx.r29.u32 + 26808, ctx.r30.u8);
	// stb r30,26809(r29)
	PPC_STORE_U8(ctx.r29.u32 + 26809, ctx.r30.u8);
	// stw r30,26840(r29)
	PPC_STORE_U32(ctx.r29.u32 + 26840, ctx.r30.u32);
	// stw r30,26844(r29)
	PPC_STORE_U32(ctx.r29.u32 + 26844, ctx.r30.u32);
	// std r30,26848(r29)
	PPC_STORE_U64(ctx.r29.u32 + 26848, ctx.r30.u64);
	// stb r30,26856(r29)
	PPC_STORE_U8(ctx.r29.u32 + 26856, ctx.r30.u8);
	// stw r30,26960(r29)
	PPC_STORE_U32(ctx.r29.u32 + 26960, ctx.r30.u32);
	// stb r30,26964(r29)
	PPC_STORE_U8(ctx.r29.u32 + 26964, ctx.r30.u8);
	// stw r30,27212(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27212, ctx.r30.u32);
	// stw r30,27216(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27216, ctx.r30.u32);
	// stw r30,27220(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27220, ctx.r30.u32);
	// stw r30,27224(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27224, ctx.r30.u32);
	// stw r30,27228(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27228, ctx.r30.u32);
	// stw r30,27232(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27232, ctx.r30.u32);
	// stw r30,27236(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27236, ctx.r30.u32);
	// stw r30,27240(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27240, ctx.r30.u32);
	// stw r30,27244(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27244, ctx.r30.u32);
	// stw r30,27248(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27248, ctx.r30.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBE3C4;
	sub_82CB9230(ctx, base);
	// li r5,11
	ctx.r5.s64 = 11;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBE3D0;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbe470
	if (!cr0.eq) goto loc_82CBE470;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cbadc0
	ctx.lr = 0x82CBE3E4;
	sub_82CBADC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbe470
	if (cr6.eq) goto loc_82CBE470;
	// addis r11,r29,2
	ctx.r11.s64 = ctx.r29.s64 + 131072;
	// addi r11,r11,22828
	ctx.r11.s64 = ctx.r11.s64 + 22828;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbe41c
	if (!cr6.eq) goto loc_82CBE41C;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22836
	ctx.r10.u64 = ctx.r10.u64 | 22836;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBE41C:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stb r30,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r30.u8);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stb r30,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r30.u8);
	// stb r30,89(r31)
	PPC_STORE_U8(ctx.r31.u32 + 89, ctx.r30.u8);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// std r30,128(r31)
	PPC_STORE_U64(ctx.r31.u32 + 128, ctx.r30.u64);
	// stb r30,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r30.u8);
	// stw r30,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r30.u32);
	// stb r30,244(r31)
	PPC_STORE_U8(ctx.r31.u32 + 244, ctx.r30.u8);
	// stw r30,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r30.u32);
	// stw r30,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r30.u32);
	// stw r30,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r30.u32);
	// stw r30,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r30.u32);
	// stw r30,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r30.u32);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// stw r30,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r30.u32);
	// stw r30,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r30.u32);
	// stw r30,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r30.u32);
	// stw r30,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r30.u32);
loc_82CBE470:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBE474:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBE47C"))) PPC_WEAK_FUNC(sub_82CBE47C);
PPC_FUNC_IMPL(__imp__sub_82CBE47C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBE480"))) PPC_WEAK_FUNC(sub_82CBE480);
PPC_FUNC_IMPL(__imp__sub_82CBE480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CBE488;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbe4dc
	if (cr0.eq) goto loc_82CBE4DC;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBE4A8;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0fe0
	ctx.lr = 0x82CBE4AC;
	sub_82CD0FE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbe4d4
	if (!cr6.eq) goto loc_82CBE4D4;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBE4C0;
	sub_82CD07F8(ctx, base);
	// bl 0x82e12260
	ctx.lr = 0x82CBE4C4;
	sub_82E12260(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// ori r11,r11,41720
	ctx.r11.u64 = ctx.r11.u64 | 41720;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82CBE4D4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82cbe584
	goto loc_82CBE584;
loc_82CBE4DC:
	// addis r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 65536;
	// addic. r30,r30,-23952
	xer.ca = ctx.r30.u32 > 23951;
	ctx.r30.s64 = ctx.r30.s64 + -23952;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82cbe4f0
	if (!cr0.eq) goto loc_82CBE4F0;
loc_82CBE4E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbe584
	goto loc_82CBE584;
loc_82CBE4F0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBE4F8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbe4e8
	if (cr0.eq) goto loc_82CBE4E8;
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r29,r29,-23816
	ctx.r29.s64 = ctx.r29.s64 + -23816;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBE518;
	sub_82CB9230(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBE524;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbe578
	if (!cr0.eq) goto loc_82CBE578;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbb370
	ctx.lr = 0x82CBE538;
	sub_82CBB370(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbe578
	if (cr6.eq) goto loc_82CBE578;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,22888
	ctx.r11.s64 = ctx.r11.s64 + 22888;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbe570
	if (!cr6.eq) goto loc_82CBE570;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22896
	ctx.r10.u64 = ctx.r10.u64 | 22896;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBE570:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82CBE578:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CBE580;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBE584:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBE58C"))) PPC_WEAK_FUNC(sub_82CBE58C);
PPC_FUNC_IMPL(__imp__sub_82CBE58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBE590"))) PPC_WEAK_FUNC(sub_82CBE590);
PPC_FUNC_IMPL(__imp__sub_82CBE590) {
	PPC_FUNC_PROLOGUE();
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// ori r11,r11,22416
	ctx.r11.u64 = ctx.r11.u64 | 22416;
	// lwzx r4,r3,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// b 0x82cbb4c8
	sub_82CBB4C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBE5A4"))) PPC_WEAK_FUNC(sub_82CBE5A4);
PPC_FUNC_IMPL(__imp__sub_82CBE5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBE5A8"))) PPC_WEAK_FUNC(sub_82CBE5A8);
PPC_FUNC_IMPL(__imp__sub_82CBE5A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CBE5B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cbe614
	if (cr0.eq) goto loc_82CBE614;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBE5D0;
	sub_82CD07F8(ctx, base);
	// bl 0x82cd0fe0
	ctx.lr = 0x82CBE5D4;
	sub_82CD0FE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cbe60c
	if (!cr6.eq) goto loc_82CBE60C;
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// addis r28,r31,1
	ctx.r28.s64 = ctx.r31.s64 + 65536;
	// addi r29,r29,-23664
	ctx.r29.s64 = ctx.r29.s64 + -23664;
	// addi r28,r28,-23668
	ctx.r28.s64 = ctx.r28.s64 + -23668;
	// bl 0x82cd07f8
	ctx.lr = 0x82CBE5F8;
	sub_82CD07F8(ctx, base);
	// addis r5,r31,1
	ctx.r5.s64 = ctx.r31.s64 + 65536;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r5,-23672
	ctx.r5.s64 = ctx.r5.s64 + -23672;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// bl 0x82cd0c30
	ctx.lr = 0x82CBE60C;
	sub_82CD0C30(ctx, base);
loc_82CBE60C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82cbe6f8
	goto loc_82CBE6F8;
loc_82CBE614:
	// addis r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 65536;
	// addic. r30,r30,-23812
	xer.ca = ctx.r30.u32 > 23811;
	ctx.r30.s64 = ctx.r30.s64 + -23812;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82cbe628
	if (!cr0.eq) goto loc_82CBE628;
loc_82CBE620:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbe6f8
	goto loc_82CBE6F8;
loc_82CBE628:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBE630;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbe620
	if (cr0.eq) goto loc_82CBE620;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBE640;
	sub_82CB9230(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBE64C;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbe6f4
	if (!cr0.eq) goto loc_82CBE6F4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbb590
	ctx.lr = 0x82CBE660;
	sub_82CBB590(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbe6f4
	if (cr6.eq) goto loc_82CBE6F4;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,22900
	ctx.r11.s64 = ctx.r11.s64 + 22900;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbe698
	if (!cr6.eq) goto loc_82CBE698;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22908
	ctx.r10.u64 = ctx.r10.u64 | 22908;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBE698:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r8,r10,41864
	ctx.r8.u64 = ctx.r10.u64 | 41864;
	// addi r11,r11,-23664
	ctx.r11.s64 = ctx.r11.s64 + -23664;
	// ori r7,r9,41868
	ctx.r7.u64 = ctx.r9.u64 | 41868;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,12800
	ctx.r9.s64 = ctx.r11.s64 + 12800;
	// stwx r10,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// stwx r10,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r10.u32);
	// beq cr6,0x82cbe6f4
	if (cr6.eq) goto loc_82CBE6F4;
	// addi r11,r11,108
	ctx.r11.s64 = ctx.r11.s64 + 108;
loc_82CBE6CC:
	// stw r10,-108(r11)
	PPC_STORE_U32(ctx.r11.u32 + -108, ctx.r10.u32);
	// stb r10,-104(r11)
	PPC_STORE_U8(ctx.r11.u32 + -104, ctx.r10.u8);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// std r10,12(r11)
	PPC_STORE_U64(ctx.r11.u32 + 12, ctx.r10.u64);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// addi r8,r11,-108
	ctx.r8.s64 = ctx.r11.s64 + -108;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cbe6cc
	if (!cr6.eq) goto loc_82CBE6CC;
loc_82CBE6F4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBE6F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBE700"))) PPC_WEAK_FUNC(sub_82CBE700);
PPC_FUNC_IMPL(__imp__sub_82CBE700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CBE708;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r24,r3,1
	ctx.r24.s64 = ctx.r3.s64 + 65536;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addic. r24,r24,-10864
	xer.ca = ctx.r24.u32 > 10863;
	ctx.r24.s64 = ctx.r24.s64 + -10864;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// bne 0x82cbe724
	if (!cr0.eq) goto loc_82CBE724;
loc_82CBE71C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbe8bc
	goto loc_82CBE8BC;
loc_82CBE724:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBE72C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbe71c
	if (cr0.eq) goto loc_82CBE71C;
	// addis r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 65536;
	// addis r28,r29,1
	ctx.r28.s64 = ctx.r29.s64 + 65536;
	// addis r27,r29,1
	ctx.r27.s64 = ctx.r29.s64 + 65536;
	// addi r30,r30,-10728
	ctx.r30.s64 = ctx.r30.s64 + -10728;
	// addis r26,r29,1
	ctx.r26.s64 = ctx.r29.s64 + 65536;
	// addi r28,r28,-10188
	ctx.r28.s64 = ctx.r28.s64 + -10188;
	// addis r25,r29,1
	ctx.r25.s64 = ctx.r29.s64 + 65536;
	// addi r27,r27,-10176
	ctx.r27.s64 = ctx.r27.s64 + -10176;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r26,r26,-10164
	ctx.r26.s64 = ctx.r26.s64 + -10164;
	// addi r25,r25,-10192
	ctx.r25.s64 = ctx.r25.s64 + -10192;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// stb r31,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r31.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r31,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r31.u32);
	// stb r31,88(r30)
	PPC_STORE_U8(ctx.r30.u32 + 88, ctx.r31.u8);
	// stb r31,89(r30)
	PPC_STORE_U8(ctx.r30.u32 + 89, ctx.r31.u8);
	// stw r31,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r31.u32);
	// stw r31,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r31.u32);
	// std r31,128(r30)
	PPC_STORE_U64(ctx.r30.u32 + 128, ctx.r31.u64);
	// stb r31,136(r30)
	PPC_STORE_U8(ctx.r30.u32 + 136, ctx.r31.u8);
	// stw r31,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r31.u32);
	// stb r31,244(r30)
	PPC_STORE_U8(ctx.r30.u32 + 244, ctx.r31.u8);
	// stw r31,492(r30)
	PPC_STORE_U32(ctx.r30.u32 + 492, ctx.r31.u32);
	// stw r31,496(r30)
	PPC_STORE_U32(ctx.r30.u32 + 496, ctx.r31.u32);
	// stw r31,500(r30)
	PPC_STORE_U32(ctx.r30.u32 + 500, ctx.r31.u32);
	// stw r31,504(r30)
	PPC_STORE_U32(ctx.r30.u32 + 504, ctx.r31.u32);
	// stw r31,508(r30)
	PPC_STORE_U32(ctx.r30.u32 + 508, ctx.r31.u32);
	// stw r31,512(r30)
	PPC_STORE_U32(ctx.r30.u32 + 512, ctx.r31.u32);
	// stw r31,516(r30)
	PPC_STORE_U32(ctx.r30.u32 + 516, ctx.r31.u32);
	// stw r31,520(r30)
	PPC_STORE_U32(ctx.r30.u32 + 520, ctx.r31.u32);
	// stw r31,524(r30)
	PPC_STORE_U32(ctx.r30.u32 + 524, ctx.r31.u32);
	// stw r31,528(r30)
	PPC_STORE_U32(ctx.r30.u32 + 528, ctx.r31.u32);
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r31.u32);
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r31,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r31.u32);
	// stw r31,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// stw r31,4(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4, ctx.r31.u32);
	// stw r31,8(r26)
	PPC_STORE_U32(ctx.r26.u32 + 8, ctx.r31.u32);
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBE7E4;
	sub_82CB9230(ctx, base);
	// li r5,18
	ctx.r5.s64 = 18;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBE7F0;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbe8b8
	if (!cr0.eq) goto loc_82CBE8B8;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cbb8a8
	ctx.lr = 0x82CBE804;
	sub_82CBB8A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbe8b8
	if (cr6.eq) goto loc_82CBE8B8;
	// addis r11,r29,2
	ctx.r11.s64 = ctx.r29.s64 + 131072;
	// addi r11,r11,22912
	ctx.r11.s64 = ctx.r11.s64 + 22912;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbe83c
	if (!cr6.eq) goto loc_82CBE83C;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22920
	ctx.r10.u64 = ctx.r10.u64 | 22920;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBE83C:
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// stb r31,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r31.u8);
	// stw r31,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r31.u32);
	// stb r31,88(r30)
	PPC_STORE_U8(ctx.r30.u32 + 88, ctx.r31.u8);
	// stb r31,89(r30)
	PPC_STORE_U8(ctx.r30.u32 + 89, ctx.r31.u8);
	// stw r31,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r31.u32);
	// stw r31,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r31.u32);
	// std r31,128(r30)
	PPC_STORE_U64(ctx.r30.u32 + 128, ctx.r31.u64);
	// stb r31,136(r30)
	PPC_STORE_U8(ctx.r30.u32 + 136, ctx.r31.u8);
	// stw r31,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r31.u32);
	// stb r31,244(r30)
	PPC_STORE_U8(ctx.r30.u32 + 244, ctx.r31.u8);
	// stw r31,492(r30)
	PPC_STORE_U32(ctx.r30.u32 + 492, ctx.r31.u32);
	// stw r31,496(r30)
	PPC_STORE_U32(ctx.r30.u32 + 496, ctx.r31.u32);
	// stw r31,500(r30)
	PPC_STORE_U32(ctx.r30.u32 + 500, ctx.r31.u32);
	// stw r31,504(r30)
	PPC_STORE_U32(ctx.r30.u32 + 504, ctx.r31.u32);
	// stw r31,508(r30)
	PPC_STORE_U32(ctx.r30.u32 + 508, ctx.r31.u32);
	// stw r31,512(r30)
	PPC_STORE_U32(ctx.r30.u32 + 512, ctx.r31.u32);
	// stw r31,516(r30)
	PPC_STORE_U32(ctx.r30.u32 + 516, ctx.r31.u32);
	// stw r31,520(r30)
	PPC_STORE_U32(ctx.r30.u32 + 520, ctx.r31.u32);
	// stw r31,524(r30)
	PPC_STORE_U32(ctx.r30.u32 + 524, ctx.r31.u32);
	// stw r31,528(r30)
	PPC_STORE_U32(ctx.r30.u32 + 528, ctx.r31.u32);
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r31.u32);
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r31,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r31.u32);
	// stw r31,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// stw r31,4(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4, ctx.r31.u32);
	// stw r31,8(r26)
	PPC_STORE_U32(ctx.r26.u32 + 8, ctx.r31.u32);
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
loc_82CBE8B8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBE8BC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBE8C4"))) PPC_WEAK_FUNC(sub_82CBE8C4);
PPC_FUNC_IMPL(__imp__sub_82CBE8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBE8C8"))) PPC_WEAK_FUNC(sub_82CBE8C8);
PPC_FUNC_IMPL(__imp__sub_82CBE8C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CBE8D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r27,r3,1
	ctx.r27.s64 = ctx.r3.s64 + 65536;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addic. r27,r27,-10152
	xer.ca = ctx.r27.u32 > 10151;
	ctx.r27.s64 = ctx.r27.s64 + -10152;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82cbe8ec
	if (!cr0.eq) goto loc_82CBE8EC;
loc_82CBE8E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbea2c
	goto loc_82CBEA2C;
loc_82CBE8EC:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBE8F4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbe8e4
	if (cr0.eq) goto loc_82CBE8E4;
	// addis r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 65536;
	// addis r28,r29,1
	ctx.r28.s64 = ctx.r29.s64 + 65536;
	// addi r30,r30,-10012
	ctx.r30.s64 = ctx.r30.s64 + -10012;
	// addis r26,r29,1
	ctx.r26.s64 = ctx.r29.s64 + 65536;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r28,-9864
	ctx.r28.s64 = ctx.r28.s64 + -9864;
	// addi r26,r26,-10016
	ctx.r26.s64 = ctx.r26.s64 + -10016;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r31,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r31.u8);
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
	// stw r31,112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 112, ctx.r31.u32);
	// stw r31,116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 116, ctx.r31.u32);
	// stw r31,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r31.u32);
	// stw r31,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r31.u32);
	// stw r31,128(r30)
	PPC_STORE_U32(ctx.r30.u32 + 128, ctx.r31.u32);
	// stw r31,132(r30)
	PPC_STORE_U32(ctx.r30.u32 + 132, ctx.r31.u32);
	// stw r31,136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 136, ctx.r31.u32);
	// stw r31,140(r30)
	PPC_STORE_U32(ctx.r30.u32 + 140, ctx.r31.u32);
	// stw r31,144(r30)
	PPC_STORE_U32(ctx.r30.u32 + 144, ctx.r31.u32);
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBE978;
	sub_82CB9230(ctx, base);
	// li r5,19
	ctx.r5.s64 = 19;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBE984;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbea28
	if (!cr0.eq) goto loc_82CBEA28;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cbbb18
	ctx.lr = 0x82CBE998;
	sub_82CBBB18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbea28
	if (cr6.eq) goto loc_82CBEA28;
	// addis r11,r29,2
	ctx.r11.s64 = ctx.r29.s64 + 131072;
	// addi r11,r11,22924
	ctx.r11.s64 = ctx.r11.s64 + 22924;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbe9d0
	if (!cr6.eq) goto loc_82CBE9D0;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22932
	ctx.r10.u64 = ctx.r10.u64 | 22932;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBE9D0:
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// stb r31,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r31.u8);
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
	// stw r31,112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 112, ctx.r31.u32);
	// stw r31,116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 116, ctx.r31.u32);
	// stw r31,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r31.u32);
	// stw r31,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r31.u32);
	// stw r31,128(r30)
	PPC_STORE_U32(ctx.r30.u32 + 128, ctx.r31.u32);
	// stw r31,132(r30)
	PPC_STORE_U32(ctx.r30.u32 + 132, ctx.r31.u32);
	// stw r31,136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 136, ctx.r31.u32);
	// stw r31,140(r30)
	PPC_STORE_U32(ctx.r30.u32 + 140, ctx.r31.u32);
	// stw r31,144(r30)
	PPC_STORE_U32(ctx.r30.u32 + 144, ctx.r31.u32);
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
loc_82CBEA28:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBEA2C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBEA34"))) PPC_WEAK_FUNC(sub_82CBEA34);
PPC_FUNC_IMPL(__imp__sub_82CBEA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBEA38"))) PPC_WEAK_FUNC(sub_82CBEA38);
PPC_FUNC_IMPL(__imp__sub_82CBEA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CBEA40;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r27,r3,1
	ctx.r27.s64 = ctx.r3.s64 + 65536;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addic. r27,r27,-9852
	xer.ca = ctx.r27.u32 > 9851;
	ctx.r27.s64 = ctx.r27.s64 + -9852;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82cbea5c
	if (!cr0.eq) goto loc_82CBEA5C;
loc_82CBEA54:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbeb6c
	goto loc_82CBEB6C;
loc_82CBEA5C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBEA64;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbea54
	if (cr0.eq) goto loc_82CBEA54;
	// addis r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 65536;
	// addis r28,r29,1
	ctx.r28.s64 = ctx.r29.s64 + 65536;
	// addi r30,r30,-9712
	ctx.r30.s64 = ctx.r30.s64 + -9712;
	// addis r26,r29,1
	ctx.r26.s64 = ctx.r29.s64 + 65536;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r28,-9664
	ctx.r28.s64 = ctx.r28.s64 + -9664;
	// addi r26,r26,-9716
	ctx.r26.s64 = ctx.r26.s64 + -9716;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
	// stw r31,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r31.u32);
	// stw r31,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r31.u32);
	// stw r31,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r31.u32);
	// stw r31,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r31.u32);
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBEAD0;
	sub_82CB9230(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBEADC;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbeb68
	if (!cr0.eq) goto loc_82CBEB68;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cbbda0
	ctx.lr = 0x82CBEAF0;
	sub_82CBBDA0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbeb68
	if (cr6.eq) goto loc_82CBEB68;
	// addis r11,r29,2
	ctx.r11.s64 = ctx.r29.s64 + 131072;
	// addi r11,r11,22936
	ctx.r11.s64 = ctx.r11.s64 + 22936;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbeb28
	if (!cr6.eq) goto loc_82CBEB28;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22944
	ctx.r10.u64 = ctx.r10.u64 | 22944;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBEB28:
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
	// stw r31,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r31.u32);
	// stw r31,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r31.u32);
	// stw r31,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r31.u32);
	// stw r31,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r31.u32);
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
loc_82CBEB68:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBEB6C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBEB74"))) PPC_WEAK_FUNC(sub_82CBEB74);
PPC_FUNC_IMPL(__imp__sub_82CBEB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBEB78"))) PPC_WEAK_FUNC(sub_82CBEB78);
PPC_FUNC_IMPL(__imp__sub_82CBEB78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82CBEB80;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r25,r3,1
	ctx.r25.s64 = ctx.r3.s64 + 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r25,r25,-9652
	xer.ca = ctx.r25.u32 > 9651;
	ctx.r25.s64 = ctx.r25.s64 + -9652;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// bne 0x82cbeb9c
	if (!cr0.eq) goto loc_82CBEB9C;
loc_82CBEB94:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbeca0
	goto loc_82CBECA0;
loc_82CBEB9C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBEBA4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbeb94
	if (cr0.eq) goto loc_82CBEB94;
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// addis r27,r30,1
	ctx.r27.s64 = ctx.r30.s64 + 65536;
	// addis r26,r30,1
	ctx.r26.s64 = ctx.r30.s64 + 65536;
	// addi r29,r29,-9508
	ctx.r29.s64 = ctx.r29.s64 + -9508;
	// addi r27,r27,-9516
	ctx.r27.s64 = ctx.r27.s64 + -9516;
	// addi r26,r26,-9512
	ctx.r26.s64 = ctx.r26.s64 + -9512;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r29,2000
	ctx.r28.s64 = ctx.r29.s64 + 2000;
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// beq cr6,0x82cbec04
	if (cr6.eq) goto loc_82CBEC04;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBEBE0:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbebe0
	if (!cr6.eq) goto loc_82CBEBE0;
loc_82CBEC04:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBEC0C;
	sub_82CB9230(ctx, base);
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBEC18;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbec9c
	if (!cr0.eq) goto loc_82CBEC9C;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbc010
	ctx.lr = 0x82CBEC2C;
	sub_82CBC010(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbec9c
	if (cr6.eq) goto loc_82CBEC9C;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// addi r11,r11,22948
	ctx.r11.s64 = ctx.r11.s64 + 22948;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbec64
	if (!cr6.eq) goto loc_82CBEC64;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22956
	ctx.r10.u64 = ctx.r10.u64 | 22956;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBEC64:
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// beq cr6,0x82cbec9c
	if (cr6.eq) goto loc_82CBEC9C;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBEC78:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbec78
	if (!cr6.eq) goto loc_82CBEC78;
loc_82CBEC9C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBECA0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBECA8"))) PPC_WEAK_FUNC(sub_82CBECA8);
PPC_FUNC_IMPL(__imp__sub_82CBECA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82CBECB0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r25,r3,1
	ctx.r25.s64 = ctx.r3.s64 + 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r25,r25,-7508
	xer.ca = ctx.r25.u32 > 7507;
	ctx.r25.s64 = ctx.r25.s64 + -7508;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// bne 0x82cbeccc
	if (!cr0.eq) goto loc_82CBECCC;
loc_82CBECC4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbedd8
	goto loc_82CBEDD8;
loc_82CBECCC:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBECD4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbecc4
	if (cr0.eq) goto loc_82CBECC4;
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// addis r27,r30,1
	ctx.r27.s64 = ctx.r30.s64 + 65536;
	// addis r26,r30,1
	ctx.r26.s64 = ctx.r30.s64 + 65536;
	// addi r29,r29,-7364
	ctx.r29.s64 = ctx.r29.s64 + -7364;
	// addi r27,r27,-7372
	ctx.r27.s64 = ctx.r27.s64 + -7372;
	// addi r26,r26,-7368
	ctx.r26.s64 = ctx.r26.s64 + -7368;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r29,2400
	ctx.r28.s64 = ctx.r29.s64 + 2400;
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// beq cr6,0x82cbed38
	if (cr6.eq) goto loc_82CBED38;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBED10:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbed10
	if (!cr6.eq) goto loc_82CBED10;
loc_82CBED38:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBED40;
	sub_82CB9230(ctx, base);
	// li r5,22
	ctx.r5.s64 = 22;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBED4C;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbedd4
	if (!cr0.eq) goto loc_82CBEDD4;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbc2d0
	ctx.lr = 0x82CBED60;
	sub_82CBC2D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbedd4
	if (cr6.eq) goto loc_82CBEDD4;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// addi r11,r11,22960
	ctx.r11.s64 = ctx.r11.s64 + 22960;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbed98
	if (!cr6.eq) goto loc_82CBED98;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22968
	ctx.r10.u64 = ctx.r10.u64 | 22968;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBED98:
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// beq cr6,0x82cbedd4
	if (cr6.eq) goto loc_82CBEDD4;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBEDAC:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbedac
	if (!cr6.eq) goto loc_82CBEDAC;
loc_82CBEDD4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBEDD8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBEDE0"))) PPC_WEAK_FUNC(sub_82CBEDE0);
PPC_FUNC_IMPL(__imp__sub_82CBEDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CBEDE8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r25,r3,1
	ctx.r25.s64 = ctx.r3.s64 + 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r25,r25,-4964
	xer.ca = ctx.r25.u32 > 4963;
	ctx.r25.s64 = ctx.r25.s64 + -4964;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// bne 0x82cbee04
	if (!cr0.eq) goto loc_82CBEE04;
loc_82CBEDFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbef38
	goto loc_82CBEF38;
loc_82CBEE04:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBEE0C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbedfc
	if (cr0.eq) goto loc_82CBEDFC;
	// addis r5,r30,2
	ctx.r5.s64 = ctx.r30.s64 + 131072;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r5,r5,23077
	ctx.r5.s64 = ctx.r5.s64 + 23077;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9f48
	ctx.lr = 0x82CBEE28;
	sub_82CB9F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbedfc
	if (!cr0.eq) goto loc_82CBEDFC;
	// addis r26,r30,1
	ctx.r26.s64 = ctx.r30.s64 + 65536;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r26,r26,-4712
	ctx.r26.s64 = ctx.r26.s64 + -4712;
	// addi r24,r26,12000
	ctx.r24.s64 = ctx.r26.s64 + 12000;
	// cmplw cr6,r26,r24
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r24.u32, xer);
	// beq cr6,0x82cbee6c
	if (cr6.eq) goto loc_82CBEE6C;
	// addi r11,r26,8
	ctx.r11.s64 = ctx.r26.s64 + 8;
loc_82CBEE4C:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// std r31,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r31.u64);
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r24
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, xer);
	// bne cr6,0x82cbee4c
	if (!cr6.eq) goto loc_82CBEE4C;
loc_82CBEE6C:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// addis r28,r30,1
	ctx.r28.s64 = ctx.r30.s64 + 65536;
	// addis r27,r30,1
	ctx.r27.s64 = ctx.r30.s64 + 65536;
	// ori r11,r11,7288
	ctx.r11.u64 = ctx.r11.u64 | 7288;
	// addi r29,r29,-4720
	ctx.r29.s64 = ctx.r29.s64 + -4720;
	// addi r28,r28,-4828
	ctx.r28.s64 = ctx.r28.s64 + -4828;
	// addi r27,r27,-4724
	ctx.r27.s64 = ctx.r27.s64 + -4724;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stbx r31,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r31.u8);
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stb r31,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r31.u8);
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBEEA4;
	sub_82CB9230(ctx, base);
	// li r5,23
	ctx.r5.s64 = 23;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBEEB0;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbef34
	if (!cr0.eq) goto loc_82CBEF34;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbc648
	ctx.lr = 0x82CBEEC4;
	sub_82CBC648(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbef34
	if (cr6.eq) goto loc_82CBEF34;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// addi r11,r11,22972
	ctx.r11.s64 = ctx.r11.s64 + 22972;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbeefc
	if (!cr6.eq) goto loc_82CBEEFC;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22980
	ctx.r10.u64 = ctx.r10.u64 | 22980;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBEEFC:
	// stb r31,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r31.u8);
	// cmplw cr6,r26,r24
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r24.u32, xer);
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// beq cr6,0x82cbef34
	if (cr6.eq) goto loc_82CBEF34;
	// addi r11,r26,8
	ctx.r11.s64 = ctx.r26.s64 + 8;
loc_82CBEF14:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// std r31,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r31.u64);
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r24
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, xer);
	// bne cr6,0x82cbef14
	if (!cr6.eq) goto loc_82CBEF14;
loc_82CBEF34:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBEF38:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBEF40"))) PPC_WEAK_FUNC(sub_82CBEF40);
PPC_FUNC_IMPL(__imp__sub_82CBEF40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82CBEF48;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r22,r3,1
	ctx.r22.s64 = ctx.r3.s64 + 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r22,r22,7292
	xer.ca = ctx.r22.u32 > 4294960003;
	ctx.r22.s64 = ctx.r22.s64 + 7292;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// bne 0x82cbef64
	if (!cr0.eq) goto loc_82CBEF64;
loc_82CBEF5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbf0a0
	goto loc_82CBF0A0;
loc_82CBEF64:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBEF6C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbef5c
	if (cr0.eq) goto loc_82CBEF5C;
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// addis r27,r30,1
	ctx.r27.s64 = ctx.r30.s64 + 65536;
	// addis r26,r30,1
	ctx.r26.s64 = ctx.r30.s64 + 65536;
	// addis r25,r30,1
	ctx.r25.s64 = ctx.r30.s64 + 65536;
	// addis r24,r30,1
	ctx.r24.s64 = ctx.r30.s64 + 65536;
	// addi r29,r29,7444
	ctx.r29.s64 = ctx.r29.s64 + 7444;
	// addi r27,r27,7428
	ctx.r27.s64 = ctx.r27.s64 + 7428;
	// addi r26,r26,7432
	ctx.r26.s64 = ctx.r26.s64 + 7432;
	// addi r25,r25,7436
	ctx.r25.s64 = ctx.r25.s64 + 7436;
	// addi r24,r24,7440
	ctx.r24.s64 = ctx.r24.s64 + 7440;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r29,9200
	ctx.r28.s64 = ctx.r29.s64 + 9200;
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
	// stw r31,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r31.u32);
	// beq cr6,0x82cbefe0
	if (cr6.eq) goto loc_82CBEFE0;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBEFC0:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stw r31,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r31.u32);
	// addi r11,r11,92
	ctx.r11.s64 = ctx.r11.s64 + 92;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbefc0
	if (!cr6.eq) goto loc_82CBEFC0;
loc_82CBEFE0:
	// addis r23,r30,1
	ctx.r23.s64 = ctx.r30.s64 + 65536;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r23,r23,16644
	ctx.r23.s64 = ctx.r23.s64 + 16644;
	// stw r31,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r31.u32);
	// stw r31,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r31.u32);
	// stw r31,8(r23)
	PPC_STORE_U32(ctx.r23.u32 + 8, ctx.r31.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBEFFC;
	sub_82CB9230(ctx, base);
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBF008;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf09c
	if (!cr0.eq) goto loc_82CBF09C;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbc9f0
	ctx.lr = 0x82CBF01C;
	sub_82CBC9F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbf09c
	if (cr6.eq) goto loc_82CBF09C;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// addi r11,r11,22984
	ctx.r11.s64 = ctx.r11.s64 + 22984;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbf054
	if (!cr6.eq) goto loc_82CBF054;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,22992
	ctx.r10.u64 = ctx.r10.u64 | 22992;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBF054:
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
	// stw r31,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r31.u32);
	// beq cr6,0x82cbf090
	if (cr6.eq) goto loc_82CBF090;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBF070:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stw r31,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r31.u32);
	// addi r11,r11,92
	ctx.r11.s64 = ctx.r11.s64 + 92;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbf070
	if (!cr6.eq) goto loc_82CBF070;
loc_82CBF090:
	// stw r31,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r31.u32);
	// stw r31,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r31.u32);
	// stw r31,8(r23)
	PPC_STORE_U32(ctx.r23.u32 + 8, ctx.r31.u32);
loc_82CBF09C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBF0A0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBF0A8"))) PPC_WEAK_FUNC(sub_82CBF0A8);
PPC_FUNC_IMPL(__imp__sub_82CBF0A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82CBF0B0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r27,r3,1
	ctx.r27.s64 = ctx.r3.s64 + 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r27,r27,16656
	xer.ca = ctx.r27.u32 > 4294950639;
	ctx.r27.s64 = ctx.r27.s64 + 16656;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82cbf0cc
	if (!cr0.eq) goto loc_82CBF0CC;
loc_82CBF0C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbf1d8
	goto loc_82CBF1D8;
loc_82CBF0CC:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBF0D4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbf0c4
	if (cr0.eq) goto loc_82CBF0C4;
	// addis r28,r30,1
	ctx.r28.s64 = ctx.r30.s64 + 65536;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r28,16796
	ctx.r28.s64 = ctx.r28.s64 + 16796;
	// addi r26,r28,9200
	ctx.r26.s64 = ctx.r28.s64 + 9200;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
	// beq cr6,0x82cbf118
	if (cr6.eq) goto loc_82CBF118;
	// addi r11,r28,8
	ctx.r11.s64 = ctx.r28.s64 + 8;
loc_82CBF0F8:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stw r31,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r31.u32);
	// addi r11,r11,92
	ctx.r11.s64 = ctx.r11.s64 + 92;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82cbf0f8
	if (!cr6.eq) goto loc_82CBF0F8;
loc_82CBF118:
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// addis r25,r30,1
	ctx.r25.s64 = ctx.r30.s64 + 65536;
	// addi r29,r29,25996
	ctx.r29.s64 = ctx.r29.s64 + 25996;
	// addi r25,r25,16792
	ctx.r25.s64 = ctx.r25.s64 + 16792;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBF140;
	sub_82CB9230(ctx, base);
	// li r5,25
	ctx.r5.s64 = 25;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBF14C;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf1d4
	if (!cr0.eq) goto loc_82CBF1D4;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbcd68
	ctx.lr = 0x82CBF160;
	sub_82CBCD68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbf1d4
	if (cr6.eq) goto loc_82CBF1D4;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// addi r11,r11,22996
	ctx.r11.s64 = ctx.r11.s64 + 22996;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbf198
	if (!cr6.eq) goto loc_82CBF198;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,23004
	ctx.r10.u64 = ctx.r10.u64 | 23004;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBF198:
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
	// beq cr6,0x82cbf1c4
	if (cr6.eq) goto loc_82CBF1C4;
	// addi r11,r28,8
	ctx.r11.s64 = ctx.r28.s64 + 8;
loc_82CBF1A4:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stw r31,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r31.u32);
	// addi r11,r11,92
	ctx.r11.s64 = ctx.r11.s64 + 92;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82cbf1a4
	if (!cr6.eq) goto loc_82CBF1A4;
loc_82CBF1C4:
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
loc_82CBF1D4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBF1D8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBF1E0"))) PPC_WEAK_FUNC(sub_82CBF1E0);
PPC_FUNC_IMPL(__imp__sub_82CBF1E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CBF1E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r28,r3,1
	ctx.r28.s64 = ctx.r3.s64 + 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addic. r28,r28,26008
	xer.ca = ctx.r28.u32 > 4294941287;
	ctx.r28.s64 = ctx.r28.s64 + 26008;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82cbf204
	if (!cr0.eq) goto loc_82CBF204;
loc_82CBF1FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbf314
	goto loc_82CBF314;
loc_82CBF204:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBF20C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbf1fc
	if (cr0.eq) goto loc_82CBF1FC;
	// addis r5,r31,2
	ctx.r5.s64 = ctx.r31.s64 + 131072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r5,23078
	ctx.r5.s64 = ctx.r5.s64 + 23078;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9f48
	ctx.lr = 0x82CBF228;
	sub_82CB9F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf1fc
	if (!cr0.eq) goto loc_82CBF1FC;
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r29,26152
	ctx.r29.s64 = ctx.r29.s64 + 26152;
	// addi r27,r29,12800
	ctx.r27.s64 = ctx.r29.s64 + 12800;
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r27.u32, xer);
	// beq cr6,0x82cbf270
	if (cr6.eq) goto loc_82CBF270;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBF24C:
	// stw r30,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r30.u32);
	// stw r30,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r30.u32);
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// std r30,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r30.u64);
	// stw r30,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r30.u32);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// bne cr6,0x82cbf24c
	if (!cr6.eq) goto loc_82CBF24C;
loc_82CBF270:
	// addis r26,r31,1
	ctx.r26.s64 = ctx.r31.s64 + 65536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r26,r26,26144
	ctx.r26.s64 = ctx.r26.s64 + 26144;
	// stw r30,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r30.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBF284;
	sub_82CB9230(ctx, base);
	// li r5,26
	ctx.r5.s64 = 26;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBF290;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf310
	if (!cr0.eq) goto loc_82CBF310;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbd080
	ctx.lr = 0x82CBF2A4;
	sub_82CBD080(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbf310
	if (cr6.eq) goto loc_82CBF310;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,23008
	ctx.r11.s64 = ctx.r11.s64 + 23008;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbf2dc
	if (!cr6.eq) goto loc_82CBF2DC;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,23016
	ctx.r10.u64 = ctx.r10.u64 | 23016;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBF2DC:
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r27.u32, xer);
	// beq cr6,0x82cbf30c
	if (cr6.eq) goto loc_82CBF30C;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBF2E8:
	// stw r30,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r30.u32);
	// stw r30,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r30.u32);
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// std r30,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r30.u64);
	// stw r30,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r30.u32);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// bne cr6,0x82cbf2e8
	if (!cr6.eq) goto loc_82CBF2E8;
loc_82CBF30C:
	// stw r30,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r30.u32);
loc_82CBF310:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBF314:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBF31C"))) PPC_WEAK_FUNC(sub_82CBF31C);
PPC_FUNC_IMPL(__imp__sub_82CBF31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBF320"))) PPC_WEAK_FUNC(sub_82CBF320);
PPC_FUNC_IMPL(__imp__sub_82CBF320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CBF328;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r27,r3,2
	ctx.r27.s64 = ctx.r3.s64 + 131072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addic. r27,r27,-26584
	xer.ca = ctx.r27.u32 > 26583;
	ctx.r27.s64 = ctx.r27.s64 + -26584;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82cbf344
	if (!cr0.eq) goto loc_82CBF344;
loc_82CBF33C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbf430
	goto loc_82CBF430;
loc_82CBF344:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBF34C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbf33c
	if (cr0.eq) goto loc_82CBF33C;
	// addis r29,r31,2
	ctx.r29.s64 = ctx.r31.s64 + 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r29,-26444
	ctx.r29.s64 = ctx.r29.s64 + -26444;
	// addi r28,r29,9200
	ctx.r28.s64 = ctx.r29.s64 + 9200;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// beq cr6,0x82cbf390
	if (cr6.eq) goto loc_82CBF390;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBF370:
	// stw r30,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r30.u32);
	// stw r30,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r30.u32);
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stw r30,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r30.u32);
	// addi r11,r11,92
	ctx.r11.s64 = ctx.r11.s64 + 92;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbf370
	if (!cr6.eq) goto loc_82CBF370;
loc_82CBF390:
	// addis r26,r31,2
	ctx.r26.s64 = ctx.r31.s64 + 131072;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r26,r26,-26448
	ctx.r26.s64 = ctx.r26.s64 + -26448;
	// stw r30,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r30.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBF3A4;
	sub_82CB9230(ctx, base);
	// li r5,27
	ctx.r5.s64 = 27;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBF3B0;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf42c
	if (!cr0.eq) goto loc_82CBF42C;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbd320
	ctx.lr = 0x82CBF3C4;
	sub_82CBD320(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbf42c
	if (cr6.eq) goto loc_82CBF42C;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,23020
	ctx.r11.s64 = ctx.r11.s64 + 23020;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbf3fc
	if (!cr6.eq) goto loc_82CBF3FC;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,23028
	ctx.r10.u64 = ctx.r10.u64 | 23028;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBF3FC:
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// beq cr6,0x82cbf428
	if (cr6.eq) goto loc_82CBF428;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
loc_82CBF408:
	// stw r30,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r30.u32);
	// stw r30,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r30.u32);
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stw r30,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r30.u32);
	// addi r11,r11,92
	ctx.r11.s64 = ctx.r11.s64 + 92;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbf408
	if (!cr6.eq) goto loc_82CBF408;
loc_82CBF428:
	// stw r30,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r30.u32);
loc_82CBF42C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBF430:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBF438"))) PPC_WEAK_FUNC(sub_82CBF438);
PPC_FUNC_IMPL(__imp__sub_82CBF438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CBF440;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r28,r3,2
	ctx.r28.s64 = ctx.r3.s64 + 131072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r28,r28,-17244
	xer.ca = ctx.r28.u32 > 17243;
	ctx.r28.s64 = ctx.r28.s64 + -17244;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82cbf45c
	if (!cr0.eq) goto loc_82CBF45C;
loc_82CBF454:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbf59c
	goto loc_82CBF59C;
loc_82CBF45C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBF464;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbf454
	if (cr0.eq) goto loc_82CBF454;
	// addis r5,r30,2
	ctx.r5.s64 = ctx.r30.s64 + 131072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r5,23079
	ctx.r5.s64 = ctx.r5.s64 + 23079;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9f48
	ctx.lr = 0x82CBF480;
	sub_82CB9F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf454
	if (!cr0.eq) goto loc_82CBF454;
	// addis r25,r30,2
	ctx.r25.s64 = ctx.r30.s64 + 131072;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r25,r25,-17088
	ctx.r25.s64 = ctx.r25.s64 + -17088;
	// addi r24,r25,12800
	ctx.r24.s64 = ctx.r25.s64 + 12800;
	// cmplw cr6,r25,r24
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r24.u32, xer);
	// beq cr6,0x82cbf4c8
	if (cr6.eq) goto loc_82CBF4C8;
	// addi r11,r25,8
	ctx.r11.s64 = ctx.r25.s64 + 8;
loc_82CBF4A4:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// std r31,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r31.u64);
	// stw r31,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r31.u32);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r24
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, xer);
	// bne cr6,0x82cbf4a4
	if (!cr6.eq) goto loc_82CBF4A4;
loc_82CBF4C8:
	// addis r27,r30,2
	ctx.r27.s64 = ctx.r30.s64 + 131072;
	// addis r26,r30,2
	ctx.r26.s64 = ctx.r30.s64 + 131072;
	// addis r29,r30,2
	ctx.r29.s64 = ctx.r30.s64 + 131072;
	// addi r27,r27,-17108
	ctx.r27.s64 = ctx.r27.s64 + -17108;
	// addi r26,r26,-17104
	ctx.r26.s64 = ctx.r26.s64 + -17104;
	// addi r29,r29,-17100
	ctx.r29.s64 = ctx.r29.s64 + -17100;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBF4FC;
	sub_82CB9230(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBF508;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf598
	if (!cr0.eq) goto loc_82CBF598;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbd5b0
	ctx.lr = 0x82CBF51C;
	sub_82CBD5B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbf598
	if (cr6.eq) goto loc_82CBF598;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// addi r11,r11,23032
	ctx.r11.s64 = ctx.r11.s64 + 23032;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbf554
	if (!cr6.eq) goto loc_82CBF554;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,23040
	ctx.r10.u64 = ctx.r10.u64 | 23040;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBF554:
	// cmplw cr6,r25,r24
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r24.u32, xer);
	// beq cr6,0x82cbf584
	if (cr6.eq) goto loc_82CBF584;
	// addi r11,r25,8
	ctx.r11.s64 = ctx.r25.s64 + 8;
loc_82CBF560:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// std r31,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r31.u64);
	// stw r31,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r31.u32);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r24
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, xer);
	// bne cr6,0x82cbf560
	if (!cr6.eq) goto loc_82CBF560;
loc_82CBF584:
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
loc_82CBF598:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBF59C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBF5A4"))) PPC_WEAK_FUNC(sub_82CBF5A4);
PPC_FUNC_IMPL(__imp__sub_82CBF5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBF5A8"))) PPC_WEAK_FUNC(sub_82CBF5A8);
PPC_FUNC_IMPL(__imp__sub_82CBF5A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CBF5B0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r28,r3,2
	ctx.r28.s64 = ctx.r3.s64 + 131072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r28,r28,-4288
	xer.ca = ctx.r28.u32 > 4287;
	ctx.r28.s64 = ctx.r28.s64 + -4288;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82cbf5cc
	if (!cr0.eq) goto loc_82CBF5CC;
loc_82CBF5C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbf70c
	goto loc_82CBF70C;
loc_82CBF5CC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBF5D4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbf5c4
	if (cr0.eq) goto loc_82CBF5C4;
	// addis r5,r30,2
	ctx.r5.s64 = ctx.r30.s64 + 131072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r5,23080
	ctx.r5.s64 = ctx.r5.s64 + 23080;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9f48
	ctx.lr = 0x82CBF5F0;
	sub_82CB9F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf5c4
	if (!cr0.eq) goto loc_82CBF5C4;
	// addis r25,r30,2
	ctx.r25.s64 = ctx.r30.s64 + 131072;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r25,r25,-4128
	ctx.r25.s64 = ctx.r25.s64 + -4128;
	// addi r24,r25,12800
	ctx.r24.s64 = ctx.r25.s64 + 12800;
	// cmplw cr6,r25,r24
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r24.u32, xer);
	// beq cr6,0x82cbf638
	if (cr6.eq) goto loc_82CBF638;
	// addi r11,r25,8
	ctx.r11.s64 = ctx.r25.s64 + 8;
loc_82CBF614:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// std r31,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r31.u64);
	// stw r31,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r31.u32);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r24
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, xer);
	// bne cr6,0x82cbf614
	if (!cr6.eq) goto loc_82CBF614;
loc_82CBF638:
	// addis r27,r30,2
	ctx.r27.s64 = ctx.r30.s64 + 131072;
	// addis r26,r30,2
	ctx.r26.s64 = ctx.r30.s64 + 131072;
	// addis r29,r30,2
	ctx.r29.s64 = ctx.r30.s64 + 131072;
	// addi r27,r27,-4152
	ctx.r27.s64 = ctx.r27.s64 + -4152;
	// addi r26,r26,-4148
	ctx.r26.s64 = ctx.r26.s64 + -4148;
	// addi r29,r29,-4144
	ctx.r29.s64 = ctx.r29.s64 + -4144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// bl 0x82cb9230
	ctx.lr = 0x82CBF66C;
	sub_82CB9230(ctx, base);
	// li r5,29
	ctx.r5.s64 = 29;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBF678;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf708
	if (!cr0.eq) goto loc_82CBF708;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbd8b0
	ctx.lr = 0x82CBF68C;
	sub_82CBD8B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbf708
	if (cr6.eq) goto loc_82CBF708;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// addi r11,r11,23044
	ctx.r11.s64 = ctx.r11.s64 + 23044;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbf6c4
	if (!cr6.eq) goto loc_82CBF6C4;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,23052
	ctx.r10.u64 = ctx.r10.u64 | 23052;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBF6C4:
	// cmplw cr6,r25,r24
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r24.u32, xer);
	// beq cr6,0x82cbf6f4
	if (cr6.eq) goto loc_82CBF6F4;
	// addi r11,r25,8
	ctx.r11.s64 = ctx.r25.s64 + 8;
loc_82CBF6D0:
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// std r31,104(r11)
	PPC_STORE_U64(ctx.r11.u32 + 104, ctx.r31.u64);
	// stw r31,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r31.u32);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r10,r24
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, xer);
	// bne cr6,0x82cbf6d0
	if (!cr6.eq) goto loc_82CBF6D0;
loc_82CBF6F4:
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
loc_82CBF708:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBF70C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBF714"))) PPC_WEAK_FUNC(sub_82CBF714);
PPC_FUNC_IMPL(__imp__sub_82CBF714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBF718"))) PPC_WEAK_FUNC(sub_82CBF718);
PPC_FUNC_IMPL(__imp__sub_82CBF718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CBF720;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r26,r3,2
	ctx.r26.s64 = ctx.r3.s64 + 131072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r26,r26,8672
	xer.ca = ctx.r26.u32 > 4294958623;
	ctx.r26.s64 = ctx.r26.s64 + 8672;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bne 0x82cbf73c
	if (!cr0.eq) goto loc_82CBF73C;
loc_82CBF734:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cbf854
	goto loc_82CBF854;
loc_82CBF73C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CBF744;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cbf734
	if (cr0.eq) goto loc_82CBF734;
	// addis r5,r30,2
	ctx.r5.s64 = ctx.r30.s64 + 131072;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r5,r5,23081
	ctx.r5.s64 = ctx.r5.s64 + 23081;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9f48
	ctx.lr = 0x82CBF760;
	sub_82CB9F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf734
	if (!cr0.eq) goto loc_82CBF734;
	// addis r29,r30,2
	ctx.r29.s64 = ctx.r30.s64 + 131072;
	// addis r27,r30,2
	ctx.r27.s64 = ctx.r30.s64 + 131072;
	// addi r29,r29,8816
	ctx.r29.s64 = ctx.r29.s64 + 8816;
	// addi r27,r27,8808
	ctx.r27.s64 = ctx.r27.s64 + 8808;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r29,13600
	ctx.r28.s64 = ctx.r29.s64 + 13600;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// beq cr6,0x82cbf7b8
	if (cr6.eq) goto loc_82CBF7B8;
	// addi r11,r29,128
	ctx.r11.s64 = ctx.r29.s64 + 128;
loc_82CBF790:
	// stw r31,-128(r11)
	PPC_STORE_U32(ctx.r11.u32 + -128, ctx.r31.u32);
	// stb r31,-124(r11)
	PPC_STORE_U8(ctx.r11.u32 + -124, ctx.r31.u8);
	// std r31,-16(r11)
	PPC_STORE_U64(ctx.r11.u32 + -16, ctx.r31.u64);
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// addi r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 + 136;
	// addi r10,r11,-128
	ctx.r10.s64 = ctx.r11.s64 + -128;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbf790
	if (!cr6.eq) goto loc_82CBF790;
loc_82CBF7B8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9230
	ctx.lr = 0x82CBF7C0;
	sub_82CB9230(ctx, base);
	// li r5,30
	ctx.r5.s64 = 30;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CBF7CC;
	sub_82CCB1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cbf850
	if (!cr0.eq) goto loc_82CBF850;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbdbc8
	ctx.lr = 0x82CBF7E0;
	sub_82CBDBC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cbf850
	if (cr6.eq) goto loc_82CBF850;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// addi r11,r11,23056
	ctx.r11.s64 = ctx.r11.s64 + 23056;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cbf818
	if (!cr6.eq) goto loc_82CBF818;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,23064
	ctx.r10.u64 = ctx.r10.u64 | 23064;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r8,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82CBF818:
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// beq cr6,0x82cbf850
	if (cr6.eq) goto loc_82CBF850;
	// addi r11,r29,128
	ctx.r11.s64 = ctx.r29.s64 + 128;
loc_82CBF828:
	// stw r31,-128(r11)
	PPC_STORE_U32(ctx.r11.u32 + -128, ctx.r31.u32);
	// stb r31,-124(r11)
	PPC_STORE_U8(ctx.r11.u32 + -124, ctx.r31.u8);
	// std r31,-16(r11)
	PPC_STORE_U64(ctx.r11.u32 + -16, ctx.r31.u64);
	// stw r31,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// addi r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 + 136;
	// addi r10,r11,-128
	ctx.r10.s64 = ctx.r11.s64 + -128;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82cbf828
	if (!cr6.eq) goto loc_82CBF828;
loc_82CBF850:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CBF854:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CBF85C"))) PPC_WEAK_FUNC(sub_82CBF85C);
PPC_FUNC_IMPL(__imp__sub_82CBF85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBF860"))) PPC_WEAK_FUNC(sub_82CBF860);
PPC_FUNC_IMPL(__imp__sub_82CBF860) {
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
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CBF884;
	sub_821BABE8(ctx, base);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF88C;
	sub_82C9D660(ctx, base);
	// addi r3,r31,14736
	ctx.r3.s64 = ctx.r31.s64 + 14736;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF894;
	sub_82C9D660(ctx, base);
	// addi r3,r31,14876
	ctx.r3.s64 = ctx.r31.s64 + 14876;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF89C;
	sub_82C9D660(ctx, base);
	// addi r3,r31,15016
	ctx.r3.s64 = ctx.r31.s64 + 15016;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8A4;
	sub_82C9D660(ctx, base);
	// addi r3,r31,15156
	ctx.r3.s64 = ctx.r31.s64 + 15156;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8AC;
	sub_82C9D660(ctx, base);
	// addi r3,r31,15296
	ctx.r3.s64 = ctx.r31.s64 + 15296;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8B4;
	sub_82C9D660(ctx, base);
	// addi r3,r31,26164
	ctx.r3.s64 = ctx.r31.s64 + 26164;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8BC;
	sub_82C9D660(ctx, base);
	// addi r3,r31,26304
	ctx.r3.s64 = ctx.r31.s64 + 26304;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8C4;
	sub_82C9D660(ctx, base);
	// addi r3,r31,26444
	ctx.r3.s64 = ctx.r31.s64 + 26444;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8CC;
	sub_82C9D660(ctx, base);
	// addi r3,r31,26584
	ctx.r3.s64 = ctx.r31.s64 + 26584;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8D4;
	sub_82C9D660(ctx, base);
	// addi r3,r31,27256
	ctx.r3.s64 = ctx.r31.s64 + 27256;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8DC;
	sub_82C9D660(ctx, base);
	// addi r3,r31,27396
	ctx.r3.s64 = ctx.r31.s64 + 27396;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8E4;
	sub_82C9D660(ctx, base);
	// addi r3,r31,27644
	ctx.r3.s64 = ctx.r31.s64 + 27644;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8EC;
	sub_82C9D660(ctx, base);
	// addi r3,r31,27836
	ctx.r3.s64 = ctx.r31.s64 + 27836;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF8F4;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-23952
	ctx.r3.s64 = ctx.r3.s64 + -23952;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF900;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-23812
	ctx.r3.s64 = ctx.r3.s64 + -23812;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF90C;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-10864
	ctx.r3.s64 = ctx.r3.s64 + -10864;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF918;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-10152
	ctx.r3.s64 = ctx.r3.s64 + -10152;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF924;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-9852
	ctx.r3.s64 = ctx.r3.s64 + -9852;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF930;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-9652
	ctx.r3.s64 = ctx.r3.s64 + -9652;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF93C;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-7508
	ctx.r3.s64 = ctx.r3.s64 + -7508;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF948;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-4964
	ctx.r3.s64 = ctx.r3.s64 + -4964;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF954;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,7292
	ctx.r3.s64 = ctx.r3.s64 + 7292;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF960;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,16656
	ctx.r3.s64 = ctx.r3.s64 + 16656;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF96C;
	sub_82C9D660(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,26008
	ctx.r3.s64 = ctx.r3.s64 + 26008;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF978;
	sub_82C9D660(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,-26584
	ctx.r3.s64 = ctx.r3.s64 + -26584;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF984;
	sub_82C9D660(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,-17244
	ctx.r3.s64 = ctx.r3.s64 + -17244;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF990;
	sub_82C9D660(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,-4288
	ctx.r3.s64 = ctx.r3.s64 + -4288;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF99C;
	sub_82C9D660(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,8672
	ctx.r3.s64 = ctx.r3.s64 + 8672;
	// bl 0x82c9d660
	ctx.lr = 0x82CBF9A8;
	sub_82C9D660(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,22544
	ctx.r3.s64 = ctx.r3.s64 + 22544;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CBF9BC;
	sub_821BABE8(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,23070
	ctx.r11.u64 = ctx.r11.u64 | 23070;
	// ori r10,r10,23068
	ctx.r10.u64 = ctx.r10.u64 | 23068;
	// li r9,100
	ctx.r9.s64 = 100;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sthx r9,r31,r11
	PPC_STORE_U16(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u16);
	// stbx r8,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u8);
	// bl 0x82cbddb8
	ctx.lr = 0x82CBF9E4;
	sub_82CBDDB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8f28
	ctx.lr = 0x82CBF9EC;
	sub_82CB8F28(ctx, base);
	// bl 0x82cb9230
	ctx.lr = 0x82CBF9F0;
	sub_82CB9230(ctx, base);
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

__attribute__((alias("__imp__sub_82CBFA04"))) PPC_WEAK_FUNC(sub_82CBFA04);
PPC_FUNC_IMPL(__imp__sub_82CBFA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBFA08"))) PPC_WEAK_FUNC(sub_82CBFA08);
PPC_FUNC_IMPL(__imp__sub_82CBFA08) {
	PPC_FUNC_PROLOGUE();
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFA14"))) PPC_WEAK_FUNC(sub_82CBFA14);
PPC_FUNC_IMPL(__imp__sub_82CBFA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBFA18"))) PPC_WEAK_FUNC(sub_82CBFA18);
PPC_FUNC_IMPL(__imp__sub_82CBFA18) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7468(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7468, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFA28"))) PPC_WEAK_FUNC(sub_82CBFA28);
PPC_FUNC_IMPL(__imp__sub_82CBFA28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFA48"))) PPC_WEAK_FUNC(sub_82CBFA48);
PPC_FUNC_IMPL(__imp__sub_82CBFA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFA68"))) PPC_WEAK_FUNC(sub_82CBFA68);
PPC_FUNC_IMPL(__imp__sub_82CBFA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFA88"))) PPC_WEAK_FUNC(sub_82CBFA88);
PPC_FUNC_IMPL(__imp__sub_82CBFA88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFAA8"))) PPC_WEAK_FUNC(sub_82CBFAA8);
PPC_FUNC_IMPL(__imp__sub_82CBFAA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// mulli r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 * 136;
	// stdx r5,r11,r3
	PPC_STORE_U64(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFAC8"))) PPC_WEAK_FUNC(sub_82CBFAC8);
PPC_FUNC_IMPL(__imp__sub_82CBFAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFAE8"))) PPC_WEAK_FUNC(sub_82CBFAE8);
PPC_FUNC_IMPL(__imp__sub_82CBFAE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFB08"))) PPC_WEAK_FUNC(sub_82CBFB08);
PPC_FUNC_IMPL(__imp__sub_82CBFB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFB28"))) PPC_WEAK_FUNC(sub_82CBFB28);
PPC_FUNC_IMPL(__imp__sub_82CBFB28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFB48"))) PPC_WEAK_FUNC(sub_82CBFB48);
PPC_FUNC_IMPL(__imp__sub_82CBFB48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfb68
	if (cr6.lt) goto loc_82CBFB68;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfb68
	if (!cr6.lt) goto loc_82CBFB68;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// blr 
	return;
loc_82CBFB68:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFB70"))) PPC_WEAK_FUNC(sub_82CBFB70);
PPC_FUNC_IMPL(__imp__sub_82CBFB70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfb90
	if (cr6.lt) goto loc_82CBFB90;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfb90
	if (!cr6.lt) goto loc_82CBFB90;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,40(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// blr 
	return;
loc_82CBFB90:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFB98"))) PPC_WEAK_FUNC(sub_82CBFB98);
PPC_FUNC_IMPL(__imp__sub_82CBFB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfbb8
	if (cr6.lt) goto loc_82CBFBB8;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfbb8
	if (!cr6.lt) goto loc_82CBFBB8;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,48(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// blr 
	return;
loc_82CBFBB8:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFBC0"))) PPC_WEAK_FUNC(sub_82CBFBC0);
PPC_FUNC_IMPL(__imp__sub_82CBFBC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfbe0
	if (cr6.lt) goto loc_82CBFBE0;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfbe0
	if (!cr6.lt) goto loc_82CBFBE0;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,52(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// blr 
	return;
loc_82CBFBE0:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFBE8"))) PPC_WEAK_FUNC(sub_82CBFBE8);
PPC_FUNC_IMPL(__imp__sub_82CBFBE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfc08
	if (cr6.lt) goto loc_82CBFC08;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfc08
	if (!cr6.lt) goto loc_82CBFC08;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r3,84(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 84);
	// blr 
	return;
loc_82CBFC08:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFC10"))) PPC_WEAK_FUNC(sub_82CBFC10);
PPC_FUNC_IMPL(__imp__sub_82CBFC10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfc30
	if (cr6.lt) goto loc_82CBFC30;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfc30
	if (!cr6.lt) goto loc_82CBFC30;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// blr 
	return;
loc_82CBFC30:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFC38"))) PPC_WEAK_FUNC(sub_82CBFC38);
PPC_FUNC_IMPL(__imp__sub_82CBFC38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfc58
	if (cr6.lt) goto loc_82CBFC58;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfc58
	if (!cr6.lt) goto loc_82CBFC58;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,124(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// blr 
	return;
loc_82CBFC58:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFC60"))) PPC_WEAK_FUNC(sub_82CBFC60);
PPC_FUNC_IMPL(__imp__sub_82CBFC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfc80
	if (cr6.lt) goto loc_82CBFC80;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfc80
	if (!cr6.lt) goto loc_82CBFC80;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,128(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// blr 
	return;
loc_82CBFC80:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFC88"))) PPC_WEAK_FUNC(sub_82CBFC88);
PPC_FUNC_IMPL(__imp__sub_82CBFC88) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// bl 0x821babe8
	ctx.lr = 0x82CBFCB8;
	sub_821BABE8(ctx, base);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CBFCD8;
	sub_821BABE8(ctx, base);
	// stb r30,76(r31)
	PPC_STORE_U8(ctx.r31.u32 + 76, ctx.r30.u8);
	// stb r30,77(r31)
	PPC_STORE_U8(ctx.r31.u32 + 77, ctx.r30.u8);
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CBFCF8;
	sub_821BABE8(ctx, base);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// std r30,128(r31)
	PPC_STORE_U64(ctx.r31.u32 + 128, ctx.r30.u64);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFD24"))) PPC_WEAK_FUNC(sub_82CBFD24);
PPC_FUNC_IMPL(__imp__sub_82CBFD24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBFD28"))) PPC_WEAK_FUNC(sub_82CBFD28);
PPC_FUNC_IMPL(__imp__sub_82CBFD28) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,88
	ctx.r3.s64 = ctx.r3.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82CBFD4C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// bl 0x821babe8
	ctx.lr = 0x82CBFD5C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x821babe8
	ctx.lr = 0x82CBFD6C;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82CBFD80"))) PPC_WEAK_FUNC(sub_82CBFD80);
PPC_FUNC_IMPL(__imp__sub_82CBFD80) {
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
	// addi r31,r3,1096
	ctx.r31.s64 = ctx.r3.s64 + 1096;
	// li r30,7
	ctx.r30.s64 = 7;
loc_82CBFD9C:
	// addi r31,r31,-136
	ctx.r31.s64 = ctx.r31.s64 + -136;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbfd28
	ctx.lr = 0x82CBFDA8;
	sub_82CBFD28(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82cbfd9c
	if (!cr0.lt) goto loc_82CBFD9C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CBFDC8"))) PPC_WEAK_FUNC(sub_82CBFDC8);
PPC_FUNC_IMPL(__imp__sub_82CBFDC8) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfe08
	if (cr6.lt) goto loc_82CBFE08;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfe08
	if (!cr6.lt) goto loc_82CBFE08;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x821bb0d8
	ctx.lr = 0x82CBFE08;
	sub_821BB0D8(ctx, base);
loc_82CBFE08:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CBFE18;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82CBFE2C"))) PPC_WEAK_FUNC(sub_82CBFE2C);
PPC_FUNC_IMPL(__imp__sub_82CBFE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBFE30"))) PPC_WEAK_FUNC(sub_82CBFE30);
PPC_FUNC_IMPL(__imp__sub_82CBFE30) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfe70
	if (cr6.lt) goto loc_82CBFE70;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfe70
	if (!cr6.lt) goto loc_82CBFE70;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,56
	ctx.r3.s64 = ctx.r11.s64 + 56;
	// bl 0x821bb0d8
	ctx.lr = 0x82CBFE70;
	sub_821BB0D8(ctx, base);
loc_82CBFE70:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CBFE80;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82CBFE94"))) PPC_WEAK_FUNC(sub_82CBFE94);
PPC_FUNC_IMPL(__imp__sub_82CBFE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBFE98"))) PPC_WEAK_FUNC(sub_82CBFE98);
PPC_FUNC_IMPL(__imp__sub_82CBFE98) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cbfed8
	if (cr6.lt) goto loc_82CBFED8;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cbfed8
	if (!cr6.lt) goto loc_82CBFED8;
	// mulli r11,r4,136
	ctx.r11.s64 = ctx.r4.s64 * 136;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,96
	ctx.r3.s64 = ctx.r11.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x82CBFED8;
	sub_821BB0D8(ctx, base);
loc_82CBFED8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CBFEE8;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82CBFEFC"))) PPC_WEAK_FUNC(sub_82CBFEFC);
PPC_FUNC_IMPL(__imp__sub_82CBFEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CBFF00"))) PPC_WEAK_FUNC(sub_82CBFF00);
PPC_FUNC_IMPL(__imp__sub_82CBFF00) {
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
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82cbff38
	if (cr6.lt) goto loc_82CBFF38;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82cbff38
	if (!cr6.lt) goto loc_82CBFF38;
	// mulli r11,r5,136
	ctx.r11.s64 = ctx.r5.s64 * 136;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// bl 0x8221ef40
	ctx.lr = 0x82CBFF34;
	sub_8221EF40(ctx, base);
	// b 0x82cbff48
	goto loc_82CBFF48;
loc_82CBFF38:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82CBFF48;
	sub_821BA028(ctx, base);
loc_82CBFF48:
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

__attribute__((alias("__imp__sub_82CBFF60"))) PPC_WEAK_FUNC(sub_82CBFF60);
PPC_FUNC_IMPL(__imp__sub_82CBFF60) {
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
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82cbff98
	if (cr6.lt) goto loc_82CBFF98;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82cbff98
	if (!cr6.lt) goto loc_82CBFF98;
	// mulli r11,r5,136
	ctx.r11.s64 = ctx.r5.s64 * 136;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r4,r11,56
	ctx.r4.s64 = ctx.r11.s64 + 56;
	// bl 0x8221ef40
	ctx.lr = 0x82CBFF94;
	sub_8221EF40(ctx, base);
	// b 0x82cbffa8
	goto loc_82CBFFA8;
loc_82CBFF98:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82CBFFA8;
	sub_821BA028(ctx, base);
loc_82CBFFA8:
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

__attribute__((alias("__imp__sub_82CBFFC0"))) PPC_WEAK_FUNC(sub_82CBFFC0);
PPC_FUNC_IMPL(__imp__sub_82CBFFC0) {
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
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82cbfff8
	if (cr6.lt) goto loc_82CBFFF8;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82cbfff8
	if (!cr6.lt) goto loc_82CBFFF8;
	// mulli r11,r5,136
	ctx.r11.s64 = ctx.r5.s64 * 136;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r4,r11,96
	ctx.r4.s64 = ctx.r11.s64 + 96;
	// bl 0x8221ef40
	ctx.lr = 0x82CBFFF4;
	sub_8221EF40(ctx, base);
	// b 0x82cc0008
	goto loc_82CC0008;
loc_82CBFFF8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82CC0008;
	sub_821BA028(ctx, base);
loc_82CC0008:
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

__attribute__((alias("__imp__sub_82CC0020"))) PPC_WEAK_FUNC(sub_82CC0020);
PPC_FUNC_IMPL(__imp__sub_82CC0020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CC0028;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r3,12
	ctx.r31.s64 = ctx.r3.s64 + 12;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r29,8
	ctx.r29.s64 = 8;
	// addi r28,r11,-2320
	ctx.r28.s64 = ctx.r11.s64 + -2320;
loc_82CC0044:
	// stw r30,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CC0058;
	sub_821BB018(ctx, base);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x821bb018
	ctx.lr = 0x82CC0074;
	sub_821BB018(ctx, base);
	// std r30,124(r31)
	PPC_STORE_U64(ctx.r31.u32 + 124, ctx.r30.u64);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,136
	ctx.r31.s64 = ctx.r31.s64 + 136;
	// bne 0x82cc0044
	if (!cr0.eq) goto loc_82CC0044;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC008C"))) PPC_WEAK_FUNC(sub_82CC008C);
PPC_FUNC_IMPL(__imp__sub_82CC008C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0090"))) PPC_WEAK_FUNC(sub_82CC0090);
PPC_FUNC_IMPL(__imp__sub_82CC0090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CC0098;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r3,8
	ctx.r29.s64 = ctx.r3.s64 + 8;
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// li r30,7
	ctx.r30.s64 = 7;
loc_82CC00B0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cbfc88
	ctx.lr = 0x82CC00B8;
	sub_82CBFC88(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,136
	ctx.r29.s64 = ctx.r29.s64 + 136;
	// bge 0x82cc00b0
	if (!cr0.lt) goto loc_82CC00B0;
	// stw r28,1096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1096, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,1100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1100, ctx.r28.u32);
	// stw r28,1104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1104, ctx.r28.u32);
	// stb r28,1108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1108, ctx.r28.u8);
	// bl 0x82cc0020
	ctx.lr = 0x82CC00DC;
	sub_82CC0020(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC00E8"))) PPC_WEAK_FUNC(sub_82CC00E8);
PPC_FUNC_IMPL(__imp__sub_82CC00E8) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// bl 0x823bead0
	ctx.lr = 0x82CC0164;
	sub_823BEAD0(ctx, base);
	// stw r30,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r30.u32);
	// stw r30,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r30.u32);
	// li r5,60
	ctx.r5.s64 = 60;
	// stw r30,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r30.u32);
	// stb r30,220(r31)
	PPC_STORE_U8(ctx.r31.u32 + 220, ctx.r30.u8);
	// addi r3,r31,232
	ctx.r3.s64 = ctx.r31.s64 + 232;
	// sth r30,222(r31)
	PPC_STORE_U16(ctx.r31.u32 + 222, ctx.r30.u16);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stb r30,228(r31)
	PPC_STORE_U8(ctx.r31.u32 + 228, ctx.r30.u8);
	// stb r30,229(r31)
	PPC_STORE_U8(ctx.r31.u32 + 229, ctx.r30.u8);
	// stb r30,230(r31)
	PPC_STORE_U8(ctx.r31.u32 + 230, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CC019C;
	sub_82A0FBE0(ctx, base);
	// stw r30,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r30.u32);
	// stw r30,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC01BC"))) PPC_WEAK_FUNC(sub_82CC01BC);
PPC_FUNC_IMPL(__imp__sub_82CC01BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC01C0"))) PPC_WEAK_FUNC(sub_82CC01C0);
PPC_FUNC_IMPL(__imp__sub_82CC01C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CC01C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cc0230
	if (cr6.eq) goto loc_82CC0230;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82cc0230
	if (cr6.eq) goto loc_82CC0230;
	// cmplwi cr6,r5,100
	cr6.compare<uint32_t>(ctx.r5.u32, 100, xer);
	// ble cr6,0x82cc01f4
	if (!cr6.gt) goto loc_82CC01F4;
	// li r31,100
	ctx.r31.s64 = 100;
loc_82CC01F4:
	// addi r30,r29,120
	ctx.r30.s64 = ctx.r29.s64 + 120;
	// li r5,400
	ctx.r5.s64 = 400;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CC0208;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,100
	cr6.compare<uint32_t>(ctx.r31.u32, 100, xer);
	// ble cr6,0x82cc0214
	if (!cr6.gt) goto loc_82CC0214;
	// li r31,100
	ctx.r31.s64 = 100;
loc_82CC0214:
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82CC0224;
	sub_82A12C20(ctx, base);
	// stw r31,524(r29)
	PPC_STORE_U32(ctx.r29.u32 + 524, ctx.r31.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cc0234
	goto loc_82CC0234;
loc_82CC0230:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC0234:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC023C"))) PPC_WEAK_FUNC(sub_82CC023C);
PPC_FUNC_IMPL(__imp__sub_82CC023C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0240"))) PPC_WEAK_FUNC(sub_82CC0240);
PPC_FUNC_IMPL(__imp__sub_82CC0240) {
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
	// lwz r3,-31792(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31792);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc0298
	if (cr0.eq) goto loc_82CC0298;
	// lwz r11,664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 664);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x82cc0298
	if (!cr6.eq) goto loc_82CC0298;
	// bl 0x823c0520
	ctx.lr = 0x82CC0274;
	sub_823C0520(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc028c
	if (cr0.eq) goto loc_82CC028C;
	// cmplwi cr6,r3,2400
	cr6.compare<uint32_t>(ctx.r3.u32, 2400, xer);
	// bge cr6,0x82cc028c
	if (!cr6.lt) goto loc_82CC028C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cc02b4
	goto loc_82CC02B4;
loc_82CC028C:
	// bl 0x823a5318
	ctx.lr = 0x82CC0290;
	sub_823A5318(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 664, ctx.r11.u32);
loc_82CC0298:
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,7480(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7480, ctx.r11.u32);
	// stb r10,7484(r8)
	PPC_STORE_U8(ctx.r8.u32 + 7484, ctx.r10.u8);
loc_82CC02B4:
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

__attribute__((alias("__imp__sub_82CC02C8"))) PPC_WEAK_FUNC(sub_82CC02C8);
PPC_FUNC_IMPL(__imp__sub_82CC02C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc02e0
	if (cr0.eq) goto loc_82CC02E0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82cc034c
	goto loc_82CC034C;
loc_82CC02E0:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,317(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 317);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82cc032c
	if (!cr0.eq) goto loc_82CC032C;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x82cc0300
	goto loc_82CC0300;
loc_82CC02F8:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82CC0300:
	// lbz r9,317(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82cc02f8
	if (cr0.eq) goto loc_82CC02F8;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_82CC0314:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cc033c
	if (!cr6.eq) goto loc_82CC033C;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82CC032C:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc0314
	if (cr0.eq) goto loc_82CC0314;
loc_82CC033C:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,317(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_82CC034C:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC0354"))) PPC_WEAK_FUNC(sub_82CC0354);
PPC_FUNC_IMPL(__imp__sub_82CC0354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0358"))) PPC_WEAK_FUNC(sub_82CC0358);
PPC_FUNC_IMPL(__imp__sub_82CC0358) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// bl 0x823beae8
	ctx.lr = 0x82CC03D4;
	sub_823BEAE8(ctx, base);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stb r30,228(r31)
	PPC_STORE_U8(ctx.r31.u32 + 228, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,229(r31)
	PPC_STORE_U8(ctx.r31.u32 + 229, ctx.r30.u8);
	// stb r30,230(r31)
	PPC_STORE_U8(ctx.r31.u32 + 230, ctx.r30.u8);
	// bl 0x82cc00e8
	ctx.lr = 0x82CC03EC;
	sub_82CC00E8(ctx, base);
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

__attribute__((alias("__imp__sub_82CC0408"))) PPC_WEAK_FUNC(sub_82CC0408);
PPC_FUNC_IMPL(__imp__sub_82CC0408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,317(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 317);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82cc0464
	if (!cr0.eq) goto loc_82CC0464;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82cc0438
	goto loc_82CC0438;
loc_82CC0430:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CC0438:
	// lbz r9,317(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82cc0430
	if (cr0.eq) goto loc_82CC0430;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_82CC044C:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cc0474
	if (!cr6.eq) goto loc_82CC0474;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82CC0464:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc044c
	if (cr0.eq) goto loc_82CC044C;
loc_82CC0474:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC047C"))) PPC_WEAK_FUNC(sub_82CC047C);
PPC_FUNC_IMPL(__imp__sub_82CC047C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0480"))) PPC_WEAK_FUNC(sub_82CC0480);
PPC_FUNC_IMPL(__imp__sub_82CC0480) {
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
	// lbz r9,317(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 317);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82cc04a0
	if (!cr0.eq) goto loc_82CC04A0;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_82CC04A0:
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
	// bne cr6,0x82cc04c0
	if (!cr6.eq) goto loc_82CC04C0;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x82cc04dc
	goto loc_82CC04DC;
loc_82CC04C0:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cc04d8
	if (!cr6.eq) goto loc_82CC04D8;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x82cc04dc
	goto loc_82CC04DC;
loc_82CC04D8:
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
loc_82CC04DC:
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC04E8"))) PPC_WEAK_FUNC(sub_82CC04E8);
PPC_FUNC_IMPL(__imp__sub_82CC04E8) {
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
	// lbz r9,317(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 317);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82cc0508
	if (!cr0.eq) goto loc_82CC0508;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_82CC0508:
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
	// bne cr6,0x82cc0528
	if (!cr6.eq) goto loc_82CC0528;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x82cc0544
	goto loc_82CC0544;
loc_82CC0528:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cc0540
	if (!cr6.eq) goto loc_82CC0540;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// b 0x82cc0544
	goto loc_82CC0544;
loc_82CC0540:
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_82CC0544:
	// stw r4,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC0550"))) PPC_WEAK_FUNC(sub_82CC0550);
PPC_FUNC_IMPL(__imp__sub_82CC0550) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,320
	ctx.r3.s64 = 320;
	// bl 0x821b0058
	ctx.lr = 0x82CC056C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc05ac
	if (cr0.eq) goto loc_82CC05AC;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stb r11,316(r3)
	PPC_STORE_U8(ctx.r3.u32 + 316, ctx.r11.u8);
	// stb r11,317(r3)
	PPC_STORE_U8(ctx.r3.u32 + 317, ctx.r11.u8);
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
loc_82CC05AC:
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
	ctx.lr = 0x82CC05C8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82CC05C8"))) PPC_WEAK_FUNC(sub_82CC05C8);
PPC_FUNC_IMPL(__imp__sub_82CC05C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cc0624
	if (!cr0.eq) goto loc_82CC0624;
	// lwz r8,0(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82CC05E4:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x82cc05f8
	if (!cr6.lt) goto loc_82CC05F8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82cc0618
	goto loc_82CC0618;
loc_82CC05F8:
	// lbz r9,317(r7)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + 317);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82cc0610
	if (cr0.eq) goto loc_82CC0610;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bge cr6,0x82cc0610
	if (!cr6.lt) goto loc_82CC0610;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
loc_82CC0610:
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CC0618:
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc05e4
	if (cr0.eq) goto loc_82CC05E4;
loc_82CC0624:
	// lbz r11,317(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 317);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc063c
	if (cr0.eq) goto loc_82CC063C;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82cc0640
	goto loc_82CC0640;
loc_82CC063C:
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
loc_82CC0640:
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cc0678
	if (!cr0.eq) goto loc_82CC0678;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82CC0650:
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x82cc0668
	if (!cr6.lt) goto loc_82CC0668;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82cc066c
	goto loc_82CC066C;
loc_82CC0668:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82CC066C:
	// lbz r8,317(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82cc0650
	if (cr0.eq) goto loc_82CC0650;
loc_82CC0678:
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r7,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC0684"))) PPC_WEAK_FUNC(sub_82CC0684);
PPC_FUNC_IMPL(__imp__sub_82CC0684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0688"))) PPC_WEAK_FUNC(sub_82CC0688);
PPC_FUNC_IMPL(__imp__sub_82CC0688) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r3,320
	ctx.r3.s64 = 320;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x821b0058
	ctx.lr = 0x82CC06B0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc0700
	if (cr0.eq) goto loc_82CC0700;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,316(r10)
	PPC_STORE_U8(ctx.r10.u32 + 316, ctx.r11.u8);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,317(r10)
	PPC_STORE_U8(ctx.r10.u32 + 317, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82CC0700:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x82CC0718;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82CC0718"))) PPC_WEAK_FUNC(sub_82CC0718);
PPC_FUNC_IMPL(__imp__sub_82CC0718) {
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
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82cc0760
	if (cr6.eq) goto loc_82CC0760;
loc_82CC0740:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82cc0408
	ctx.lr = 0x82CC0754;
	sub_82CC0408(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82cc0740
	if (!cr6.eq) goto loc_82CC0740;
loc_82CC0760:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC0778"))) PPC_WEAK_FUNC(sub_82CC0778);
PPC_FUNC_IMPL(__imp__sub_82CC0778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC0780;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r9,246(r11)
	PPC_STORE_U8(ctx.r11.u32 + 246, ctx.r9.u8);
	// lwz r30,6148(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6148);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82cc0824
	if (cr0.eq) goto loc_82CC0824;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c996c0
	ctx.lr = 0x82CC07AC;
	sub_82C996C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82cc0824
	if (!cr0.gt) goto loc_82CC0824;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99e18
	ctx.lr = 0x82CC07C0;
	sub_82C99E18(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r3,8
	ctx.r29.s64 = ctx.r3.s64 + 8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc0824
	if (cr6.eq) goto loc_82CC0824;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r4,r3,44
	ctx.r4.s64 = ctx.r3.s64 + 44;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,292
	ctx.r3.s64 = ctx.r11.s64 + 292;
	// bl 0x82a12c20
	ctx.lr = 0x82CC07E8;
	sub_82A12C20(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82CC07FC;
	sub_82A12C20(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// li r5,36
	ctx.r5.s64 = 36;
	// addi r3,r11,248
	ctx.r3.s64 = ctx.r11.s64 + 248;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82CC0810;
	sub_82A12C20(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,246(r10)
	PPC_STORE_U8(ctx.r10.u32 + 246, ctx.r11.u8);
	// b 0x82cc0828
	goto loc_82CC0828;
loc_82CC0824:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC0828:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC0830"))) PPC_WEAK_FUNC(sub_82CC0830);
PPC_FUNC_IMPL(__imp__sub_82CC0830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CC0838;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x82cc0778
	ctx.lr = 0x82CC0854;
	sub_82CC0778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r28,2
	ctx.r28.s64 = 2;
	// li r29,1
	ctx.r29.s64 = 1;
	// beq 0x82cc0870
	if (cr0.eq) goto loc_82CC0870;
	// stw r28,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r28.u32);
	// stw r27,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r27.u32);
	// b 0x82cc0888
	goto loc_82CC0888;
loc_82CC0870:
	// bl 0x822dca78
	ctx.lr = 0x82CC0874;
	sub_822DCA78(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82cc0888
	if (!cr6.gt) goto loc_82CC0888;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82CC0888:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc08b4
	if (cr0.eq) goto loc_82CC08B4;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r28,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r28.u32);
	// stb r29,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r29.u8);
	// stb r10,245(r11)
	PPC_STORE_U8(ctx.r11.u32 + 245, ctx.r10.u8);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// stw r27,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r27.u32);
	// stb r29,246(r11)
	PPC_STORE_U8(ctx.r11.u32 + 246, ctx.r29.u8);
loc_82CC08B4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC08BC"))) PPC_WEAK_FUNC(sub_82CC08BC);
PPC_FUNC_IMPL(__imp__sub_82CC08BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC08C0"))) PPC_WEAK_FUNC(sub_82CC08C0);
PPC_FUNC_IMPL(__imp__sub_82CC08C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82CC08C8;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-31919
	ctx.r23.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r27,-31792(r23)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r23.u32 + -31792);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82cc0928
	if (cr0.eq) goto loc_82CC0928;
	// lwz r11,664(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 664);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// beq cr6,0x82cc0928
	if (cr6.eq) goto loc_82CC0928;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc08fc
	if (cr6.eq) goto loc_82CC08FC;
	// stw r28,664(r3)
	PPC_STORE_U32(ctx.r3.u32 + 664, ctx.r28.u32);
loc_82CC08FC:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// li r30,1
	ctx.r30.s64 = 1;
	// li r29,3
	ctx.r29.s64 = 3;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// stb r30,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r30.u8);
	// stb r29,245(r11)
	PPC_STORE_U8(ctx.r11.u32 + 245, ctx.r29.u8);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stb r30,246(r11)
	PPC_STORE_U8(ctx.r11.u32 + 246, ctx.r30.u8);
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// b 0x82cc0ac0
	goto loc_82CC0AC0;
loc_82CC0928:
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82cc0940
	if (cr6.lt) goto loc_82CC0940;
	// beq cr6,0x82cc095c
	if (cr6.eq) goto loc_82CC095C;
	// b 0x82cc0ac4
	goto loc_82CC0AC4;
loc_82CC0940:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// addi r3,r11,236
	ctx.r3.s64 = ctx.r11.s64 + 236;
	// bl 0x823a52b0
	ctx.lr = 0x82CC0950;
	sub_823A52B0(ctx, base);
	// stw r3,664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 664, ctx.r3.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// lwz r27,-31792(r23)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r23.u32 + -31792);
loc_82CC095C:
	// lis r24,-31945
	ctx.r24.s64 = -2093547520;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r26,2
	ctx.r26.s64 = 2;
	// li r29,3
	ctx.r29.s64 = 3;
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82cc0a40
	if (cr0.eq) goto loc_82CC0A40;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823c0588
	ctx.lr = 0x82CC0980;
	sub_823C0588(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82cc0a34
	if (!cr0.gt) goto loc_82CC0A34;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,20(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r4,24(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	// mr r25,r28
	ctx.r25.u64 = ctx.r28.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823bef08
	ctx.lr = 0x82CC09A4;
	sub_823BEF08(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82cc09b8
	if (!cr6.eq) goto loc_82CC09B8;
	// stw r28,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r28.u32);
	// b 0x82cc09d0
	goto loc_82CC09D0;
loc_82CC09B8:
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82cc09c8
	if (!cr6.eq) goto loc_82CC09C8;
	// stw r30,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r30.u32);
	// b 0x82cc09d0
	goto loc_82CC09D0;
loc_82CC09C8:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// stw r26,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r26.u32);
loc_82CC09D0:
	// stb r29,245(r11)
	PPC_STORE_U8(ctx.r11.u32 + 245, ctx.r29.u8);
	// stb r30,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r30.u8);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stb r28,246(r11)
	PPC_STORE_U8(ctx.r11.u32 + 246, ctx.r28.u8);
	// lwz r10,24(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stw r10,308(r11)
	PPC_STORE_U32(ctx.r11.u32 + 308, ctx.r10.u32);
	// bl 0x823a5318
	ctx.lr = 0x82CC09F0;
	sub_823A5318(ctx, base);
	// lwz r3,6148(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 6148);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc0a04
	if (cr0.eq) goto loc_82CC0A04;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82cb2838
	ctx.lr = 0x82CC0A04;
	sub_82CB2838(ctx, base);
loc_82CC0A04:
	// stw r28,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r28.u32);
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// lwz r11,-31792(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -31792);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc0a2c
	if (cr0.eq) goto loc_82CC0A2C;
	// lwz r10,664(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 664);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc0a2c
	if (!cr6.eq) goto loc_82CC0A2C;
	// bl 0x823a5318
	ctx.lr = 0x82CC0A28;
	sub_823A5318(ctx, base);
	// stw r28,664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 664, ctx.r28.u32);
loc_82CC0A2C:
	// stw r28,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r28.u32);
	// b 0x82cc0a40
	goto loc_82CC0A40;
loc_82CC0A34:
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 & ctx.r25.u64;
loc_82CC0A40:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc0ac4
	if (cr0.eq) goto loc_82CC0AC4;
	// bl 0x822dca78
	ctx.lr = 0x82CC0A4C;
	sub_822DCA78(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r10,312(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// ble cr6,0x82cc0a98
	if (!cr6.gt) goto loc_82CC0A98;
	// stb r30,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r30.u8);
	// stw r26,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r26.u32);
	// stb r29,245(r11)
	PPC_STORE_U8(ctx.r11.u32 + 245, ctx.r29.u8);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stb r30,246(r11)
	PPC_STORE_U8(ctx.r11.u32 + 246, ctx.r30.u8);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stw r28,308(r11)
	PPC_STORE_U32(ctx.r11.u32 + 308, ctx.r28.u32);
	// bl 0x823a5318
	ctx.lr = 0x82CC0A7C;
	sub_823A5318(ctx, base);
	// lwz r3,6148(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 6148);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc0a90
	if (cr0.eq) goto loc_82CC0A90;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82cb2838
	ctx.lr = 0x82CC0A90;
	sub_82CB2838(ctx, base);
loc_82CC0A90:
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// b 0x82cc0a9c
	goto loc_82CC0A9C;
loc_82CC0A98:
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
loc_82CC0A9C:
	// stw r28,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r28.u32);
	// lwz r11,-31792(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -31792);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc0ac0
	if (cr0.eq) goto loc_82CC0AC0;
	// lwz r10,664(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 664);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc0ac0
	if (!cr6.eq) goto loc_82CC0AC0;
	// bl 0x823a5318
	ctx.lr = 0x82CC0ABC;
	sub_823A5318(ctx, base);
	// stw r28,664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 664, ctx.r28.u32);
loc_82CC0AC0:
	// stw r28,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r28.u32);
loc_82CC0AC4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC0ACC"))) PPC_WEAK_FUNC(sub_82CC0ACC);
PPC_FUNC_IMPL(__imp__sub_82CC0ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0AD0"))) PPC_WEAK_FUNC(sub_82CC0AD0);
PPC_FUNC_IMPL(__imp__sub_82CC0AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r9,317(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82cc0b10
	if (!cr0.eq) goto loc_82CC0B10;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82CC0AE8:
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x82cc0afc
	if (!cr6.lt) goto loc_82CC0AFC;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82cc0b04
	goto loc_82CC0B04;
loc_82CC0AFC:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CC0B04:
	// lbz r8,317(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82cc0ae8
	if (cr0.eq) goto loc_82CC0AE8;
loc_82CC0B10:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82cc0b38
	if (cr6.eq) goto loc_82CC0B38;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82cc0b38
	if (cr6.lt) goto loc_82CC0B38;
	// addi r11,r1,-16
	ctx.r11.s64 = ctx.r1.s64 + -16;
	// b 0x82cc0b40
	goto loc_82CC0B40;
loc_82CC0B38:
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// addi r11,r1,-12
	ctx.r11.s64 = ctx.r1.s64 + -12;
loc_82CC0B40:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC0B4C"))) PPC_WEAK_FUNC(sub_82CC0B4C);
PPC_FUNC_IMPL(__imp__sub_82CC0B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0B50"))) PPC_WEAK_FUNC(sub_82CC0B50);
PPC_FUNC_IMPL(__imp__sub_82CC0B50) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cc0550
	ctx.lr = 0x82CC0B6C;
	sub_82CC0550(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc0b90
	if (cr0.eq) goto loc_82CC0B90;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// li r5,300
	ctx.r5.s64 = 300;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82CC0B90;
	sub_82A12C20(ctx, base);
loc_82CC0B90:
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

__attribute__((alias("__imp__sub_82CC0BAC"))) PPC_WEAK_FUNC(sub_82CC0BAC);
PPC_FUNC_IMPL(__imp__sub_82CC0BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0BB0"))) PPC_WEAK_FUNC(sub_82CC0BB0);
PPC_FUNC_IMPL(__imp__sub_82CC0BB0) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cc0bd4
	if (!cr6.eq) goto loc_82CC0BD4;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82cc0c30
	goto loc_82CC0C30;
loc_82CC0BD4:
	// addi r31,r3,100
	ctx.r31.s64 = ctx.r3.s64 + 100;
	// addi r5,r1,140
	ctx.r5.s64 = ctx.r1.s64 + 140;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82cc05c8
	ctx.lr = 0x82CC0BE8;
	sub_82CC05C8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lbz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82cc0718
	ctx.lr = 0x82CC0C04;
	sub_82CC0718(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc0c2c
	if (cr6.eq) goto loc_82CC0C2C;
	// addi r5,r1,140
	ctx.r5.s64 = ctx.r1.s64 + 140;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82cc0ad0
	ctx.lr = 0x82CC0C20;
	sub_82CC0AD0(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,240(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// b 0x82cc0c30
	goto loc_82CC0C30;
loc_82CC0C2C:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82CC0C30:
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

__attribute__((alias("__imp__sub_82CC0C44"))) PPC_WEAK_FUNC(sub_82CC0C44);
PPC_FUNC_IMPL(__imp__sub_82CC0C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0C48"))) PPC_WEAK_FUNC(sub_82CC0C48);
PPC_FUNC_IMPL(__imp__sub_82CC0C48) {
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
	// lwz r10,104(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82cc0c90
	goto loc_82CC0C90;
loc_82CC0C6C:
	// lbz r10,246(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 246);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc0c80
	if (cr0.eq) goto loc_82CC0C80;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
loc_82CC0C80:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cc0408
	ctx.lr = 0x82CC0C88;
	sub_82CC0408(ctx, base);
	// lwz r10,104(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82CC0C90:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc0c6c
	if (!cr6.eq) goto loc_82CC0C6C;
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

__attribute__((alias("__imp__sub_82CC0CAC"))) PPC_WEAK_FUNC(sub_82CC0CAC);
PPC_FUNC_IMPL(__imp__sub_82CC0CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0CB0"))) PPC_WEAK_FUNC(sub_82CC0CB0);
PPC_FUNC_IMPL(__imp__sub_82CC0CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CC0CB8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,215
	ctx.r10.s64 = 14090240;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,37940
	ctx.r10.u64 = ctx.r10.u64 | 37940;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82cc0cf8
	if (cr6.lt) goto loc_82CC0CF8;
	// addi r3,r7,100
	ctx.r3.s64 = ctx.r7.s64 + 100;
	// bl 0x823bead0
	ctx.lr = 0x82CC0CE4;
	sub_823BEAD0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC0CEC;
	sub_821B0060(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x82CC0CF8;
	sub_82A0F810(ctx, base);
loc_82CC0CF8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc0d24
	if (!cr6.eq) goto loc_82CC0D24;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x82cc0d5c
	goto loc_82CC0D5C;
loc_82CC0D24:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc0d48
	if (cr0.eq) goto loc_82CC0D48;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc0d60
	if (!cr6.eq) goto loc_82CC0D60;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// b 0x82cc0d60
	goto loc_82CC0D60;
loc_82CC0D48:
	// stw r28,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc0d60
	if (!cr6.eq) goto loc_82CC0D60;
loc_82CC0D5C:
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
loc_82CC0D60:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 316);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cc0e60
	if (!cr0.eq) goto loc_82CC0E60;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82CC0D7C:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc0de0
	if (!cr6.eq) goto loc_82CC0DE0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 316);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc0df0
	if (cr0.eq) goto loc_82CC0DF0;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc0db8
	if (!cr6.eq) goto loc_82CC0DB8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cc0480
	ctx.lr = 0x82CC0DB8;
	sub_82CC0480(ctx, base);
loc_82CC0DB8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82cc04e8
	ctx.lr = 0x82CC0DDC;
	sub_82CC04E8(ctx, base);
	// b 0x82cc0e50
	goto loc_82CC0E50;
loc_82CC0DE0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 316);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cc0e14
	if (!cr0.eq) goto loc_82CC0E14;
loc_82CC0DF0:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r29,316(r10)
	PPC_STORE_U8(ctx.r10.u32 + 316, ctx.r29.u8);
	// stb r29,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82cc0e50
	goto loc_82CC0E50;
loc_82CC0E14:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc0e2c
	if (!cr6.eq) goto loc_82CC0E2C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cc04e8
	ctx.lr = 0x82CC0E2C;
	sub_82CC04E8(ctx, base);
loc_82CC0E2C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82cc0480
	ctx.lr = 0x82CC0E50;
	sub_82CC0480(ctx, base);
loc_82CC0E50:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 316);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc0d7c
	if (cr0.eq) goto loc_82CC0D7C;
loc_82CC0E60:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r29,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC0E7C"))) PPC_WEAK_FUNC(sub_82CC0E7C);
PPC_FUNC_IMPL(__imp__sub_82CC0E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC0E80"))) PPC_WEAK_FUNC(sub_82CC0E80);
PPC_FUNC_IMPL(__imp__sub_82CC0E80) {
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
	// lbz r11,520(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 520);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc0eb4
	if (cr0.eq) goto loc_82CC0EB4;
	// bl 0x82cc0c48
	ctx.lr = 0x82CC0EA4;
	sub_82CC0C48(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
loc_82CC0EB4:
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

__attribute__((alias("__imp__sub_82CC0EC8"))) PPC_WEAK_FUNC(sub_82CC0EC8);
PPC_FUNC_IMPL(__imp__sub_82CC0EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC0ED0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,317(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 317);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// b 0x82cc0f10
	goto loc_82CC0F10;
loc_82CC0EE8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82cc0ec8
	ctx.lr = 0x82CC0EF4;
	sub_82CC0EC8(ctx, base);
	// addi r3,r30,100
	ctx.r3.s64 = ctx.r30.s64 + 100;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x823bead0
	ctx.lr = 0x82CC0F00;
	sub_823BEAD0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC0F08;
	sub_821B0060(ctx, base);
	// lbz r11,317(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 317);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82CC0F10:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc0ee8
	if (cr0.eq) goto loc_82CC0EE8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC0F20"))) PPC_WEAK_FUNC(sub_82CC0F20);
PPC_FUNC_IMPL(__imp__sub_82CC0F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CC0F28;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,317(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 317);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r5,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r5.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc0f50
	if (cr0.eq) goto loc_82CC0F50;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-808
	ctx.r3.s64 = ctx.r11.s64 + -808;
	// bl 0x82a0f848
	ctx.lr = 0x82CC0F50;
	sub_82A0F848(ctx, base);
loc_82CC0F50:
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// bl 0x82cc0408
	ctx.lr = 0x82CC0F5C;
	sub_82CC0408(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r25,196(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// beq 0x82cc0f78
	if (cr0.eq) goto loc_82CC0F78;
	// lwz r28,8(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// b 0x82cc0f9c
	goto loc_82CC0F9C;
loc_82CC0F78:
	// lwz r10,8(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// lbz r10,317(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc0f90
	if (cr0.eq) goto loc_82CC0F90;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// b 0x82cc0f9c
	goto loc_82CC0F9C;
loc_82CC0F90:
	// lwz r28,8(r25)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// cmplw cr6,r25,r26
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r26.u32, xer);
	// bne cr6,0x82cc1074
	if (!cr6.eq) goto loc_82CC1074;
loc_82CC0F9C:
	// lbz r11,317(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 317);
	// lwz r31,4(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cc0fb0
	if (!cr0.eq) goto loc_82CC0FB0;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82CC0FB0:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82cc0fc8
	if (!cr6.eq) goto loc_82CC0FC8;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// b 0x82cc0fe0
	goto loc_82CC0FE0;
loc_82CC0FC8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82cc0fdc
	if (!cr6.eq) goto loc_82CC0FDC;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// b 0x82cc0fe0
	goto loc_82CC0FE0;
loc_82CC0FDC:
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
loc_82CC0FE0:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82cc1028
	if (!cr6.eq) goto loc_82CC1028;
	// lbz r11,317(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 317);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc1004
	if (cr0.eq) goto loc_82CC1004;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x82cc1024
	goto loc_82CC1024;
loc_82CC1004:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x82cc1018
	goto loc_82CC1018;
loc_82CC1010:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CC1018:
	// lbz r8,317(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82cc1010
	if (cr0.eq) goto loc_82CC1010;
loc_82CC1024:
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_82CC1028:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82cc1108
	if (!cr6.eq) goto loc_82CC1108;
	// lbz r11,317(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 317);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc104c
	if (cr0.eq) goto loc_82CC104C;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x82cc106c
	goto loc_82CC106C;
loc_82CC104C:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x82cc1060
	goto loc_82CC1060;
loc_82CC1058:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82CC1060:
	// lbz r8,317(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82cc1058
	if (cr0.eq) goto loc_82CC1058;
loc_82CC106C:
	// stw r10,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x82cc1108
	goto loc_82CC1108;
loc_82CC1074:
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc1094
	if (!cr6.eq) goto loc_82CC1094;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// b 0x82cc10bc
	goto loc_82CC10BC;
loc_82CC1094:
	// lbz r11,317(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 317);
	// lwz r31,4(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cc10a8
	if (!cr0.eq) goto loc_82CC10A8;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82CC10A8:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// stw r11,8(r25)
	PPC_STORE_U32(ctx.r25.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
loc_82CC10BC:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82cc10d4
	if (!cr6.eq) goto loc_82CC10D4;
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// b 0x82cc10f0
	goto loc_82CC10F0;
loc_82CC10D4:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82cc10ec
	if (!cr6.eq) goto loc_82CC10EC;
	// stw r25,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// b 0x82cc10f0
	goto loc_82CC10F0;
loc_82CC10EC:
	// stw r25,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
loc_82CC10F0:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// stw r11,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r11.u32);
	// lbz r11,316(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 316);
	// lbz r10,316(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 316);
	// stb r10,316(r25)
	PPC_STORE_U8(ctx.r25.u32 + 316, ctx.r10.u8);
	// stb r11,316(r26)
	PPC_STORE_U8(ctx.r26.u32 + 316, ctx.r11.u8);
loc_82CC1108:
	// lbz r11,316(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 316);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc12a0
	if (!cr6.eq) goto loc_82CC12A0;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x82cc129c
	if (cr6.eq) goto loc_82CC129C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82CC112C:
	// lbz r11,316(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 316);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc129c
	if (!cr6.eq) goto loc_82CC129C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc11e4
	if (!cr6.eq) goto loc_82CC11E4;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 316);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cc116c
	if (!cr0.eq) goto loc_82CC116C;
	// stb r30,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,316(r31)
	PPC_STORE_U8(ctx.r31.u32 + 316, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc0480
	ctx.lr = 0x82CC1168;
	sub_82CC0480(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_82CC116C:
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cc1238
	if (!cr0.eq) goto loc_82CC1238;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,316(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 316);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82cc1198
	if (!cr6.eq) goto loc_82CC1198;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,316(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 316);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x82cc1234
	if (cr6.eq) goto loc_82CC1234;
loc_82CC1198:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,316(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 316);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82cc11c0
	if (!cr6.eq) goto loc_82CC11C0;
	// stb r30,316(r10)
	PPC_STORE_U8(ctx.r10.u32 + 316, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc04e8
	ctx.lr = 0x82CC11BC;
	sub_82CC04E8(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_82CC11C0:
	// lbz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 316);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r10.u8);
	// stb r30,316(r31)
	PPC_STORE_U8(ctx.r31.u32 + 316, ctx.r30.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stb r30,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r30.u8);
	// bl 0x82cc0480
	ctx.lr = 0x82CC11E0;
	sub_82CC0480(ctx, base);
	// b 0x82cc129c
	goto loc_82CC129C;
loc_82CC11E4:
	// lbz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 316);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cc1208
	if (!cr0.eq) goto loc_82CC1208;
	// stb r30,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,316(r31)
	PPC_STORE_U8(ctx.r31.u32 + 316, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc04e8
	ctx.lr = 0x82CC1204;
	sub_82CC04E8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82CC1208:
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cc1238
	if (!cr0.eq) goto loc_82CC1238;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,316(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 316);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82cc1254
	if (!cr6.eq) goto loc_82CC1254;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,316(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 316);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82cc1254
	if (!cr6.eq) goto loc_82CC1254;
loc_82CC1234:
	// stb r29,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r29.u8);
loc_82CC1238:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc112c
	if (!cr6.eq) goto loc_82CC112C;
	// b 0x82cc129c
	goto loc_82CC129C;
loc_82CC1254:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,316(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 316);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82cc127c
	if (!cr6.eq) goto loc_82CC127C;
	// stb r30,316(r10)
	PPC_STORE_U8(ctx.r10.u32 + 316, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc0480
	ctx.lr = 0x82CC1278;
	sub_82CC0480(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82CC127C:
	// lbz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 316);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r10.u8);
	// stb r30,316(r31)
	PPC_STORE_U8(ctx.r31.u32 + 316, ctx.r30.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stb r30,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r30.u8);
	// bl 0x82cc04e8
	ctx.lr = 0x82CC129C;
	sub_82CC04E8(ctx, base);
loc_82CC129C:
	// stb r30,316(r28)
	PPC_STORE_U8(ctx.r28.u32 + 316, ctx.r30.u8);
loc_82CC12A0:
	// addi r3,r26,100
	ctx.r3.s64 = ctx.r26.s64 + 100;
	// bl 0x823bead0
	ctx.lr = 0x82CC12A8;
	sub_823BEAD0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC12B0;
	sub_821B0060(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc12c4
	if (cr6.eq) goto loc_82CC12C4;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
loc_82CC12C4:
	// stw r25,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r25.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC12D4"))) PPC_WEAK_FUNC(sub_82CC12D4);
PPC_FUNC_IMPL(__imp__sub_82CC12D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC12D8"))) PPC_WEAK_FUNC(sub_82CC12D8);
PPC_FUNC_IMPL(__imp__sub_82CC12D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82CC12E0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cc1360
	if (!cr0.eq) goto loc_82CC1360;
	// lwz r9,12(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// clrlwi r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
loc_82CC1314:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82cc1334
	if (cr6.eq) goto loc_82CC1334;
	// li r7,-1
	ctx.r7.s64 = -1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82cc1340
	goto loc_82CC1340;
loc_82CC1334:
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r29,r10,31
	ctx.r29.u64 = ctx.r10.u32 & 0x1;
loc_82CC1340:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc1350
	if (cr0.eq) goto loc_82CC1350;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82cc1354
	goto loc_82CC1354;
loc_82CC1350:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82CC1354:
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc1314
	if (cr0.eq) goto loc_82CC1314;
loc_82CC1360:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// beq 0x82cc13b4
	if (cr0.eq) goto loc_82CC13B4;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc13ac
	if (!cr6.eq) goto loc_82CC13AC;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82CC1388:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// bl 0x82cc0cb0
	ctx.lr = 0x82CC1398;
	sub_82CC0CB0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82cc13ec
	goto loc_82CC13EC;
loc_82CC13AC:
	// bl 0x82cc02c8
	ctx.lr = 0x82CC13B0;
	sub_82CC02C8(ctx, base);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82CC13B4:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82cc13d0
	if (!cr6.lt) goto loc_82CC13D0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82cc1388
	goto loc_82CC1388;
loc_82CC13D0:
	// addi r3,r28,100
	ctx.r3.s64 = ctx.r28.s64 + 100;
	// bl 0x823bead0
	ctx.lr = 0x82CC13D8;
	sub_823BEAD0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC13E0;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_82CC13EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC13F8"))) PPC_WEAK_FUNC(sub_82CC13F8);
PPC_FUNC_IMPL(__imp__sub_82CC13F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC1400;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82cc145c
	if (!cr6.gt) goto loc_82CC145C;
	// lwz r10,104(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82cc1448
	goto loc_82CC1448;
loc_82CC142C:
	// lbz r10,244(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 244);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc1454
	if (cr0.eq) goto loc_82CC1454;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cc0408
	ctx.lr = 0x82CC1440;
	sub_82CC0408(ctx, base);
	// lwz r10,104(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82CC1448:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc142c
	if (!cr6.eq) goto loc_82CC142C;
	// b 0x82cc145c
	goto loc_82CC145C;
loc_82CC1454:
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// li r30,1
	ctx.r30.s64 = 1;
loc_82CC145C:
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// bl 0x82cc1d70
	ctx.lr = 0x82CC1464;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,636
	ctx.r3.s64 = ctx.r31.s64 + 636;
	// bl 0x821bb018
	ctx.lr = 0x82CC1478;
	sub_821BB018(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r29,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r29.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cc148c
	if (!cr0.eq) goto loc_82CC148C;
	// li r11,4
	ctx.r11.s64 = 4;
loc_82CC148C:
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC1498"))) PPC_WEAK_FUNC(sub_82CC1498);
PPC_FUNC_IMPL(__imp__sub_82CC1498) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82cc0ec8
	ctx.lr = 0x82CC14B8;
	sub_82CC0EC8(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82CC14EC"))) PPC_WEAK_FUNC(sub_82CC14EC);
PPC_FUNC_IMPL(__imp__sub_82CC14EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC14F0"))) PPC_WEAK_FUNC(sub_82CC14F0);
PPC_FUNC_IMPL(__imp__sub_82CC14F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CC14F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r5,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r5.u32);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc155c
	if (!cr6.eq) goto loc_82CC155C;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x82cc155c
	if (!cr6.eq) goto loc_82CC155C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cc1498
	ctx.lr = 0x82CC152C;
	sub_82CC1498(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x82cc1568
	goto loc_82CC1568;
loc_82CC153C:
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82cc0408
	ctx.lr = 0x82CC1548;
	sub_82CC0408(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cc0f20
	ctx.lr = 0x82CC1558;
	sub_82CC0F20(ctx, base);
	// lwz r5,164(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
loc_82CC155C:
	// cmplw cr6,r5,r30
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r30.u32, xer);
	// bne cr6,0x82cc153c
	if (!cr6.eq) goto loc_82CC153C;
	// stw r5,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r5.u32);
loc_82CC1568:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC1574"))) PPC_WEAK_FUNC(sub_82CC1574);
PPC_FUNC_IMPL(__imp__sub_82CC1574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC1578"))) PPC_WEAK_FUNC(sub_82CC1578);
PPC_FUNC_IMPL(__imp__sub_82CC1578) {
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
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82cc0b50
	ctx.lr = 0x82CC15A0;
	sub_82CC0B50(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82cc12d8
	ctx.lr = 0x82CC15B4;
	sub_82CC12D8(ctx, base);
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

__attribute__((alias("__imp__sub_82CC15D0"))) PPC_WEAK_FUNC(sub_82CC15D0);
PPC_FUNC_IMPL(__imp__sub_82CC15D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC15D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-736(r1)
	ea = -736 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82cc1654
	if (cr6.eq) goto loc_82CC1654;
	// addi r29,r3,100
	ctx.r29.s64 = ctx.r3.s64 + 100;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r30,r4,-4
	ctx.r30.s64 = ctx.r4.s64 + -4;
loc_82CC15F0:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cc0358
	ctx.lr = 0x82CC15F8;
	sub_82CC0358(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,318(r1)
	PPC_STORE_U16(ctx.r1.u32 + 318, ctx.r11.u16);
	// bl 0x822dca78
	ctx.lr = 0x82CC1604;
	sub_822DCA78(ctx, base);
	// addi r11,r3,8000
	ctx.r11.s64 = ctx.r3.s64 + 8000;
	// li r10,3
	ctx.r10.s64 = 3;
	// lwzu r9,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// stw r11,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r11.u32);
	// addi r3,r1,404
	ctx.r3.s64 = ctx.r1.s64 + 404;
	// stw r10,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,300
	ctx.r5.s64 = 300;
	// stw r9,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r9.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82CC162C;
	sub_82A12C20(ctx, base);
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cc1578
	ctx.lr = 0x82CC163C;
	sub_82CC1578(ctx, base);
	// addi r3,r1,488
	ctx.r3.s64 = ctx.r1.s64 + 488;
	// bl 0x823bead0
	ctx.lr = 0x82CC1644;
	sub_823BEAD0(ctx, base);
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// bl 0x823bead0
	ctx.lr = 0x82CC164C;
	sub_823BEAD0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cc15f0
	if (!cr0.eq) goto loc_82CC15F0;
loc_82CC1654:
	// addi r1,r1,736
	ctx.r1.s64 = ctx.r1.s64 + 736;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC165C"))) PPC_WEAK_FUNC(sub_82CC165C);
PPC_FUNC_IMPL(__imp__sub_82CC165C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC1660"))) PPC_WEAK_FUNC(sub_82CC1660);
PPC_FUNC_IMPL(__imp__sub_82CC1660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC1668;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,100
	cr6.compare<uint32_t>(ctx.r5.u32, 100, xer);
	// ble cr6,0x82cc1684
	if (!cr6.gt) goto loc_82CC1684;
	// li r30,100
	ctx.r30.s64 = 100;
loc_82CC1684:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc01c0
	ctx.lr = 0x82CC1694;
	sub_82CC01C0(ctx, base);
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// stb r3,520(r31)
	PPC_STORE_U8(ctx.r31.u32 + 520, ctx.r3.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cc16b4
	if (!cr6.eq) goto loc_82CC16B4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc15d0
	ctx.lr = 0x82CC16B4;
	sub_82CC15D0(ctx, base);
loc_82CC16B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC16BC"))) PPC_WEAK_FUNC(sub_82CC16BC);
PPC_FUNC_IMPL(__imp__sub_82CC16BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC16C0"))) PPC_WEAK_FUNC(sub_82CC16C0);
PPC_FUNC_IMPL(__imp__sub_82CC16C0) {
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
	// lbz r11,520(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 520);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc172c
	if (cr0.eq) goto loc_82CC172C;
	// addi r30,r31,120
	ctx.r30.s64 = ctx.r31.s64 + 120;
	// lwz r5,524(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cc15d0
	ctx.lr = 0x82CC16FC;
	sub_82CC15D0(ctx, base);
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x82cc1720
	if (!cr6.gt) goto loc_82CC1720;
	// addi r3,r31,100
	ctx.r3.s64 = ctx.r31.s64 + 100;
	// bl 0x82cc1498
	ctx.lr = 0x82CC1710;
	sub_82CC1498(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,524(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// bl 0x82cc15d0
	ctx.lr = 0x82CC1720;
	sub_82CC15D0(ctx, base);
loc_82CC1720:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,520(r31)
	PPC_STORE_U8(ctx.r31.u32 + 520, ctx.r11.u8);
loc_82CC172C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC1744"))) PPC_WEAK_FUNC(sub_82CC1744);
PPC_FUNC_IMPL(__imp__sub_82CC1744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC1748"))) PPC_WEAK_FUNC(sub_82CC1748);
PPC_FUNC_IMPL(__imp__sub_82CC1748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC1750;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r11,7484(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7484, ctx.r11.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 520);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc1780
	if (cr0.eq) goto loc_82CC1780;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc16c0
	ctx.lr = 0x82CC1780;
	sub_82CC16C0(ctx, base);
loc_82CC1780:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// beq 0x82cc1798
	if (cr0.eq) goto loc_82CC1798;
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
loc_82CC1798:
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82cc17e0
	if (!cr6.gt) goto loc_82CC17E0;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82cc17c8
	goto loc_82CC17C8;
loc_82CC17B0:
	// lbz r10,244(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 244);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cc17d8
	if (cr0.eq) goto loc_82CC17D8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cc0408
	ctx.lr = 0x82CC17C4;
	sub_82CC0408(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82CC17C8:
	// lwz r10,104(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc17b0
	if (!cr6.eq) goto loc_82CC17B0;
	// b 0x82cc17e0
	goto loc_82CC17E0;
loc_82CC17D8:
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// li r30,1
	ctx.r30.s64 = 1;
loc_82CC17E0:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc17f4
	if (cr0.eq) goto loc_82CC17F4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x82cc1808
	goto loc_82CC1808;
loc_82CC17F4:
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
loc_82CC1808:
	// stw r29,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r29.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

