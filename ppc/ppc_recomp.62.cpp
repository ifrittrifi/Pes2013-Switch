#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82467248"))) PPC_WEAK_FUNC(sub_82467248);
PPC_FUNC_IMPL(__imp__sub_82467248) {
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
	// lwz r11,352(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 352);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82467294
	if (!cr6.eq) goto loc_82467294;
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x82467270;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82467284
	if (cr0.eq) goto loc_82467284;
	// addi r4,r31,320
	ctx.r4.s64 = ctx.r31.s64 + 320;
	// bl 0x82467670
	ctx.lr = 0x82467280;
	sub_82467670(ctx, base);
	// b 0x82467288
	goto loc_82467288;
loc_82467284:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82467288:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r3.u32);
	// stb r11,369(r31)
	PPC_STORE_U8(ctx.r31.u32 + 369, ctx.r11.u8);
loc_82467294:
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

__attribute__((alias("__imp__sub_824672A8"))) PPC_WEAK_FUNC(sub_824672A8);
PPC_FUNC_IMPL(__imp__sub_824672A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,332(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824672B0"))) PPC_WEAK_FUNC(sub_824672B0);
PPC_FUNC_IMPL(__imp__sub_824672B0) {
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
	// lwz r3,352(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82467318
	if (cr6.eq) goto loc_82467318;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824672E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824672f0
	if (!cr0.eq) goto loc_824672F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82467328
	goto loc_82467328;
loc_824672F0:
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82467310
	if (cr6.eq) goto loc_82467310;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82467310;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82467310:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
loc_82467318:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,-30692(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30692, ctx.r11.u32);
loc_82467328:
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

__attribute__((alias("__imp__sub_8246733C"))) PPC_WEAK_FUNC(sub_8246733C);
PPC_FUNC_IMPL(__imp__sub_8246733C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82467340"))) PPC_WEAK_FUNC(sub_82467340);
PPC_FUNC_IMPL(__imp__sub_82467340) {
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
	// lwz r11,356(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82467398
	if (cr6.eq) goto loc_82467398;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82467398
	if (!cr6.eq) goto loc_82467398;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82467384;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// bl 0x82467248
	ctx.lr = 0x82467394;
	sub_82467248(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82467398:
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

__attribute__((alias("__imp__sub_824673AC"))) PPC_WEAK_FUNC(sub_824673AC);
PPC_FUNC_IMPL(__imp__sub_824673AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824673B0"))) PPC_WEAK_FUNC(sub_824673B0);
PPC_FUNC_IMPL(__imp__sub_824673B0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,364(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 364);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,368(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 368);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,364(r3)
	PPC_STORE_U32(ctx.r3.u32 + 364, ctx.r11.u32);
	// beq 0x824673f4
	if (cr0.eq) goto loc_824673F4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824673F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824675f4
	goto loc_824675F4;
loc_824673F4:
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824675f4
	if (cr6.eq) goto loc_824675F4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82467410;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82467478
	if (!cr6.eq) goto loc_82467478;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246743c
	if (cr0.eq) goto loc_8246743C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246743C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246743C:
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stw r10,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r10.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// beq cr6,0x824675f4
	if (cr6.eq) goto loc_824675F4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// b 0x824675f0
	goto loc_824675F0;
loc_82467478:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x824674fc
	if (!cr6.eq) goto loc_824674FC;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_82467490:
	// lbzu r9,1(r11)
	ea = 1 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bne 0x82467490
	if (!cr0.eq) goto loc_82467490;
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824674c0
	if (cr6.eq) goto loc_824674C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824674C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824674C0:
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stw r10,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r10.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r10.u8);
	// beq cr6,0x824675f4
	if (cr6.eq) goto loc_824675F4;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// b 0x824675f0
	goto loc_824675F0;
loc_824674FC:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824675f4
	if (!cr6.eq) goto loc_824675F4;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_82467514:
	// lbzu r9,1(r11)
	ea = 1 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bne 0x82467514
	if (!cr0.eq) goto loc_82467514;
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82467544
	if (cr6.eq) goto loc_82467544;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82467544;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82467544:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r30,r31,360
	ctx.r30.s64 = ctx.r31.s64 + 360;
	// stw r10,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r10.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x824675c0
	if (cr6.eq) goto loc_824675C0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241e940
	ctx.lr = 0x82467568;
	sub_8241E940(ctx, base);
	// stw r3,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r3.u32);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x8246757C;
	sub_8241EFA0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// bl 0x8241ea10
	ctx.lr = 0x8246758C;
	sub_8241EA10(ctx, base);
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r11,r11,25
	ctx.r11.u64 = ctx.r11.u64 | 25;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241eb68
	ctx.lr = 0x824675A8;
	sub_8241EB68(ctx, base);
	// lwz r4,356(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x824675f4
	if (cr6.eq) goto loc_824675F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824675BC;
	sub_821B1B88(ctx, base);
	// b 0x824675f4
	goto loc_824675F4;
loc_824675C0:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r9.u8);
	// beq cr6,0x824675f4
	if (cr6.eq) goto loc_824675F4;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_824675F0:
	// bl 0x821b14c8
	ctx.lr = 0x824675F4;
	sub_821B14C8(ctx, base);
loc_824675F4:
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

__attribute__((alias("__imp__sub_8246760C"))) PPC_WEAK_FUNC(sub_8246760C);
PPC_FUNC_IMPL(__imp__sub_8246760C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82467610"))) PPC_WEAK_FUNC(sub_82467610);
PPC_FUNC_IMPL(__imp__sub_82467610) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,11644
	ctx.r11.s64 = ctx.r11.s64 + 11644;
	// addi r10,r10,-760
	ctx.r10.s64 = ctx.r10.s64 + -760;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// clrlwi. r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// beq 0x82467654
	if (cr0.eq) goto loc_82467654;
	// bl 0x82a10550
	ctx.lr = 0x82467654;
	sub_82A10550(ctx, base);
loc_82467654:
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

__attribute__((alias("__imp__sub_8246766C"))) PPC_WEAK_FUNC(sub_8246766C);
PPC_FUNC_IMPL(__imp__sub_8246766C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82467670"))) PPC_WEAK_FUNC(sub_82467670);
PPC_FUNC_IMPL(__imp__sub_82467670) {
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
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,11644
	ctx.r11.s64 = ctx.r11.s64 + 11644;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821bd230
	ctx.lr = 0x824676A4;
	sub_821BD230(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x824676dc
	if (!cr6.eq) goto loc_824676DC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x824676CC;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,-1
	ctx.r11.s64 = -1;
	// beq 0x824676dc
	if (cr0.eq) goto loc_824676DC;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_824676DC:
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// addi r11,r11,11656
	ctx.r11.s64 = ctx.r11.s64 + 11656;
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x8246770C;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_82467728"))) PPC_WEAK_FUNC(sub_82467728);
PPC_FUNC_IMPL(__imp__sub_82467728) {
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
	// lwz r3,76(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r11,r11,11656
	ctx.r11.s64 = ctx.r11.s64 + 11656;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82467760
	if (cr6.eq) goto loc_82467760;
	// bl 0x82a10550
	ctx.lr = 0x82467760;
	sub_82A10550(ctx, base);
loc_82467760:
	// lwz r3,72(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82467770
	if (cr6.eq) goto loc_82467770;
	// bl 0x82a10550
	ctx.lr = 0x82467770;
	sub_82A10550(ctx, base);
loc_82467770:
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82467788
	if (cr6.eq) goto loc_82467788;
	// bl 0x82a38570
	ctx.lr = 0x82467780;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
loc_82467788:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,11644
	ctx.r11.s64 = ctx.r11.s64 + 11644;
	// addi r10,r10,-760
	ctx.r10.s64 = ctx.r10.s64 + -760;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// beq 0x824677bc
	if (cr0.eq) goto loc_824677BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824677BC;
	sub_82A10550(ctx, base);
loc_824677BC:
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

__attribute__((alias("__imp__sub_824677D8"))) PPC_WEAK_FUNC(sub_824677D8);
PPC_FUNC_IMPL(__imp__sub_824677D8) {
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
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82467874
	if (cr6.lt) goto loc_82467874;
	// beq cr6,0x82467868
	if (cr6.eq) goto loc_82467868;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8246783c
	if (cr6.lt) goto loc_8246783C;
	// beq cr6,0x82467824
	if (cr6.eq) goto loc_82467824;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x8246787c
	if (!cr6.lt) goto loc_8246787C;
	// bl 0x82467c90
	ctx.lr = 0x82467814;
	sub_82467C90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246787c
	if (cr0.eq) goto loc_8246787C;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82467850
	goto loc_82467850;
loc_82467824:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82467c90
	ctx.lr = 0x8246782C;
	sub_82467C90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246787c
	if (cr0.eq) goto loc_8246787C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82467850
	goto loc_82467850;
loc_8246783C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82467c90
	ctx.lr = 0x82467844;
	sub_82467C90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246787c
	if (cr0.eq) goto loc_8246787C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82467850:
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// bl 0x822dca78
	ctx.lr = 0x82467860;
	sub_822DCA78(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// b 0x8246787c
	goto loc_8246787C;
loc_82467868:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82467ac0
	ctx.lr = 0x82467870;
	sub_82467AC0(ctx, base);
	// b 0x8246787c
	goto loc_8246787C;
loc_82467874:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82467940
	ctx.lr = 0x8246787C;
	sub_82467940(ctx, base);
loc_8246787C:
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

__attribute__((alias("__imp__sub_82467890"))) PPC_WEAK_FUNC(sub_82467890);
PPC_FUNC_IMPL(__imp__sub_82467890) {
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
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82467914
	if (cr6.lt) goto loc_82467914;
	// beq cr6,0x82467908
	if (cr6.eq) goto loc_82467908;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824678f0
	if (cr6.lt) goto loc_824678F0;
	// beq cr6,0x824678dc
	if (cr6.eq) goto loc_824678DC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x8246792c
	if (!cr6.lt) goto loc_8246792C;
	// bl 0x82467c90
	ctx.lr = 0x824678CC;
	sub_82467C90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246792c
	if (cr0.eq) goto loc_8246792C;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82467918
	goto loc_82467918;
loc_824678DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82467c90
	ctx.lr = 0x824678E4;
	sub_82467C90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246792c
	if (cr0.eq) goto loc_8246792C;
	// b 0x82467914
	goto loc_82467914;
loc_824678F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82467c90
	ctx.lr = 0x824678F8;
	sub_82467C90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246792c
	if (cr0.eq) goto loc_8246792C;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82467918
	goto loc_82467918;
loc_82467908:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x8246792c
	if (cr6.eq) goto loc_8246792C;
loc_82467914:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82467918:
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// bl 0x822dca78
	ctx.lr = 0x82467928;
	sub_822DCA78(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
loc_8246792C:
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

__attribute__((alias("__imp__sub_82467940"))) PPC_WEAK_FUNC(sub_82467940);
PPC_FUNC_IMPL(__imp__sub_82467940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82467948;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82467980
	if (cr6.lt) goto loc_82467980;
	// beq cr6,0x82467978
	if (cr6.eq) goto loc_82467978;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x824679cc
	if (!cr6.lt) goto loc_824679CC;
	// li r28,128
	ctx.r28.s64 = 128;
	// b 0x824679cc
	goto loc_824679CC;
loc_82467978:
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x824679cc
	goto loc_824679CC;
loc_82467980:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824679c8
	if (cr6.eq) goto loc_824679C8;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824679c0
	if (cr6.eq) goto loc_824679C0;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x824679b8
	if (cr6.eq) goto loc_824679B8;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82467978
	if (!cr6.eq) goto loc_82467978;
	// lis r28,0
	ctx.r28.s64 = 0;
	// ori r28,r28,32768
	ctx.r28.u64 = ctx.r28.u64 | 32768;
	// b 0x824679cc
	goto loc_824679CC;
loc_824679B8:
	// li r28,16384
	ctx.r28.s64 = 16384;
	// b 0x824679cc
	goto loc_824679CC;
loc_824679C0:
	// li r28,8192
	ctx.r28.s64 = 8192;
	// b 0x824679cc
	goto loc_824679CC;
loc_824679C8:
	// li r28,4096
	ctx.r28.s64 = 4096;
loc_824679CC:
	// lwz r29,4(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// b 0x824679f4
	goto loc_824679F4;
loc_824679E0:
	// rlwinm r11,r11,0,24,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// beq cr6,0x824679f0
	if (cr6.eq) goto loc_824679F0;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_824679F0:
	// lbzu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
loc_824679F4:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824679e0
	if (!cr0.eq) goto loc_824679E0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 1;
	// bl 0x821b0100
	ctx.lr = 0x82467A08;
	sub_821B0100(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,0
	ctx.r3.s64 = 0;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r3,r3,65001
	ctx.r3.u64 = ctx.r3.u64 | 65001;
	// bl 0x82fb14b8
	ctx.lr = 0x82467A30;
	sub_82FB14B8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// bl 0x821b0100
	ctx.lr = 0x82467A44;
	sub_821B0100(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r3,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r3.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82467a74
	if (cr6.eq) goto loc_82467A74;
	// lis r3,0
	ctx.r3.s64 = 0;
	// lwz r8,28(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r3,r3,65001
	ctx.r3.u64 = ctx.r3.u64 | 65001;
	// bl 0x82fb14b8
	ctx.lr = 0x82467A74;
	sub_82FB14B8(ctx, base);
loc_82467A74:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r10,r31,40
	ctx.r10.s64 = ctx.r31.s64 + 40;
	// lwz r5,76(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// lwz r6,72(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// bl 0x82a39488
	ctx.lr = 0x82467AA0;
	sub_82A39488(ctx, base);
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bne cr6,0x82467ab8
	if (!cr6.eq) goto loc_82467AB8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82467AB4;
	sub_822DCA78(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
loc_82467AB8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82467AC0"))) PPC_WEAK_FUNC(sub_82467AC0);
PPC_FUNC_IMPL(__imp__sub_82467AC0) {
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
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x82467c24
	if (cr6.eq) goto loc_82467C24;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a389d8
	ctx.lr = 0x82467AEC;
	sub_82A389D8(ctx, base);
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r3.u32);
	// cmplwi cr6,r11,1223
	cr6.compare<uint32_t>(ctx.r11.u32, 1223, xer);
	// stw r10,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
	// bne cr6,0x82467b0c
	if (!cr6.eq) goto loc_82467B0C;
loc_82467B04:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82467c18
	goto loc_82467C18;
loc_82467B0C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82467c24
	if (!cr6.eq) goto loc_82467C24;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82467b3c
	if (cr0.eq) goto loc_82467B3C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r3,76(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// addi r4,r11,-5688
	ctx.r4.s64 = ctx.r11.s64 + -5688;
	// bl 0x82f33548
	ctx.lr = 0x82467B34;
	sub_82F33548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82467b04
	if (cr0.eq) goto loc_82467B04;
loc_82467B3C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82467be4
	if (cr6.eq) goto loc_82467BE4;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// li r4,1
	ctx.r4.s64 = 1;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// bl 0x821b0100
	ctx.lr = 0x82467B60;
	sub_821B0100(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r5,76(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lis r3,0
	ctx.r3.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// ori r3,r3,65001
	ctx.r3.u64 = ctx.r3.u64 | 65001;
	// bl 0x82a3a450
	ctx.lr = 0x82467B98;
	sub_82A3A450(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r5,28(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82467BB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// bne 0x82467bc4
	if (!cr0.eq) goto loc_82467BC4;
	// li r11,4
	ctx.r11.s64 = 4;
loc_82467BC4:
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82467BCC;
	sub_822DCA78(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82467c24
	if (cr6.eq) goto loc_82467C24;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x82467BE0;
	sub_82A10550(ctx, base);
	// b 0x82467c24
	goto loc_82467C24;
loc_82467BE4:
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lis r3,0
	ctx.r3.s64 = 0;
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// mulli r11,r9,3
	ctx.r11.s64 = ctx.r9.s64 * 3;
	// lwz r5,76(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r3,r3,65001
	ctx.r3.u64 = ctx.r3.u64 | 65001;
	// bl 0x82a3a450
	ctx.lr = 0x82467C14;
	sub_82A3A450(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
loc_82467C18:
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82467C20;
	sub_822DCA78(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
loc_82467C24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82467C3C"))) PPC_WEAK_FUNC(sub_82467C3C);
PPC_FUNC_IMPL(__imp__sub_82467C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82467C40"))) PPC_WEAK_FUNC(sub_82467C40);
PPC_FUNC_IMPL(__imp__sub_82467C40) {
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
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82467c78
	if (!cr6.eq) goto loc_82467C78;
	// bl 0x82467890
	ctx.lr = 0x82467C64;
	sub_82467890(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82467c7c
	goto loc_82467C7C;
loc_82467C78:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82467C7C:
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

__attribute__((alias("__imp__sub_82467C90"))) PPC_WEAK_FUNC(sub_82467C90);
PPC_FUNC_IMPL(__imp__sub_82467C90) {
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
	// lwz r11,80(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r11.u32);
	// cmpwi cr6,r11,120
	cr6.compare<int32_t>(ctx.r11.s32, 120, xer);
	// blt cr6,0x82467cb8
	if (cr6.lt) goto loc_82467CB8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82467cf4
	goto loc_82467CF4;
loc_82467CB8:
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x83253adc
	ctx.lr = 0x82467CCC;
	__imp__XNotifyGetNext(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82467cdc
	if (!cr0.eq) goto loc_82467CDC;
loc_82467CD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82467cf4
	goto loc_82467CF4;
loc_82467CDC:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82467cd4
	if (!cr6.eq) goto loc_82467CD4;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82467CF4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82467D04"))) PPC_WEAK_FUNC(sub_82467D04);
PPC_FUNC_IMPL(__imp__sub_82467D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82467D08"))) PPC_WEAK_FUNC(sub_82467D08);
PPC_FUNC_IMPL(__imp__sub_82467D08) {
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
	// clrlwi r11,r6,16
	ctx.r11.u64 = ctx.r6.u32 & 0xFFFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82467d30
	if (!cr6.eq) goto loc_82467D30;
	// addi r4,r4,440
	ctx.r4.s64 = ctx.r4.s64 + 440;
	// b 0x82467d48
	goto loc_82467D48;
loc_82467D30:
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// mulli r10,r10,18
	ctx.r10.s64 = ctx.r10.s64 * 18;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 * 228;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r4,r11,440
	ctx.r4.s64 = ctx.r11.s64 + 440;
loc_82467D48:
	// li r5,228
	ctx.r5.s64 = 228;
	// bl 0x82a12c20
	ctx.lr = 0x82467D50;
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

__attribute__((alias("__imp__sub_82467D68"))) PPC_WEAK_FUNC(sub_82467D68);
PPC_FUNC_IMPL(__imp__sub_82467D68) {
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
	// lwz r11,8696(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8696);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82467e74
	if (cr6.eq) goto loc_82467E74;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82467e74
	if (cr6.eq) goto loc_82467E74;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x82467DA0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82467df8
	if (cr0.eq) goto loc_82467DF8;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,255
	ctx.r11.s64 = 255;
	// addi r8,r8,16428
	ctx.r8.s64 = ctx.r8.s64 + 16428;
	// stb r10,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// stfs f0,16(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r10,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// stb r10,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r10.u8);
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stb r10,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r10.u8);
	// stb r10,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r10.u8);
	// stb r10,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r10.u8);
	// stb r10,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r10.u8);
	// stb r10,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r10.u8);
	// b 0x82467dfc
	goto loc_82467DFC;
loc_82467DF8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82467DFC:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82467e74
	if (cr6.eq) goto loc_82467E74;
	// lbz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// lbz r10,5(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// lbz r10,6(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// stb r10,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
	// lbz r10,7(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 7);
	// stb r10,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r10.u8);
	// lbz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// stb r10,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r10.u8);
	// lbz r10,9(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// lbz r10,10(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10);
	// stb r10,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r10.u8);
	// lbz r10,11(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11);
	// stb r10,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r10.u8);
	// lbz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// stb r10,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r10.u8);
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,16(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// lfs f0,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,20(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// lfs f0,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lwz r3,8696(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8696);
	// bl 0x828a3358
	ctx.lr = 0x82467E74;
	sub_828A3358(ctx, base);
loc_82467E74:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82467E8C"))) PPC_WEAK_FUNC(sub_82467E8C);
PPC_FUNC_IMPL(__imp__sub_82467E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82467E90"))) PPC_WEAK_FUNC(sub_82467E90);
PPC_FUNC_IMPL(__imp__sub_82467E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// blt cr6,0x82467f60
	if (cr6.lt) goto loc_82467F60;
	// lwz r11,8696(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82467f60
	if (cr6.eq) goto loc_82467F60;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82467f60
	if (cr6.eq) goto loc_82467F60;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82467f60
	if (cr6.gt) goto loc_82467F60;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82467ef0
	if (cr6.gt) goto loc_82467EF0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82467EF0:
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// stb r10,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r10.u8);
	// lbz r10,5(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// stb r10,5(r4)
	PPC_STORE_U8(ctx.r4.u32 + 5, ctx.r10.u8);
	// lbz r10,6(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// stb r10,6(r4)
	PPC_STORE_U8(ctx.r4.u32 + 6, ctx.r10.u8);
	// lbz r10,7(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// stb r10,7(r4)
	PPC_STORE_U8(ctx.r4.u32 + 7, ctx.r10.u8);
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// stb r10,8(r4)
	PPC_STORE_U8(ctx.r4.u32 + 8, ctx.r10.u8);
	// lbz r10,9(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// stb r10,9(r4)
	PPC_STORE_U8(ctx.r4.u32 + 9, ctx.r10.u8);
	// lbz r10,10(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// stb r10,10(r4)
	PPC_STORE_U8(ctx.r4.u32 + 10, ctx.r10.u8);
	// lbz r10,11(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// stb r10,11(r4)
	PPC_STORE_U8(ctx.r4.u32 + 11, ctx.r10.u8);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// stb r10,12(r4)
	PPC_STORE_U8(ctx.r4.u32 + 12, ctx.r10.u8);
	// lfs f0,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,16(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 16, temp.u32);
	// lfs f0,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,20(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 20, temp.u32);
	// lfs f0,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 24, temp.u32);
	// blr 
	return;
loc_82467F60:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82467F68"))) PPC_WEAK_FUNC(sub_82467F68);
PPC_FUNC_IMPL(__imp__sub_82467F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// blt cr6,0x82468000
	if (cr6.lt) goto loc_82468000;
	// lwz r11,8700(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8700);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82468000
	if (cr6.eq) goto loc_82468000;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82468000
	if (cr6.eq) goto loc_82468000;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82468000
	if (cr6.gt) goto loc_82468000;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82467fc8
	if (cr6.gt) goto loc_82467FC8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82467FC8:
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// stb r10,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r10.u8);
	// lbz r10,5(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// stb r10,5(r4)
	PPC_STORE_U8(ctx.r4.u32 + 5, ctx.r10.u8);
	// lbz r10,6(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// stb r10,6(r4)
	PPC_STORE_U8(ctx.r4.u32 + 6, ctx.r10.u8);
	// lbz r10,7(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// stb r10,7(r4)
	PPC_STORE_U8(ctx.r4.u32 + 7, ctx.r10.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r11,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r11.u32);
	// blr 
	return;
loc_82468000:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82468008"))) PPC_WEAK_FUNC(sub_82468008);
PPC_FUNC_IMPL(__imp__sub_82468008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// blt cr6,0x824680a8
	if (cr6.lt) goto loc_824680A8;
	// lwz r11,8704(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8704);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824680a8
	if (cr6.eq) goto loc_824680A8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x824680a8
	if (cr6.eq) goto loc_824680A8;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x824680a8
	if (cr6.gt) goto loc_824680A8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82468068
	if (cr6.gt) goto loc_82468068;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_82468068:
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// stb r10,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r10.u8);
	// lbz r10,5(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// stb r10,5(r4)
	PPC_STORE_U8(ctx.r4.u32 + 5, ctx.r10.u8);
	// lbz r10,6(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// stb r10,6(r4)
	PPC_STORE_U8(ctx.r4.u32 + 6, ctx.r10.u8);
	// lbz r10,7(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// stb r10,7(r4)
	PPC_STORE_U8(ctx.r4.u32 + 7, ctx.r10.u8);
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// stb r10,8(r4)
	PPC_STORE_U8(ctx.r4.u32 + 8, ctx.r10.u8);
	// lbz r11,9(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// stb r11,9(r4)
	PPC_STORE_U8(ctx.r4.u32 + 9, ctx.r11.u8);
	// blr 
	return;
loc_824680A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824680B0"))) PPC_WEAK_FUNC(sub_824680B0);
PPC_FUNC_IMPL(__imp__sub_824680B0) {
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
	// li r10,36
	ctx.r10.s64 = 36;
	// addi r11,r3,440
	ctx.r11.s64 = ctx.r3.s64 + 440;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,-182
	ctx.r11.s64 = ctx.r11.s64 + -182;
	// li r31,0
	ctx.r31.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824680DC:
	// stb r31,227(r11)
	PPC_STORE_U8(ctx.r11.u32 + 227, ctx.r31.u8);
	// stbu r31,228(r11)
	ea = 228 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x824680dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824680DC;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
loc_824680F4:
	// addi r10,r8,1081
	ctx.r10.s64 = ctx.r8.s64 + 1081;
	// mulli r11,r8,190
	ctx.r11.s64 = ctx.r8.s64 * 190;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// addi r9,r11,58
	ctx.r9.s64 = ctx.r11.s64 + 58;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// addi r10,r9,30
	ctx.r10.s64 = ctx.r9.s64 + 30;
	// sth r31,58(r11)
	PPC_STORE_U16(ctx.r11.u32 + 58, ctx.r31.u16);
	// li r9,16
	ctx.r9.s64 = 16;
	// sth r31,60(r11)
	PPC_STORE_U16(ctx.r11.u32 + 60, ctx.r31.u16);
	// sth r31,62(r11)
	PPC_STORE_U16(ctx.r11.u32 + 62, ctx.r31.u16);
	// sth r31,64(r11)
	PPC_STORE_U16(ctx.r11.u32 + 64, ctx.r31.u16);
	// sth r31,66(r11)
	PPC_STORE_U16(ctx.r11.u32 + 66, ctx.r31.u16);
	// sth r31,68(r11)
	PPC_STORE_U16(ctx.r11.u32 + 68, ctx.r31.u16);
	// sth r31,70(r11)
	PPC_STORE_U16(ctx.r11.u32 + 70, ctx.r31.u16);
	// sth r31,72(r11)
	PPC_STORE_U16(ctx.r11.u32 + 72, ctx.r31.u16);
	// sth r31,74(r11)
	PPC_STORE_U16(ctx.r11.u32 + 74, ctx.r31.u16);
	// sth r31,76(r11)
	PPC_STORE_U16(ctx.r11.u32 + 76, ctx.r31.u16);
	// sth r31,78(r11)
	PPC_STORE_U16(ctx.r11.u32 + 78, ctx.r31.u16);
	// sth r31,80(r11)
	PPC_STORE_U16(ctx.r11.u32 + 80, ctx.r31.u16);
	// sth r31,82(r11)
	PPC_STORE_U16(ctx.r11.u32 + 82, ctx.r31.u16);
	// sth r31,84(r11)
	PPC_STORE_U16(ctx.r11.u32 + 84, ctx.r31.u16);
	// sth r31,86(r11)
	PPC_STORE_U16(ctx.r11.u32 + 86, ctx.r31.u16);
loc_82468158:
	// li r7,10
	ctx.r7.s64 = 10;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82468164:
	// stbx r31,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82468164
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82468164;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 + 10;
	// bne 0x82468158
	if (!cr0.eq) goto loc_82468158;
	// mulli r11,r8,24
	ctx.r11.s64 = ctx.r8.s64 * 24;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r10,r11,10
	ctx.r10.s64 = ctx.r11.s64 + 10;
	// mulli r5,r8,18
	ctx.r5.s64 = ctx.r8.s64 * 18;
	// sth r9,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r9.u16);
	// sth r31,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r31.u16);
	// sth r31,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r31.u16);
	// sth r31,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r31.u16);
	// sth r31,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r31.u16);
	// sth r31,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r31.u16);
	// sth r31,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r31.u16);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// sth r31,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r31.u16);
	// sth r31,26(r11)
	PPC_STORE_U16(ctx.r11.u32 + 26, ctx.r31.u16);
	// sth r31,28(r11)
	PPC_STORE_U16(ctx.r11.u32 + 28, ctx.r31.u16);
	// sth r31,30(r11)
	PPC_STORE_U16(ctx.r11.u32 + 30, ctx.r31.u16);
	// sth r31,32(r11)
	PPC_STORE_U16(ctx.r11.u32 + 32, ctx.r31.u16);
loc_824681C4:
	// add r11,r5,r9
	ctx.r11.u64 = ctx.r5.u64 + ctx.r9.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// mulli r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 * 228;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r7,16
	ctx.r7.s64 = 16;
	// addi r10,r11,440
	ctx.r10.s64 = ctx.r11.s64 + 440;
	// addi r10,r10,67
	ctx.r10.s64 = ctx.r10.s64 + 67;
	// sth r31,440(r11)
	PPC_STORE_U16(ctx.r11.u32 + 440, ctx.r31.u16);
	// sth r31,442(r11)
	PPC_STORE_U16(ctx.r11.u32 + 442, ctx.r31.u16);
	// sth r31,444(r11)
	PPC_STORE_U16(ctx.r11.u32 + 444, ctx.r31.u16);
	// sth r31,446(r11)
	PPC_STORE_U16(ctx.r11.u32 + 446, ctx.r31.u16);
	// sth r31,448(r11)
	PPC_STORE_U16(ctx.r11.u32 + 448, ctx.r31.u16);
	// sth r31,450(r11)
	PPC_STORE_U16(ctx.r11.u32 + 450, ctx.r31.u16);
	// sth r31,452(r11)
	PPC_STORE_U16(ctx.r11.u32 + 452, ctx.r31.u16);
	// sth r31,454(r11)
	PPC_STORE_U16(ctx.r11.u32 + 454, ctx.r31.u16);
	// sth r31,456(r11)
	PPC_STORE_U16(ctx.r11.u32 + 456, ctx.r31.u16);
	// sth r31,458(r11)
	PPC_STORE_U16(ctx.r11.u32 + 458, ctx.r31.u16);
	// sth r31,460(r11)
	PPC_STORE_U16(ctx.r11.u32 + 460, ctx.r31.u16);
	// sth r31,462(r11)
	PPC_STORE_U16(ctx.r11.u32 + 462, ctx.r31.u16);
	// sth r31,464(r11)
	PPC_STORE_U16(ctx.r11.u32 + 464, ctx.r31.u16);
	// sth r31,466(r11)
	PPC_STORE_U16(ctx.r11.u32 + 466, ctx.r31.u16);
	// sth r31,468(r11)
	PPC_STORE_U16(ctx.r11.u32 + 468, ctx.r31.u16);
	// stfs f0,480(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 480, temp.u32);
	// stb r31,472(r11)
	PPC_STORE_U8(ctx.r11.u32 + 472, ctx.r31.u8);
	// stb r6,476(r11)
	PPC_STORE_U8(ctx.r11.u32 + 476, ctx.r6.u8);
	// stb r31,484(r11)
	PPC_STORE_U8(ctx.r11.u32 + 484, ctx.r31.u8);
	// stb r31,485(r11)
	PPC_STORE_U8(ctx.r11.u32 + 485, ctx.r31.u8);
	// stb r31,486(r11)
	PPC_STORE_U8(ctx.r11.u32 + 486, ctx.r31.u8);
	// sth r31,488(r11)
	PPC_STORE_U16(ctx.r11.u32 + 488, ctx.r31.u16);
	// sth r31,490(r11)
	PPC_STORE_U16(ctx.r11.u32 + 490, ctx.r31.u16);
	// sth r31,492(r11)
	PPC_STORE_U16(ctx.r11.u32 + 492, ctx.r31.u16);
	// sth r31,494(r11)
	PPC_STORE_U16(ctx.r11.u32 + 494, ctx.r31.u16);
	// sth r31,496(r11)
	PPC_STORE_U16(ctx.r11.u32 + 496, ctx.r31.u16);
	// sth r31,498(r11)
	PPC_STORE_U16(ctx.r11.u32 + 498, ctx.r31.u16);
	// sth r31,500(r11)
	PPC_STORE_U16(ctx.r11.u32 + 500, ctx.r31.u16);
	// sth r31,502(r11)
	PPC_STORE_U16(ctx.r11.u32 + 502, ctx.r31.u16);
	// sth r31,504(r11)
	PPC_STORE_U16(ctx.r11.u32 + 504, ctx.r31.u16);
	// stb r31,506(r11)
	PPC_STORE_U8(ctx.r11.u32 + 506, ctx.r31.u8);
loc_8246825C:
	// li r6,10
	ctx.r6.s64 = 10;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
loc_82468268:
	// stbx r31,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82468268
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82468268;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 + 10;
	// bne 0x8246825c
	if (!cr0.eq) goto loc_8246825C;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r9,18
	cr6.compare<uint32_t>(ctx.r9.u32, 18, xer);
	// blt cr6,0x824681c4
	if (cr6.lt) goto loc_824681C4;
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// blt cr6,0x824680f4
	if (cr6.lt) goto loc_824680F4;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r31,8664(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8664, ctx.r31.u8);
	// li r10,5
	ctx.r10.s64 = 5;
	// stb r31,8665(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8665, ctx.r31.u8);
	// stb r31,8666(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8666, ctx.r31.u8);
	// li r3,16
	ctx.r3.s64 = 16;
	// stb r31,8667(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8667, ctx.r31.u8);
	// stb r31,8668(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8668, ctx.r31.u8);
	// stb r31,8669(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8669, ctx.r31.u8);
	// stb r31,8670(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8670, ctx.r31.u8);
	// stb r31,8671(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8671, ctx.r31.u8);
	// stb r31,8672(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8672, ctx.r31.u8);
	// stb r31,8673(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8673, ctx.r31.u8);
	// stb r31,8674(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8674, ctx.r31.u8);
	// stb r31,8675(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8675, ctx.r31.u8);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stb r31,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r31.u8);
	// stw r10,8676(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8676, ctx.r10.u32);
	// stw r31,8680(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8680, ctx.r31.u32);
	// stb r31,8684(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8684, ctx.r31.u8);
	// stw r31,8688(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8688, ctx.r31.u32);
	// stb r31,8692(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8692, ctx.r31.u8);
	// stb r31,8693(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8693, ctx.r31.u8);
	// bl 0x821b0158
	ctx.lr = 0x82468304;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82468320
	if (cr0.eq) goto loc_82468320;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x82468324
	goto loc_82468324;
loc_82468320:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82468324:
	// stw r11,8696(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8696, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x82468330;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246834c
	if (cr0.eq) goto loc_8246834C;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x82468350
	goto loc_82468350;
loc_8246834C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82468350:
	// stw r11,8700(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8700, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x8246835C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82468378
	if (cr0.eq) goto loc_82468378;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x8246837c
	goto loc_8246837C;
loc_82468378:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8246837C:
	// stw r11,8704(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8704, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_8246839C"))) PPC_WEAK_FUNC(sub_8246839C);
PPC_FUNC_IMPL(__imp__sub_8246839C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824683A0"))) PPC_WEAK_FUNC(sub_824683A0);
PPC_FUNC_IMPL(__imp__sub_824683A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824683A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,8696(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8696);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82468488
	if (cr6.eq) goto loc_82468488;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82468458
	if (cr0.eq) goto loc_82468458;
	// li r29,0
	ctx.r29.s64 = 0;
loc_824683D8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82468640
	if (!cr6.gt) goto loc_82468640;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82468434
	if (cr6.eq) goto loc_82468434;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x8246864c
	if (!cr6.gt) goto loc_8246864C;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82468434
	if (cr6.eq) goto loc_82468434;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82468434;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82468434:
	// lwz r31,8696(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8696);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x824683d8
	if (cr6.lt) goto loc_824683D8;
loc_82468458:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x82468488
	if (cr6.eq) goto loc_82468488;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82468480;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82468488:
	// lwz r31,8700(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8700);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82468560
	if (cr6.eq) goto loc_82468560;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82468530
	if (cr0.eq) goto loc_82468530;
	// li r29,0
	ctx.r29.s64 = 0;
loc_824684B0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82468658
	if (!cr6.gt) goto loc_82468658;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246850c
	if (cr6.eq) goto loc_8246850C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82468664
	if (!cr6.gt) goto loc_82468664;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246850c
	if (cr6.eq) goto loc_8246850C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246850C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246850C:
	// lwz r31,8700(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8700);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x824684b0
	if (cr6.lt) goto loc_824684B0;
loc_82468530:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x82468560
	if (cr6.eq) goto loc_82468560;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82468558;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82468560:
	// lwz r31,8704(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8704);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82468638
	if (cr6.eq) goto loc_82468638;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82468608
	if (cr0.eq) goto loc_82468608;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82468588:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82468670
	if (!cr6.gt) goto loc_82468670;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824685e4
	if (cr6.eq) goto loc_824685E4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x8246867c
	if (!cr6.gt) goto loc_8246867C;
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824685e4
	if (cr6.eq) goto loc_824685E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824685E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824685E4:
	// lwz r31,8704(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8704);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x82468588
	if (cr6.lt) goto loc_82468588;
loc_82468608:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x82468638
	if (cr6.eq) goto loc_82468638;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82468630;
	sub_82A10300(ctx, base);
	// add r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82468638:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82468640:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x8246864C;
	sub_82A0F848(ctx, base);
loc_8246864C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82468658;
	sub_82A0F848(ctx, base);
loc_82468658:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82468664;
	sub_82A0F848(ctx, base);
loc_82468664:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82468670;
	sub_82A0F848(ctx, base);
loc_82468670:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x8246867C;
	sub_82A0F848(ctx, base);
loc_8246867C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82468688;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_82468688"))) PPC_WEAK_FUNC(sub_82468688);
PPC_FUNC_IMPL(__imp__sub_82468688) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stb r10,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824686A4"))) PPC_WEAK_FUNC(sub_824686A4);
PPC_FUNC_IMPL(__imp__sub_824686A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824686A8"))) PPC_WEAK_FUNC(sub_824686A8);
PPC_FUNC_IMPL(__imp__sub_824686A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stb r10,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// stfs f0,16(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// stb r10,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r10.u8);
	// stb r11,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r11.u8);
	// stb r11,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r11.u8);
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824686E4"))) PPC_WEAK_FUNC(sub_824686E4);
PPC_FUNC_IMPL(__imp__sub_824686E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824686E8"))) PPC_WEAK_FUNC(sub_824686E8);
PPC_FUNC_IMPL(__imp__sub_824686E8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stb r10,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82468708"))) PPC_WEAK_FUNC(sub_82468708);
PPC_FUNC_IMPL(__imp__sub_82468708) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stb r10,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// stb r10,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r10.u8);
	// stb r11,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246872C"))) PPC_WEAK_FUNC(sub_8246872C);
PPC_FUNC_IMPL(__imp__sub_8246872C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82468730"))) PPC_WEAK_FUNC(sub_82468730);
PPC_FUNC_IMPL(__imp__sub_82468730) {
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
	// addi r11,r11,11864
	ctx.r11.s64 = ctx.r11.s64 + 11864;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8246875C;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246876c
	if (cr0.eq) goto loc_8246876C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8246876C;
	sub_82A10550(ctx, base);
loc_8246876C:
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

__attribute__((alias("__imp__sub_82468788"))) PPC_WEAK_FUNC(sub_82468788);
PPC_FUNC_IMPL(__imp__sub_82468788) {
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
	// addi r11,r11,11704
	ctx.r11.s64 = ctx.r11.s64 + 11704;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x824687B4;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824687c4
	if (cr0.eq) goto loc_824687C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824687C4;
	sub_82A10550(ctx, base);
loc_824687C4:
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

__attribute__((alias("__imp__sub_824687E0"))) PPC_WEAK_FUNC(sub_824687E0);
PPC_FUNC_IMPL(__imp__sub_824687E0) {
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
	// std r4,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r4.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r5,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r5.u64);
	// std r6,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r6.u64);
	// bl 0x82421468
	ctx.lr = 0x82468808;
	sub_82421468(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,11704
	ctx.r9.s64 = ctx.r10.s64 + 11704;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r11,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r10.u32);
	// ori r4,r4,714
	ctx.r4.u64 = ctx.r4.u64 | 714;
	// stw r10,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r10.u32);
	// addi r30,r31,372
	ctx.r30.s64 = ctx.r31.s64 + 372;
	// stw r10,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r10.u32);
	// stw r10,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r10.u32);
	// stw r10,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r10.u32);
	// stb r11,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r11.u8);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// stw r11,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// stw r11,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r11.u32);
	// bl 0x82416b58
	ctx.lr = 0x82468884;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1111
	ctx.r4.u64 = ctx.r4.u64 | 1111;
	// bl 0x82416b58
	ctx.lr = 0x82468894;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,917
	ctx.r4.u64 = ctx.r4.u64 | 917;
	// bl 0x82416b58
	ctx.lr = 0x824688A4;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,918
	ctx.r4.u64 = ctx.r4.u64 | 918;
	// bl 0x82416b58
	ctx.lr = 0x824688B4;
	sub_82416B58(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r9,r30,-4
	ctx.r9.s64 = ctx.r30.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_824688C4:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x824688c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824688C4;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824688F4"))) PPC_WEAK_FUNC(sub_824688F4);
PPC_FUNC_IMPL(__imp__sub_824688F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824688F8"))) PPC_WEAK_FUNC(sub_824688F8);
PPC_FUNC_IMPL(__imp__sub_824688F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82468900;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,11680
	ctx.r4.s64 = ctx.r10.s64 + 11680;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8246891C;
	sub_824446D8(ctx, base);
	// stw r3,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r3.u32);
	// bl 0x82443c70
	ctx.lr = 0x82468924;
	sub_82443C70(ctx, base);
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x821b0158
	ctx.lr = 0x8246892C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82468954
	if (cr0.eq) goto loc_82468954;
	// bl 0x8241ddc0
	ctx.lr = 0x82468938;
	sub_8241DDC0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,11864
	ctx.r9.s64 = ctx.r11.s64 + 11864;
	// stw r10,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r10.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// b 0x82468958
	goto loc_82468958;
loc_82468954:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82468958:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// li r28,3
	ctx.r28.s64 = 3;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// li r30,-1
	ctx.r30.s64 = -1;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r28,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r28.u32);
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// lwz r9,156(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// ori r11,r11,48
	ctx.r11.u64 = ctx.r11.u64 | 48;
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
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// lwz r10,348(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// stw r29,188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 188, ctx.r29.u32);
	// lwz r9,156(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// oris r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 65536;
	// oris r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 65536;
	// stw r10,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r10.u32);
	// stw r9,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r9.u32);
	// stw r11,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r11.u32);
	// bl 0x82468a38
	ctx.lr = 0x824689C8;
	sub_82468A38(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// bl 0x8241a9c0
	ctx.lr = 0x824689D8;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,348(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// bl 0x82421890
	ctx.lr = 0x824689E4;
	sub_82421890(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r10,348(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r29,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r29.u8);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stw r28,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r28.u32);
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
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82468A34"))) PPC_WEAK_FUNC(sub_82468A34);
PPC_FUNC_IMPL(__imp__sub_82468A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82468A38"))) PPC_WEAK_FUNC(sub_82468A38);
PPC_FUNC_IMPL(__imp__sub_82468A38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82468A40;
	__savegprlr_22(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r30,r11,65535
	ctx.r30.u64 = ctx.r11.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// bl 0x82448f08
	ctx.lr = 0x82468A64;
	sub_82448F08(ctx, base);
	// stw r3,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r3.u32);
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r3,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r3.u32);
	// bl 0x82408640
	ctx.lr = 0x82468A7C;
	sub_82408640(ctx, base);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r5,332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82444780
	ctx.lr = 0x82468A94;
	sub_82444780(ctx, base);
	// stw r3,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r3.u32);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r5,332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82444780
	ctx.lr = 0x82468AAC;
	sub_82444780(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r3,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r3.u32);
	// addi r25,r31,352
	ctx.r25.s64 = ctx.r31.s64 + 352;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// bl 0x82c9f768
	ctx.lr = 0x82468ACC;
	sub_82C9F768(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r22,1
	ctx.r22.s64 = 1;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// lwz r10,1340(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1340);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82468aec
	if (!cr6.eq) goto loc_82468AEC;
	// stb r22,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r22.u8);
loc_82468AEC:
	// lwz r10,360(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r27,r11,1080
	ctx.r27.s64 = ctx.r11.s64 + 1080;
	// lwz r30,0(r25)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r26,r11,1164
	ctx.r26.s64 = ctx.r11.s64 + 1164;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82468b38
	if (!cr6.eq) goto loc_82468B38;
	// li r3,12848
	ctx.r3.s64 = 12848;
	// bl 0x821b0158
	ctx.lr = 0x82468B0C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82468b20
	if (cr0.eq) goto loc_82468B20;
	// bl 0x82c9f1d8
	ctx.lr = 0x82468B18;
	sub_82C9F1D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82468b24
	goto loc_82468B24;
loc_82468B20:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82468B24:
	// stw r4,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82468b38
	if (cr6.eq) goto loc_82468B38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82468B38;
	sub_821B1B88(ctx, base);
loc_82468B38:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82468b4c
	if (cr6.eq) goto loc_82468B4C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82c9eda8
	ctx.lr = 0x82468B4C;
	sub_82C9EDA8(ctx, base);
loc_82468B4C:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r23,r11,-10908
	ctx.r23.s64 = ctx.r11.s64 + -10908;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x821ba028
	ctx.lr = 0x82468B64;
	sub_821BA028(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r30,7472(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7472);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82468c08
	if (cr0.eq) goto loc_82468C08;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82468B78:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbfb48
	ctx.lr = 0x82468B84;
	sub_82CBFB48(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x82468bfc
	if (!cr6.eq) goto loc_82468BFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// bl 0x82cbff00
	ctx.lr = 0x82468BA4;
	sub_82CBFF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ff4e8
	ctx.lr = 0x82468BB0;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82468BC0;
	sub_821BABE8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbfb70
	ctx.lr = 0x82468BCC;
	sub_82CBFB70(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82468bdc
	if (!cr0.eq) goto loc_82468BDC;
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
	// b 0x82468bfc
	goto loc_82468BFC;
loc_82468BDC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbfb70
	ctx.lr = 0x82468BE8;
	sub_82CBFB70(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82468bf8
	if (!cr6.eq) goto loc_82468BF8;
	// mr r24,r26
	ctx.r24.u64 = ctx.r26.u64;
	// b 0x82468bfc
	goto loc_82468BFC;
loc_82468BF8:
	// li r28,0
	ctx.r28.s64 = 0;
loc_82468BFC:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,8
	cr6.compare<uint32_t>(ctx.r29.u32, 8, xer);
	// blt cr6,0x82468b78
	if (cr6.lt) goto loc_82468B78;
loc_82468C08:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82468d0c
	if (!cr0.eq) goto loc_82468D0C;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x82468c24
	if (!cr6.eq) goto loc_82468C24;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82468c34
	goto loc_82468C34;
loc_82468C24:
	// lwz r3,-31904(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31904);
	// lbz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// bl 0x823b4828
	ctx.lr = 0x82468C30;
	sub_823B4828(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82468C34:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82468c44
	if (!cr6.eq) goto loc_82468C44;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82468c54
	goto loc_82468C54;
loc_82468C44:
	// lwz r3,-31904(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31904);
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// bl 0x823b4828
	ctx.lr = 0x82468C50;
	sub_823B4828(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82468C54:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82468cb0
	if (cr6.eq) goto loc_82468CB0;
	// lbz r11,224(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 224);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82468cb0
	if (!cr6.eq) goto loc_82468CB0;
	// lwz r11,248(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 248);
	// addi r4,r29,228
	ctx.r4.s64 = ctx.r29.s64 + 228;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82468c80
	if (cr6.lt) goto loc_82468C80;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82468C80:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82468C84:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82468c84
	if (!cr6.eq) goto loc_82468C84;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82468CA8;
	sub_821BB018(ctx, base);
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_82468CB0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82468d0c
	if (cr6.eq) goto loc_82468D0C;
	// lbz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 224);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82468d0c
	if (!cr6.eq) goto loc_82468D0C;
	// lwz r11,248(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 248);
	// addi r4,r30,228
	ctx.r4.s64 = ctx.r30.s64 + 228;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82468cdc
	if (cr6.lt) goto loc_82468CDC;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82468CDC:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82468CE0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82468ce0
	if (!cr6.eq) goto loc_82468CE0;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82468D04;
	sub_821BB018(ctx, base);
	// mr r24,r26
	ctx.r24.u64 = ctx.r26.u64;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_82468D0C:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82468dc4
	if (!cr0.eq) goto loc_82468DC4;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82468d6c
	if (cr6.eq) goto loc_82468D6C;
	// lbz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// bl 0x82cafab0
	ctx.lr = 0x82468D24;
	sub_82CAFAB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82468d6c
	if (cr0.eq) goto loc_82468D6C;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82468d6c
	if (!cr6.eq) goto loc_82468D6C;
	// addi r4,r3,20
	ctx.r4.s64 = ctx.r3.s64 + 20;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82468D44:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82468d44
	if (!cr6.eq) goto loc_82468D44;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82468D68;
	sub_821BB018(ctx, base);
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
loc_82468D6C:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82468dc4
	if (cr6.eq) goto loc_82468DC4;
	// lbz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// bl 0x82cafab0
	ctx.lr = 0x82468D7C;
	sub_82CAFAB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82468dc4
	if (cr0.eq) goto loc_82468DC4;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82468dc4
	if (!cr6.eq) goto loc_82468DC4;
	// addi r4,r3,20
	ctx.r4.s64 = ctx.r3.s64 + 20;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82468D9C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82468d9c
	if (!cr6.eq) goto loc_82468D9C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82468DC0;
	sub_821BB018(ctx, base);
	// mr r24,r26
	ctx.r24.u64 = ctx.r26.u64;
loc_82468DC4:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// bne cr6,0x82468e04
	if (!cr6.eq) goto loc_82468E04;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r10,5
	ctx.r10.s64 = 5;
	// stb r22,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r22.u8);
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x82469564
	goto loc_82469564;
loc_82468E04:
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// lis r4,521
	ctx.r4.s64 = 34144256;
	// ori r4,r4,15
	ctx.r4.u64 = ctx.r4.u64 | 15;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82468e20
	if (!cr6.eq) goto loc_82468E20;
	// lis r4,521
	ctx.r4.s64 = 34144256;
	// ori r4,r4,17
	ctx.r4.u64 = ctx.r4.u64 | 17;
loc_82468E20:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x82468e54
	goto loc_82468E54;
loc_82468E34:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82468e50
	if (!cr6.eq) goto loc_82468E50;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82468e60
	if (cr6.eq) goto loc_82468E60;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82468E50:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82468E54:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82468e34
	if (!cr6.eq) goto loc_82468E34;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82468E60:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82468E74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82468ea8
	goto loc_82468EA8;
loc_82468E88:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82468ea4
	if (!cr6.eq) goto loc_82468EA4;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x82468ef0
	if (cr6.eq) goto loc_82468EF0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82468EA4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82468EA8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82468e88
	if (!cr6.eq) goto loc_82468E88;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82468EB4:
	// lwz r10,148(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x82468ec8
	if (!cr6.lt) goto loc_82468EC8;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82468EC8:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82468EDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82468f18
	goto loc_82468F18;
loc_82468EF0:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82468eb4
	goto loc_82468EB4;
loc_82468EF8:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82468f14
	if (!cr6.eq) goto loc_82468F14;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x82468f54
	if (cr6.eq) goto loc_82468F54;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82468F14:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82468F18:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82468ef8
	if (!cr6.eq) goto loc_82468EF8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82468F24:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,-7032
	ctx.r4.s64 = ctx.r11.s64 + -7032;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82468F40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82468f7c
	goto loc_82468F7C;
loc_82468F54:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82468f24
	goto loc_82468F24;
loc_82468F5C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82468f78
	if (!cr6.eq) goto loc_82468F78;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x82468fb8
	if (cr6.eq) goto loc_82468FB8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82468F78:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82468F7C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82468f5c
	if (!cr6.eq) goto loc_82468F5C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82468F88:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,-6196
	ctx.r4.s64 = ctx.r11.s64 + -6196;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82468FA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82468fe0
	goto loc_82468FE0;
loc_82468FB8:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82468f88
	goto loc_82468F88;
loc_82468FC0:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82468fdc
	if (!cr6.eq) goto loc_82468FDC;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// beq cr6,0x8246901c
	if (cr6.eq) goto loc_8246901C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82468FDC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82468FE0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82468fc0
	if (!cr6.eq) goto loc_82468FC0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82468FEC:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,-7036
	ctx.r4.s64 = ctx.r11.s64 + -7036;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82469008;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82469044
	goto loc_82469044;
loc_8246901C:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82468fec
	goto loc_82468FEC;
loc_82469024:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82469040
	if (!cr6.eq) goto loc_82469040;
	// cmpwi cr6,r9,5
	cr6.compare<int32_t>(ctx.r9.s32, 5, xer);
	// beq cr6,0x82469080
	if (cr6.eq) goto loc_82469080;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82469040:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82469044:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82469024
	if (!cr6.eq) goto loc_82469024;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82469050:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,-1344
	ctx.r4.s64 = ctx.r11.s64 + -1344;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246906C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824690a8
	goto loc_824690A8;
loc_82469080:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82469050
	goto loc_82469050;
loc_82469088:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x824690a4
	if (!cr6.eq) goto loc_824690A4;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// beq cr6,0x824691b8
	if (cr6.eq) goto loc_824691B8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_824690A4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824690A8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82469088
	if (!cr6.eq) goto loc_82469088;
	// li r11,0
	ctx.r11.s64 = 0;
loc_824690B4:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,1280
	ctx.r4.s64 = ctx.r11.s64 + 1280;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824690D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r30,-1
	ctx.r30.s64 = -1;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246910c
	if (cr6.eq) goto loc_8246910C;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x8246910c
	if (cr6.eq) goto loc_8246910C;
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// lis r5,31
	ctx.r5.s64 = 2031616;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// ori r5,r5,78
	ctx.r5.u64 = ctx.r5.u64 | 78;
	// subfic r6,r11,5
	xer.ca = ctx.r11.u32 <= 5;
	ctx.r6.s64 = 5 - ctx.r11.s64;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x82411b38
	ctx.lr = 0x8246910C;
	sub_82411B38(ctx, base);
loc_8246910C:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82439448
	ctx.lr = 0x82469118;
	sub_82439448(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r3.u32);
	// beq 0x824691d4
	if (cr0.eq) goto loc_824691D4;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// beq 0x824691c0
	if (cr0.eq) goto loc_824691C0;
	// lwz r10,76(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 76);
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r4,-10213
	ctx.r4.s64 = ctx.r4.s64 + -10213;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// stb r10,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r10.u8);
	// bl 0x82295060
	ctx.lr = 0x82469160;
	sub_82295060(ctx, base);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824103e8
	ctx.lr = 0x82469178;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82469188;
	sub_821BABE8(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lwz r10,76(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 76);
	// addi r11,r11,4712
	ctx.r11.s64 = ctx.r11.s64 + 4712;
	// rlwinm r10,r10,5,19,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1FE0;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,7
	cr6.compare<uint32_t>(ctx.r4.u32, 7, xer);
	// blt cr6,0x824691ac
	if (cr6.lt) goto loc_824691AC;
	// li r4,2
	ctx.r4.s64 = 2;
loc_824691AC:
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// bl 0x824394c0
	ctx.lr = 0x824691B4;
	sub_824394C0(ctx, base);
	// b 0x824691d4
	goto loc_824691D4;
loc_824691B8:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x824690b4
	goto loc_824690B4;
loc_824691C0:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_824691D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82469988
	ctx.lr = 0x824691DC;
	sub_82469988(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x824691E8;
	sub_821BA028(ctx, base);
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82469418
	if (!cr6.eq) goto loc_82469418;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,18
	ctx.r4.s64 = 18;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82469210;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r30,388(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmpwi cr6,r30,601
	cr6.compare<int32_t>(ctx.r30.s32, 601, xer);
	// blt cr6,0x82469258
	if (cr6.lt) goto loc_82469258;
	// li r4,19
	ctx.r4.s64 = 19;
	// bctrl 
	ctx.lr = 0x82469238;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82ddfdc0
	ctx.lr = 0x82469244;
	sub_82DDFDC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ff4e8
	ctx.lr = 0x82469250;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// b 0x8246930c
	goto loc_8246930C;
loc_82469258:
	// cmpwi cr6,r30,401
	cr6.compare<int32_t>(ctx.r30.s32, 401, xer);
	// blt cr6,0x82469288
	if (cr6.lt) goto loc_82469288;
	// li r4,20
	ctx.r4.s64 = 20;
	// bctrl 
	ctx.lr = 0x82469268;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82ddfdc0
	ctx.lr = 0x82469274;
	sub_82DDFDC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ff4e8
	ctx.lr = 0x82469280;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// b 0x8246930c
	goto loc_8246930C;
loc_82469288:
	// cmpwi cr6,r30,301
	cr6.compare<int32_t>(ctx.r30.s32, 301, xer);
	// blt cr6,0x824692b8
	if (cr6.lt) goto loc_824692B8;
	// li r4,21
	ctx.r4.s64 = 21;
	// bctrl 
	ctx.lr = 0x82469298;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82ddfdc0
	ctx.lr = 0x824692A4;
	sub_82DDFDC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ff4e8
	ctx.lr = 0x824692B0;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// b 0x8246930c
	goto loc_8246930C;
loc_824692B8:
	// cmpwi cr6,r30,201
	cr6.compare<int32_t>(ctx.r30.s32, 201, xer);
	// blt cr6,0x824692e8
	if (cr6.lt) goto loc_824692E8;
	// li r4,22
	ctx.r4.s64 = 22;
	// bctrl 
	ctx.lr = 0x824692C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82ddfdc0
	ctx.lr = 0x824692D4;
	sub_82DDFDC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ff4e8
	ctx.lr = 0x824692E0;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// b 0x8246930c
	goto loc_8246930C;
loc_824692E8:
	// li r4,23
	ctx.r4.s64 = 23;
	// bctrl 
	ctx.lr = 0x824692F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82ddfdc0
	ctx.lr = 0x824692FC;
	sub_82DDFDC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ff4e8
	ctx.lr = 0x82469308;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
loc_8246930C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82469318;
	sub_821BABE8(ctx, base);
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmpwi cr6,r30,100
	cr6.compare<int32_t>(ctx.r30.s32, 100, xer);
	// li r11,100
	ctx.r11.s64 = 100;
	// li r5,1
	ctx.r5.s64 = 1;
	// blt cr6,0x8246938c
	if (cr6.lt) goto loc_8246938C;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// divw r28,r30,r11
	ctx.r28.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// li r10,10
	ctx.r10.s64 = 10;
	// mulli r11,r28,100
	ctx.r11.s64 = ctx.r28.s64 * 100;
	// lwz r9,32(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// li r4,17
	ctx.r4.s64 = 17;
	// divw r29,r11,r10
	ctx.r29.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bctrl 
	ctx.lr = 0x82469354;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r27,0(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r26,4(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82469858
	ctx.lr = 0x82469370;
	sub_82469858(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82469374:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82469858
	ctx.lr = 0x8246937C;
	sub_82469858(ctx, base);
	// mulli r11,r28,10
	ctx.r11.s64 = ctx.r28.s64 * 10;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x8246940c
	goto loc_8246940C;
loc_8246938C:
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// blt cr6,0x824693d0
	if (cr6.lt) goto loc_824693D0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// divw r28,r30,r11
	ctx.r28.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// li r10,10
	ctx.r10.s64 = 10;
	// mulli r11,r28,100
	ctx.r11.s64 = ctx.r28.s64 * 100;
	// lwz r9,32(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// divw r29,r11,r10
	ctx.r29.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bctrl 
	ctx.lr = 0x824693BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r27,0(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82469374
	goto loc_82469374;
loc_824693D0:
	// divw r29,r30,r11
	ctx.r29.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824693E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mulli r11,r29,100
	ctx.r11.s64 = ctx.r29.s64 * 100;
	// subf r10,r11,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r11.s64;
	// li r9,10
	ctx.r9.s64 = 10;
	// mulli r11,r29,10
	ctx.r11.s64 = ctx.r29.s64 * 10;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// lwz r9,344(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,400(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8246940C:
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// subf r4,r11,r30
	ctx.r4.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x82469858
	ctx.lr = 0x82469418;
	sub_82469858(ctx, base);
loc_82469418:
	// lbz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82469458
	if (!cr6.eq) goto loc_82469458;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x82469554
	goto loc_82469554;
loc_82469458:
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82469554
	if (!cr6.eq) goto loc_82469554;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82469470;
	sub_821BA028(ctx, base);
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r6,160(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82469484
	if (!cr6.lt) goto loc_82469484;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
loc_82469484:
	// lis r4,510
	ctx.r4.s64 = 33423360;
	// lwz r5,388(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// ori r4,r4,20
	ctx.r4.u64 = ctx.r4.u64 | 20;
	// bl 0x82441428
	ctx.lr = 0x82469498;
	sub_82441428(ctx, base);
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// bge cr6,0x824694ac
	if (!cr6.lt) goto loc_824694AC;
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_824694AC:
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824694cc
	if (!cr6.eq) goto loc_824694CC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x824694C8;
	sub_8241E940(ctx, base);
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
loc_824694CC:
	// lwz r30,392(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82469544
	if (cr6.eq) goto loc_82469544;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241f1a0
	ctx.lr = 0x824694E0;
	sub_8241F1A0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// lwz r3,320(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// bl 0x8241f688
	ctx.lr = 0x824694F0;
	sub_8241F688(ctx, base);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// addi r4,r11,-16692
	ctx.r4.s64 = ctx.r11.s64 + -16692;
	// bl 0x8241eb68
	ctx.lr = 0x82469504;
	sub_8241EB68(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x82469518;
	sub_8241EFA0(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x8246952C;
	sub_8241EFA0(ctx, base);
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r22,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r22.u32);
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82416720
	ctx.lr = 0x82469540;
	sub_82416720(ctx, base);
	// stb r22,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r22.u8);
loc_82469544:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82469554;
	sub_821BABE8(ctx, base);
loc_82469554:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82469564;
	sub_821BABE8(ctx, base);
loc_82469564:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82469574;
	sub_821BABE8(ctx, base);
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246957C"))) PPC_WEAK_FUNC(sub_8246957C);
PPC_FUNC_IMPL(__imp__sub_8246957C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82469580"))) PPC_WEAK_FUNC(sub_82469580);
PPC_FUNC_IMPL(__imp__sub_82469580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82469588;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,348(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,2
	ctx.r30.s64 = 2;
	// lwz r11,240(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8246961c
	if (cr6.eq) goto loc_8246961C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82469630
	if (cr6.eq) goto loc_82469630;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x824695cc
	if (cr6.eq) goto loc_824695CC;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82469620
	if (!cr6.eq) goto loc_82469620;
	// li r11,251
	ctx.r11.s64 = 251;
	// stw r11,84(r9)
	PPC_STORE_U32(ctx.r9.u32 + 84, ctx.r11.u32);
	// b 0x82469620
	goto loc_82469620;
loc_824695CC:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82469608
	if (cr6.eq) goto loc_82469608;
	// lwz r8,396(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// beq cr6,0x82469600
	if (cr6.eq) goto loc_82469600;
loc_824695E8:
	// lwz r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82469608
	if (cr6.eq) goto loc_82469608;
	// lwz r8,396(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x824695e8
	if (!cr6.eq) goto loc_824695E8;
loc_82469600:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8246960c
	goto loc_8246960C;
loc_82469608:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8246960C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82469620
	if (!cr0.eq) goto loc_82469620;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
loc_8246961C:
	// stw r30,240(r9)
	PPC_STORE_U32(ctx.r9.u32 + 240, ctx.r30.u32);
loc_82469620:
	// cmpwi cr6,r29,251
	cr6.compare<int32_t>(ctx.r29.s32, 251, xer);
	// bne cr6,0x82469698
	if (!cr6.eq) goto loc_82469698;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824696a8
	goto loc_824696A8;
loc_82469630:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82469654
	if (!cr6.eq) goto loc_82469654;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,153
	ctx.r3.s64 = 153;
	// bl 0x82422348
	ctx.lr = 0x82469650;
	sub_82422348(ctx, base);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
loc_82469654:
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246968c
	if (cr6.eq) goto loc_8246968C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416790
	ctx.lr = 0x82469668;
	sub_82416790(ctx, base);
	// bl 0x82330c78
	ctx.lr = 0x8246966C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8246967C;
	sub_82441700(ctx, base);
	// lwz r10,348(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
	// b 0x82469620
	goto loc_82469620;
loc_8246968C:
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// stw r30,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r30.u32);
	// b 0x82469620
	goto loc_82469620;
loc_82469698:
	// addi r11,r29,-252
	ctx.r11.s64 = ctx.r29.s64 + -252;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 & ctx.r30.u64;
loc_824696A8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824696B0"))) PPC_WEAK_FUNC(sub_824696B0);
PPC_FUNC_IMPL(__imp__sub_824696B0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,364(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 364);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824696e0
	if (cr6.eq) goto loc_824696E0;
	// bl 0x824396a0
	ctx.lr = 0x824696DC;
	sub_824396A0(ctx, base);
	// stw r30,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r30.u32);
loc_824696E0:
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824696f4
	if (cr6.eq) goto loc_824696F4;
	// bl 0x82408770
	ctx.lr = 0x824696F0;
	sub_82408770(ctx, base);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
loc_824696F4:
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

__attribute__((alias("__imp__sub_82469710"))) PPC_WEAK_FUNC(sub_82469710);
PPC_FUNC_IMPL(__imp__sub_82469710) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x824697c4
	if (!cr6.eq) goto loc_824697C4;
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x824697c4
	if (!cr6.eq) goto loc_824697C4;
	// lwz r4,352(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// bl 0x82c9ecb0
	ctx.lr = 0x82469740;
	sub_82C9ECB0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824697c4
	if (cr0.eq) goto loc_824697C4;
	// lwz r4,352(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82c9ece0
	ctx.lr = 0x82469754;
	sub_82C9ECE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824697c4
	if (!cr0.eq) goto loc_824697C4;
	// lwz r4,352(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82c9ec58
	ctx.lr = 0x82469768;
	sub_82C9EC58(ctx, base);
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r4,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r4.u32);
	// beq cr6,0x824697c4
	if (cr6.eq) goto loc_824697C4;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824697ac
	goto loc_824697AC;
loc_8246978C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,22
	cr6.compare<uint32_t>(ctx.r8.u32, 22, xer);
	// bne cr6,0x824697a8
	if (!cr6.eq) goto loc_824697A8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x824697b8
	if (cr6.eq) goto loc_824697B8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_824697A8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824697AC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246978c
	if (!cr6.eq) goto loc_8246978C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_824697B8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824697c4
	if (cr6.eq) goto loc_824697C4;
	// bl 0x824544c8
	ctx.lr = 0x824697C4;
	sub_824544C8(ctx, base);
loc_824697C4:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_824697DC"))) PPC_WEAK_FUNC(sub_824697DC);
PPC_FUNC_IMPL(__imp__sub_824697DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824697E0"))) PPC_WEAK_FUNC(sub_824697E0);
PPC_FUNC_IMPL(__imp__sub_824697E0) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82469840
	if (!cr6.eq) goto loc_82469840;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82469840
	if (!cr6.eq) goto loc_82469840;
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82469840
	if (!cr6.eq) goto loc_82469840;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82469828;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,348(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stw r10,240(r9)
	PPC_STORE_U32(ctx.r9.u32 + 240, ctx.r10.u32);
	// stb r11,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r11.u8);
loc_82469840:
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

__attribute__((alias("__imp__sub_82469854"))) PPC_WEAK_FUNC(sub_82469854);
PPC_FUNC_IMPL(__imp__sub_82469854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82469858"))) PPC_WEAK_FUNC(sub_82469858);
PPC_FUNC_IMPL(__imp__sub_82469858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31992
	ctx.r12.s64 = ctx.r12.s64 + 31992;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32185
	ctx.r12.s64 = -2109276160;
	// nop 
	// addi r12,r12,-26480
	ctx.r12.s64 = ctx.r12.s64 + -26480;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82469890;
	case 1:
		goto loc_824698A8;
	case 2:
		goto loc_824698C0;
	case 3:
		goto loc_824698D8;
	case 4:
		goto loc_824698F0;
	case 5:
		goto loc_82469908;
	case 6:
		goto loc_82469920;
	case 7:
		goto loc_82469938;
	case 8:
		goto loc_82469950;
	case 9:
		goto loc_82469968;
	default:
		return;
	}
loc_82469890:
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
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_824698A8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_824698C0:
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
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_824698D8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_824698F0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82469908:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82469920:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82469938:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82469950:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82469968:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82469984"))) PPC_WEAK_FUNC(sub_82469984);
PPC_FUNC_IMPL(__imp__sub_82469984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82469988"))) PPC_WEAK_FUNC(sub_82469988);
PPC_FUNC_IMPL(__imp__sub_82469988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82469990;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a158a8
	ctx.lr = 0x82469998;
	__savefpr_20(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,-30820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30820);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824699c0
	if (!cr6.eq) goto loc_824699C0;
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r11,r11,-29504
	ctx.r11.s64 = ctx.r11.s64 + -29504;
	// addi r11,r11,52
	ctx.r11.s64 = ctx.r11.s64 + 52;
	// b 0x824699d8
	goto loc_824699D8;
loc_824699C0:
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// addi r11,r10,-29504
	ctx.r11.s64 = ctx.r10.s64 + -29504;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,52
	ctx.r11.s64 = ctx.r11.s64 + 52;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_824699D8:
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r24,0(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r27,400(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// stw r31,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r31.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// bl 0x823f9578
	ctx.lr = 0x82469A04;
	sub_823F9578(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// lfs f31,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// stfs f31,80(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,368(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 368);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
	// beq 0x82469a7c
	if (cr0.eq) goto loc_82469A7C;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82469A3C:
	// addi r11,r30,93
	ctx.r11.s64 = ctx.r30.s64 + 93;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82469A50;
	sub_8228D1C0(ctx, base);
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r26,96(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwzx r10,r11,r26
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// cmpwi cr6,r10,1000
	cr6.compare<int32_t>(ctx.r10.s32, 1000, xer);
	// ble cr6,0x82469a6c
	if (!cr6.gt) goto loc_82469A6C;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// stwx r10,r11,r26
	PPC_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r10.u32);
loc_82469A6C:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// blt cr6,0x82469a3c
	if (cr6.lt) goto loc_82469A3C;
loc_82469A7C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r9,r11,-14348
	ctx.r9.s64 = ctx.r11.s64 + -14348;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f21,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f21.f64 = double(temp.f32);
	// lis r7,-31947
	ctx.r7.s64 = -2093678592;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r6,-31947
	ctx.r6.s64 = -2093678592;
	// lfs f25,19032(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19032);
	ctx.f25.f64 = double(temp.f32);
	// lfs f30,-22892(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -22892);
	ctx.f30.f64 = double(temp.f32);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// lfs f29,30504(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 30504);
	ctx.f29.f64 = double(temp.f32);
	// lfs f26,-15400(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -15400);
	ctx.f26.f64 = double(temp.f32);
	// lfs f27,-18988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -18988);
	ctx.f27.f64 = double(temp.f32);
	// lfs f20,-15180(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -15180);
	ctx.f20.f64 = double(temp.f32);
	// lfs f24,8280(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8280);
	ctx.f24.f64 = double(temp.f32);
	// lfs f23,7352(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7352);
	ctx.f23.f64 = double(temp.f32);
	// lfs f22,7348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7348);
	ctx.f22.f64 = double(temp.f32);
	// lfs f28,4088(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4088);
	ctx.f28.f64 = double(temp.f32);
loc_82469ACC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82469ae0
	if (cr6.eq) goto loc_82469AE0;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r28,-4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
loc_82469AE0:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82469bf0
	if (cr6.lt) goto loc_82469BF0;
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// std r11,200(r1)
	PPC_STORE_U64(ctx.r1.u32 + 200, ctx.r11.u64);
	// lfd f0,200(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 200);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// bne cr6,0x82469b0c
	if (!cr6.eq) goto loc_82469B0C;
	// fmr f0,f29
	ctx.f0.f64 = ctx.f29.f64;
	// b 0x82469bd4
	goto loc_82469BD4;
loc_82469B0C:
	// cmpwi cr6,r28,1000
	cr6.compare<int32_t>(ctx.r28.s32, 1000, xer);
	// blt cr6,0x82469b1c
	if (cr6.lt) goto loc_82469B1C;
	// fmr f0,f20
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f20.f64;
	// b 0x82469bd4
	goto loc_82469BD4;
loc_82469B1C:
	// cmpwi cr6,r28,601
	cr6.compare<int32_t>(ctx.r28.s32, 601, xer);
	// blt cr6,0x82469b44
	if (cr6.lt) goto loc_82469B44;
	// addi r11,r28,-601
	ctx.r11.s64 = ctx.r28.s64 + -601;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,192(r1)
	PPC_STORE_U64(ctx.r1.u32 + 192, ctx.r11.u64);
	// lfd f0,192(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmadds f0,f0,f22,f27
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f22.f64 + ctx.f27.f64));
	// b 0x82469bd4
	goto loc_82469BD4;
loc_82469B44:
	// cmpwi cr6,r28,401
	cr6.compare<int32_t>(ctx.r28.s32, 401, xer);
	// blt cr6,0x82469b6c
	if (cr6.lt) goto loc_82469B6C;
	// addi r11,r28,-401
	ctx.r11.s64 = ctx.r28.s64 + -401;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,208(r1)
	PPC_STORE_U64(ctx.r1.u32 + 208, ctx.r11.u64);
	// lfd f0,208(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 208);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmadds f0,f0,f26,f25
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f26.f64 + ctx.f25.f64));
	// b 0x82469bd4
	goto loc_82469BD4;
loc_82469B6C:
	// cmpwi cr6,r28,301
	cr6.compare<int32_t>(ctx.r28.s32, 301, xer);
	// blt cr6,0x82469b94
	if (cr6.lt) goto loc_82469B94;
	// addi r11,r28,-301
	ctx.r11.s64 = ctx.r28.s64 + -301;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r11.u64);
	// lfd f0,184(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmadds f0,f0,f30,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64 + ctx.f29.f64));
	// b 0x82469bd4
	goto loc_82469BD4;
loc_82469B94:
	// cmpwi cr6,r28,201
	cr6.compare<int32_t>(ctx.r28.s32, 201, xer);
	// blt cr6,0x82469bbc
	if (cr6.lt) goto loc_82469BBC;
	// addi r11,r28,-201
	ctx.r11.s64 = ctx.r28.s64 + -201;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r11.u64);
	// lfd f0,176(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 176);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmadds f0,f0,f30,f24
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64 + ctx.f24.f64));
	// b 0x82469bd4
	goto loc_82469BD4;
loc_82469BBC:
	// extsw r11,r28
	ctx.r11.s64 = ctx.r28.s32;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmadds f0,f0,f23,f21
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f23.f64 + ctx.f21.f64));
loc_82469BD4:
	// fmuls f13,f13,f28
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f28.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f0,f0,f28
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f28.f64));
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823f9490
	ctx.lr = 0x82469BF0;
	sub_823F9490(ctx, base);
loc_82469BF0:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// ble cr6,0x82469acc
	if (!cr6.gt) goto loc_82469ACC;
	// lwz r30,144(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// subf r10,r30,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r30.s64;
	// rlwinm. r10,r10,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82469c34
	if (!cr0.eq) goto loc_82469C34;
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823f9490
	ctx.lr = 0x82469C2C;
	sub_823F9490(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r30,144(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
loc_82469C34:
	// subf r10,r30,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r30.s64;
	// rlwinm r10,r10,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bne cr6,0x82469c68
	if (!cr6.eq) goto loc_82469C68;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x823f9490
	ctx.lr = 0x82469C60;
	sub_823F9490(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r30,144(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
loc_82469C68:
	// li r10,1
	ctx.r10.s64 = 1;
	// ld r11,-8(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + -8);
	// li r9,255
	ctx.r9.s64 = 255;
	// stfs f31,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stb r10,136(r1)
	PPC_STORE_U8(ctx.r1.u32 + 136, ctx.r10.u8);
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stb r31,137(r1)
	PPC_STORE_U8(ctx.r1.u32 + 137, ctx.r31.u8);
	// stfs f31,124(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stb r31,138(r1)
	PPC_STORE_U8(ctx.r1.u32 + 138, ctx.r31.u8);
	// stfs f31,128(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stb r9,139(r1)
	PPC_STORE_U8(ctx.r1.u32 + 139, ctx.r9.u8);
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// stb r31,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r31.u8);
	// li r5,2
	ctx.r5.s64 = 2;
	// sth r31,142(r1)
	PPC_STORE_U16(ctx.r1.u32 + 142, ctx.r31.u16);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r10,340(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 340);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r3,68(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// bl 0x8244e8b0
	ctx.lr = 0x82469CC0;
	sub_8244E8B0(ctx, base);
	// lfs f0,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f31,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f31.f64 = double(temp.f32);
	// lwz r3,340(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 340);
	// fnmsubs f13,f31,f0,f13
	ctx.f13.f64 = double(float(-(ctx.f31.f64 * ctx.f0.f64 - ctx.f13.f64)));
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// lfs f30,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f30.f64 = double(temp.f32);
	// fmadds f12,f30,f12,f11
	ctx.f12.f64 = double(float(ctx.f30.f64 * ctx.f12.f64 + ctx.f11.f64));
	// lfs f10,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x82449200
	ctx.lr = 0x82469D08;
	sub_82449200(ctx, base);
	// lwz r11,336(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 336);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x8244e8b0
	ctx.lr = 0x82469D1C;
	sub_8244E8B0(ctx, base);
	// lfs f0,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lwz r3,336(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 336);
	// fnmsubs f13,f31,f0,f13
	ctx.f13.f64 = double(float(-(ctx.f31.f64 * ctx.f0.f64 - ctx.f13.f64)));
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f12,f30,f12,f11
	ctx.f12.f64 = double(float(ctx.f30.f64 * ctx.f12.f64 + ctx.f11.f64));
	// lfs f10,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = double(temp.f32);
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f11,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x82449200
	ctx.lr = 0x82469D5C;
	sub_82449200(ctx, base);
	// stw r24,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r24.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x823f8c18
	ctx.lr = 0x82469D6C;
	sub_823F8C18(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824090c8
	ctx.lr = 0x82469D78;
	sub_824090C8(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82408d60
	ctx.lr = 0x82469D84;
	sub_82408D60(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82408830
	ctx.lr = 0x82469D8C;
	sub_82408830(ctx, base);
	// addi r4,r27,32
	ctx.r4.s64 = ctx.r27.s64 + 32;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,36(r27)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	// lwz r5,32(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// bl 0x823f8f20
	ctx.lr = 0x82469DA0;
	sub_823F8F20(ctx, base);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82469db0
	if (cr6.eq) goto loc_82469DB0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a10550
	ctx.lr = 0x82469DB0;
	sub_82A10550(ctx, base);
loc_82469DB0:
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x823f95e0
	ctx.lr = 0x82469DB8;
	sub_823F95E0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82469dc8
	if (cr6.eq) goto loc_82469DC8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x82469DC8;
	sub_82A10550(ctx, base);
loc_82469DC8:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823f8fa8
	ctx.lr = 0x82469DD0;
	sub_823F8FA8(ctx, base);
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a158f4
	ctx.lr = 0x82469DDC;
	__restfpr_20(ctx, base);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82469DE0"))) PPC_WEAK_FUNC(sub_82469DE0);
PPC_FUNC_IMPL(__imp__sub_82469DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82469DE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,404
	ctx.r3.s64 = 404;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x82469E00;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82469e1c
	if (cr0.eq) goto loc_82469E1C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// bl 0x824687e0
	ctx.lr = 0x82469E18;
	sub_824687E0(ctx, base);
	// b 0x82469e20
	goto loc_82469E20;
loc_82469E1C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82469E20:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82469E28"))) PPC_WEAK_FUNC(sub_82469E28);
PPC_FUNC_IMPL(__imp__sub_82469E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82469E40"))) PPC_WEAK_FUNC(sub_82469E40);
PPC_FUNC_IMPL(__imp__sub_82469E40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82469E58"))) PPC_WEAK_FUNC(sub_82469E58);
PPC_FUNC_IMPL(__imp__sub_82469E58) {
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
	// addi r11,r11,12000
	ctx.r11.s64 = ctx.r11.s64 + 12000;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82469E84;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82469e94
	if (cr0.eq) goto loc_82469E94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82469E94;
	sub_82A10550(ctx, base);
loc_82469E94:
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

__attribute__((alias("__imp__sub_82469EB0"))) PPC_WEAK_FUNC(sub_82469EB0);
PPC_FUNC_IMPL(__imp__sub_82469EB0) {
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
	// addi r11,r11,12128
	ctx.r11.s64 = ctx.r11.s64 + 12128;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x82469EDC;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82469eec
	if (cr0.eq) goto loc_82469EEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82469EEC;
	sub_82A10550(ctx, base);
loc_82469EEC:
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

__attribute__((alias("__imp__sub_82469F08"))) PPC_WEAK_FUNC(sub_82469F08);
PPC_FUNC_IMPL(__imp__sub_82469F08) {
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
	// bl 0x82421468
	ctx.lr = 0x82469F20;
	sub_82421468(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,12128
	ctx.r9.s64 = ctx.r10.s64 + 12128;
	// stb r11,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
loc_82469F38:
	// addi r9,r10,81
	ctx.r9.s64 = ctx.r10.s64 + 81;
	// addi r8,r10,83
	ctx.r8.s64 = ctx.r10.s64 + 83;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// stwx r11,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r11.u32);
	// stwx r11,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, ctx.r11.u32);
	// blt cr6,0x82469f38
	if (cr6.lt) goto loc_82469F38;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// addi r7,r31,386
	ctx.r7.s64 = ctx.r31.s64 + 386;
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// addi r10,r31,372
	ctx.r10.s64 = ctx.r31.s64 + 372;
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// stb r11,384(r31)
	PPC_STORE_U8(ctx.r31.u32 + 384, ctx.r11.u8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stb r11,385(r31)
	PPC_STORE_U8(ctx.r31.u32 + 385, ctx.r11.u8);
loc_82469F90:
	// stw r11,-16(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16, ctx.r11.u32);
	// stw r11,-8(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8, ctx.r11.u32);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// stbx r11,r7,r9
	PPC_STORE_U8(ctx.r7.u32 + ctx.r9.u32, ctx.r11.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82469f90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82469F90;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,715
	ctx.r4.u64 = ctx.r4.u64 | 715;
	// bl 0x82416b58
	ctx.lr = 0x82469FB8;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1111
	ctx.r4.u64 = ctx.r4.u64 | 1111;
	// bl 0x82416b58
	ctx.lr = 0x82469FC8;
	sub_82416B58(ctx, base);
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

__attribute__((alias("__imp__sub_82469FE0"))) PPC_WEAK_FUNC(sub_82469FE0);
PPC_FUNC_IMPL(__imp__sub_82469FE0) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,11988
	ctx.r4.s64 = ctx.r10.s64 + 11988;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8246A008;
	sub_824446D8(ctx, base);
	// stw r3,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r3.u32);
	// bl 0x82443c70
	ctx.lr = 0x8246A010;
	sub_82443C70(ctx, base);
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x821b0158
	ctx.lr = 0x8246A018;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246a040
	if (cr0.eq) goto loc_8246A040;
	// bl 0x8241ddc0
	ctx.lr = 0x8246A024;
	sub_8241DDC0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,12000
	ctx.r9.s64 = ctx.r11.s64 + 12000;
	// stw r10,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r10.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// b 0x8246a044
	goto loc_8246A044;
loc_8246A040:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8246A044:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// bl 0x8246a128
	ctx.lr = 0x8246A058;
	sub_8246A128(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,348(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// bl 0x8241a9c0
	ctx.lr = 0x8246A068;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,352(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// bl 0x82421890
	ctx.lr = 0x8246A074;
	sub_82421890(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r7,352(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r9,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r9.u8);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stw r10,136(r7)
	PPC_STORE_U32(ctx.r7.u32 + 136, ctx.r10.u32);
	// lwz r7,156(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r7,r7,32
	ctx.r7.u64 = ctx.r7.u64 | 32;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// stw r7,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r7.u32);
	// stw r8,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r8.u32);
	// lbz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// bne 0x8246a100
	if (!cr0.eq) goto loc_8246A100;
	// stw r9,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r9.u32);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,156(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 16384;
	// ori r9,r9,16384
	ctx.r9.u64 = ctx.r9.u64 | 16384;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// ori r10,r10,211
	ctx.r10.u64 = ctx.r10.u64 | 211;
	// stw r9,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r9.u32);
	// stw r10,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r10.u32);
	// b 0x8246a110
	goto loc_8246A110;
loc_8246A100:
	// stw r10,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r10.u32);
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416618
	ctx.lr = 0x8246A110;
	sub_82416618(ctx, base);
loc_8246A110:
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

__attribute__((alias("__imp__sub_8246A128"))) PPC_WEAK_FUNC(sub_8246A128);
PPC_FUNC_IMPL(__imp__sub_8246A128) {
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
	ctx.lr = 0x8246A130;
	__savegprlr_14(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// lwz r3,340(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// bl 0x82448f08
	ctx.lr = 0x8246A14C;
	sub_82448F08(ctx, base);
	// stw r3,344(r19)
	PPC_STORE_U32(ctx.r19.u32 + 344, ctx.r3.u32);
	// li r15,0
	ctx.r15.s64 = 0;
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
	// stw r11,348(r19)
	PPC_STORE_U32(ctx.r19.u32 + 348, ctx.r11.u32);
loc_8246A164:
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8246a294
	if (cr6.eq) goto loc_8246A294;
	// lwz r11,400(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8246a294
	if (cr6.eq) goto loc_8246A294;
	// mr r31,r15
	ctx.r31.u64 = ctx.r15.u64;
loc_8246A194:
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,19
	ctx.r4.s64 = 19;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A1B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(ctx.r31.s32, 12, xer);
	// ble cr6,0x8246a194
	if (!cr6.gt) goto loc_8246A194;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,29
	ctx.r4.s64 = 29;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A1DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246a294
	if (cr6.eq) goto loc_8246A294;
	// mr r30,r15
	ctx.r30.u64 = ctx.r15.u64;
loc_8246A1F0:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A210;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r30,12
	cr6.compare<int32_t>(ctx.r30.s32, 12, xer);
	// ble cr6,0x8246a1f0
	if (!cr6.gt) goto loc_8246A1F0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A238;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8246a294
	if (cr6.eq) goto loc_8246A294;
	// mr r31,r15
	ctx.r31.u64 = ctx.r15.u64;
loc_8246A24C:
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A26C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// ble cr6,0x8246a24c
	if (!cr6.gt) goto loc_8246A24C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A294;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246A294:
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// ble cr6,0x8246a164
	if (!cr6.gt) goto loc_8246A164;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r16,1
	ctx.r16.s64 = 1;
	// lwz r20,6096(r11)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// lwz r11,1340(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1340);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246a2bc
	if (!cr6.eq) goto loc_8246A2BC;
	// stb r16,320(r19)
	PPC_STORE_U8(ctx.r19.u32 + 320, ctx.r16.u8);
loc_8246A2BC:
	// lwz r11,1096(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1096);
	// addi r9,r19,356
	ctx.r9.s64 = ctx.r19.s64 + 356;
	// addi r18,r20,1080
	ctx.r18.s64 = ctx.r20.s64 + 1080;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r17,r20,1164
	ctx.r17.s64 = ctx.r20.s64 + 1164;
	// addi r14,r19,324
	ctx.r14.s64 = ctx.r19.s64 + 324;
	// stw r11,332(r19)
	PPC_STORE_U32(ctx.r19.u32 + 332, ctx.r11.u32);
	// lwz r10,1180(r20)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1180);
	// stw r10,336(r19)
	PPC_STORE_U32(ctx.r19.u32 + 336, ctx.r10.u32);
	// lwz r8,1100(r20)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1100);
	// stw r8,324(r19)
	PPC_STORE_U32(ctx.r19.u32 + 324, ctx.r8.u32);
	// lwz r8,1184(r20)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1184);
	// stw r8,328(r19)
	PPC_STORE_U32(ctx.r19.u32 + 328, ctx.r8.u32);
	// lwz r8,1084(r20)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1084);
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r9,324(r19)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r19.u32 + 324);
	// lwz r8,1168(r20)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1168);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r8,360(r19)
	PPC_STORE_U32(ctx.r19.u32 + 360, ctx.r8.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x8246a31c
	if (!cr6.gt) goto loc_8246A31C;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// b 0x8246a320
	goto loc_8246A320;
loc_8246A31C:
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
loc_8246A320:
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// lwz r11,328(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 328);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x8246a338
	if (!cr6.gt) goto loc_8246A338;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x8246a33c
	goto loc_8246A33C;
loc_8246A338:
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_8246A33C:
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x8246a350
	if (cr6.eq) goto loc_8246A350;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x8246a354
	if (!cr6.eq) goto loc_8246A354;
loc_8246A350:
	// stb r16,320(r19)
	PPC_STORE_U8(ctx.r19.u32 + 320, ctx.r16.u8);
loc_8246A354:
	// lwz r3,344(r19)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r19.u32 + 344);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// subfic r11,r19,-324
	xer.ca = ctx.r19.u32 <= 4294966972;
	ctx.r11.s64 = -324 - ctx.r19.s64;
	// mr r24,r14
	ctx.r24.u64 = ctx.r14.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r21,r15
	ctx.r21.u64 = ctx.r15.u64;
	// li r22,1000
	ctx.r22.s64 = 1000;
	// li r23,100
	ctx.r23.s64 = 100;
	// li r25,10
	ctx.r25.s64 = 10;
loc_8246A38C:
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwzx r11,r11,r24
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r24.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r26,0(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x8246a6a8
	if (cr6.eq) goto loc_8246A6A8;
	// lwz r11,400(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 400);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246a6a8
	if (cr6.eq) goto loc_8246A6A8;
	// addi r11,r1,104
	ctx.r11.s64 = ctx.r1.s64 + 104;
	// li r28,29
	ctx.r28.s64 = 29;
	// lwzx r11,r21,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,10000
	cr6.compare<uint32_t>(ctx.r11.u32, 10000, xer);
	// bge cr6,0x8246a4d4
	if (!cr6.lt) goto loc_8246A4D4;
	// divwu r4,r11,r22
	ctx.r4.u32 = PPCDivide(ctx.r11.u32, ctx.r22.u32);
	// cmplwi cr6,r11,1000
	cr6.compare<uint32_t>(ctx.r11.u32, 1000, xer);
	// mulli r10,r4,1000
	ctx.r10.s64 = ctx.r4.s64 * 1000;
	// subf r9,r10,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mulli r10,r4,10
	ctx.r10.s64 = ctx.r4.s64 * 10;
	// divwu r30,r9,r23
	ctx.r30.u32 = PPCDivide(ctx.r9.u32, ctx.r23.u32);
	// mulli r8,r30,100
	ctx.r8.s64 = ctx.r30.s64 * 100;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// mulli r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 * 10;
	// divwu r29,r9,r25
	ctx.r29.u32 = PPCDivide(ctx.r9.u32, ctx.r25.u32);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// mulli r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 * 10;
	// subf r27,r10,r11
	ctx.r27.s64 = ctx.r11.s64 - ctx.r10.s64;
	// blt cr6,0x8246a458
	if (cr6.lt) goto loc_8246A458;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r28,32
	ctx.r28.s64 = 32;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8246b668
	ctx.lr = 0x8246A424;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8246b668
	ctx.lr = 0x8246A438;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x8246b668
	ctx.lr = 0x8246A44C;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x8246a4c8
	goto loc_8246A4C8;
loc_8246A458:
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// blt cr6,0x8246a498
	if (cr6.lt) goto loc_8246A498;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r28,31
	ctx.r28.s64 = 31;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8246b668
	ctx.lr = 0x8246A478;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8246b668
	ctx.lr = 0x8246A48C;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x8246a4c8
	goto loc_8246A4C8;
loc_8246A498:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// blt cr6,0x8246a4c4
	if (cr6.lt) goto loc_8246A4C4;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r28,30
	ctx.r28.s64 = 30;
	// bl 0x8246b668
	ctx.lr = 0x8246A4B8;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8246a4c8
	goto loc_8246A4C8;
loc_8246A4C4:
	// li r28,29
	ctx.r28.s64 = 29;
loc_8246A4C8:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8246b668
	ctx.lr = 0x8246A4D4;
	sub_8246B668(ctx, base);
loc_8246A4D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A4F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 400);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246a6a8
	if (cr6.eq) goto loc_8246A6A8;
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// li r28,5
	ctx.r28.s64 = 5;
	// cmplwi cr6,r10,10000
	cr6.compare<uint32_t>(ctx.r10.u32, 10000, xer);
	// bge cr6,0x8246a608
	if (!cr6.lt) goto loc_8246A608;
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// divwu r4,r9,r22
	ctx.r4.u32 = PPCDivide(ctx.r9.u32, ctx.r22.u32);
	// cmplwi cr6,r9,1000
	cr6.compare<uint32_t>(ctx.r9.u32, 1000, xer);
	// mulli r8,r4,1000
	ctx.r8.s64 = ctx.r4.s64 * 1000;
	// subf r7,r8,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r8.s64;
	// mulli r11,r4,10
	ctx.r11.s64 = ctx.r4.s64 * 10;
	// divwu r30,r7,r23
	ctx.r30.u32 = PPCDivide(ctx.r7.u32, ctx.r23.u32);
	// mulli r7,r30,100
	ctx.r7.s64 = ctx.r30.s64 * 100;
	// subf r7,r7,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r7.s64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// subf r8,r8,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r8.s64;
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// divwu r29,r8,r25
	ctx.r29.u32 = PPCDivide(ctx.r8.u32, ctx.r25.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// subf r27,r11,r9
	ctx.r27.s64 = ctx.r9.s64 - ctx.r11.s64;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// blt cr6,0x8246a59c
	if (cr6.lt) goto loc_8246A59C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r28,8
	ctx.r28.s64 = 8;
	// bl 0x8246b668
	ctx.lr = 0x8246A568;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8246b668
	ctx.lr = 0x8246A57C;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x8246b668
	ctx.lr = 0x8246A590;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x8246a5fc
	goto loc_8246A5FC;
loc_8246A59C:
	// cmplwi cr6,r10,100
	cr6.compare<uint32_t>(ctx.r10.u32, 100, xer);
	// blt cr6,0x8246a5d4
	if (cr6.lt) goto loc_8246A5D4;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r28,7
	ctx.r28.s64 = 7;
	// bl 0x8246b668
	ctx.lr = 0x8246A5B4;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8246b668
	ctx.lr = 0x8246A5C8;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x8246a5fc
	goto loc_8246A5FC;
loc_8246A5D4:
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// blt cr6,0x8246a5f8
	if (cr6.lt) goto loc_8246A5F8;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r28,6
	ctx.r28.s64 = 6;
	// bl 0x8246b668
	ctx.lr = 0x8246A5EC;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8246a5fc
	goto loc_8246A5FC;
loc_8246A5F8:
	// li r28,5
	ctx.r28.s64 = 5;
loc_8246A5FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8246b668
	ctx.lr = 0x8246A608;
	sub_8246B668(ctx, base);
loc_8246A608:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A624;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 400);
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246a6a8
	if (cr6.eq) goto loc_8246A6A8;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r30,33
	ctx.r30.s64 = 33;
	// lwzx r11,r21,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bge cr6,0x8246a68c
	if (!cr6.lt) goto loc_8246A68C;
	// divwu r4,r11,r25
	ctx.r4.u32 = PPCDivide(ctx.r11.u32, ctx.r25.u32);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// mulli r10,r4,10
	ctx.r10.s64 = ctx.r4.s64 * 10;
	// subf r29,r10,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,0
	ctx.r5.s64 = 0;
	// blt cr6,0x8246a67c
	if (cr6.lt) goto loc_8246A67C;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r30,34
	ctx.r30.s64 = 34;
	// bl 0x8246b668
	ctx.lr = 0x8246A670;
	sub_8246B668(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x8246a680
	goto loc_8246A680;
loc_8246A67C:
	// li r30,33
	ctx.r30.s64 = 33;
loc_8246A680:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8246b668
	ctx.lr = 0x8246A68C;
	sub_8246B668(ctx, base);
loc_8246A68C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246A6A8:
	// addi r21,r21,4
	ctx.r21.s64 = ctx.r21.s64 + 4;
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// cmpwi cr6,r21,8
	cr6.compare<int32_t>(ctx.r21.s32, 8, xer);
	// blt cr6,0x8246a38c
	if (cr6.lt) goto loc_8246A38C;
	// addi r30,r1,104
	ctx.r30.s64 = ctx.r1.s64 + 104;
	// mr r31,r14
	ctx.r31.u64 = ctx.r14.u64;
	// li r29,2
	ctx.r29.s64 = 2;
loc_8246A6C4:
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246a728
	if (cr6.eq) goto loc_8246A728;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x8246a708
	if (!cr6.gt) goto loc_8246A708;
	// li r4,36
	ctx.r4.s64 = 36;
	// b 0x8246a714
	goto loc_8246A714;
loc_8246A708:
	// li r4,37
	ctx.r4.s64 = 37;
	// blt cr6,0x8246a714
	if (cr6.lt) goto loc_8246A714;
	// li r4,35
	ctx.r4.s64 = 35;
loc_8246A714:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246A728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246A728:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8246a6c4
	if (!cr0.eq) goto loc_8246A6C4;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r25,r11,-10908
	ctx.r25.s64 = ctx.r11.s64 + -10908;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x821ba028
	ctx.lr = 0x8246A74C;
	sub_821BA028(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x8246A758;
	sub_821BA028(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82c9fba0
	ctx.lr = 0x8246A768;
	sub_82C9FBA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246a778
	if (cr0.eq) goto loc_8246A778;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
	// b 0x8246a790
	goto loc_8246A790;
loc_8246A778:
	// lwz r3,360(r19)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r19.u32 + 360);
	// bl 0x82c9fba0
	ctx.lr = 0x8246A780;
	sub_82C9FBA0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r24,r11,r31
	ctx.r24.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_8246A790:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r21,88(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r27,r15
	ctx.r27.u64 = ctx.r15.u64;
	// lwz r30,7472(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7472);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x8246a864
	if (cr0.eq) goto loc_8246A864;
	// mr r29,r15
	ctx.r29.u64 = ctx.r15.u64;
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
	// mr r31,r15
	ctx.r31.u64 = ctx.r15.u64;
loc_8246A7B4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbfb48
	ctx.lr = 0x8246A7C0;
	sub_82CBFB48(ctx, base);
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x8246a7fc
	if (!cr6.eq) goto loc_8246A7FC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82cbff00
	ctx.lr = 0x8246A7DC;
	sub_82CBFF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ff4e8
	ctx.lr = 0x8246A7E8;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x8246A7F8;
	sub_821BABE8(ctx, base);
	// mr r29,r16
	ctx.r29.u64 = ctx.r16.u64;
loc_8246A7FC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbfb48
	ctx.lr = 0x8246A808;
	sub_82CBFB48(ctx, base);
	// lwz r11,360(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 360);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x8246a844
	if (!cr6.eq) goto loc_8246A844;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82cbff00
	ctx.lr = 0x8246A824;
	sub_82CBFF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ff4e8
	ctx.lr = 0x8246A830;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x8246A840;
	sub_821BABE8(ctx, base);
	// mr r28,r16
	ctx.r28.u64 = ctx.r16.u64;
loc_8246A844:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// blt cr6,0x8246a7b4
	if (cr6.lt) goto loc_8246A7B4;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246a864
	if (cr0.eq) goto loc_8246A864;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246a864
	if (cr0.eq) goto loc_8246A864;
	// mr r27,r16
	ctx.r27.u64 = ctx.r16.u64;
loc_8246A864:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246a924
	if (!cr0.eq) goto loc_8246A924;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lbz r4,0(r18)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r18.u32 + 0);
	// lwz r3,-31904(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31904);
	// bl 0x823b4828
	ctx.lr = 0x8246A87C;
	sub_823B4828(ctx, base);
	// lwz r11,-31904(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31904);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r4,0(r17)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r17.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823b4828
	ctx.lr = 0x8246A890;
	sub_823B4828(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246a8dc
	if (cr6.eq) goto loc_8246A8DC;
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// addi r4,r31,228
	ctx.r4.s64 = ctx.r31.s64 + 228;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x8246a8b0
	if (cr6.lt) goto loc_8246A8B0;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_8246A8B0:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_8246A8B4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8246a8b4
	if (!cr6.eq) goto loc_8246A8B4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8246A8D8;
	sub_821BB018(ctx, base);
	// mr r27,r16
	ctx.r27.u64 = ctx.r16.u64;
loc_8246A8DC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8246a924
	if (cr6.eq) goto loc_8246A924;
	// lwz r11,248(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 248);
	// addi r4,r30,228
	ctx.r4.s64 = ctx.r30.s64 + 228;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x8246a8f8
	if (cr6.lt) goto loc_8246A8F8;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_8246A8F8:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_8246A8FC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8246a8fc
	if (!cr6.eq) goto loc_8246A8FC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8246A920;
	sub_821BB018(ctx, base);
	// mr r27,r16
	ctx.r27.u64 = ctx.r16.u64;
loc_8246A924:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246a9a4
	if (!cr0.eq) goto loc_8246A9A4;
	// lbz r3,0(r18)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r18.u32 + 0);
	// bl 0x82cafab0
	ctx.lr = 0x8246A934;
	sub_82CAFAB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246a968
	if (cr0.eq) goto loc_8246A968;
	// addi r4,r3,20
	ctx.r4.s64 = ctx.r3.s64 + 20;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_8246A944:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8246a944
	if (!cr6.eq) goto loc_8246A944;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8246A968;
	sub_821BB018(ctx, base);
loc_8246A968:
	// lbz r3,0(r17)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r17.u32 + 0);
	// bl 0x82cafab0
	ctx.lr = 0x8246A970;
	sub_82CAFAB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246a9a4
	if (cr0.eq) goto loc_8246A9A4;
	// addi r4,r3,20
	ctx.r4.s64 = ctx.r3.s64 + 20;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_8246A980:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8246a980
	if (!cr6.eq) goto loc_8246A980;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8246A9A4;
	sub_821BB018(ctx, base);
loc_8246A9A4:
	// lwz r11,1364(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1364);
	// li r23,2
	ctx.r23.s64 = 2;
	// lwz r22,1368(r20)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r20.u32 + 1368);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8246a9c0
	if (!cr6.eq) goto loc_8246A9C0;
	// mr r23,r15
	ctx.r23.u64 = ctx.r15.u64;
	// b 0x8246a9cc
	goto loc_8246A9CC;
loc_8246A9C0:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8246a9cc
	if (!cr6.eq) goto loc_8246A9CC;
	// mr r23,r16
	ctx.r23.u64 = ctx.r16.u64;
loc_8246A9CC:
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(ctx.r22.s32, 0, xer);
	// stb r15,384(r19)
	PPC_STORE_U8(ctx.r19.u32 + 384, ctx.r15.u8);
	// ble cr6,0x8246a9e4
	if (!cr6.gt) goto loc_8246A9E4;
	// cmpwi cr6,r22,4
	cr6.compare<int32_t>(ctx.r22.s32, 4, xer);
	// bgt cr6,0x8246a9e4
	if (cr6.gt) goto loc_8246A9E4;
	// stb r16,384(r19)
	PPC_STORE_U8(ctx.r19.u32 + 384, ctx.r16.u8);
loc_8246A9E4:
	// mr r30,r15
	ctx.r30.u64 = ctx.r15.u64;
loc_8246A9E8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// lis r4,700
	ctx.r4.s64 = 45875200;
	// bne cr6,0x8246a9fc
	if (!cr6.eq) goto loc_8246A9FC;
	// ori r4,r4,460
	ctx.r4.u64 = ctx.r4.u64 | 460;
	// b 0x8246aa00
	goto loc_8246AA00;
loc_8246A9FC:
	// ori r4,r4,461
	ctx.r4.u64 = ctx.r4.u64 | 461;
loc_8246AA00:
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// rlwinm r31,r30,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8246aa40
	goto loc_8246AA40;
loc_8246AA20:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246aa3c
	if (!cr6.eq) goto loc_8246AA3C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8246ab0c
	if (cr6.eq) goto loc_8246AB0C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246AA3C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246AA40:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246aa20
	if (!cr6.eq) goto loc_8246AA20;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246AA4C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246AA60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// beq cr6,0x8246aa70
	if (cr6.eq) goto loc_8246AA70;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8246AA70:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246ac00
	if (cr6.eq) goto loc_8246AC00;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,72(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// bl 0x82ddfdc0
	ctx.lr = 0x8246AA84;
	sub_82DDFDC0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// beq cr6,0x8246aa94
	if (cr6.eq) goto loc_8246AA94;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_8246AA94:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8221ef40
	ctx.lr = 0x8246AA9C;
	sub_8221EF40(ctx, base);
	// lbz r11,384(r19)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + 384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246aae8
	if (cr0.eq) goto loc_8246AAE8;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246aab8
	if (!cr0.eq) goto loc_8246AAB8;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8246aac8
	if (cr6.eq) goto loc_8246AAC8;
loc_8246AAB8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246aae8
	if (cr6.eq) goto loc_8246AAE8;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x8246aae8
	if (!cr6.eq) goto loc_8246AAE8;
loc_8246AAC8:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821bb018
	ctx.lr = 0x8246AAD8;
	sub_821BB018(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821bb018
	ctx.lr = 0x8246AAE8;
	sub_821BB018(ctx, base);
loc_8246AAE8:
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// mr r8,r15
	ctx.r8.u64 = ctx.r15.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x8246ab34
	goto loc_8246AB34;
loc_8246AB0C:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246aa4c
	goto loc_8246AA4C;
loc_8246AB14:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246ab30
	if (!cr6.eq) goto loc_8246AB30;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8246ab40
	if (cr6.eq) goto loc_8246AB40;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8246AB30:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8246AB34:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8246ab14
	if (!cr6.eq) goto loc_8246AB14;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246AB40:
	// lwz r10,164(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x8246ab54
	if (!cr6.lt) goto loc_8246AB54;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_8246AB54:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246AB68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8246abac
	goto loc_8246ABAC;
loc_8246AB8C:
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246aba8
	if (!cr6.eq) goto loc_8246ABA8;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246ae28
	if (cr6.eq) goto loc_8246AE28;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246ABA8:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8246ABAC:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8246ab8c
	if (!cr6.eq) goto loc_8246AB8C;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246ABB8:
	// lwz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x8246abcc
	if (!cr6.lt) goto loc_8246ABCC;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_8246ABCC:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246ABE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x8246ABF0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x8246AC00;
	sub_821BABE8(ctx, base);
loc_8246AC00:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x8246a9e8
	if (cr6.lt) goto loc_8246A9E8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// addi r26,r11,4712
	ctx.r26.s64 = ctx.r11.s64 + 4712;
loc_8246AC1C:
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r28,94
	ctx.r9.s64 = ctx.r28.s64 + 94;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r29,r9,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82439448
	ctx.lr = 0x8246AC44;
	sub_82439448(ctx, base);
	// stwx r3,r29,r19
	PPC_STORE_U32(ctx.r29.u32 + ctx.r19.u32, ctx.r3.u32);
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
	// beq cr6,0x8246ac58
	if (cr6.eq) goto loc_8246AC58;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
loc_8246AC58:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8246ad60
	if (cr6.eq) goto loc_8246AD60;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x8246AC6C;
	sub_821BA028(ctx, base);
	// lwz r11,32468(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32468);
	// li r31,7
	ctx.r31.s64 = 7;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246acd0
	if (cr0.eq) goto loc_8246ACD0;
	// lwz r31,76(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r4,-10213
	ctx.r4.s64 = ctx.r4.s64 + -10213;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// bl 0x82295060
	ctx.lr = 0x8246AC98;
	sub_82295060(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ff4e8
	ctx.lr = 0x8246ACA4;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x8246ACB4;
	sub_821BABE8(ctx, base);
	// rlwinm r11,r31,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 5) & 0x1FE0;
	// addi r10,r26,12
	ctx.r10.s64 = ctx.r26.s64 + 12;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x8246accc
	if (cr6.lt) goto loc_8246ACCC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8246ACCC:
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_8246ACD0:
	// lbz r11,384(r19)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + 384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246ad10
	if (cr0.eq) goto loc_8246AD10;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246acec
	if (!cr0.eq) goto loc_8246ACEC;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x8246acfc
	if (cr6.eq) goto loc_8246ACFC;
loc_8246ACEC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246ad10
	if (cr6.eq) goto loc_8246AD10;
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x8246ad10
	if (!cr6.eq) goto loc_8246AD10;
loc_8246ACFC:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821bb018
	ctx.lr = 0x8246AD0C;
	sub_821BB018(ctx, base);
	// li r31,7
	ctx.r31.s64 = 7;
loc_8246AD10:
	// lwzx r11,r29,r19
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r19.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246ad50
	if (cr6.eq) goto loc_8246AD50;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwzx r11,r29,r19
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r19.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824103e8
	ctx.lr = 0x8246AD44;
	sub_824103E8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r3,r29,r19
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r19.u32);
	// bl 0x824394c0
	ctx.lr = 0x8246AD50;
	sub_824394C0(ctx, base);
loc_8246AD50:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x8246AD60;
	sub_821BABE8(ctx, base);
loc_8246AD60:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// blt cr6,0x8246ac1c
	if (cr6.lt) goto loc_8246AC1C;
	// mr r31,r15
	ctx.r31.u64 = ctx.r15.u64;
loc_8246AD70:
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246ad9c
	if (cr6.eq) goto loc_8246AD9C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246AD9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246AD9C:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// blt cr6,0x8246ad70
	if (cr6.lt) goto loc_8246AD70;
	// clrlwi. r26,r24,24
	ctx.r26.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// cntlzw r11,r26
	ctx.r11.u64 = ctx.r26.u32 == 0 ? 32 : __builtin_clz(ctx.r26.u32);
	// addic r10,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r10.s64 = ctx.r26.s64 + -1;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r28,r16
	ctx.r28.u64 = ctx.r16.u64;
	// subfe r27,r10,r26
	temp.u8 = (~ctx.r10.u32 + ctx.r26.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r26.u32 + xer.ca < xer.ca);
	ctx.r27.u64 = ~ctx.r10.u64 + ctx.r26.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// beq 0x8246adcc
	if (cr0.eq) goto loc_8246ADCC;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_8246ADCC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246ae7c
	if (cr6.eq) goto loc_8246AE7C;
	// add r11,r27,r19
	ctx.r11.u64 = ctx.r27.u64 + ctx.r19.u64;
	// lbz r11,386(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 386);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246ae7c
	if (cr0.eq) goto loc_8246AE7C;
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// rlwinm r31,r27,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,39
	ctx.r4.s64 = 39;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246AE0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8246ae50
	goto loc_8246AE50;
loc_8246AE28:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246abb8
	goto loc_8246ABB8;
loc_8246AE30:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246ae4c
	if (!cr6.eq) goto loc_8246AE4C;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246aee0
	if (cr6.eq) goto loc_8246AEE0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246AE4C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246AE50:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246ae30
	if (!cr6.eq) goto loc_8246AE30;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246AE5C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,510
	ctx.r4.s64 = 33423360;
	// ori r4,r4,6
	ctx.r4.u64 = ctx.r4.u64 | 6;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246AE78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
loc_8246AE7C:
	// lis r11,510
	ctx.r11.s64 = 33423360;
	// cmpwi cr6,r22,1
	cr6.compare<int32_t>(ctx.r22.s32, 1, xer);
	// ori r29,r11,13
	ctx.r29.u64 = ctx.r11.u64 | 13;
	// bne cr6,0x8246afb0
	if (!cr6.eq) goto loc_8246AFB0;
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// rlwinm r31,r27,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246AEB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// cmpw cr6,r30,r23
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r23.s32, xer);
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// beq cr6,0x8246af08
	if (cr6.eq) goto loc_8246AF08;
	// cmpw cr6,r27,r23
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r23.s32, xer);
	// bne cr6,0x8246af88
	if (!cr6.eq) goto loc_8246AF88;
	// b 0x8246af48
	goto loc_8246AF48;
loc_8246AEE0:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246ae5c
	goto loc_8246AE5C;
loc_8246AEE8:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246af04
	if (!cr6.eq) goto loc_8246AF04;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246af20
	if (cr6.eq) goto loc_8246AF20;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246AF04:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246AF08:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246aee8
	if (!cr6.eq) goto loc_8246AEE8;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246AF14:
	// lis r4,510
	ctx.r4.s64 = 33423360;
	// ori r4,r4,14
	ctx.r4.u64 = ctx.r4.u64 | 14;
	// b 0x8246af98
	goto loc_8246AF98;
loc_8246AF20:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246af14
	goto loc_8246AF14;
loc_8246AF28:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246af44
	if (!cr6.eq) goto loc_8246AF44;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246af60
	if (cr6.eq) goto loc_8246AF60;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246AF44:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246AF48:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246af28
	if (!cr6.eq) goto loc_8246AF28;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246AF54:
	// lis r4,510
	ctx.r4.s64 = 33423360;
	// ori r4,r4,15
	ctx.r4.u64 = ctx.r4.u64 | 15;
	// b 0x8246af98
	goto loc_8246AF98;
loc_8246AF60:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246af54
	goto loc_8246AF54;
loc_8246AF68:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246af84
	if (!cr6.eq) goto loc_8246AF84;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246b00c
	if (cr6.eq) goto loc_8246B00C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246AF84:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246AF88:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246af68
	if (!cr6.eq) goto loc_8246AF68;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246AF94:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_8246AF98:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246AFAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
loc_8246AFB0:
	// cmpwi cr6,r22,2
	cr6.compare<int32_t>(ctx.r22.s32, 2, xer);
	// bne cr6,0x8246b0dc
	if (!cr6.eq) goto loc_8246B0DC;
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// rlwinm r31,r27,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246AFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// cmpw cr6,r30,r23
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r23.s32, xer);
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// beq cr6,0x8246b034
	if (cr6.eq) goto loc_8246B034;
	// cmpw cr6,r27,r23
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r23.s32, xer);
	// bne cr6,0x8246b0b4
	if (!cr6.eq) goto loc_8246B0B4;
	// b 0x8246b074
	goto loc_8246B074;
loc_8246B00C:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246af94
	goto loc_8246AF94;
loc_8246B014:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246b030
	if (!cr6.eq) goto loc_8246B030;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246b04c
	if (cr6.eq) goto loc_8246B04C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246B030:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B034:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b014
	if (!cr6.eq) goto loc_8246B014;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246B040:
	// lis r4,510
	ctx.r4.s64 = 33423360;
	// ori r4,r4,16
	ctx.r4.u64 = ctx.r4.u64 | 16;
	// b 0x8246b0c4
	goto loc_8246B0C4;
loc_8246B04C:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246b040
	goto loc_8246B040;
loc_8246B054:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246b070
	if (!cr6.eq) goto loc_8246B070;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246b08c
	if (cr6.eq) goto loc_8246B08C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246B070:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B074:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b054
	if (!cr6.eq) goto loc_8246B054;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246B080:
	// lis r4,510
	ctx.r4.s64 = 33423360;
	// ori r4,r4,17
	ctx.r4.u64 = ctx.r4.u64 | 17;
	// b 0x8246b0c4
	goto loc_8246B0C4;
loc_8246B08C:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246b080
	goto loc_8246B080;
loc_8246B094:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246b0b0
	if (!cr6.eq) goto loc_8246B0B0;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246b138
	if (cr6.eq) goto loc_8246B138;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246B0B0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B0B4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b094
	if (!cr6.eq) goto loc_8246B094;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246B0C0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_8246B0C4:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246B0D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
loc_8246B0DC:
	// cmpwi cr6,r22,3
	cr6.compare<int32_t>(ctx.r22.s32, 3, xer);
	// bne cr6,0x8246b208
	if (!cr6.eq) goto loc_8246B208;
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// rlwinm r31,r27,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246B10C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// cmpw cr6,r30,r23
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r23.s32, xer);
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// beq cr6,0x8246b160
	if (cr6.eq) goto loc_8246B160;
	// cmpw cr6,r27,r23
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r23.s32, xer);
	// bne cr6,0x8246b1e0
	if (!cr6.eq) goto loc_8246B1E0;
	// b 0x8246b1a0
	goto loc_8246B1A0;
loc_8246B138:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246b0c0
	goto loc_8246B0C0;
loc_8246B140:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246b15c
	if (!cr6.eq) goto loc_8246B15C;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246b178
	if (cr6.eq) goto loc_8246B178;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246B15C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B160:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b140
	if (!cr6.eq) goto loc_8246B140;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246B16C:
	// lis r4,510
	ctx.r4.s64 = 33423360;
	// ori r4,r4,18
	ctx.r4.u64 = ctx.r4.u64 | 18;
	// b 0x8246b1f0
	goto loc_8246B1F0;
loc_8246B178:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246b16c
	goto loc_8246B16C;
loc_8246B180:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246b19c
	if (!cr6.eq) goto loc_8246B19C;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246b1b8
	if (cr6.eq) goto loc_8246B1B8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246B19C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B1A0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b180
	if (!cr6.eq) goto loc_8246B180;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246B1AC:
	// lis r4,510
	ctx.r4.s64 = 33423360;
	// ori r4,r4,19
	ctx.r4.u64 = ctx.r4.u64 | 19;
	// b 0x8246b1f0
	goto loc_8246B1F0;
loc_8246B1B8:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246b1ac
	goto loc_8246B1AC;
loc_8246B1C0:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246b1dc
	if (!cr6.eq) goto loc_8246B1DC;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246b254
	if (cr6.eq) goto loc_8246B254;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246B1DC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B1E0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b1c0
	if (!cr6.eq) goto loc_8246B1C0;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246B1EC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_8246B1F0:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246B204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
loc_8246B208:
	// cmpwi cr6,r22,4
	cr6.compare<int32_t>(ctx.r22.s32, 4, xer);
	// bne cr6,0x8246b2a4
	if (!cr6.eq) goto loc_8246B2A4;
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// rlwinm r31,r27,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246B238;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8246b27c
	goto loc_8246B27C;
loc_8246B254:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246b1ec
	goto loc_8246B1EC;
loc_8246B25C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8246b278
	if (!cr6.eq) goto loc_8246B278;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8246b2e8
	if (cr6.eq) goto loc_8246B2E8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246B278:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B27C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b25c
	if (!cr6.eq) goto loc_8246B25C;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_8246B288:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246B2A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
loc_8246B2A4:
	// mr r29,r15
	ctx.r29.u64 = ctx.r15.u64;
	// mr r30,r14
	ctx.r30.u64 = ctx.r14.u64;
loc_8246B2AC:
	// lwz r11,348(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 348);
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r27.u32, xer);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bne cr6,0x8246b2d8
	if (!cr6.eq) goto loc_8246B2D8;
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8246b378
	if (cr0.eq) goto loc_8246B378;
loc_8246B2D8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8246b310
	goto loc_8246B310;
loc_8246B2E8:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8246b288
	goto loc_8246B288;
loc_8246B2F0:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x8246b30c
	if (!cr6.eq) goto loc_8246B30C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8246b31c
	if (cr6.eq) goto loc_8246B31C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246B30C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B310:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b2f0
	if (!cr6.eq) goto loc_8246B2F0;
	// mr r31,r15
	ctx.r31.u64 = ctx.r15.u64;
loc_8246B31C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246b378
	if (cr6.eq) goto loc_8246B378;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82456898
	ctx.lr = 0x8246B330;
	sub_82456898(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r15,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r15.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,1000
	cr6.compare<uint32_t>(ctx.r4.u32, 1000, xer);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// ble cr6,0x8246b360
	if (!cr6.gt) goto loc_8246B360;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// bctrl 
	ctx.lr = 0x8246B358;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,18
	ctx.r4.s64 = 18;
	// b 0x8246b370
	goto loc_8246B370;
loc_8246B360:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8246b368
	if (!cr6.eq) goto loc_8246B368;
loc_8246B368:
	// bctrl 
	ctx.lr = 0x8246B36C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,20
	ctx.r4.s64 = 20;
loc_8246B370:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82456818
	ctx.lr = 0x8246B378;
	sub_82456818(ctx, base);
loc_8246B378:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x8246b2ac
	if (cr6.lt) goto loc_8246B2AC;
	// mr r31,r15
	ctx.r31.u64 = ctx.r15.u64;
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
loc_8246B390:
	// lbz r11,384(r19)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + 384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246b3b4
	if (cr0.eq) goto loc_8246B3B4;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x8246b3ac
	if (!cr6.eq) goto loc_8246B3AC;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// b 0x8246b3b0
	goto loc_8246B3B0;
loc_8246B3AC:
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
loc_8246B3B0:
	// beq cr6,0x8246b40c
	if (cr6.eq) goto loc_8246B40C;
loc_8246B3B4:
	// lwz r11,372(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 372);
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246b3f8
	if (!cr6.eq) goto loc_8246B3F8;
	// li r3,12848
	ctx.r3.s64 = 12848;
	// bl 0x821b0158
	ctx.lr = 0x8246B3CC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246b3e0
	if (cr0.eq) goto loc_8246B3E0;
	// bl 0x82c9f1d8
	ctx.lr = 0x8246B3D8;
	sub_82C9F1D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8246b3e4
	goto loc_8246B3E4;
loc_8246B3E0:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
loc_8246B3E4:
	// stw r4,372(r19)
	PPC_STORE_U32(ctx.r19.u32 + 372, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246b3f8
	if (cr6.eq) goto loc_8246B3F8;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246B3F8;
	sub_821B1B88(ctx, base);
loc_8246B3F8:
	// lwz r3,372(r19)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r19.u32 + 372);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246b40c
	if (cr6.eq) goto loc_8246B40C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82c9eda8
	ctx.lr = 0x8246B40C;
	sub_82C9EDA8(ctx, base);
loc_8246B40C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x8246b390
	if (cr6.lt) goto loc_8246B390;
	// lbz r11,320(r19)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + 320);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8246b46c
	if (!cr6.eq) goto loc_8246B46C;
	// lwz r11,344(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 344);
	// li r10,3
	ctx.r10.s64 = 3;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// lwz r11,352(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 352);
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// lwz r11,376(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 376);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,380(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 380);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_8246B46C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x8246B47C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x8246B48C;
	sub_821BABE8(ctx, base);
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246B494"))) PPC_WEAK_FUNC(sub_8246B494);
PPC_FUNC_IMPL(__imp__sub_8246B494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246B498"))) PPC_WEAK_FUNC(sub_8246B498);
PPC_FUNC_IMPL(__imp__sub_8246B498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,352(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 352);
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8246b4d8
	if (cr6.eq) goto loc_8246B4D8;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x8246b4c4
	if (cr6.eq) goto loc_8246B4C4;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x8246b4e0
	if (!cr6.eq) goto loc_8246B4E0;
	// li r10,251
	ctx.r10.s64 = 251;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x8246b4e0
	goto loc_8246B4E0;
loc_8246B4C4:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r10,385(r3)
	PPC_STORE_U8(ctx.r3.u32 + 385, ctx.r10.u8);
	// stw r9,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r9.u32);
	// b 0x8246b4e0
	goto loc_8246B4E0;
loc_8246B4D8:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
loc_8246B4E0:
	// cmpwi cr6,r4,251
	cr6.compare<int32_t>(ctx.r4.s32, 251, xer);
	// bne cr6,0x8246b4f0
	if (!cr6.eq) goto loc_8246B4F0;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8246B4F0:
	// addi r11,r4,-252
	ctx.r11.s64 = ctx.r4.s64 + -252;
	// li r10,2
	ctx.r10.s64 = 2;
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
}

__attribute__((alias("__imp__sub_8246B508"))) PPC_WEAK_FUNC(sub_8246B508);
PPC_FUNC_IMPL(__imp__sub_8246B508) {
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
	// addi r31,r3,376
	ctx.r31.s64 = ctx.r3.s64 + 376;
	// li r30,2
	ctx.r30.s64 = 2;
loc_8246B524:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246b53c
	if (cr6.eq) goto loc_8246B53C;
	// bl 0x824396a0
	ctx.lr = 0x8246B534;
	sub_824396A0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8246B53C:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8246b524
	if (!cr0.eq) goto loc_8246B524;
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

__attribute__((alias("__imp__sub_8246B564"))) PPC_WEAK_FUNC(sub_8246B564);
PPC_FUNC_IMPL(__imp__sub_8246B564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246B568"))) PPC_WEAK_FUNC(sub_8246B568);
PPC_FUNC_IMPL(__imp__sub_8246B568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8246B570;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8246b65c
	if (!cr6.eq) goto loc_8246B65C;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,372(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b65c
	if (!cr6.eq) goto loc_8246B65C;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r31,r3,356
	ctx.r31.s64 = ctx.r3.s64 + 356;
	// subfic r29,r3,-356
	xer.ca = ctx.r3.u32 <= 4294966940;
	ctx.r29.s64 = -356 - ctx.r3.s64;
loc_8246B5A0:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,372(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 372);
	// bl 0x82c9ecb0
	ctx.lr = 0x8246B5AC;
	sub_82C9ECB0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246b64c
	if (cr0.eq) goto loc_8246B64C;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,372(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 372);
	// bl 0x82c9ece0
	ctx.lr = 0x8246B5C0;
	sub_82C9ECE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246b64c
	if (!cr0.eq) goto loc_8246B64C;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,372(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 372);
	// bl 0x82c9ec58
	ctx.lr = 0x8246B5D4;
	sub_82C9EC58(ctx, base);
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r4,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r4.u32);
	// beq cr6,0x8246b64c
	if (cr6.eq) goto loc_8246B64C;
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// bge cr6,0x8246b64c
	if (!cr6.lt) goto loc_8246B64C;
	// lwz r11,348(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 348);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8246b634
	goto loc_8246B634;
loc_8246B614:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,22
	cr6.compare<uint32_t>(ctx.r8.u32, 22, xer);
	// bne cr6,0x8246b630
	if (!cr6.eq) goto loc_8246B630;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8246b640
	if (cr6.eq) goto loc_8246B640;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8246B630:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B634:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b614
	if (!cr6.eq) goto loc_8246B614;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246B640:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246b64c
	if (cr6.eq) goto loc_8246B64C;
	// bl 0x824544c8
	ctx.lr = 0x8246B64C;
	sub_824544C8(ctx, base);
loc_8246B64C:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x8246b5a0
	if (cr6.lt) goto loc_8246B5A0;
loc_8246B65C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246B668"))) PPC_WEAK_FUNC(sub_8246B668);
PPC_FUNC_IMPL(__imp__sub_8246B668) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// beq 0x8246b798
	if (cr0.eq) goto loc_8246B798;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31976
	ctx.r12.s64 = ctx.r12.s64 + 31976;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32185
	ctx.r12.s64 = -2109276160;
	// nop 
	// addi r12,r12,-18776
	ctx.r12.s64 = ctx.r12.s64 + -18776;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8246B6A8;
	case 1:
		goto loc_8246B6C0;
	case 2:
		goto loc_8246B6D8;
	case 3:
		goto loc_8246B6F0;
	case 4:
		goto loc_8246B708;
	case 5:
		goto loc_8246B720;
	case 6:
		goto loc_8246B738;
	case 7:
		goto loc_8246B750;
	case 8:
		goto loc_8246B768;
	case 9:
		goto loc_8246B780;
	default:
		return;
	}
loc_8246B6A8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B6C0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B6D8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,21
	ctx.r4.s64 = 21;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B6F0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,22
	ctx.r4.s64 = 22;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B708:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,23
	ctx.r4.s64 = 23;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B720:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,24
	ctx.r4.s64 = 24;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B738:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,25
	ctx.r4.s64 = 25;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B750:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,26
	ctx.r4.s64 = 26;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B768:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B780:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,28
	ctx.r4.s64 = 28;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8246B798:
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31960
	ctx.r12.s64 = ctx.r12.s64 + 31960;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32185
	ctx.r12.s64 = -2109276160;
	// nop 
	// addi r12,r12,-18496
	ctx.r12.s64 = ctx.r12.s64 + -18496;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,17
	ctx.r4.s64 = 17;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,18
	ctx.r4.s64 = 18;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246B8B4"))) PPC_WEAK_FUNC(sub_8246B8B4);
PPC_FUNC_IMPL(__imp__sub_8246B8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246B8B8"))) PPC_WEAK_FUNC(sub_8246B8B8);
PPC_FUNC_IMPL(__imp__sub_8246B8B8) {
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
	// li r3,388
	ctx.r3.s64 = 388;
	// bl 0x821b0158
	ctx.lr = 0x8246B8CC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246b8dc
	if (cr0.eq) goto loc_8246B8DC;
	// bl 0x82469f08
	ctx.lr = 0x8246B8D8;
	sub_82469F08(ctx, base);
	// b 0x8246b8e0
	goto loc_8246B8E0;
loc_8246B8DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246B8E0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246B8F0"))) PPC_WEAK_FUNC(sub_8246B8F0);
PPC_FUNC_IMPL(__imp__sub_8246B8F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246B908"))) PPC_WEAK_FUNC(sub_8246B908);
PPC_FUNC_IMPL(__imp__sub_8246B908) {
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
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8246b938
	goto loc_8246B938;
loc_8246B928:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r4
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, xer);
	// beq cr6,0x8246b968
	if (cr6.eq) goto loc_8246B968;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8246B938:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246b928
	if (!cr6.eq) goto loc_8246B928;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8246B944:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246b958
	if (!cr0.eq) goto loc_8246B958;
	// addi r5,r1,124
	ctx.r5.s64 = ctx.r1.s64 + 124;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x821b2eb8
	ctx.lr = 0x8246B958;
	sub_821B2EB8(ctx, base);
loc_8246B958:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8246B968:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8246b944
	goto loc_8246B944;
}

__attribute__((alias("__imp__sub_8246B970"))) PPC_WEAK_FUNC(sub_8246B970);
PPC_FUNC_IMPL(__imp__sub_8246B970) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8246da38
	ctx.lr = 0x8246B98C;
	sub_8246DA38(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,12296
	ctx.r11.s64 = ctx.r11.s64 + 12296;
	// addi r10,r10,14240
	ctx.r10.s64 = ctx.r10.s64 + 14240;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stb r11,10622(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10622, ctx.r11.u8);
	// stb r11,10623(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10623, ctx.r11.u8);
	// li r7,18
	ctx.r7.s64 = 18;
	// stb r11,10624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10624, ctx.r11.u8);
	// addi r8,r8,12284
	ctx.r8.s64 = ctx.r8.s64 + 12284;
	// stb r11,10626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10626, ctx.r11.u8);
	// stb r11,10631(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10631, ctx.r11.u8);
	// stb r11,10636(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10636, ctx.r11.u8);
	// stb r11,10637(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10637, ctx.r11.u8);
	// stb r10,10625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10625, ctx.r10.u8);
	// stb r10,10627(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10627, ctx.r10.u8);
	// stb r10,10628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10628, ctx.r10.u8);
	// stb r10,10629(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10629, ctx.r10.u8);
	// stb r10,10630(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10630, ctx.r10.u8);
	// stb r10,10632(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10632, ctx.r10.u8);
	// stb r10,10633(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10633, ctx.r10.u8);
	// stb r10,10634(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10634, ctx.r10.u8);
	// stb r10,10635(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10635, ctx.r10.u8);
	// stb r10,10638(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10638, ctx.r10.u8);
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
	// stw r11,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r11.u32);
	// stw r11,10608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10608, ctx.r11.u32);
	// stb r11,10612(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10612, ctx.r11.u8);
	// sth r11,10614(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10614, ctx.r11.u16);
	// stb r11,10616(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10616, ctx.r11.u8);
	// stw r11,10640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10640, ctx.r11.u32);
	// stb r11,10617(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10617, ctx.r11.u8);
	// stb r11,10618(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10618, ctx.r11.u8);
	// stb r11,10619(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10619, ctx.r11.u8);
	// stb r11,10620(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10620, ctx.r11.u8);
	// stb r11,10621(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10621, ctx.r11.u8);
	// sth r11,10600(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10600, ctx.r11.u16);
	// stw r11,10652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10652, ctx.r11.u32);
	// stw r11,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r11.u32);
	// stw r11,10660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10660, ctx.r11.u32);
	// lwz r11,31572(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31572);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// stb r7,10613(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10613, ctx.r7.u8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8246ba7c
	if (cr6.eq) goto loc_8246BA7C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8246ba70
	if (cr6.eq) goto loc_8246BA70;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r11,r11,-11568
	ctx.r11.s64 = ctx.r11.s64 + -11568;
	// addi r11,r11,-1056
	ctx.r11.s64 = ctx.r11.s64 + -1056;
	// b 0x8246ba88
	goto loc_8246BA88;
loc_8246BA70:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r11,r11,-11568
	ctx.r11.s64 = ctx.r11.s64 + -11568;
	// b 0x8246ba88
	goto loc_8246BA88;
loc_8246BA7C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r11,r11,-11568
	ctx.r11.s64 = ctx.r11.s64 + -11568;
	// addi r11,r11,-528
	ctx.r11.s64 = ctx.r11.s64 + -528;
loc_8246BA88:
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,10644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10644, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,10648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10648, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8246BAAC"))) PPC_WEAK_FUNC(sub_8246BAAC);
PPC_FUNC_IMPL(__imp__sub_8246BAAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246BAB0"))) PPC_WEAK_FUNC(sub_8246BAB0);
PPC_FUNC_IMPL(__imp__sub_8246BAB0) {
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
	// bl 0x8246dc20
	ctx.lr = 0x8246BAC0;
	sub_8246DC20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246bad0
	if (!cr0.eq) goto loc_8246BAD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8246bae4
	goto loc_8246BAE4;
loc_8246BAD0:
	// bl 0x82305bc8
	ctx.lr = 0x8246BAD4;
	sub_82305BC8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,36(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// bl 0x82305dd8
	ctx.lr = 0x8246BAE0;
	sub_82305DD8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8246BAE4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246BAF4"))) PPC_WEAK_FUNC(sub_8246BAF4);
PPC_FUNC_IMPL(__imp__sub_8246BAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246BAF8"))) PPC_WEAK_FUNC(sub_8246BAF8);
PPC_FUNC_IMPL(__imp__sub_8246BAF8) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r9,10613(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10613);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r9,18
	cr6.compare<uint32_t>(ctx.r9.u32, 18, xer);
	// lwz r10,32468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// beq cr6,0x8246bb70
	if (cr6.eq) goto loc_8246BB70;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8246bb68
	if (cr6.eq) goto loc_8246BB68;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r8,52(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246bb60
	if (cr6.eq) goto loc_8246BB60;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8246bb5c
	if (cr6.eq) goto loc_8246BB5C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8246bb5c
	if (cr6.eq) goto loc_8246BB5C;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// b 0x8246bb60
	goto loc_8246BB60;
loc_8246BB5C:
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
loc_8246BB60:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r11.u32);
loc_8246BB68:
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r11,10613(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10613, ctx.r11.u8);
loc_8246BB70:
	// lbz r11,10617(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10617);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246bb9c
	if (cr0.eq) goto loc_8246BB9C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8246bb94
	if (cr6.eq) goto loc_8246BB94;
	// addi r3,r10,56
	ctx.r3.s64 = ctx.r10.s64 + 56;
	// addi r4,r31,10622
	ctx.r4.s64 = ctx.r31.s64 + 10622;
	// li r5,17
	ctx.r5.s64 = 17;
	// bl 0x82a12c20
	ctx.lr = 0x8246BB94;
	sub_82A12C20(ctx, base);
loc_8246BB94:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,10617(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10617, ctx.r11.u8);
loc_8246BB9C:
	// bl 0x821b3fd0
	ctx.lr = 0x8246BBA0;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246bbc4
	if (cr0.eq) goto loc_8246BBC4;
	// bl 0x821b3fd0
	ctx.lr = 0x8246BBAC;
	sub_821B3FD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8240e9d0
	ctx.lr = 0x8246BBB4;
	sub_8240E9D0(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x8246BBB8;
	sub_821B3FD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8240eea8
	ctx.lr = 0x8246BBC4;
	sub_8240EEA8(ctx, base);
loc_8246BBC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e3a0
	ctx.lr = 0x8246BBCC;
	sub_8246E3A0(ctx, base);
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

__attribute__((alias("__imp__sub_8246BBE0"))) PPC_WEAK_FUNC(sub_8246BBE0);
PPC_FUNC_IMPL(__imp__sub_8246BBE0) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,31348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246bc4c
	if (!cr6.eq) goto loc_8246BC4C;
	// bl 0x821b7a98
	ctx.lr = 0x8246BC0C;
	sub_821B7A98(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x821b8ea0
	ctx.lr = 0x8246BC14;
	sub_821B8EA0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b8258
	ctx.lr = 0x8246BC20;
	sub_821B8258(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b8c90
	ctx.lr = 0x8246BC2C;
	sub_821B8C90(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821b8258
	ctx.lr = 0x8246BC38;
	sub_821B8258(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821b8c90
	ctx.lr = 0x8246BC44;
	sub_821B8C90(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b9bd0
	ctx.lr = 0x8246BC4C;
	sub_821B9BD0(ctx, base);
loc_8246BC4C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246BC64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x821b3fd0
	ctx.lr = 0x8246BC68;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246bcb8
	if (cr0.eq) goto loc_8246BCB8;
	// bl 0x821b3fd0
	ctx.lr = 0x8246BC74;
	sub_821B3FD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8240eea8
	ctx.lr = 0x8246BC80;
	sub_8240EEA8(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x8246BC84;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240e808
	ctx.lr = 0x8246BC8C;
	sub_8240E808(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x8246BC90;
	sub_821B3FD0(ctx, base);
	// lbz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 56);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,63(r3)
	PPC_STORE_U8(ctx.r3.u32 + 63, ctx.r10.u8);
	// bne 0x8246bcb8
	if (!cr0.eq) goto loc_8246BCB8;
	// stb r10,61(r3)
	PPC_STORE_U8(ctx.r3.u32 + 61, ctx.r10.u8);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,62(r3)
	PPC_STORE_U8(ctx.r3.u32 + 62, ctx.r11.u8);
	// stb r11,53(r3)
	PPC_STORE_U8(ctx.r3.u32 + 53, ctx.r11.u8);
	// stw r10,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
loc_8246BCB8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// mulli r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 * 60;
	// sth r11,10600(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10600, ctx.r11.u16);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246BCE4"))) PPC_WEAK_FUNC(sub_8246BCE4);
PPC_FUNC_IMPL(__imp__sub_8246BCE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246BCE8"))) PPC_WEAK_FUNC(sub_8246BCE8);
PPC_FUNC_IMPL(__imp__sub_8246BCE8) {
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
	ctx.lr = 0x8246BCF0;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,10604(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10604);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,5
	ctx.r27.s64 = 5;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8246be44
	if (cr6.eq) goto loc_8246BE44;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8246be2c
	if (cr6.eq) goto loc_8246BE2C;
	// lbz r11,10619(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10619);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8246bd7c
	if (cr6.eq) goto loc_8246BD7C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8246bd64
	if (cr6.eq) goto loc_8246BD64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8246bd5c
	if (cr6.eq) goto loc_8246BD5C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// lbz r11,10618(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10618);
	// beq cr6,0x8246bd48
	if (cr6.eq) goto loc_8246BD48;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8246bd90
	goto loc_8246BD90;
loc_8246BD48:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r4,r11,13
	ctx.r4.s64 = ctx.r11.s64 + 13;
	// b 0x8246bd90
	goto loc_8246BD90;
loc_8246BD5C:
	// li r4,12
	ctx.r4.s64 = 12;
	// b 0x8246bd90
	goto loc_8246BD90;
loc_8246BD64:
	// lbz r11,10618(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10618);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// b 0x8246bd90
	goto loc_8246BD90;
loc_8246BD7C:
	// lbz r11,10618(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10618);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 6;
loc_8246BD90:
	// lbz r11,10620(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10620);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246be00
	if (cr0.eq) goto loc_8246BE00;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c0510
	ctx.lr = 0x8246BDAC;
	sub_828C0510(ctx, base);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb7990
	ctx.lr = 0x8246BDB8;
	sub_82EB7990(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,10640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10640, ctx.r3.u32);
	// beq 0x8246bfec
	if (cr0.eq) goto loc_8246BFEC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246bde4
	if (cr6.eq) goto loc_8246BDE4;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// stb r27,112(r11)
	PPC_STORE_U8(ctx.r11.u32 + 112, ctx.r27.u8);
	// oris r10,r10,128
	ctx.r10.u64 = ctx.r10.u64 | 8388608;
	// stw r10,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r10.u32);
loc_8246BDE4:
	// lbz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10612);
	// lwz r3,10640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// rlwinm r4,r11,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// bl 0x82eb7a40
	ctx.lr = 0x8246BDF4;
	sub_82EB7A40(ctx, base);
	// lwz r11,10640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// stb r29,6265(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6265, ctx.r29.u8);
	// b 0x8246be1c
	goto loc_8246BE1C;
loc_8246BE00:
	// lbz r11,10621(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10621);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246be14
	if (!cr0.eq) goto loc_8246BE14;
	// li r5,1
	ctx.r5.s64 = 1;
loc_8246BE14:
	// bl 0x828c0510
	ctx.lr = 0x8246BE18;
	sub_828C0510(ctx, base);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
loc_8246BE1C:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246bfec
	if (cr6.eq) goto loc_8246BFEC;
	// b 0x8246be94
	goto loc_8246BE94;
loc_8246BE2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246d568
	ctx.lr = 0x8246BE34;
	sub_8246D568(ctx, base);
	// stw r3,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246bfec
	if (cr0.eq) goto loc_8246BFEC;
	// b 0x8246be94
	goto loc_8246BE94;
loc_8246BE44:
	// lbz r11,10620(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10620);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246be94
	if (!cr0.eq) goto loc_8246BE94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb7990
	ctx.lr = 0x8246BE58;
	sub_82EB7990(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,10640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10640, ctx.r3.u32);
	// beq 0x8246bfec
	if (cr0.eq) goto loc_8246BFEC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246be84
	if (cr6.eq) goto loc_8246BE84;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// stb r27,112(r11)
	PPC_STORE_U8(ctx.r11.u32 + 112, ctx.r27.u8);
	// oris r10,r10,128
	ctx.r10.u64 = ctx.r10.u64 | 8388608;
	// stw r10,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r10.u32);
loc_8246BE84:
	// lbz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10612);
	// lwz r3,10640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// rlwinm r4,r11,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// bl 0x82eb7a40
	ctx.lr = 0x8246BE94;
	sub_82EB7A40(ctx, base);
loc_8246BE94:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8246beac
	if (cr6.eq) goto loc_8246BEAC;
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r10.u32);
loc_8246BEAC:
	// lwz r11,10604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10604);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8246bec0
	if (cr6.eq) goto loc_8246BEC0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8246bec8
	if (!cr6.eq) goto loc_8246BEC8;
loc_8246BEC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246ce40
	ctx.lr = 0x8246BEC8;
	sub_8246CE40(ctx, base);
loc_8246BEC8:
	// lwz r11,10604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10604);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8246bfc0
	if (cr6.lt) goto loc_8246BFC0;
	// beq cr6,0x8246bef0
	if (cr6.eq) goto loc_8246BEF0;
loc_8246BED8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246BEEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246bfec
	goto loc_8246BFEC;
loc_8246BEF0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,32468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8246bed8
	if (cr0.eq) goto loc_8246BED8;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// addis r30,r10,6
	ctx.r30.s64 = ctx.r10.s64 + 393216;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lis r7,514
	ctx.r7.s64 = 33685504;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,32448(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32448);
	// addi r30,r30,8012
	ctx.r30.s64 = ctx.r30.s64 + 8012;
	// addi r10,r8,-13460
	ctx.r10.s64 = ctx.r8.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// ori r9,r7,2
	ctx.r9.u64 = ctx.r7.u64 | 2;
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// beq cr6,0x8246bf4c
	if (cr6.eq) goto loc_8246BF4C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8246BF4C;
	sub_821B14C8(ctx, base);
loc_8246BF4C:
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lwz r11,-30680(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8246bf64
	if (!cr6.eq) goto loc_8246BF64;
	// bl 0x8247bf30
	ctx.lr = 0x8246BF60;
	sub_8247BF30(ctx, base);
	// b 0x8246bf68
	goto loc_8246BF68;
loc_8246BF64:
	// bl 0x8247bf90
	ctx.lr = 0x8246BF68;
	sub_8247BF90(ctx, base);
loc_8246BF68:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r11,-20652(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246bfb0
	if (cr6.eq) goto loc_8246BFB0;
	// lwz r11,-30680(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8246bf8c
	if (!cr6.eq) goto loc_8246BF8C;
	// bl 0x8247bf30
	ctx.lr = 0x8246BF88;
	sub_8247BF30(ctx, base);
	// b 0x8246bf90
	goto loc_8246BF90;
loc_8246BF8C:
	// bl 0x8247bf90
	ctx.lr = 0x8246BF90;
	sub_8247BF90(ctx, base);
loc_8246BF90:
	// lwz r10,-20652(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20652);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r9,r30,-2
	ctx.r9.s64 = ctx.r30.s64 + -2;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// addi r10,r10,4078
	ctx.r10.s64 = ctx.r10.s64 + 4078;
loc_8246BFA4:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8246bfa4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8246BFA4;
loc_8246BFB0:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x8246bed8
	goto loc_8246BED8;
loc_8246BFC0:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246bfd4
	if (cr6.eq) goto loc_8246BFD4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x828691c8
	ctx.lr = 0x8246BFD4;
	sub_828691C8(ctx, base);
loc_8246BFD4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246BFEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246BFEC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246BFF4"))) PPC_WEAK_FUNC(sub_8246BFF4);
PPC_FUNC_IMPL(__imp__sub_8246BFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246BFF8"))) PPC_WEAK_FUNC(sub_8246BFF8);
PPC_FUNC_IMPL(__imp__sub_8246BFF8) {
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
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8246c104
	if (cr6.eq) goto loc_8246C104;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8246c0d0
	if (cr6.eq) goto loc_8246C0D0;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8246c0b0
	if (cr6.eq) goto loc_8246C0B0;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,81
	ctx.r10.u64 = ctx.r10.u64 | 81;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8246c098
	if (cr6.eq) goto loc_8246C098;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,20484
	ctx.r10.u64 = ctx.r10.u64 | 20484;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246c088
	if (!cr6.eq) goto loc_8246C088;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246c088
	if (!cr0.eq) goto loc_8246C088;
	// lbz r11,18(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 18);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246c0d0
	if (!cr0.eq) goto loc_8246C0D0;
	// lbz r11,10620(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10620);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246c088
	if (!cr0.eq) goto loc_8246C088;
	// lbz r11,10621(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10621);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246c0d0
	if (cr0.eq) goto loc_8246C0D0;
loc_8246C088:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824711e8
	ctx.lr = 0x8246C094;
	sub_824711E8(ctx, base);
	// b 0x8246c11c
	goto loc_8246C11C;
loc_8246C098:
	// lwz r11,10660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10660);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246c118
	if (cr6.eq) goto loc_8246C118;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r10,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r10.u32);
	// b 0x8246c110
	goto loc_8246C110;
loc_8246C0B0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824711e8
	ctx.lr = 0x8246C0BC;
	sub_824711E8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,18(r30)
	PPC_STORE_U8(ctx.r30.u32 + 18, ctx.r11.u8);
	// stb r10,22(r30)
	PPC_STORE_U8(ctx.r30.u32 + 22, ctx.r10.u8);
	// b 0x8246c118
	goto loc_8246C118;
loc_8246C0D0:
	// lwz r3,10652(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10652);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246c0f8
	if (cr6.eq) goto loc_8246C0F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246C0EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10652, ctx.r11.u32);
	// b 0x8246c118
	goto loc_8246C118;
loc_8246C0F8:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
	// b 0x8246c118
	goto loc_8246C118;
loc_8246C104:
	// lwz r11,10660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10660);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246c118
	if (cr6.eq) goto loc_8246C118;
loc_8246C110:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10660, ctx.r11.u32);
loc_8246C118:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246C11C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246C134"))) PPC_WEAK_FUNC(sub_8246C134);
PPC_FUNC_IMPL(__imp__sub_8246C134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246C138"))) PPC_WEAK_FUNC(sub_8246C138);
PPC_FUNC_IMPL(__imp__sub_8246C138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r9,10648(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10648);
	// rotlwi r11,r4,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// lwz r10,10644(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10644);
	// li r8,0
	ctx.r8.s64 = 0;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// stw r4,10608(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10608, ctx.r4.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r8,10604(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10604, ctx.r8.u32);
	// divw r6,r4,r7
	ctx.r6.s32 = PPCDivide(ctx.r4.s32, ctx.r7.s32);
	// andc r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 & ~ctx.r11.u64;
	// mullw r6,r6,r7
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r7.s32);
	// subf r6,r6,r4
	ctx.r6.s64 = ctx.r4.s64 - ctx.r6.s64;
	// twllei r7,0
	// clrlwi r7,r6,24
	ctx.r7.u64 = ctx.r6.u32 & 0xFF;
	// twlgei r11,-1
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r7,10612(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10612, ctx.r7.u8);
	// mulli r11,r7,44
	ctx.r11.s64 = ctx.r7.s64 * 44;
	// stb r9,10621(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10621, ctx.r9.u8);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8246c19c
	if (cr0.eq) goto loc_8246C19C;
	// stb r9,10618(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10618, ctx.r9.u8);
loc_8246C19C:
	// lhz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8246c1e4
	if (cr6.eq) goto loc_8246C1E4;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// beq cr6,0x8246c1d8
	if (cr6.eq) goto loc_8246C1D8;
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// beq cr6,0x8246c1d0
	if (cr6.eq) goto loc_8246C1D0;
	// cmplwi cr6,r11,68
	cr6.compare<uint32_t>(ctx.r11.u32, 68, xer);
	// beq cr6,0x8246c1c8
	if (cr6.eq) goto loc_8246C1C8;
	// stb r8,10619(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10619, ctx.r8.u8);
	// blr 
	return;
loc_8246C1C8:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8246c1dc
	goto loc_8246C1DC;
loc_8246C1D0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8246c1dc
	goto loc_8246C1DC;
loc_8246C1D8:
	// li r11,2
	ctx.r11.s64 = 2;
loc_8246C1DC:
	// stb r11,10619(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10619, ctx.r11.u8);
	// blr 
	return;
loc_8246C1E4:
	// stb r9,10619(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10619, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246C1EC"))) PPC_WEAK_FUNC(sub_8246C1EC);
PPC_FUNC_IMPL(__imp__sub_8246C1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246C1F0"))) PPC_WEAK_FUNC(sub_8246C1F0);
PPC_FUNC_IMPL(__imp__sub_8246C1F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x8246C1F8;
	__savegprlr_16(ctx, base);
	// stwu r1,-1920(r1)
	ea = -1920 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,10612(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10612);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// lwz r11,10644(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10644);
	// mulli r10,r10,44
	ctx.r10.s64 = ctx.r10.s64 * 44;
	// add. r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x8246c90c
	if (cr0.eq) goto loc_8246C90C;
	// lwz r11,10604(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10604);
	// li r16,6
	ctx.r16.s64 = 6;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8246c244
	if (cr6.eq) goto loc_8246C244;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8246c248
	if (!cr6.eq) goto loc_8246C248;
	// lbz r11,10619(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10619);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x8246c248
	if (!cr6.eq) goto loc_8246C248;
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
	// b 0x8246c248
	goto loc_8246C248;
loc_8246C244:
	// stw r16,224(r18)
	PPC_STORE_U32(ctx.r18.u32 + 224, ctx.r16.u32);
loc_8246C248:
	// lbz r11,10619(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 10619);
	// li r22,3
	ctx.r22.s64 = 3;
	// stb r22,216(r18)
	PPC_STORE_U8(ctx.r18.u32 + 216, ctx.r22.u8);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8246c28c
	if (cr6.eq) goto loc_8246C28C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8246c284
	if (cr6.eq) goto loc_8246C284;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8246c27c
	if (cr6.eq) goto loc_8246C27C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8246c294
	if (!cr6.eq) goto loc_8246C294;
	// li r11,43
	ctx.r11.s64 = 43;
	// b 0x8246c290
	goto loc_8246C290;
loc_8246C27C:
	// li r11,42
	ctx.r11.s64 = 42;
	// b 0x8246c290
	goto loc_8246C290;
loc_8246C284:
	// li r11,41
	ctx.r11.s64 = 41;
	// b 0x8246c290
	goto loc_8246C290;
loc_8246C28C:
	// li r11,40
	ctx.r11.s64 = 40;
loc_8246C290:
	// stb r11,216(r18)
	PPC_STORE_U8(ctx.r18.u32 + 216, ctx.r11.u8);
loc_8246C294:
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r20,2
	ctx.r20.s64 = 2;
	// li r30,100
	ctx.r30.s64 = 100;
	// li r10,36
	ctx.r10.s64 = 36;
	// std r23,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r23.u64);
	// li r9,-1
	ctx.r9.s64 = -1;
	// std r23,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r23.u64);
	// stw r23,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r23.u32);
	// li r11,120
	ctx.r11.s64 = 120;
	// li r21,4
	ctx.r21.s64 = 4;
	// stb r10,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r10.u8);
	// li r17,1
	ctx.r17.s64 = 1;
	// stb r22,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r22.u8);
	// stb r20,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, ctx.r20.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r20,119(r1)
	PPC_STORE_U8(ctx.r1.u32 + 119, ctx.r20.u8);
	// stb r21,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r21.u8);
	// stb r23,121(r1)
	PPC_STORE_U8(ctx.r1.u32 + 121, ctx.r23.u8);
	// stb r30,122(r1)
	PPC_STORE_U8(ctx.r1.u32 + 122, ctx.r30.u8);
	// stb r30,123(r1)
	PPC_STORE_U8(ctx.r1.u32 + 123, ctx.r30.u8);
	// sth r9,124(r1)
	PPC_STORE_U16(ctx.r1.u32 + 124, ctx.r9.u16);
	// stb r17,1588(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1588, ctx.r17.u8);
	// stw r11,1592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1592, ctx.r11.u32);
	// bl 0x8227dc48
	ctx.lr = 0x8246C2F8;
	sub_8227DC48(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r21,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r21.u32);
	// lwz r31,36(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227e670
	ctx.lr = 0x8246C30C;
	sub_8227E670(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246c348
	if (!cr0.eq) goto loc_8246C348;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227e670
	ctx.lr = 0x8246C320;
	sub_8227E670(ctx, base);
	// lbz r9,40(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 40);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r8,r9,r10
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// twllei r10,0
	// mullw r8,r8,r10
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// b 0x8246c368
	goto loc_8246C368;
loc_8246C348:
	// lbz r9,40(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 40);
	// twllei r11,0
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
loc_8246C368:
	// li r5,0
	ctx.r5.s64 = 0;
	// subf r3,r8,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r8.s64;
	// twlgei r11,-1
	// bl 0x8227e7a8
	ctx.lr = 0x8246C378;
	sub_8227E7A8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r9,102(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 102);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r11,20(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x8246c398
	if (cr6.lt) goto loc_8246C398;
	// li r10,15
	ctx.r10.s64 = 15;
loc_8246C398:
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r9,24(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lbz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stb r10,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r10.u8);
	// subfc r6,r22,r8
	xer.ca = ctx.r8.u32 >= ctx.r22.u32;
	ctx.r6.s64 = ctx.r8.s64 - ctx.r22.s64;
	// lwz r7,28(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// lhz r5,32(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// subfe r10,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r21,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r21.u8);
	// subfc r6,r22,r9
	xer.ca = ctx.r9.u32 >= ctx.r22.u32;
	ctx.r6.s64 = ctx.r9.s64 - ctx.r22.s64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// and r11,r10,r8
	ctx.r11.u64 = ctx.r10.u64 & ctx.r8.u64;
	// stb r30,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r30.u8);
	// subfe r10,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// subfic r8,r31,89
	xer.ca = ctx.r31.u32 <= 89;
	ctx.r8.s64 = 89 - ctx.r31.s64;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// and r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 & ctx.r9.u64;
	// sth r5,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r5.u16);
	// subfe r10,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r7,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r7.u8);
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// clrlwi r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// bl 0x8227de60
	ctx.lr = 0x8246C410;
	sub_8227DE60(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246c430
	if (cr6.eq) goto loc_8246C430;
	// lhz r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 8);
	// lhz r9,2(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 2);
	// sth r10,118(r11)
	PPC_STORE_U16(ctx.r11.u32 + 118, ctx.r10.u16);
	// sth r9,116(r11)
	PPC_STORE_U16(ctx.r11.u32 + 116, ctx.r9.u16);
loc_8246C430:
	// lha r11,32(r29)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + 32));
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8246c444
	if (cr0.lt) goto loc_8246C444;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
loc_8246C444:
	// bl 0x8227a2d0
	ctx.lr = 0x8246C448;
	sub_8227A2D0(ctx, base);
	// stw r27,852(r3)
	PPC_STORE_U32(ctx.r3.u32 + 852, ctx.r27.u32);
	// li r19,5
	ctx.r19.s64 = 5;
	// li r11,255
	ctx.r11.s64 = 255;
	// cmplwi cr6,r27,26
	cr6.compare<uint32_t>(ctx.r27.u32, 26, xer);
	// bgt cr6,0x8246c4b8
	if (cr6.gt) goto loc_8246C4B8;
	// beq cr6,0x8246c4b0
	if (cr6.eq) goto loc_8246C4B0;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// beq cr6,0x8246c4a8
	if (cr6.eq) goto loc_8246C4A8;
	// cmplwi cr6,r27,16
	cr6.compare<uint32_t>(ctx.r27.u32, 16, xer);
	// beq cr6,0x8246c4a0
	if (cr6.eq) goto loc_8246C4A0;
	// cmplwi cr6,r27,18
	cr6.compare<uint32_t>(ctx.r27.u32, 18, xer);
	// beq cr6,0x8246c498
	if (cr6.eq) goto loc_8246C498;
	// cmplwi cr6,r27,20
	cr6.compare<uint32_t>(ctx.r27.u32, 20, xer);
	// beq cr6,0x8246c490
	if (cr6.eq) goto loc_8246C490;
	// cmplwi cr6,r27,24
	cr6.compare<uint32_t>(ctx.r27.u32, 24, xer);
	// bne cr6,0x8246c4f4
	if (!cr6.eq) goto loc_8246C4F4;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x8246c4f4
	goto loc_8246C4F4;
loc_8246C490:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x8246c4f4
	goto loc_8246C4F4;
loc_8246C498:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// b 0x8246c4f4
	goto loc_8246C4F4;
loc_8246C4A0:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x8246c4f4
	goto loc_8246C4F4;
loc_8246C4A8:
	// li r11,32
	ctx.r11.s64 = 32;
	// b 0x8246c4f4
	goto loc_8246C4F4;
loc_8246C4B0:
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// b 0x8246c4f4
	goto loc_8246C4F4;
loc_8246C4B8:
	// cmplwi cr6,r27,30
	cr6.compare<uint32_t>(ctx.r27.u32, 30, xer);
	// beq cr6,0x8246c4f0
	if (cr6.eq) goto loc_8246C4F0;
	// cmplwi cr6,r27,64
	cr6.compare<uint32_t>(ctx.r27.u32, 64, xer);
	// beq cr6,0x8246c4e8
	if (cr6.eq) goto loc_8246C4E8;
	// cmplwi cr6,r27,65
	cr6.compare<uint32_t>(ctx.r27.u32, 65, xer);
	// beq cr6,0x8246c4e0
	if (cr6.eq) goto loc_8246C4E0;
	// cmplwi cr6,r27,68
	cr6.compare<uint32_t>(ctx.r27.u32, 68, xer);
	// bne cr6,0x8246c4f4
	if (!cr6.eq) goto loc_8246C4F4;
	// li r11,35
	ctx.r11.s64 = 35;
	// b 0x8246c4f4
	goto loc_8246C4F4;
loc_8246C4E0:
	// li r11,34
	ctx.r11.s64 = 34;
	// b 0x8246c4f4
	goto loc_8246C4F4;
loc_8246C4E8:
	// li r11,33
	ctx.r11.s64 = 33;
	// b 0x8246c4f4
	goto loc_8246C4F4;
loc_8246C4F0:
	// li r11,17
	ctx.r11.s64 = 17;
loc_8246C4F4:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// lwz r26,32464(r10)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// stw r11,6576(r26)
	PPC_STORE_U32(ctx.r26.u32 + 6576, ctx.r11.u32);
	// bl 0x82293cc0
	ctx.lr = 0x8246C508;
	sub_82293CC0(ctx, base);
	// li r28,8
	ctx.r28.s64 = 8;
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_8246C514:
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// rlwinm r7,r28,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0x1;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r28,r10
	xer.ca = ctx.r10.u32 >= ctx.r28.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r28.s64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r1,288
	ctx.r11.s64 = ctx.r1.s64 + 288;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// addi r4,r1,1616
	ctx.r4.s64 = ctx.r1.s64 + 1616;
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// li r5,160
	ctx.r5.s64 = 160;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8246C548;
	sub_82A12C20(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bne 0x8246c514
	if (!cr0.eq) goto loc_8246C514;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82297598
	ctx.lr = 0x8246C55C;
	sub_82297598(ctx, base);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
loc_8246C568:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stbx r20,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r20.u8);
	// bdnz 0x8246c568
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8246C568;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a12c20
	ctx.lr = 0x8246C58C;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r24,r10,7992
	ctx.r24.u64 = ctx.r10.u64 | 7992;
	// lwz r25,32468(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r25,0
	cr0.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq 0x8246c67c
	if (cr0.eq) goto loc_8246C67C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// add r3,r25,r24
	ctx.r3.u64 = ctx.r25.u64 + ctx.r24.u64;
	// bl 0x822741a0
	ctx.lr = 0x8246C5B0;
	sub_822741A0(ctx, base);
	// lwz r11,52(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 52);
	// lwz r10,10604(r18)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r18.u32 + 10604);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x8246c5d0
	if (cr6.eq) goto loc_8246C5D0;
	// lbz r11,10621(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 10621);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246c67c
	if (cr0.eq) goto loc_8246C67C;
loc_8246C5D0:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246c5e8
	if (!cr6.eq) goto loc_8246C5E8;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// b 0x8246c604
	goto loc_8246C604;
loc_8246C5E8:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8246c600
	if (cr6.eq) goto loc_8246C600;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bne cr6,0x8246c604
	if (!cr6.eq) goto loc_8246C604;
loc_8246C600:
	// lbz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
loc_8246C604:
	// lbz r9,10619(r18)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r18.u32 + 10619);
	// stb r11,10613(r18)
	PPC_STORE_U8(ctx.r18.u32 + 10613, ctx.r11.u8);
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// beq cr6,0x8246c644
	if (cr6.eq) goto loc_8246C644;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246c674
	if (cr6.eq) goto loc_8246C674;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8246c63c
	if (cr6.eq) goto loc_8246C63C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8246c63c
	if (cr6.eq) goto loc_8246C63C;
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// b 0x8246c674
	goto loc_8246C674;
loc_8246C63C:
	// stb r28,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r28.u8);
	// b 0x8246c674
	goto loc_8246C674;
loc_8246C644:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246c674
	if (cr6.eq) goto loc_8246C674;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8246c66c
	if (cr6.eq) goto loc_8246C66C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8246c66c
	if (cr6.eq) goto loc_8246C66C;
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// b 0x8246c674
	goto loc_8246C674;
loc_8246C66C:
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
loc_8246C674:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,52(r25)
	PPC_STORE_U32(ctx.r25.u32 + 52, ctx.r11.u32);
loc_8246C67C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmplwi r26,0
	cr0.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// lwz r28,32512(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// beq 0x8246c87c
	if (cr0.eq) goto loc_8246C87C;
	// lhz r4,2(r29)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + 2);
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// sth r4,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r4.u16);
	// bl 0x82274378
	ctx.lr = 0x8246C69C;
	sub_82274378(ctx, base);
	// lwz r6,0(r26)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r3,r6,14852
	ctx.r3.s64 = ctx.r6.s64 + 14852;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82287b80
	ctx.lr = 0x8246C6B0;
	sub_82287B80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82274b20
	ctx.lr = 0x8246C6C0;
	sub_82274B20(ctx, base);
	// lhz r4,8(r29)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + 8);
	// lwz r3,4(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// sth r4,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r4.u16);
	// bl 0x82274378
	ctx.lr = 0x8246C6D0;
	sub_82274378(ctx, base);
	// lwz r6,4(r26)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// addi r3,r6,14852
	ctx.r3.s64 = ctx.r6.s64 + 14852;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82287b80
	ctx.lr = 0x8246C6E4;
	sub_82287B80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82274b20
	ctx.lr = 0x8246C6F4;
	sub_82274B20(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82275860
	ctx.lr = 0x8246C708;
	sub_82275860(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// lwz r29,32496(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
loc_8246C714:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// bne 0x8246c728
	if (!cr0.eq) goto loc_8246C728;
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x8246c73c
	goto loc_8246C73C;
loc_8246C728:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8246c738
	if (!cr6.eq) goto loc_8246C738;
	// lwz r31,4(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x8246c73c
	goto loc_8246C73C;
loc_8246C738:
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_8246C73C:
	// lbz r11,10619(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 10619);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8246c7d8
	if (cr6.eq) goto loc_8246C7D8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8246c780
	if (cr6.eq) goto loc_8246C780;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8246c770
	if (cr6.eq) goto loc_8246C770;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8246c870
	if (!cr6.eq) goto loc_8246C870;
	// stb r16,15003(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15003, ctx.r16.u8);
	// li r4,32
	ctx.r4.s64 = 32;
	// stb r16,15155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15155, ctx.r16.u8);
	// b 0x8246c82c
	goto loc_8246C82C;
loc_8246C770:
	// stb r19,15003(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15003, ctx.r19.u8);
	// li r4,34
	ctx.r4.s64 = 34;
	// stb r19,15155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15155, ctx.r19.u8);
	// b 0x8246c82c
	goto loc_8246C82C;
loc_8246C780:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8246c790
	if (!cr6.eq) goto loc_8246C790;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x8246c7a4
	goto loc_8246C7A4;
loc_8246C790:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8246c7a0
	if (!cr6.eq) goto loc_8246C7A0;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x8246c7a4
	goto loc_8246C7A4;
loc_8246C7A0:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8246C7A4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x8227d258
	ctx.lr = 0x8246C7B0;
	sub_8227D258(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8246c7c8
	if (!cr6.eq) goto loc_8246C7C8;
	// stb r21,15003(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15003, ctx.r21.u8);
	// stb r21,15155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15155, ctx.r21.u8);
	// b 0x8246c7d0
	goto loc_8246C7D0;
loc_8246C7C8:
	// stb r22,15003(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15003, ctx.r22.u8);
	// stb r22,15155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15155, ctx.r22.u8);
loc_8246C7D0:
	// li r4,31
	ctx.r4.s64 = 31;
	// b 0x8246c82c
	goto loc_8246C82C;
loc_8246C7D8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8246c7e8
	if (!cr6.eq) goto loc_8246C7E8;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x8246c7fc
	goto loc_8246C7FC;
loc_8246C7E8:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8246c7f8
	if (!cr6.eq) goto loc_8246C7F8;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x8246c7fc
	goto loc_8246C7FC;
loc_8246C7F8:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8246C7FC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x8227d258
	ctx.lr = 0x8246C808;
	sub_8227D258(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8246c820
	if (!cr6.eq) goto loc_8246C820;
	// stb r20,15003(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15003, ctx.r20.u8);
	// stb r20,15155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15155, ctx.r20.u8);
	// b 0x8246c828
	goto loc_8246C828;
loc_8246C820:
	// stb r17,15003(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15003, ctx.r17.u8);
	// stb r17,15155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15155, ctx.r17.u8);
loc_8246C828:
	// li r4,30
	ctx.r4.s64 = 30;
loc_8246C82C:
	// addi r3,r28,8
	ctx.r3.s64 = ctx.r28.s64 + 8;
	// bl 0x82280868
	ctx.lr = 0x8246C834;
	sub_82280868(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8246c864
	if (cr6.eq) goto loc_8246C864;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8246c85c
	if (cr6.eq) goto loc_8246C85C;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 & ctx.r22.u64;
	// b 0x8246c868
	goto loc_8246C868;
loc_8246C85C:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// b 0x8246c868
	goto loc_8246C868;
loc_8246C864:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_8246C868:
	// stb r11,15158(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15158, ctx.r11.u8);
	// stb r11,15006(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15006, ctx.r11.u8);
loc_8246C870:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x8246c714
	if (cr6.lt) goto loc_8246C714;
loc_8246C87C:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x8246c90c
	if (cr6.eq) goto loc_8246C90C;
	// add r31,r25,r24
	ctx.r31.u64 = ctx.r25.u64 + ctx.r24.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x8246C894;
	sub_822741A0(ctx, base);
	// addi r10,r1,79
	ctx.r10.s64 = ctx.r1.s64 + 79;
	// addi r9,r1,1579
	ctx.r9.s64 = ctx.r1.s64 + 1579;
	// mtctr r19
	ctr.u64 = ctx.r19.u64;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8246C8A4:
	// lbzu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// stbu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x8246c8a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8246C8A4;
	// lbz r11,10619(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 10619);
	// lbz r10,1584(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1584);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq 0x8246c8d4
	if (cr0.eq) goto loc_8246C8D4;
	// bge cr6,0x8246c8e0
	if (!cr6.lt) goto loc_8246C8E0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x8246c8dc
	goto loc_8246C8DC;
loc_8246C8D4:
	// blt cr6,0x8246c8e0
	if (cr6.lt) goto loc_8246C8E0;
	// addi r11,r11,252
	ctx.r11.s64 = ctx.r11.s64 + 252;
loc_8246C8DC:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
loc_8246C8E0:
	// stb r10,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r10.u8);
	// addi r10,r1,79
	ctx.r10.s64 = ctx.r1.s64 + 79;
	// addi r9,r1,1579
	ctx.r9.s64 = ctx.r1.s64 + 1579;
	// mtctr r19
	ctr.u64 = ctx.r19.u64;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8246C8F4:
	// lbzu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// stbu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x8246c8f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8246C8F4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x8246C90C;
	sub_822741A0(ctx, base);
loc_8246C90C:
	// addi r1,r1,1920
	ctx.r1.s64 = ctx.r1.s64 + 1920;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246C914"))) PPC_WEAK_FUNC(sub_8246C914);
PPC_FUNC_IMPL(__imp__sub_8246C914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246C918"))) PPC_WEAK_FUNC(sub_8246C918);
PPC_FUNC_IMPL(__imp__sub_8246C918) {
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
	// lwz r11,10596(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10596);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x8246cc78
	if (cr6.gt) goto loc_8246CC78;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x8246c9c8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8246C9C8;
	// bdzf 4*cr6+eq,0x8246cab0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8246CAB0;
	// bdzf 4*cr6+eq,0x8246cac4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8246CAC4;
	// bdzf 4*cr6+eq,0x8246cb6c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8246CB6C;
	// bdzf 4*cr6+eq,0x8246cbac
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8246CBAC;
	// bdzf 4*cr6+eq,0x8246cbfc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8246CBFC;
	// bne cr6,0x8246cc38
	if (!cr6.eq) goto loc_8246CC38;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30700(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30700);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246c980
	if (!cr6.eq) goto loc_8246C980;
	// bl 0x82466a60
	ctx.lr = 0x8246C970;
	sub_82466A60(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8246c980
	if (cr0.eq) goto loc_8246C980;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246C980;
	sub_821B1B88(ctx, base);
loc_8246C980:
	// lbz r11,10619(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10619);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8246c9a8
	if (cr6.eq) goto loc_8246C9A8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x8246c9a0
	if (cr6.eq) goto loc_8246C9A0;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x8246c9ac
	goto loc_8246C9AC;
loc_8246C9A0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8246c9ac
	goto loc_8246C9AC;
loc_8246C9A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246C9AC:
	// bl 0x82466d80
	ctx.lr = 0x8246C9B0;
	sub_82466D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8246c9c0
	if (cr0.eq) goto loc_8246C9C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246C9C0;
	sub_821B1B88(ctx, base);
loc_8246C9C0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
loc_8246C9C8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246cc78
	if (!cr6.eq) goto loc_8246CC78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246c1f0
	ctx.lr = 0x8246C9E0;
	sub_8246C1F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246C9F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246ca04
	if (!cr0.eq) goto loc_8246CA04;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x8246cc74
	goto loc_8246CC74;
loc_8246CA04:
	// lbz r11,10619(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10619);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8246ca70
	if (cr6.eq) goto loc_8246CA70;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8246ca58
	if (cr6.eq) goto loc_8246CA58;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8246ca40
	if (cr6.eq) goto loc_8246CA40;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8246ca94
	if (!cr6.eq) goto loc_8246CA94;
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x821b0158
	ctx.lr = 0x8246CA30;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246ca8c
	if (cr0.eq) goto loc_8246CA8C;
	// li r4,10
	ctx.r4.s64 = 10;
	// b 0x8246ca84
	goto loc_8246CA84;
loc_8246CA40:
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x821b0158
	ctx.lr = 0x8246CA48;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246ca8c
	if (cr0.eq) goto loc_8246CA8C;
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x8246ca84
	goto loc_8246CA84;
loc_8246CA58:
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x821b0158
	ctx.lr = 0x8246CA60;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246ca8c
	if (cr0.eq) goto loc_8246CA8C;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x8246ca84
	goto loc_8246CA84;
loc_8246CA70:
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x821b0158
	ctx.lr = 0x8246CA78;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246ca8c
	if (cr0.eq) goto loc_8246CA8C;
	// li r4,2
	ctx.r4.s64 = 2;
loc_8246CA84:
	// bl 0x82335ca8
	ctx.lr = 0x8246CA88;
	sub_82335CA8(ctx, base);
	// b 0x8246ca90
	goto loc_8246CA90;
loc_8246CA8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246CA90:
	// stw r3,10660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10660, ctx.r3.u32);
loc_8246CA94:
	// lwz r4,10660(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10660);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246caa8
	if (cr6.eq) goto loc_8246CAA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246CAA8;
	sub_821B1B88(ctx, base);
loc_8246CAA8:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
loc_8246CAB0:
	// lwz r11,10660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10660);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246cc78
	if (!cr6.eq) goto loc_8246CC78;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
loc_8246CAC4:
	// lbz r11,10619(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10619);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8246cb00
	if (cr6.eq) goto loc_8246CB00;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8246caf8
	if (cr6.eq) goto loc_8246CAF8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8246caf0
	if (cr6.eq) goto loc_8246CAF0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8246cb0c
	if (!cr6.eq) goto loc_8246CB0C;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x8246cb04
	goto loc_8246CB04;
loc_8246CAF0:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x8246cb04
	goto loc_8246CB04;
loc_8246CAF8:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8246cb04
	goto loc_8246CB04;
loc_8246CB00:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8246CB04:
	// bl 0x82425180
	ctx.lr = 0x8246CB08;
	sub_82425180(ctx, base);
	// stw r3,10652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10652, ctx.r3.u32);
loc_8246CB0C:
	// lwz r4,10652(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10652);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246cb20
	if (cr6.eq) goto loc_8246CB20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246CB20;
	sub_821B1B88(ctx, base);
loc_8246CB20:
	// lwz r3,10656(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246cb44
	if (cr6.eq) goto loc_8246CB44;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246CB3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r11.u32);
loc_8246CB44:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32464(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bl 0x82979e08
	ctx.lr = 0x8246CB50;
	sub_82979E08(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r4.u32);
	// beq 0x8246cb64
	if (cr0.eq) goto loc_8246CB64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246CB64;
	sub_821B1B88(ctx, base);
loc_8246CB64:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
loc_8246CB6C:
	// lwz r11,10652(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246cc78
	if (!cr6.eq) goto loc_8246CC78;
	// lwz r11,10656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10656);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246cc78
	if (cr0.eq) goto loc_8246CC78;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246CBA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
loc_8246CBAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246ea28
	ctx.lr = 0x8246CBB4;
	sub_8246EA28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e968
	ctx.lr = 0x8246CBBC;
	sub_8246E968(ctx, base);
	// lwz r3,144(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246cbcc
	if (cr6.eq) goto loc_8246CBCC;
	// bl 0x82787718
	ctx.lr = 0x8246CBCC;
	sub_82787718(ctx, base);
loc_8246CBCC:
	// lwz r11,10604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10604);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8246cbf4
	if (cr6.eq) goto loc_8246CBF4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8246cbec
	if (cr6.eq) goto loc_8246CBEC;
	// bl 0x8246d178
	ctx.lr = 0x8246CBE8;
	sub_8246D178(ctx, base);
	// b 0x8246cc78
	goto loc_8246CC78;
loc_8246CBEC:
	// bl 0x8246cf70
	ctx.lr = 0x8246CBF0;
	sub_8246CF70(ctx, base);
	// b 0x8246cc78
	goto loc_8246CC78;
loc_8246CBF4:
	// bl 0x8246d280
	ctx.lr = 0x8246CBF8;
	sub_8246D280(ctx, base);
	// b 0x8246cc78
	goto loc_8246CC78;
loc_8246CBFC:
	// lbz r11,10619(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10619);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246cc1c
	if (cr0.eq) goto loc_8246CC1C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgt cr6,0x8246cc1c
	if (cr6.gt) goto loc_8246CC1C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82425180
	ctx.lr = 0x8246CC18;
	sub_82425180(ctx, base);
	// stw r3,10652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10652, ctx.r3.u32);
loc_8246CC1C:
	// lwz r4,10652(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10652);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246cc30
	if (cr6.eq) goto loc_8246CC30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246CC30;
	sub_821B1B88(ctx, base);
loc_8246CC30:
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
loc_8246CC38:
	// lwz r11,10652(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246cc78
	if (!cr6.eq) goto loc_8246CC78;
	// lwz r3,10656(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246cc68
	if (cr6.eq) goto loc_8246CC68;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246CC60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r11.u32);
loc_8246CC68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246d4a0
	ctx.lr = 0x8246CC70;
	sub_8246D4A0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
loc_8246CC74:
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
loc_8246CC78:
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

__attribute__((alias("__imp__sub_8246CC8C"))) PPC_WEAK_FUNC(sub_8246CC8C);
PPC_FUNC_IMPL(__imp__sub_8246CC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246CC90"))) PPC_WEAK_FUNC(sub_8246CC90);
PPC_FUNC_IMPL(__imp__sub_8246CC90) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246CCB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246cd68
	if (cr0.eq) goto loc_8246CD68;
	// bl 0x823085b8
	ctx.lr = 0x8246CCC4;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246cd68
	if (cr0.eq) goto loc_8246CD68;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r6,0
	ctx.r6.s64 = 0;
	// lbz r5,-24681(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
loc_8246CCD8:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82307580
	ctx.lr = 0x8246CCE0;
	sub_82307580(ctx, base);
	// lbz r10,17(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8246cd14
	if (cr0.eq) goto loc_8246CD14;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246cd14
	if (!cr0.eq) goto loc_8246CD14;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// ble cr6,0x8246cd14
	if (!cr6.gt) goto loc_8246CD14;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// b 0x8246cd18
	goto loc_8246CD18;
loc_8246CD14:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8246CD18:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246cd7c
	if (!cr0.eq) goto loc_8246CD7C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8246cd50
	if (cr6.eq) goto loc_8246CD50;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246cd50
	if (!cr0.eq) goto loc_8246CD50;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// ble cr6,0x8246cd50
	if (!cr6.gt) goto loc_8246CD50;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// b 0x8246cd54
	goto loc_8246CD54;
loc_8246CD50:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8246CD54:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246cd7c
	if (!cr0.eq) goto loc_8246CD7C;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, xer);
	// blt cr6,0x8246ccd8
	if (cr6.lt) goto loc_8246CCD8;
loc_8246CD68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246CD6C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8246CD7C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8246cd6c
	goto loc_8246CD6C;
}

__attribute__((alias("__imp__sub_8246CD84"))) PPC_WEAK_FUNC(sub_8246CD84);
PPC_FUNC_IMPL(__imp__sub_8246CD84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246CD88"))) PPC_WEAK_FUNC(sub_8246CD88);
PPC_FUNC_IMPL(__imp__sub_8246CD88) {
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
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x8246cdb4
	if (cr6.eq) goto loc_8246CDB4;
loc_8246CDAC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8246cdcc
	goto loc_8246CDCC;
loc_8246CDB4:
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x8246cdac
	if (cr6.eq) goto loc_8246CDAC;
	// addi r11,r11,-10
	ctx.r11.s64 = ctx.r11.s64 + -10;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_8246CDCC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246ce24
	if (cr0.eq) goto loc_8246CE24;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246CDF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246ce24
	if (cr0.eq) goto loc_8246CE24;
	// bl 0x823085b8
	ctx.lr = 0x8246CDFC;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246ce24
	if (cr0.eq) goto loc_8246CE24;
	// lhz r10,10600(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10600);
	// lhz r11,10614(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10614);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x8246ce1c
	if (!cr6.gt) goto loc_8246CE1C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8246ce28
	goto loc_8246CE28;
loc_8246CE1C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,10614(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10614, ctx.r11.u16);
loc_8246CE24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246CE28:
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

__attribute__((alias("__imp__sub_8246CE3C"))) PPC_WEAK_FUNC(sub_8246CE3C);
PPC_FUNC_IMPL(__imp__sub_8246CE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246CE40"))) PPC_WEAK_FUNC(sub_8246CE40);
PPC_FUNC_IMPL(__imp__sub_8246CE40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8246CE48;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r31,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r31.u8);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stb r31,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r31.u8);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// stb r31,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r31.u8);
	// stb r30,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r30.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r30,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r30.u8);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stb r30,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r30.u8);
	// stb r31,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r31.u8);
	// stb r31,95(r1)
	PPC_STORE_U8(ctx.r1.u32 + 95, ctx.r31.u8);
	// stb r30,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r30.u8);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r31,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r31.u8);
	// stb r31,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r31.u8);
	// stb r31,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r31.u8);
	// stb r30,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r30.u8);
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// stb r31,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r31.u8);
	// beq 0x8246cee4
	if (cr0.eq) goto loc_8246CEE4;
	// lbz r10,10617(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10617);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8246cee4
	if (!cr0.eq) goto loc_8246CEE4;
	// addi r28,r11,56
	ctx.r28.s64 = ctx.r11.s64 + 56;
	// addi r3,r3,10622
	ctx.r3.s64 = ctx.r3.s64 + 10622;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r5,17
	ctx.r5.s64 = 17;
	// bl 0x82a12c20
	ctx.lr = 0x8246CED0;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,17
	ctx.r5.s64 = 17;
	// stb r30,10617(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10617, ctx.r30.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8246CEE4;
	sub_82A12C20(ctx, base);
loc_8246CEE4:
	// lwz r11,152(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246cf68
	if (!cr6.eq) goto loc_8246CF68;
	// lbz r11,10619(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10619);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8246cf44
	if (cr6.eq) goto loc_8246CF44;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8246cf3c
	if (cr6.eq) goto loc_8246CF3C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8246cf34
	if (cr6.eq) goto loc_8246CF34;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x8246cf2c
	if (cr6.eq) goto loc_8246CF2C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x8246cf24
	if (cr6.eq) goto loc_8246CF24;
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x8246cf48
	goto loc_8246CF48;
loc_8246CF24:
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x8246cf48
	goto loc_8246CF48;
loc_8246CF2C:
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x8246cf48
	goto loc_8246CF48;
loc_8246CF34:
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x8246cf48
	goto loc_8246CF48;
loc_8246CF3C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// b 0x8246cf48
	goto loc_8246CF48;
loc_8246CF44:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_8246CF48:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,224(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 224);
	// bl 0x82867fd0
	ctx.lr = 0x8246CF54;
	sub_82867FD0(ctx, base);
	// stw r3,152(r29)
	PPC_STORE_U32(ctx.r29.u32 + 152, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246cf68
	if (cr0.eq) goto loc_8246CF68;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8246b908
	ctx.lr = 0x8246CF68;
	sub_8246B908(ctx, base);
loc_8246CF68:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246CF70"))) PPC_WEAK_FUNC(sub_8246CF70);
PPC_FUNC_IMPL(__imp__sub_8246CF70) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8246d120
	if (cr6.eq) goto loc_8246D120;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8246d094
	if (cr6.eq) goto loc_8246D094;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8246cfdc
	if (cr6.eq) goto loc_8246CFDC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8246cfb0
	if (cr6.eq) goto loc_8246CFB0;
	// bl 0x8246eac0
	ctx.lr = 0x8246CFAC;
	sub_8246EAC0(ctx, base);
	// b 0x8246d164
	goto loc_8246D164;
loc_8246CFB0:
	// lbz r11,10616(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10616);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246cfd0
	if (!cr0.eq) goto loc_8246CFD0;
	// bl 0x8246cc90
	ctx.lr = 0x8246CFC0;
	sub_8246CC90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246cfd0
	if (cr0.eq) goto loc_8246CFD0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10616(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10616, ctx.r11.u8);
loc_8246CFD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246f520
	ctx.lr = 0x8246CFD8;
	sub_8246F520(ctx, base);
	// b 0x8246d164
	goto loc_8246D164;
loc_8246CFDC:
	// lbz r11,10616(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10616);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246d00c
	if (!cr0.eq) goto loc_8246D00C;
	// bl 0x8246cc90
	ctx.lr = 0x8246CFEC;
	sub_8246CC90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246d004
	if (!cr0.eq) goto loc_8246D004;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246cd88
	ctx.lr = 0x8246CFFC;
	sub_8246CD88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246d00c
	if (cr0.eq) goto loc_8246D00C;
loc_8246D004:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10616(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10616, ctx.r11.u8);
loc_8246D00C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246f600
	ctx.lr = 0x8246D014;
	sub_8246F600(ctx, base);
	// lbz r11,10616(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10616);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246d164
	if (cr0.eq) goto loc_8246D164;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,28024(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28024);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246D044;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246d164
	if (cr0.eq) goto loc_8246D164;
	// bl 0x821b3fd0
	ctx.lr = 0x8246D050;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246d064
	if (cr0.eq) goto loc_8246D064;
	// bl 0x821b3fd0
	ctx.lr = 0x8246D05C;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240f020
	ctx.lr = 0x8246D064;
	sub_8240F020(ctx, base);
loc_8246D064:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x8246D090;
	sub_821B14C8(ctx, base);
	// b 0x8246d164
	goto loc_8246D164;
loc_8246D094:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,514
	ctx.r8.s64 = 33685504;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lwz r3,32448(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32448);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stb r11,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stb r9,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r9.u8);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// beq cr6,0x8246d0d8
	if (cr6.eq) goto loc_8246D0D8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x8246D0D8;
	sub_821B14C8(ctx, base);
loc_8246D0D8:
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246d164
	if (cr0.eq) goto loc_8246D164;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246D104;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246D11C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246d164
	goto loc_8246D164;
loc_8246D120:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31348(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31348);
	// bl 0x821b8ad8
	ctx.lr = 0x8246D12C;
	sub_821B8AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246d164
	if (cr0.eq) goto loc_8246D164;
	// bl 0x8224dff0
	ctx.lr = 0x8246D138;
	sub_8224DFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246d150
	if (cr0.eq) goto loc_8246D150;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,-20812(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20812);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-20812(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20812, ctx.r11.u32);
loc_8246D150:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246D164;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246D164:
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

__attribute__((alias("__imp__sub_8246D178"))) PPC_WEAK_FUNC(sub_8246D178);
PPC_FUNC_IMPL(__imp__sub_8246D178) {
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
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8246d1a0
	if (cr6.eq) goto loc_8246D1A0;
	// bl 0x8246eac0
	ctx.lr = 0x8246D19C;
	sub_8246EAC0(ctx, base);
	// b 0x8246d268
	goto loc_8246D268;
loc_8246D1A0:
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8246d20c
	if (!cr6.eq) goto loc_8246D20C;
	// bl 0x821b3fd0
	ctx.lr = 0x8246D1B0;
	sub_821B3FD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8240eea8
	ctx.lr = 0x8246D1BC;
	sub_8240EEA8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r11.u32);
	// lbz r11,10620(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10620);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246d1e0
	if (cr0.eq) goto loc_8246D1E0;
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r10.u32);
	// b 0x8246d1f0
	goto loc_8246D1F0;
loc_8246D1E0:
	// lbz r11,10621(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10621);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246d268
	if (cr0.eq) goto loc_8246D268;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8246D1F0:
	// stw r11,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246D208;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246d268
	goto loc_8246D268;
loc_8246D20C:
	// lwz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246d238
	if (cr6.eq) goto loc_8246D238;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246d22c
	if (cr6.eq) goto loc_8246D22C;
	// lbz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 308);
	// b 0x8246d230
	goto loc_8246D230;
loc_8246D22C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8246D230:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246d268
	if (cr0.eq) goto loc_8246D268;
loc_8246D238:
	// lwz r11,212(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 212);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8246d268
	if (!cr6.eq) goto loc_8246D268;
	// bl 0x821b3fd0
	ctx.lr = 0x8246D248;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246d25c
	if (cr0.eq) goto loc_8246D25C;
	// bl 0x821b3fd0
	ctx.lr = 0x8246D254;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240e9d0
	ctx.lr = 0x8246D25C;
	sub_8240E9D0(ctx, base);
loc_8246D25C:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r10.u8);
loc_8246D268:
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

__attribute__((alias("__imp__sub_8246D27C"))) PPC_WEAK_FUNC(sub_8246D27C);
PPC_FUNC_IMPL(__imp__sub_8246D27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246D280"))) PPC_WEAK_FUNC(sub_8246D280);
PPC_FUNC_IMPL(__imp__sub_8246D280) {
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
	ctx.lr = 0x8246D288;
	__savegprlr_27(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8246d2dc
	if (cr6.eq) goto loc_8246D2DC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8246d2ac
	if (cr6.eq) goto loc_8246D2AC;
	// bl 0x8246eac0
	ctx.lr = 0x8246D2A8;
	sub_8246EAC0(ctx, base);
	// b 0x8246d498
	goto loc_8246D498;
loc_8246D2AC:
	// lwz r11,10640(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 10640);
	// lwz r11,6248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6248);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x8246d498
	if (!cr6.eq) goto loc_8246D498;
	// bl 0x8246cc90
	ctx.lr = 0x8246D2C0;
	sub_8246CC90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246d498
	if (cr0.eq) goto loc_8246D498;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,10640(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 10640);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82eb7e08
	ctx.lr = 0x8246D2D8;
	sub_82EB7E08(ctx, base);
	// b 0x8246d498
	goto loc_8246D498;
loc_8246D2DC:
	// lwz r11,10640(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 10640);
	// li r30,1
	ctx.r30.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r10,6248(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6248);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8246d304
	if (cr6.eq) goto loc_8246D304;
	// lbz r11,6265(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6265);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// beq 0x8246d308
	if (cr0.eq) goto loc_8246D308;
loc_8246D304:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8246D308:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246d498
	if (cr0.eq) goto loc_8246D498;
	// bl 0x82473998
	ctx.lr = 0x8246D314;
	sub_82473998(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246d498
	if (cr0.eq) goto loc_8246D498;
	// lwz r29,10640(r27)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r27.u32 + 10640);
	// lwz r11,6248(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6248);
	// stb r31,6265(r29)
	PPC_STORE_U8(ctx.r29.u32 + 6265, ctx.r31.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246d33c
	if (!cr6.eq) goto loc_8246D33C;
	// stw r30,6248(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6248, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x8246D338;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6236, ctx.r3.u32);
loc_8246D33C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r30,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r30.u8);
	// ori r9,r9,71
	ctx.r9.u64 = ctx.r9.u64 | 71;
	// stb r30,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r30.u8);
	// lfs f0,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// beq cr6,0x8246d384
	if (cr6.eq) goto loc_8246D384;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8246D384;
	sub_821B14C8(ctx, base);
loc_8246D384:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// lis r8,516
	ctx.r8.s64 = 33816576;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// addi r28,r11,-13460
	ctx.r28.s64 = ctx.r11.s64 + -13460;
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// addi r11,r9,-13460
	ctx.r11.s64 = ctx.r9.s64 + -13460;
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// ori r9,r8,1
	ctx.r9.u64 = ctx.r8.u64 | 1;
	// lwz r3,32448(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32448);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stw r10,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r10.u32);
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// stw r30,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
	// stw r8,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r8.u32);
	// beq cr6,0x8246d400
	if (cr6.eq) goto loc_8246D400;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x8246D3FC;
	sub_821B14C8(ctx, base);
	// lwz r3,32448(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32448);
loc_8246D400:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// lis r10,516
	ctx.r10.s64 = 33816576;
	// stb r30,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r30.u8);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// stw r31,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r31.u32);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r31,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r31.u32);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r31.u32);
	// stw r31,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r31.u32);
	// stw r31,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r31.u32);
	// stw r31,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r31.u32);
	// stw r31,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r31.u32);
	// stw r31,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r31.u32);
	// stw r31,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r31.u32);
	// stw r31,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r31.u32);
	// stw r31,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r31.u32);
	// stw r31,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r31.u32);
	// stw r31,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r31.u32);
	// stw r30,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r30.u32);
	// stw r9,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r9.u32);
	// beq cr6,0x8246d478
	if (cr6.eq) goto loc_8246D478;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x821b14c8
	ctx.lr = 0x8246D478;
	sub_821B14C8(ctx, base);
loc_8246D478:
	// stw r28,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r28.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// stw r28,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r28.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246D498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246D498:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246D4A0"))) PPC_WEAK_FUNC(sub_8246D4A0);
PPC_FUNC_IMPL(__imp__sub_8246D4A0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,516
	ctx.r8.s64 = 33816576;
	// lis r7,3
	ctx.r7.s64 = 196608;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,32448(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32448);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r8,r8,2
	ctx.r8.u64 = ctx.r8.u64 | 2;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// ori r7,r7,65535
	ctx.r7.u64 = ctx.r7.u64 | 65535;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// beq cr6,0x8246d53c
	if (cr6.eq) goto loc_8246D53C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8246D53C;
	sub_821B14C8(ctx, base);
loc_8246D53C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,196(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 196);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246D550;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_8246D564"))) PPC_WEAK_FUNC(sub_8246D564);
PPC_FUNC_IMPL(__imp__sub_8246D564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246D568"))) PPC_WEAK_FUNC(sub_8246D568);
PPC_FUNC_IMPL(__imp__sub_8246D568) {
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
	// bne cr6,0x8246d61c
	if (!cr6.eq) goto loc_8246D61C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x8246d5a0
	if (!cr6.eq) goto loc_8246D5A0;
loc_8246D598:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8246d61c
	goto loc_8246D61C;
loc_8246D5A0:
	// li r3,2800
	ctx.r3.s64 = 2800;
	// bl 0x821b0158
	ctx.lr = 0x8246D5A8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246d5bc
	if (cr0.eq) goto loc_8246D5BC;
	// bl 0x82eba920
	ctx.lr = 0x8246D5B4;
	sub_82EBA920(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8246d5c0
	goto loc_8246D5C0;
loc_8246D5BC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8246D5C0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246d598
	if (cr6.eq) goto loc_8246D598;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246D5DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246d600
	if (!cr0.eq) goto loc_8246D600;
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
	ctx.lr = 0x8246D5FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246d598
	goto loc_8246D598;
loc_8246D600:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246D60C;
	sub_821B1B88(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x8246D618;
	sub_8246B908(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8246D61C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246D634"))) PPC_WEAK_FUNC(sub_8246D634);
PPC_FUNC_IMPL(__imp__sub_8246D634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246D638"))) PPC_WEAK_FUNC(sub_8246D638);
PPC_FUNC_IMPL(__imp__sub_8246D638) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r3,52
	ctx.r11.s64 = ctx.r3.s64 + 52;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8246D648:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8246d65c
	if (cr6.eq) goto loc_8246D65C;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_8246D65C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8246d674
	if (!cr6.eq) goto loc_8246D674;
	// add r10,r9,r3
	ctx.r10.u64 = ctx.r9.u64 + ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r8,48(r10)
	PPC_STORE_U8(ctx.r10.u32 + 48, ctx.r8.u8);
loc_8246D674:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8246d648
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8246D648;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246D684"))) PPC_WEAK_FUNC(sub_8246D684);
PPC_FUNC_IMPL(__imp__sub_8246D684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246D688"))) PPC_WEAK_FUNC(sub_8246D688);
PPC_FUNC_IMPL(__imp__sub_8246D688) {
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
	// mulli r11,r4,40
	ctx.r11.s64 = ctx.r4.s64 * 40;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x828d91e0
	ctx.lr = 0x8246D6B4;
	sub_828D91E0(ctx, base);
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// li r11,21
	ctx.r11.s64 = 21;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246d6c8
	if (!cr6.eq) goto loc_8246D6C8;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_8246D6C8:
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// bne cr6,0x8246d6d8
	if (!cr6.eq) goto loc_8246D6D8;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_8246D6D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246D6F0"))) PPC_WEAK_FUNC(sub_8246D6F0);
PPC_FUNC_IMPL(__imp__sub_8246D6F0) {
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
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246d7a4
	if (cr6.eq) goto loc_8246D7A4;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// li r30,-1
	ctx.r30.s64 = -1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// b 0x8246d748
	goto loc_8246D748;
loc_8246D728:
	// bl 0x828f3000
	ctx.lr = 0x8246D72C;
	sub_828F3000(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8246d76c
	if (cr6.eq) goto loc_8246D76C;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_8246D748:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82a3ac98
	ctx.lr = 0x8246D758;
	sub_82A3AC98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x8246d728
	if (cr0.eq) goto loc_8246D728;
	// bl 0x828f3000
	ctx.lr = 0x8246D768;
	sub_828F3000(ctx, base);
	// b 0x8246d7a4
	goto loc_8246D7A4;
loc_8246D76C:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// beq cr6,0x8246d7a4
	if (cr6.eq) goto loc_8246D7A4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246d79c
	if (!cr6.eq) goto loc_8246D79C;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// b 0x8246d7a4
	goto loc_8246D7A4;
loc_8246D79C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a3b2d8
	ctx.lr = 0x8246D7A4;
	sub_82A3B2D8(ctx, base);
loc_8246D7A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246D7BC"))) PPC_WEAK_FUNC(sub_8246D7BC);
PPC_FUNC_IMPL(__imp__sub_8246D7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246D7C0"))) PPC_WEAK_FUNC(sub_8246D7C0);
PPC_FUNC_IMPL(__imp__sub_8246D7C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8246D7C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8246d7e4
	if (!cr6.eq) goto loc_8246D7E4;
loc_8246D7DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8246d888
	goto loc_8246D888;
loc_8246D7E4:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x8246D7EC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8246d81c
	if (cr0.eq) goto loc_8246D81C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x8246D804;
	sub_821B1C50(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r11,r10,12524
	ctx.r11.s64 = ctx.r10.s64 + 12524;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x8246d820
	goto loc_8246D820;
loc_8246D81C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8246D820:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246d7dc
	if (cr6.eq) goto loc_8246D7DC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82739da0
	ctx.lr = 0x8246D830;
	sub_82739DA0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r30,-20916(r11)
	PPC_STORE_U32(ctx.r11.u32 + -20916, ctx.r30.u32);
	// bne 0x8246d85c
	if (!cr0.eq) goto loc_8246D85C;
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
	ctx.lr = 0x8246D858;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246d7dc
	goto loc_8246D7DC;
loc_8246D85C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246D868;
	sub_821B1B88(ctx, base);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x8246D878;
	sub_8246B908(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,12496
	ctx.r11.s64 = ctx.r11.s64 + 12496;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_8246D888:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246D890"))) PPC_WEAK_FUNC(sub_8246D890);
PPC_FUNC_IMPL(__imp__sub_8246D890) {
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
	// lwz r3,84(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246d8c0
	if (cr6.eq) goto loc_8246D8C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246D8C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246D8C0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_8246D8E0"))) PPC_WEAK_FUNC(sub_8246D8E0);
PPC_FUNC_IMPL(__imp__sub_8246D8E0) {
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
	// addi r11,r11,12524
	ctx.r11.s64 = ctx.r11.s64 + 12524;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x8246D90C;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246d91c
	if (cr0.eq) goto loc_8246D91C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8246D91C;
	sub_82A10550(ctx, base);
loc_8246D91C:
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

__attribute__((alias("__imp__sub_8246D938"))) PPC_WEAK_FUNC(sub_8246D938);
PPC_FUNC_IMPL(__imp__sub_8246D938) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-20784(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8246d9a4
	if (cr6.eq) goto loc_8246D9A4;
	// lbz r9,177(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 177);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// ori r11,r11,42
	ctx.r11.u64 = ctx.r11.u64 | 42;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x8246d970
	if (!cr6.eq) goto loc_8246D970;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// ori r11,r11,43
	ctx.r11.u64 = ctx.r11.u64 | 43;
loc_8246D970:
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r3,744(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 744);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r9,-13460
	ctx.r11.s64 = ctx.r9.s64 + -13460;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// beq cr6,0x8246d9a4
	if (cr6.eq) goto loc_8246D9A4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82474580
	ctx.lr = 0x8246D9A4;
	sub_82474580(ctx, base);
loc_8246D9A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246D9B4"))) PPC_WEAK_FUNC(sub_8246D9B4);
PPC_FUNC_IMPL(__imp__sub_8246D9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246D9B8"))) PPC_WEAK_FUNC(sub_8246D9B8);
PPC_FUNC_IMPL(__imp__sub_8246D9B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,820(r11)
	PPC_STORE_U32(ctx.r11.u32 + 820, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246D9D4"))) PPC_WEAK_FUNC(sub_8246D9D4);
PPC_FUNC_IMPL(__imp__sub_8246D9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246D9D8"))) PPC_WEAK_FUNC(sub_8246D9D8);
PPC_FUNC_IMPL(__imp__sub_8246D9D8) {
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
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246da10
	if (cr6.eq) goto loc_8246DA10;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246DA10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246DA10:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246da20
	if (cr6.eq) goto loc_8246DA20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8246DA20;
	sub_82A10550(ctx, base);
loc_8246DA20:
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

__attribute__((alias("__imp__sub_8246DA34"))) PPC_WEAK_FUNC(sub_8246DA34);
PPC_FUNC_IMPL(__imp__sub_8246DA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246DA38"))) PPC_WEAK_FUNC(sub_8246DA38);
PPC_FUNC_IMPL(__imp__sub_8246DA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8246DA40;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	ctx.lr = 0x8246DA58;
	sub_821B1C50(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r11,r11,-11392
	ctx.r11.s64 = ctx.r11.s64 + -11392;
	// addi r10,r10,12552
	ctx.r10.s64 = ctx.r10.s64 + 12552;
	// addi r9,r9,14240
	ctx.r9.s64 = ctx.r9.s64 + 14240;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// bl 0x8246db30
	ctx.lr = 0x8246DA88;
	sub_8246DB30(ctx, base);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r8,51
	ctx.r8.s64 = 51;
	// stw r30,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r30.u32);
	// lwz r10,-30688(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30688);
	// lbz r11,-31869(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -31869);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r30,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r30.u32);
	// stw r8,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r8.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,-30688(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30688, ctx.r10.u32);
	// stb r30,10592(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10592, ctx.r30.u8);
	// beq 0x8246daf0
	if (cr0.eq) goto loc_8246DAF0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r27,r11,-30884
	ctx.r27.s64 = ctx.r11.s64 + -30884;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_8246DACC:
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246dae0
	if (cr6.eq) goto loc_8246DAE0;
	// bl 0x82243fc8
	ctx.lr = 0x8246DADC;
	sub_82243FC8(ctx, base);
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
loc_8246DAE0:
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r11,r27,56
	ctx.r11.s64 = ctx.r27.s64 + 56;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x8246dacc
	if (cr6.lt) goto loc_8246DACC;
loc_8246DAF0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-31869(r28)
	PPC_STORE_U8(ctx.r28.u32 + -31869, ctx.r11.u8);
	// bl 0x82418978
	ctx.lr = 0x8246DAFC;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8246DB00;
	sub_82418B58(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x8246DB04;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8246DB08;
	sub_824156B0(ctx, base);
	// lis r9,-31957
	ctx.r9.s64 = -2094333952;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stb r30,10593(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10593, ctx.r30.u8);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,7508(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7508, ctx.r11.u32);
	// stb r10,-31285(r8)
	PPC_STORE_U8(ctx.r8.u32 + -31285, ctx.r10.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246DB30"))) PPC_WEAK_FUNC(sub_8246DB30);
PPC_FUNC_IMPL(__imp__sub_8246DB30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r8,45
	ctx.r8.s64 = 45;
	// stw r11,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, ctx.r11.u32);
	// stw r11,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r11.u32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// stw r11,140(r3)
	PPC_STORE_U32(ctx.r3.u32 + 140, ctx.r11.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r11,144(r3)
	PPC_STORE_U32(ctx.r3.u32 + 144, ctx.r11.u32);
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// stw r11,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r11.u32);
	// stw r11,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r11.u32);
	// stw r11,160(r3)
	PPC_STORE_U32(ctx.r3.u32 + 160, ctx.r11.u32);
	// stw r11,164(r3)
	PPC_STORE_U32(ctx.r3.u32 + 164, ctx.r11.u32);
	// stw r11,168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 168, ctx.r11.u32);
	// stw r11,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, ctx.r11.u32);
	// stw r11,176(r3)
	PPC_STORE_U32(ctx.r3.u32 + 176, ctx.r11.u32);
	// stw r11,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, ctx.r11.u32);
	// stw r11,188(r3)
	PPC_STORE_U32(ctx.r3.u32 + 188, ctx.r11.u32);
	// stw r11,192(r3)
	PPC_STORE_U32(ctx.r3.u32 + 192, ctx.r11.u32);
	// stw r11,180(r3)
	PPC_STORE_U32(ctx.r3.u32 + 180, ctx.r11.u32);
	// stw r11,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, ctx.r11.u32);
	// stw r11,196(r3)
	PPC_STORE_U32(ctx.r3.u32 + 196, ctx.r11.u32);
	// stw r11,10584(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10584, ctx.r11.u32);
	// stw r11,200(r3)
	PPC_STORE_U32(ctx.r3.u32 + 200, ctx.r11.u32);
	// stw r11,204(r3)
	PPC_STORE_U32(ctx.r3.u32 + 204, ctx.r11.u32);
	// stb r10,216(r3)
	PPC_STORE_U8(ctx.r3.u32 + 216, ctx.r10.u8);
	// stw r11,228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 228, ctx.r11.u32);
	// stw r11,232(r3)
	PPC_STORE_U32(ctx.r3.u32 + 232, ctx.r11.u32);
	// stw r8,236(r3)
	PPC_STORE_U32(ctx.r3.u32 + 236, ctx.r8.u32);
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
loc_8246DBAC:
	// li r8,32
	ctx.r8.s64 = 32;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r7,r9,305
	ctx.r7.s64 = ctx.r9.s64 + 305;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8246DBBC:
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stbx r11,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r11,241(r8)
	PPC_STORE_U8(ctx.r8.u32 + 241, ctx.r11.u8);
	// bdnz 0x8246dbbc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8246DBBC;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// bne 0x8246dbac
	if (!cr0.eq) goto loc_8246DBAC;
	// stw r11,208(r3)
	PPC_STORE_U32(ctx.r3.u32 + 208, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,212(r3)
	PPC_STORE_U32(ctx.r3.u32 + 212, ctx.r11.u32);
	// addi r10,r3,208
	ctx.r10.s64 = ctx.r3.s64 + 208;
	// stb r11,217(r3)
	PPC_STORE_U8(ctx.r3.u32 + 217, ctx.r11.u8);
	// stb r11,220(r3)
	PPC_STORE_U8(ctx.r3.u32 + 220, ctx.r11.u8);
	// stb r11,218(r3)
	PPC_STORE_U8(ctx.r3.u32 + 218, ctx.r11.u8);
	// stb r11,219(r3)
	PPC_STORE_U8(ctx.r3.u32 + 219, ctx.r11.u8);
	// stb r11,221(r3)
	PPC_STORE_U8(ctx.r3.u32 + 221, ctx.r11.u8);
	// stb r11,222(r3)
	PPC_STORE_U8(ctx.r3.u32 + 222, ctx.r11.u8);
	// stb r9,223(r3)
	PPC_STORE_U8(ctx.r3.u32 + 223, ctx.r9.u8);
	// stw r11,10576(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10576, ctx.r11.u32);
	// stb r11,10588(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10588, ctx.r11.u8);
	// stb r11,10589(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10589, ctx.r11.u8);
	// stb r11,10590(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10590, ctx.r11.u8);
	// stw r11,10572(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10572, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246DC20"))) PPC_WEAK_FUNC(sub_8246DC20);
PPC_FUNC_IMPL(__imp__sub_8246DC20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8246DC28;
	__savegprlr_27(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246DC40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x8273be08
	ctx.lr = 0x8246DC44;
	sub_8273BE08(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,12
	ctx.r3.s64 = 12;
	// addi r27,r28,84
	ctx.r27.s64 = ctx.r28.s64 + 84;
	// lwz r11,31280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31280);
	// addi r30,r11,100
	ctx.r30.s64 = ctx.r11.s64 + 100;
	// lwz r31,100(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821b0158
	ctx.lr = 0x8246DC64;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246df44
	if (cr0.eq) goto loc_8246DF44;
	// addic. r11,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r11.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// beq 0x8246dc80
	if (cr0.eq) goto loc_8246DC80;
	// stw r27,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r27.u32);
loc_8246DC80:
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x8246dca4
	if (!cr6.lt) goto loc_8246DCA4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// bl 0x82a0f810
	ctx.lr = 0x8246DCA4;
	sub_82A0F810(ctx, base);
loc_8246DCA4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// lwz r11,-20584(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20584);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r3,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r3.u32);
	// bne cr6,0x8246dcdc
	if (!cr6.eq) goto loc_8246DCDC;
	// li r3,172
	ctx.r3.s64 = 172;
	// bl 0x821b0158
	ctx.lr = 0x8246DCD0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246dcdc
	if (cr0.eq) goto loc_8246DCDC;
	// bl 0x8296ec30
	ctx.lr = 0x8246DCDC;
	sub_8296EC30(ctx, base);
loc_8246DCDC:
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x821b0158
	ctx.lr = 0x8246DCE4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246dcf0
	if (cr0.eq) goto loc_8246DCF0;
	// bl 0x82878a38
	ctx.lr = 0x8246DCF0;
	sub_82878A38(ctx, base);
loc_8246DCF0:
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r9,r11,4392
	ctx.r9.s64 = ctx.r11.s64 + 4392;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r11,-20816(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20816);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r30,152(r9)
	PPC_STORE_U32(ctx.r9.u32 + 152, ctx.r30.u32);
	// stw r11,-20816(r7)
	PPC_STORE_U32(ctx.r7.u32 + -20816, ctx.r11.u32);
	// li r7,255
	ctx.r7.s64 = 255;
loc_8246DD1C:
	// mulli r8,r10,6
	ctx.r8.s64 = ctx.r10.s64 * 6;
	// addi r11,r9,18
	ctx.r11.s64 = ctx.r9.s64 + 18;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,22
	cr6.compare<int32_t>(ctx.r10.s32, 22, xer);
	// stb r30,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r30.u8);
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// sth r7,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r7.u16);
	// blt cr6,0x8246dd1c
	if (cr6.lt) goto loc_8246DD1C;
	// bl 0x8227a2d0
	ctx.lr = 0x8246DD4C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8246dd60
	if (!cr6.eq) goto loc_8246DD60;
	// li r11,40
	ctx.r11.s64 = 40;
	// b 0x8246dd74
	goto loc_8246DD74;
loc_8246DD60:
	// bl 0x8227a2d0
	ctx.lr = 0x8246DD64;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8246dd78
	if (!cr6.eq) goto loc_8246DD78;
	// li r11,43
	ctx.r11.s64 = 43;
loc_8246DD74:
	// stb r11,216(r28)
	PPC_STORE_U8(ctx.r28.u32 + 216, ctx.r11.u8);
loc_8246DD78:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbz r4,216(r28)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + 216);
	// bl 0x8246d7c0
	ctx.lr = 0x8246DD84;
	sub_8246D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246dd98
	if (!cr0.eq) goto loc_8246DD98;
loc_8246DD8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246DD90:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8246DD98:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246DDAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246dd8c
	if (cr0.eq) goto loc_8246DD8C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r3,8
	ctx.r3.s64 = 8;
	// lwz r31,-20868(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// bl 0x821b0158
	ctx.lr = 0x8246DDC4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246dddc
	if (cr0.eq) goto loc_8246DDDC;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x827875e8
	ctx.lr = 0x8246DDD4;
	sub_827875E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8246dde0
	goto loc_8246DDE0;
loc_8246DDDC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_8246DDE0:
	// stw r4,144(r28)
	PPC_STORE_U32(ctx.r28.u32 + 144, ctx.r4.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82787798
	ctx.lr = 0x8246DDEC;
	sub_82787798(ctx, base);
	// lwz r11,148(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246de08
	if (!cr6.eq) goto loc_8246DE08;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,224(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 224);
	// bl 0x8247ca98
	ctx.lr = 0x8246DE04;
	sub_8247CA98(ctx, base);
	// stw r3,148(r28)
	PPC_STORE_U32(ctx.r28.u32 + 148, ctx.r3.u32);
loc_8246DE08:
	// lwz r3,148(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 148);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8246dd8c
	if (cr6.eq) goto loc_8246DD8C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8246b908
	ctx.lr = 0x8246DE1C;
	sub_8246B908(ctx, base);
	// lwz r11,196(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 196);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246de70
	if (!cr6.eq) goto loc_8246DE70;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x8246DE30;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246de5c
	if (cr0.eq) goto loc_8246DE5C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r30,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r30.u8);
	// addi r11,r11,14788
	ctx.r11.s64 = ctx.r11.s64 + 14788;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r3,-30672(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30672, ctx.r3.u32);
	// b 0x8246de60
	goto loc_8246DE60;
loc_8246DE5C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_8246DE60:
	// stw r4,196(r28)
	PPC_STORE_U32(ctx.r28.u32 + 196, ctx.r4.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x8246DE70;
	sub_82879128(ctx, base);
loc_8246DE70:
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x821b0158
	ctx.lr = 0x8246DE78;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246de88
	if (cr0.eq) goto loc_8246DE88;
	// bl 0x827b0620
	ctx.lr = 0x8246DE84;
	sub_827B0620(ctx, base);
	// b 0x8246de8c
	goto loc_8246DE8C;
loc_8246DE88:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8246DE8C:
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// stw r3,10584(r28)
	PPC_STORE_U32(ctx.r28.u32 + 10584, ctx.r3.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// lis r10,513
	ctx.r10.s64 = 33619968;
	// stb r30,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r30.u8);
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// lwz r3,32448(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32448);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stb r31,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r31.u8);
	// stb r31,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, ctx.r31.u8);
	// stb r31,119(r1)
	PPC_STORE_U8(ctx.r1.u32 + 119, ctx.r31.u8);
	// beq cr6,0x8246dee4
	if (cr6.eq) goto loc_8246DEE4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x8246DEE0;
	sub_821B14C8(ctx, base);
	// lwz r3,32448(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32448);
loc_8246DEE4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r30.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// lis r9,513
	ctx.r9.s64 = 33619968;
	// stw r30,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r30.u32);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// addi r11,r10,-13460
	ctx.r11.s64 = ctx.r10.s64 + -13460;
	// ori r10,r9,7
	ctx.r10.u64 = ctx.r9.u64 | 7;
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// li r9,128
	ctx.r9.s64 = 128;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,148(r1)
	PPC_STORE_U8(ctx.r1.u32 + 148, ctx.r9.u8);
	// beq cr6,0x8246df2c
	if (cr6.eq) goto loc_8246DF2C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x8246DF2C;
	sub_821B14C8(ctx, base);
loc_8246DF2C:
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// stb r30,10588(r28)
	PPC_STORE_U8(ctx.r28.u32 + 10588, ctx.r30.u8);
	// stb r30,10591(r28)
	PPC_STORE_U8(ctx.r28.u32 + 10591, ctx.r30.u8);
	// bl 0x8237c1c0
	ctx.lr = 0x8246DF3C;
	sub_8237C1C0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8246dd90
	goto loc_8246DD90;
loc_8246DF44:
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
	ctx.lr = 0x8246DF60;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_8246DF60"))) PPC_WEAK_FUNC(sub_8246DF60);
PPC_FUNC_IMPL(__imp__sub_8246DF60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8246DF68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r4,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r4.u32);
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// beq cr6,0x8246e054
	if (cr6.eq) goto loc_8246E054;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x8246dfa0
	if (!cr6.eq) goto loc_8246DFA0;
	// cmpwi cr6,r4,7
	cr6.compare<int32_t>(ctx.r4.s32, 7, xer);
	// beq cr6,0x8246dfa0
	if (cr6.eq) goto loc_8246DFA0;
	// li r11,25
	ctx.r11.s64 = 25;
	// stw r11,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, ctx.r11.u32);
	// b 0x8246e054
	goto loc_8246E054;
loc_8246DFA0:
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(ctx.r29.s32, 8, xer);
	// beq cr6,0x8246e00c
	if (cr6.eq) goto loc_8246E00C;
	// cmpwi cr6,r29,10
	cr6.compare<int32_t>(ctx.r29.s32, 10, xer);
	// beq cr6,0x8246dff8
	if (cr6.eq) goto loc_8246DFF8;
	// cmpwi cr6,r29,16
	cr6.compare<int32_t>(ctx.r29.s32, 16, xer);
	// beq cr6,0x8246dff8
	if (cr6.eq) goto loc_8246DFF8;
	// cmpwi cr6,r29,27
	cr6.compare<int32_t>(ctx.r29.s32, 27, xer);
	// bne cr6,0x8246e048
	if (!cr6.eq) goto loc_8246E048;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// beq cr6,0x8246dfd4
	if (cr6.eq) goto loc_8246DFD4;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x8246dfdc
	if (cr6.eq) goto loc_8246DFDC;
	// b 0x8246e04c
	goto loc_8246E04C;
loc_8246DFD4:
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bne cr6,0x8246e050
	if (!cr6.eq) goto loc_8246E050;
loc_8246DFDC:
	// lbz r11,221(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 221);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246dff0
	if (cr0.eq) goto loc_8246DFF0;
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x8246e04c
	goto loc_8246E04C;
loc_8246DFF0:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x8246e04c
	goto loc_8246E04C;
loc_8246DFF8:
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// beq cr6,0x8246e050
	if (cr6.eq) goto loc_8246E050;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// beq cr6,0x8246e050
	if (cr6.eq) goto loc_8246E050;
	// b 0x8246e04c
	goto loc_8246E04C;
loc_8246E00C:
	// lwz r11,148(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8246e048
	if (cr6.eq) goto loc_8246E048;
	// addis r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 65536;
	// addi r31,r31,-29024
	ctx.r31.s64 = ctx.r31.s64 + -29024;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e048
	if (cr6.eq) goto loc_8246E048;
	// bl 0x82787718
	ctx.lr = 0x8246E030;
	sub_82787718(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246e048
	if (cr0.eq) goto loc_8246E048;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82787808
	ctx.lr = 0x8246E048;
	sub_82787808(ctx, base);
loc_8246E048:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8246E04C:
	// stw r11,132(r30)
	PPC_STORE_U32(ctx.r30.u32 + 132, ctx.r11.u32);
loc_8246E050:
	// stw r29,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r29.u32);
loc_8246E054:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246E05C"))) PPC_WEAK_FUNC(sub_8246E05C);
PPC_FUNC_IMPL(__imp__sub_8246E05C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246E060"))) PPC_WEAK_FUNC(sub_8246E060);
PPC_FUNC_IMPL(__imp__sub_8246E060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8246E068;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e0fc
	if (cr6.eq) goto loc_8246E0FC;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-20868(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246e104
	if (!cr6.eq) goto loc_8246E104;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0158
	ctx.lr = 0x8246E090;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8246e0d8
	if (cr0.eq) goto loc_8246E0D8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x8246E0A8;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r9,r11,30924
	ctx.r9.s64 = ctx.r11.s64 + 30924;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,30900
	ctx.r10.s64 = ctx.r10.s64 + 30900;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r31,-20868(r30)
	PPC_STORE_U32(ctx.r30.u32 + -20868, ctx.r31.u32);
	// b 0x8246e0dc
	goto loc_8246E0DC;
loc_8246E0D8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8246E0DC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246e0f0
	if (cr6.eq) goto loc_8246E0F0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246E0F0;
	sub_821B1B88(ctx, base);
loc_8246E0F0:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8246e104
	if (!cr6.eq) goto loc_8246E104;
loc_8246E0FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8246e108
	goto loc_8246E108;
loc_8246E104:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8246E108:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246E110"))) PPC_WEAK_FUNC(sub_8246E110);
PPC_FUNC_IMPL(__imp__sub_8246E110) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8246E118;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x827b66c8
	ctx.lr = 0x8246E124;
	sub_827B66C8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828f3000
	ctx.lr = 0x8246E12C;
	sub_828F3000(ctx, base);
	// lwz r29,28(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x8246e150
	goto loc_8246E150;
loc_8246E138:
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246E14C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_8246E150:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x8246e138
	if (!cr6.eq) goto loc_8246E138;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246e17c
	if (cr6.eq) goto loc_8246E17C;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x8246E17C;
	sub_82FB1A00(ctx, base);
loc_8246E17C:
	// lwz r11,10496(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10496);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246e1dc
	if (cr6.eq) goto loc_8246E1DC;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_8246E190:
	// lwz r11,10492(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10492);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8246e1dc
	if (!cr6.eq) goto loc_8246E1DC;
	// lwz r11,-30680(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30680);
	// addi r3,r28,-84
	ctx.r3.s64 = ctx.r28.s64 + -84;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8246e1bc
	if (!cr6.eq) goto loc_8246E1BC;
	// lwz r11,10580(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10580);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246e1bc
	if (cr6.eq) goto loc_8246E1BC;
	// stb r29,40(r11)
	PPC_STORE_U8(ctx.r11.u32 + 40, ctx.r29.u8);
loc_8246E1BC:
	// bl 0x8246f600
	ctx.lr = 0x8246E1C0;
	sub_8246F600(ctx, base);
	// lwz r3,-20780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20780);
	// bl 0x828798b0
	ctx.lr = 0x8246E1C8;
	sub_828798B0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a38568
	ctx.lr = 0x8246E1D0;
	sub_82A38568(ctx, base);
	// lwz r11,10496(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246e190
	if (!cr6.eq) goto loc_8246E190;
loc_8246E1DC:
	// bl 0x82530550
	ctx.lr = 0x8246E1E0;
	sub_82530550(ctx, base);
	// lwz r3,-20780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e1f0
	if (cr6.eq) goto loc_8246E1F0;
	// bl 0x82878cf0
	ctx.lr = 0x8246E1F0;
	sub_82878CF0(ctx, base);
loc_8246E1F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246E1F8"))) PPC_WEAK_FUNC(sub_8246E1F8);
PPC_FUNC_IMPL(__imp__sub_8246E1F8) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246E220;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d90
	ctx.lr = 0x8246E228;
	sub_821B1D90(ctx, base);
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

__attribute__((alias("__imp__sub_8246E23C"))) PPC_WEAK_FUNC(sub_8246E23C);
PPC_FUNC_IMPL(__imp__sub_8246E23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246E240"))) PPC_WEAK_FUNC(sub_8246E240);
PPC_FUNC_IMPL(__imp__sub_8246E240) {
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
	ctx.lr = 0x8246E248;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,-20584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20584);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e274
	if (cr6.eq) goto loc_8246E274;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246E274;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246E274:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e2a4
	if (cr6.eq) goto loc_8246E2A4;
	// bl 0x82878cf0
	ctx.lr = 0x8246E288;
	sub_82878CF0(ctx, base);
	// lwz r31,-20780(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20780);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8246e2a4
	if (cr6.eq) goto loc_8246E2A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82878d60
	ctx.lr = 0x8246E29C;
	sub_82878D60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8246E2A4;
	sub_82A10550(ctx, base);
loc_8246E2A4:
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// addi r30,r11,25076
	ctx.r30.s64 = ctx.r11.s64 + 25076;
loc_8246E2B4:
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246e328
	if (cr6.eq) goto loc_8246E328;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e308
	if (cr6.eq) goto loc_8246E308;
	// bl 0x82a10550
	ctx.lr = 0x8246E308;
	sub_82A10550(ctx, base);
loc_8246E308:
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r28.u32);
loc_8246E328:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x8246e2b4
	if (cr6.lt) goto loc_8246E2B4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8246e340
	if (cr6.eq) goto loc_8246E340;
	// addi r28,r29,84
	ctx.r28.s64 = ctx.r29.s64 + 84;
loc_8246E340:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r29,31280(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31280);
	// lwz r30,100(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x8246e390
	goto loc_8246E390;
loc_8246E354:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bne cr6,0x8246e38c
	if (!cr6.eq) goto loc_8246E38C;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr. r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// beq 0x8246e37c
	if (cr0.eq) goto loc_8246E37C;
	// bl 0x82a10550
	ctx.lr = 0x8246E37C;
	sub_82A10550(ctx, base);
loc_8246E37C:
	// lwz r11,104(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,104(r29)
	PPC_STORE_U32(ctx.r29.u32 + 104, ctx.r11.u32);
	// b 0x8246e390
	goto loc_8246E390;
loc_8246E38C:
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_8246E390:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x8246e354
	if (!cr6.eq) goto loc_8246E354;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246E3A0"))) PPC_WEAK_FUNC(sub_8246E3A0);
PPC_FUNC_IMPL(__imp__sub_8246E3A0) {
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
	ctx.lr = 0x8246E3A8;
	__savegprlr_24(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r3,196(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 196);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e3d8
	if (cr6.eq) goto loc_8246E3D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246E3D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r26,196(r25)
	PPC_STORE_U32(ctx.r25.u32 + 196, ctx.r26.u32);
loc_8246E3D8:
	// lwz r3,10584(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 10584);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e3fc
	if (cr6.eq) goto loc_8246E3FC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246E3F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r26,10584(r25)
	PPC_STORE_U32(ctx.r25.u32 + 10584, ctx.r26.u32);
loc_8246E3FC:
	// lbz r11,220(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 220);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246e628
	if (!cr0.eq) goto loc_8246E628;
	// bl 0x82305bc8
	ctx.lr = 0x8246E40C;
	sub_82305BC8(ctx, base);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8246e424
	if (cr6.eq) goto loc_8246E424;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,40(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// bl 0x82305dd8
	ctx.lr = 0x8246E424;
	sub_82305DD8(ctx, base);
loc_8246E424:
	// bl 0x82305bc8
	ctx.lr = 0x8246E428;
	sub_82305BC8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8246e444
	if (!cr6.eq) goto loc_8246E444;
	// bl 0x82305bc8
	ctx.lr = 0x8246E438;
	sub_82305BC8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,36(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// bl 0x82305dd8
	ctx.lr = 0x8246E444;
	sub_82305DD8(ctx, base);
loc_8246E444:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r26,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r26.u8);
	// lis r10,513
	ctx.r10.s64 = 33619968;
	// stb r26,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r26.u8);
	// li r24,1
	ctx.r24.s64 = 1;
	// stb r26,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r26.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r26,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r26.u8);
	// lwz r3,32448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32448);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r24,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r24.u8);
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// beq cr6,0x8246e498
	if (cr6.eq) goto loc_8246E498;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8246E494;
	sub_821B14C8(ctx, base);
	// lwz r3,32448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32448);
loc_8246E498:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r26,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r26.u32);
	// lis r10,513
	ctx.r10.s64 = 33619968;
	// stb r24,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r24.u8);
	// li r30,2
	ctx.r30.s64 = 2;
	// ori r10,r10,7
	ctx.r10.u64 = ctx.r10.u64 | 7;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
	// li r9,128
	ctx.r9.s64 = 128;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r9.u8);
	// beq cr6,0x8246e4d8
	if (cr6.eq) goto loc_8246E4D8;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x8246E4D8;
	sub_821B14C8(ctx, base);
loc_8246E4D8:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x821b6c10
	ctx.lr = 0x8246E4E8;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b7198
	ctx.lr = 0x8246E4F0;
	sub_821B7198(ctx, base);
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r29,r11,31884
	ctx.r29.s64 = ctx.r11.s64 + 31884;
	// lwz r11,31892(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31892);
	// subfc r10,r30,r11
	xer.ca = ctx.r11.u32 >= ctx.r30.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r30.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8246e55c
	if (cr6.eq) goto loc_8246E55C;
	// addi r31,r25,208
	ctx.r31.s64 = ctx.r25.s64 + 208;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_8246E524:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246e550
	if (cr6.eq) goto loc_8246E550;
	// subfc r10,r30,r11
	xer.ca = ctx.r11.u32 >= ctx.r30.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r30.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x8223c778
	ctx.lr = 0x8246E548;
	sub_8223C778(ctx, base);
	// lwz r11,31892(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31892);
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
loc_8246E550:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8246e524
	if (!cr0.eq) goto loc_8246E524;
loc_8246E55C:
	// bl 0x821b3fd0
	ctx.lr = 0x8246E560;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246e588
	if (cr0.eq) goto loc_8246E588;
	// bl 0x821b3fd0
	ctx.lr = 0x8246E56C;
	sub_821B3FD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8240e808
	ctx.lr = 0x8246E574;
	sub_8240E808(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x8246E578;
	sub_821B3FD0(ctx, base);
	// stb r26,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r26.u8);
	// bl 0x821b3fd0
	ctx.lr = 0x8246E580;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240f020
	ctx.lr = 0x8246E588;
	sub_8240F020(ctx, base);
loc_8246E588:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e5c8
	if (cr6.eq) goto loc_8246E5C8;
	// bl 0x821b9010
	ctx.lr = 0x8246E59C;
	sub_821B9010(ctx, base);
	// lwz r31,31348(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// addi r3,r31,1476
	ctx.r3.s64 = ctx.r31.s64 + 1476;
	// addi r5,r31,1464
	ctx.r5.s64 = ctx.r31.s64 + 1464;
	// lwz r4,1476(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// bl 0x821ba5d8
	ctx.lr = 0x8246E5B0;
	sub_821BA5D8(ctx, base);
	// addi r3,r31,1452
	ctx.r3.s64 = ctx.r31.s64 + 1452;
	// bl 0x821bab78
	ctx.lr = 0x8246E5B8;
	sub_821BAB78(ctx, base);
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b9f20
	ctx.lr = 0x8246E5C0;
	sub_821B9F20(ctx, base);
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b9348
	ctx.lr = 0x8246E5C8;
	sub_821B9348(ctx, base);
loc_8246E5C8:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lbz r11,-31869(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -31869);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246e610
	if (cr0.eq) goto loc_8246E610;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r30,r11,-30884
	ctx.r30.s64 = ctx.r11.s64 + -30884;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8246E5E4:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e5f8
	if (cr6.eq) goto loc_8246E5F8;
	// bl 0x82243fc8
	ctx.lr = 0x8246E5F4;
	sub_82243FC8(ctx, base);
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
loc_8246E5F8:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r30,56
	ctx.r11.s64 = ctx.r30.s64 + 56;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x8246e5e4
	if (cr6.lt) goto loc_8246E5E4;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stb r26,-31869(r29)
	PPC_STORE_U8(ctx.r29.u32 + -31869, ctx.r26.u8);
loc_8246E610:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// stb r24,220(r25)
	PPC_STORE_U8(ctx.r25.u32 + 220, ctx.r24.u8);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r24,7508(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7508, ctx.r24.u32);
	// b 0x8246e7e4
	goto loc_8246E7E4;
loc_8246E628:
	// lbz r11,10593(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 10593);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246e650
	if (!cr0.eq) goto loc_8246E650;
	// bl 0x821b6c10
	ctx.lr = 0x8246E638;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b7198
	ctx.lr = 0x8246E640;
	sub_821B7198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246e650
	if (!cr0.eq) goto loc_8246E650;
loc_8246E648:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8246e7e4
	goto loc_8246E7E4;
loc_8246E650:
	// lbz r11,10593(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 10593);
	// li r24,1
	ctx.r24.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8246e664
	if (!cr0.eq) goto loc_8246E664;
	// stb r24,10593(r25)
	PPC_STORE_U8(ctx.r25.u32 + 10593, ctx.r24.u8);
loc_8246E664:
	// bl 0x827b69a8
	ctx.lr = 0x8246E668;
	sub_827B69A8(ctx, base);
	// lbz r11,12380(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12380);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246e680
	if (cr0.eq) goto loc_8246E680;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// b 0x8246e6a8
	goto loc_8246E6A8;
loc_8246E680:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b6c00
	ctx.lr = 0x8246E688;
	sub_827B6C00(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8246e6a0
	if (cr6.eq) goto loc_8246E6A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b6df0
	ctx.lr = 0x8246E6A0;
	sub_827B6DF0(ctx, base);
loc_8246E6A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b6a08
	ctx.lr = 0x8246E6A8;
	sub_827B6A08(ctx, base);
loc_8246E6A8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246e6bc
	if (!cr0.eq) goto loc_8246E6BC;
	// bl 0x827b69a8
	ctx.lr = 0x8246E6B4;
	sub_827B69A8(ctx, base);
	// bl 0x827b6fe0
	ctx.lr = 0x8246E6B8;
	sub_827B6FE0(ctx, base);
	// b 0x8246e648
	goto loc_8246E648;
loc_8246E6BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x827b0748
	ctx.lr = 0x8246E6C4;
	sub_827B0748(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246e648
	if (cr0.eq) goto loc_8246E648;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246e648
	if (!cr6.eq) goto loc_8246E648;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// lwz r10,31284(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31284);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8246e720
	if (cr6.eq) goto loc_8246E720;
	// li r9,4
	ctx.r9.s64 = 4;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8246E6F8:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8246e714
	if (cr6.lt) goto loc_8246E714;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bge cr6,0x8246e714
	if (!cr6.lt) goto loc_8246E714;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r26,35(r10)
	PPC_STORE_U8(ctx.r10.u32 + 35, ctx.r26.u8);
	// lwz r10,31284(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31284);
loc_8246E714:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8246e6f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8246E6F8;
	// stb r24,34(r10)
	PPC_STORE_U8(ctx.r10.u32 + 34, ctx.r24.u8);
loc_8246E720:
	// lwz r4,144(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 144);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246e754
	if (cr6.eq) goto loc_8246E754;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e740
	if (cr6.eq) goto loc_8246E740;
	// bl 0x82787808
	ctx.lr = 0x8246E740;
	sub_82787808(ctx, base);
loc_8246E740:
	// lwz r3,144(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 144);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e754
	if (cr6.eq) goto loc_8246E754;
	// bl 0x821d2950
	ctx.lr = 0x8246E750;
	sub_821D2950(ctx, base);
	// stw r26,144(r25)
	PPC_STORE_U32(ctx.r25.u32 + 144, ctx.r26.u32);
loc_8246E754:
	// lwz r3,10572(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 10572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e778
	if (cr6.eq) goto loc_8246E778;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246E774;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r26,10572(r25)
	PPC_STORE_U32(ctx.r25.u32 + 10572, ctx.r26.u32);
loc_8246E778:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8246db30
	ctx.lr = 0x8246E780;
	sub_8246DB30(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30972(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x8246e7ac
	if (!cr6.gt) goto loc_8246E7AC;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82440bd0
	ctx.lr = 0x8246E7AC;
	sub_82440BD0(ctx, base);
loc_8246E7AC:
	// lwz r3,10580(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 10580);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e7c0
	if (cr6.eq) goto loc_8246E7C0;
	// bl 0x821b3f18
	ctx.lr = 0x8246E7BC;
	sub_821B3F18(ctx, base);
	// stw r26,10580(r25)
	PPC_STORE_U32(ctx.r25.u32 + 10580, ctx.r26.u32);
loc_8246E7C0:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246E7D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r26,-31285(r10)
	PPC_STORE_U8(ctx.r10.u32 + -31285, ctx.r26.u8);
loc_8246E7E4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246E7EC"))) PPC_WEAK_FUNC(sub_8246E7EC);
PPC_FUNC_IMPL(__imp__sub_8246E7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246E7F0"))) PPC_WEAK_FUNC(sub_8246E7F0);
PPC_FUNC_IMPL(__imp__sub_8246E7F0) {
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
	// lwz r11,152(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246e870
	if (!cr6.eq) goto loc_8246E870;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246E820;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246e870
	if (cr0.eq) goto loc_8246E870;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,33
	ctx.r9.u64 = ctx.r9.u64 | 33;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r5,17
	ctx.r5.s64 = 17;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r4,r11,56
	ctx.r4.s64 = ctx.r11.s64 + 56;
	// bl 0x82a12c20
	ctx.lr = 0x8246E864;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// bl 0x821b14c8
	ctx.lr = 0x8246E870;
	sub_821B14C8(ctx, base);
loc_8246E870:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_8246E888"))) PPC_WEAK_FUNC(sub_8246E888);
PPC_FUNC_IMPL(__imp__sub_8246E888) {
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
	// bl 0x8246d568
	ctx.lr = 0x8246E8A0;
	sub_8246D568(ctx, base);
	// stw r3,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8246e8b8
	if (cr0.eq) goto loc_8246E8B8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x8246E8B4;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8246E8B8:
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

__attribute__((alias("__imp__sub_8246E8CC"))) PPC_WEAK_FUNC(sub_8246E8CC);
PPC_FUNC_IMPL(__imp__sub_8246E8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246E8D0"))) PPC_WEAK_FUNC(sub_8246E8D0);
PPC_FUNC_IMPL(__imp__sub_8246E8D0) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8251b8b8
	ctx.lr = 0x8246E8EC;
	sub_8251B8B8(ctx, base);
	// stw r3,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246e904
	if (cr0.eq) goto loc_8246E904;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x8246E900;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8246E904:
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

__attribute__((alias("__imp__sub_8246E918"))) PPC_WEAK_FUNC(sub_8246E918);
PPC_FUNC_IMPL(__imp__sub_8246E918) {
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
	// li r5,6
	ctx.r5.s64 = 6;
	// lwz r4,224(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82867fd0
	ctx.lr = 0x8246E938;
	sub_82867FD0(ctx, base);
	// stw r3,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246e950
	if (cr0.eq) goto loc_8246E950;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x8246E94C;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8246E950:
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

__attribute__((alias("__imp__sub_8246E964"))) PPC_WEAK_FUNC(sub_8246E964);
PPC_FUNC_IMPL(__imp__sub_8246E964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246E968"))) PPC_WEAK_FUNC(sub_8246E968);
PPC_FUNC_IMPL(__imp__sub_8246E968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8246E970;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,-20780(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246ea1c
	if (cr6.eq) goto loc_8246EA1C;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// li r28,1
	ctx.r28.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8246e9b0
	if (cr6.eq) goto loc_8246E9B0;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// beq cr6,0x8246e9b0
	if (cr6.eq) goto loc_8246E9B0;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x8246e9b4
	if (!cr6.eq) goto loc_8246E9B4;
loc_8246E9B0:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_8246E9B4:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246ea1c
	if (cr0.eq) goto loc_8246EA1C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// ori r31,r9,6
	ctx.r31.u64 = ctx.r9.u64 | 6;
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// lwz r3,-30676(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246e9f8
	if (cr6.eq) goto loc_8246E9F8;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// stb r28,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r28.u8);
	// bl 0x821b14c8
	ctx.lr = 0x8246E9F4;
	sub_821B14C8(ctx, base);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_8246E9F8:
	// lwz r3,180(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 180);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246ea1c
	if (cr6.eq) goto loc_8246EA1C;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// bl 0x821b14c8
	ctx.lr = 0x8246EA1C;
	sub_821B14C8(ctx, base);
loc_8246EA1C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246EA24"))) PPC_WEAK_FUNC(sub_8246EA24);
PPC_FUNC_IMPL(__imp__sub_8246EA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246EA28"))) PPC_WEAK_FUNC(sub_8246EA28);
PPC_FUNC_IMPL(__imp__sub_8246EA28) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,-20780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246eaa0
	if (cr6.eq) goto loc_8246EAA0;
	// bl 0x82879640
	ctx.lr = 0x8246EA54;
	sub_82879640(ctx, base);
	// lwz r3,-20780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20780);
	// bl 0x828798b0
	ctx.lr = 0x8246EA5C;
	sub_828798B0(ctx, base);
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8246ea7c
	if (cr6.eq) goto loc_8246EA7C;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// beq cr6,0x8246ea7c
	if (cr6.eq) goto loc_8246EA7C;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x8246ea80
	if (!cr6.eq) goto loc_8246EA80;
loc_8246EA7C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8246EA80:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246eaa0
	if (cr0.eq) goto loc_8246EAA0;
	// lwz r3,-20780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20780);
	// bl 0x82879710
	ctx.lr = 0x8246EA90;
	sub_82879710(ctx, base);
	// lwz r3,-20780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20780);
	// bl 0x828797d8
	ctx.lr = 0x8246EA98;
	sub_828797D8(ctx, base);
	// bl 0x827b69a8
	ctx.lr = 0x8246EA9C;
	sub_827B69A8(ctx, base);
	// bl 0x827b6df0
	ctx.lr = 0x8246EAA0;
	sub_827B6DF0(ctx, base);
loc_8246EAA0:
	// bl 0x827b69a8
	ctx.lr = 0x8246EAA4;
	sub_827B69A8(ctx, base);
	// bl 0x827b6c00
	ctx.lr = 0x8246EAA8;
	sub_827B6C00(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246EAC0"))) PPC_WEAK_FUNC(sub_8246EAC0);
PPC_FUNC_IMPL(__imp__sub_8246EAC0) {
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
	ctx.lr = 0x8246EAC8;
	__savegprlr_26(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,144(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246eae0
	if (cr6.eq) goto loc_8246EAE0;
	// bl 0x82787718
	ctx.lr = 0x8246EAE0;
	sub_82787718(ctx, base);
loc_8246EAE0:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,46
	cr6.compare<uint32_t>(ctx.r11.u32, 46, xer);
	// bgt cr6,0x8246f500
	if (cr6.gt) goto loc_8246F500;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-6344
	ctx.r12.s64 = ctx.r12.s64 + -6344;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32185
	ctx.r12.s64 = -2109276160;
	// addi r12,r12,-5348
	ctx.r12.s64 = ctx.r12.s64 + -5348;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8246EE4C;
	case 1:
		goto loc_8246EE64;
	case 2:
		goto loc_8246EF38;
	case 3:
		goto loc_8246EFEC;
	case 4:
		goto loc_8246EFF8;
	case 5:
		goto loc_8246F00C;
	case 6:
		goto loc_8246F090;
	case 7:
		goto loc_8246F3B4;
	case 8:
		goto loc_8246F3C8;
	case 9:
		goto loc_8246F3E0;
	case 10:
		goto loc_8246F158;
	case 11:
		goto loc_8246F500;
	case 12:
		goto loc_8246F1C4;
	case 13:
		goto loc_8246F294;
	case 14:
		goto loc_8246F500;
	case 15:
		goto loc_8246F3F4;
	case 16:
		goto loc_8246F500;
	case 17:
		goto loc_8246F500;
	case 18:
		goto loc_8246F400;
	case 19:
		goto loc_8246F500;
	case 20:
		goto loc_8246F500;
	case 21:
		goto loc_8246F424;
	case 22:
		goto loc_8246F434;
	case 23:
		goto loc_8246F500;
	case 24:
		goto loc_8246F4BC;
	case 25:
		goto loc_8246F3EC;
	case 26:
		goto loc_8246F4EC;
	case 27:
		goto loc_8246F4F8;
	case 28:
		goto loc_8246F074;
	case 29:
		goto loc_8246F500;
	case 30:
		goto loc_8246EB1C;
	case 31:
		goto loc_8246F500;
	case 32:
		goto loc_8246EB9C;
	case 33:
		goto loc_8246ED60;
	case 34:
		goto loc_8246EDF8;
	case 35:
		goto loc_8246F1C4;
	case 36:
		goto loc_8246F09C;
	case 37:
		goto loc_8246F0C4;
	case 38:
		goto loc_8246F100;
	case 39:
		goto loc_8246F500;
	case 40:
		goto loc_8246F500;
	case 41:
		goto loc_8246F500;
	case 42:
		goto loc_8246F500;
	case 43:
		goto loc_8246F500;
	case 44:
		goto loc_8246F500;
	case 45:
		goto loc_8246F500;
	case 46:
		goto loc_8246F500;
	default:
		return;
	}
loc_8246EB1C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,42
	ctx.r11.u64 = ctx.r10.u64 | 42;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r9.u8);
	// beq cr6,0x8246eb58
	if (cr6.eq) goto loc_8246EB58;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x8246EB58;
	sub_821B14C8(ctx, base);
loc_8246EB58:
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// li r4,32
	ctx.r4.s64 = 32;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EB74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r4,2
	ctx.r4.s64 = 2;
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
	ctx.lr = 0x8246EB98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246EB9C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246ebc8
	if (cr6.eq) goto loc_8246EBC8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EBC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246f500
	if (!cr0.eq) goto loc_8246F500;
loc_8246EBC8:
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246ec28
	if (cr6.eq) goto loc_8246EC28;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// addi r28,r31,372
	ctx.r28.s64 = ctx.r31.s64 + 372;
loc_8246EBE0:
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mulli r10,r10,5100
	ctx.r10.s64 = ctx.r10.s64 * 5100;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,172
	ctx.r4.s64 = ctx.r11.s64 + 172;
	// bl 0x82a12c20
	ctx.lr = 0x8246EC00;
	sub_82A12C20(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,5100
	ctx.r28.s64 = ctx.r28.s64 + 5100;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x8246ebe0
	if (cr6.lt) goto loc_8246EBE0;
	// lwz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EC24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r29.u32);
loc_8246EC28:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246ec38
	if (cr6.eq) goto loc_8246EC38;
	// bl 0x82869438
	ctx.lr = 0x8246EC38;
	sub_82869438(ctx, base);
loc_8246EC38:
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246ec58
	if (cr6.eq) goto loc_8246EC58;
	// bl 0x8246d638
	ctx.lr = 0x8246EC4C;
	sub_8246D638(ctx, base);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// stb r28,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r28.u8);
	// stb r28,165(r11)
	PPC_STORE_U8(ctx.r11.u32 + 165, ctx.r28.u8);
loc_8246EC58:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246ec94
	if (cr6.eq) goto loc_8246EC94;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,28
	ctx.r11.u64 = ctx.r10.u64 | 28;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82472ec8
	ctx.lr = 0x8246EC90;
	sub_82472EC8(ctx, base);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
loc_8246EC94:
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lwz r11,-30680(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8246ecac
	if (!cr6.eq) goto loc_8246ECAC;
	// bl 0x8247bf30
	ctx.lr = 0x8246ECA8;
	sub_8247BF30(ctx, base);
	// b 0x8246ecb0
	goto loc_8246ECB0;
loc_8246ECAC:
	// bl 0x8247bf90
	ctx.lr = 0x8246ECB0;
	sub_8247BF90(ctx, base);
loc_8246ECB0:
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lwz r11,-20652(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246ed44
	if (cr6.eq) goto loc_8246ED44;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_8246ECC8:
	// lwz r11,-30680(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8246ecdc
	if (!cr6.eq) goto loc_8246ECDC;
	// bl 0x8247bf30
	ctx.lr = 0x8246ECD8;
	sub_8247BF30(ctx, base);
	// b 0x8246ece0
	goto loc_8246ECE0;
loc_8246ECDC:
	// bl 0x8247bf90
	ctx.lr = 0x8246ECE0;
	sub_8247BF90(ctx, base);
loc_8246ECE0:
	// cmplwi cr6,r28,21
	cr6.compare<uint32_t>(ctx.r28.u32, 21, xer);
	// bge cr6,0x8246ecfc
	if (!cr6.lt) goto loc_8246ECFC;
	// lwz r11,-20652(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20652);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828d94f0
	ctx.lr = 0x8246ECF8;
	sub_828D94F0(ctx, base);
	// b 0x8246ed00
	goto loc_8246ED00;
loc_8246ECFC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8246ED00:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246ed34
	if (cr0.eq) goto loc_8246ED34;
	// lwz r11,-30680(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8246ed1c
	if (!cr6.eq) goto loc_8246ED1C;
	// bl 0x8247bf30
	ctx.lr = 0x8246ED18;
	sub_8247BF30(ctx, base);
	// b 0x8246ed20
	goto loc_8246ED20;
loc_8246ED1C:
	// bl 0x8247bf90
	ctx.lr = 0x8246ED20;
	sub_8247BF90(ctx, base);
loc_8246ED20:
	// cmplwi cr6,r28,21
	cr6.compare<uint32_t>(ctx.r28.u32, 21, xer);
	// bge cr6,0x8246ed34
	if (!cr6.lt) goto loc_8246ED34;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,-20652(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20652);
	// bl 0x8246d688
	ctx.lr = 0x8246ED34;
	sub_8246D688(ctx, base);
loc_8246ED34:
	// addi r30,r30,40
	ctx.r30.s64 = ctx.r30.s64 + 40;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r30,840
	cr6.compare<int32_t>(ctx.r30.s32, 840, xer);
	// blt cr6,0x8246ecc8
	if (cr6.lt) goto loc_8246ECC8;
loc_8246ED44:
	// li r4,34
	ctx.r4.s64 = 34;
loc_8246ED48:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8246ED58:
	// bctrl 
	ctx.lr = 0x8246ED5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246ED60:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-20648
	ctx.r11.s64 = ctx.r11.s64 + -20648;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8246edf0
	if (cr6.eq) goto loc_8246EDF0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EDA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EDBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,236(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 236);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EDD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r29,218(r31)
	PPC_STORE_U8(ctx.r31.u32 + 218, ctx.r29.u8);
	// stb r29,219(r31)
	PPC_STORE_U8(ctx.r31.u32 + 219, ctx.r29.u8);
	// stb r29,10591(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10591, ctx.r29.u8);
	// stw r29,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r29.u32);
	// stw r29,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r29.u32);
	// stb r29,763(r11)
	PPC_STORE_U8(ctx.r11.u32 + 763, ctx.r29.u8);
loc_8246EDF0:
	// li r4,35
	ctx.r4.s64 = 35;
	// b 0x8246ed48
	goto loc_8246ED48;
loc_8246EDF8:
	// bl 0x827b69a8
	ctx.lr = 0x8246EDFC;
	sub_827B69A8(ctx, base);
	// lbz r11,12380(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12380);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246ee14
	if (cr0.eq) goto loc_8246EE14;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8246ee3c
	goto loc_8246EE3C;
loc_8246EE14:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b6c00
	ctx.lr = 0x8246EE1C;
	sub_827B6C00(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8246ee34
	if (cr6.eq) goto loc_8246EE34;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b6df0
	ctx.lr = 0x8246EE34;
	sub_827B6DF0(ctx, base);
loc_8246EE34:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b6a08
	ctx.lr = 0x8246EE3C;
	sub_827B6A08(ctx, base);
loc_8246EE3C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246f500
	if (cr0.eq) goto loc_8246F500;
loc_8246EE44:
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x8246ed48
	goto loc_8246ED48;
loc_8246EE4C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EE64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246EE64:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30688);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EE88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne 0x8246eec0
	if (!cr0.eq) goto loc_8246EEC0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bctrl 
	ctx.lr = 0x8246EEA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
loc_8246EEB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8246EEB4:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EEBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246EEC0:
	// li r4,3
	ctx.r4.s64 = 3;
	// bctrl 
	ctx.lr = 0x8246EEC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8246eee8
	if (!cr6.eq) goto loc_8246EEE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b7a98
	ctx.lr = 0x8246EEDC;
	sub_821B7A98(ctx, base);
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246ef3c
	if (cr6.eq) goto loc_8246EF3C;
loc_8246EEE8:
	// bl 0x821b8ea0
	ctx.lr = 0x8246EEEC;
	sub_821B8EA0(ctx, base);
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b91f0
	ctx.lr = 0x8246EEF4;
	sub_821B91F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EF08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246ef38
	if (!cr0.eq) goto loc_8246EF38;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b8258
	ctx.lr = 0x8246EF1C;
	sub_821B8258(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b8258
	ctx.lr = 0x8246EF28;
	sub_821B8258(ctx, base);
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b9bd0
	ctx.lr = 0x8246EF30;
	sub_821B9BD0(ctx, base);
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b9d48
	ctx.lr = 0x8246EF38;
	sub_821B9D48(ctx, base);
loc_8246EF38:
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
loc_8246EF3C:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246ef7c
	if (cr6.eq) goto loc_8246EF7C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EF64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8246ef7c
	if (!cr0.eq) goto loc_8246EF7C;
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// bl 0x821b8ad8
	ctx.lr = 0x8246EF74;
	sub_821B8AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246f500
	if (cr0.eq) goto loc_8246F500;
loc_8246EF7C:
	// bl 0x8224dff0
	ctx.lr = 0x8246EF80;
	sub_8224DFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246ef9c
	if (cr0.eq) goto loc_8246EF9C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r11,-30680
	ctx.r10.s64 = ctx.r11.s64 + -30680;
	// lwz r11,9868(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 9868);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,9868(r10)
	PPC_STORE_U32(ctx.r10.u32 + 9868, ctx.r11.u32);
loc_8246EF9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EFB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x8246efe4
	if (cr0.eq) goto loc_8246EFE4;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246EFCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246f500
	if (cr0.eq) goto loc_8246F500;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e7f0
	ctx.lr = 0x8246EFDC;
	sub_8246E7F0(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x8246ed48
	goto loc_8246ED48;
loc_8246EFE4:
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// b 0x8246eeb4
	goto loc_8246EEB4;
loc_8246EFEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82473d60
	ctx.lr = 0x8246EFF4;
	sub_82473D60(ctx, base);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246EFF8:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x8246ed48
	goto loc_8246ED48;
loc_8246F00C:
	// bl 0x82473998
	ctx.lr = 0x8246F010;
	sub_82473998(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246f500
	if (cr0.eq) goto loc_8246F500;
	// bl 0x82305bc8
	ctx.lr = 0x8246F01C;
	sub_82305BC8(ctx, base);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8246f034
	if (cr6.eq) goto loc_8246F034;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r5,40(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// bl 0x82305dd8
	ctx.lr = 0x8246F034;
	sub_82305DD8(ctx, base);
loc_8246F034:
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F048;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x8246f06c
	if (!cr6.eq) goto loc_8246F06C;
	// li r4,40
	ctx.r4.s64 = 40;
	// b 0x8246ed58
	goto loc_8246ED58;
loc_8246F06C:
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x8246ed58
	goto loc_8246ED58;
loc_8246F074:
	// li r4,1
	ctx.r4.s64 = 1;
loc_8246F078:
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,724(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F08C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246F090:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// b 0x8246eeb0
	goto loc_8246EEB0;
loc_8246F09C:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F0BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,38
	ctx.r4.s64 = 38;
	// b 0x8246ed48
	goto loc_8246ED48;
loc_8246F0C4:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246f0dc
	if (cr6.eq) goto loc_8246F0DC;
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
loc_8246F0DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82473fa8
	ctx.lr = 0x8246F0E4;
	sub_82473FA8(ctx, base);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246f0f8
	if (cr6.eq) goto loc_8246F0F8;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r10.u8);
loc_8246F0F8:
	// li r4,39
	ctx.r4.s64 = 39;
	// b 0x8246ed48
	goto loc_8246ED48;
loc_8246F100:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// lwz r4,10572(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246f500
	if (cr6.eq) goto loc_8246F500;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F12C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,10572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246f500
	if (cr6.eq) goto loc_8246F500;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F14C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10572, ctx.r11.u32);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246F158:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246f500
	if (cr6.eq) goto loc_8246F500;
	// lwz r10,212(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// stb r28,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F190;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r28,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r28.u8);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,48
	ctx.r10.u64 = ctx.r10.u64 | 48;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1558
	ctx.lr = 0x8246F1C0;
	sub_821B1558(ctx, base);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246F1C4:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-20648
	ctx.r11.s64 = ctx.r11.s64 + -20648;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8246f200
	if (cr6.eq) goto loc_8246F200;
	// lwz r3,224(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 224);
	// bl 0x82521608
	ctx.lr = 0x8246F1F8;
	sub_82521608(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246f500
	if (cr0.eq) goto loc_8246F500;
loc_8246F200:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8246f284
	if (cr6.eq) goto loc_8246F284;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r29,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r29.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r29,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r29.u8);
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// stw r28,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r28.u32);
	// li r8,53
	ctx.r8.s64 = 53;
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// lbz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stw r8,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r8.u32);
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// bl 0x824f4bb8
	ctx.lr = 0x8246F264;
	sub_824F4BB8(ctx, base);
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// addi r4,r31,372
	ctx.r4.s64 = ctx.r31.s64 + 372;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F27C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// stb r29,763(r11)
	PPC_STORE_U8(ctx.r11.u32 + 763, ctx.r29.u8);
loc_8246F284:
	// stb r28,223(r31)
	PPC_STORE_U8(ctx.r31.u32 + 223, ctx.r28.u8);
	// li r4,7
	ctx.r4.s64 = 7;
	// stb r29,10592(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10592, ctx.r29.u8);
	// b 0x8246ed48
	goto loc_8246ED48;
loc_8246F294:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246f2ac
	if (cr6.eq) goto loc_8246F2AC;
	// lwz r10,212(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x8246f500
	if (!cr6.eq) goto loc_8246F500;
loc_8246F2AC:
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246f2bc
	if (cr6.eq) goto loc_8246F2BC;
	// stb r28,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r28.u8);
loc_8246F2BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F2D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,5
	ctx.r10.s64 = 5;
	// ori r9,r9,14
	ctx.r9.u64 = ctx.r9.u64 | 14;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r10,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r10.u32);
	// addi r27,r11,-30184
	ctx.r27.s64 = ctx.r11.s64 + -30184;
	// stw r10,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r10.u32);
	// stw r9,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r9.u32);
	// addi r10,r1,201
	ctx.r10.s64 = ctx.r1.s64 + 201;
	// stw r27,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r27.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r29,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r29.u32);
	// stb r29,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r29.u8);
	// stw r29,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r29.u32);
	// stb r29,200(r1)
	PPC_STORE_U8(ctx.r1.u32 + 200, ctx.r29.u8);
loc_8246F314:
	// li r8,32
	ctx.r8.s64 = 32;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8246F320:
	// stbx r29,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8246f320
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8246F320;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// bne 0x8246f314
	if (!cr0.eq) goto loc_8246F314;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8246F344;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// stb r28,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r28.u8);
	// ori r11,r10,48
	ctx.r11.u64 = ctx.r10.u64 | 48;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1558
	ctx.lr = 0x8246F370;
	sub_821B1558(ctx, base);
	// lwz r11,268(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 268);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stw r27,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r27.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// beq cr6,0x8246f500
	if (cr6.eq) goto loc_8246F500;
	// stw r30,17828(r11)
	PPC_STORE_U32(ctx.r11.u32 + 17828, ctx.r30.u32);
	// addi r3,r11,10200
	ctx.r3.s64 = ctx.r11.s64 + 10200;
	// stw r30,17792(r11)
	PPC_STORE_U32(ctx.r11.u32 + 17792, ctx.r30.u32);
	// stw r30,17760(r11)
	PPC_STORE_U32(ctx.r11.u32 + 17760, ctx.r30.u32);
	// stw r30,17636(r11)
	PPC_STORE_U32(ctx.r11.u32 + 17636, ctx.r30.u32);
	// stw r30,13612(r11)
	PPC_STORE_U32(ctx.r11.u32 + 13612, ctx.r30.u32);
	// stw r30,12788(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12788, ctx.r30.u32);
	// bl 0x8287aea0
	ctx.lr = 0x8246F3A8;
	sub_8287AEA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8246F3B0;
	sub_82A10550(ctx, base);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246F3B4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// stb r10,2560(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2560, ctx.r10.u8);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246F3C8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F3DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8246ee44
	goto loc_8246EE44;
loc_8246F3E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// b 0x8246eeb0
	goto loc_8246EEB0;
loc_8246F3EC:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8246f078
	goto loc_8246F078;
loc_8246F3F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// b 0x8246eeb0
	goto loc_8246EEB0;
loc_8246F400:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F418;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82471090
	ctx.lr = 0x8246F420;
	sub_82471090(ctx, base);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246F424:
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,824(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 824);
	// b 0x8246eeb4
	goto loc_8246EEB4;
loc_8246F434:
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
	ctx.lr = 0x8246F458;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246f500
	if (cr0.eq) goto loc_8246F500;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8246f480
	if (cr6.eq) goto loc_8246F480;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,372
	ctx.r4.s64 = ctx.r31.s64 + 372;
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F480;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246F480:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F494;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246ee44
	if (cr6.eq) goto loc_8246EE44;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F4B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r11.u32);
	// b 0x8246ee44
	goto loc_8246EE44;
loc_8246F4BC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8246f4e0
	if (!cr6.eq) goto loc_8246F4E0;
	// lwz r11,10580(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10580);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246f4e0
	if (cr6.eq) goto loc_8246F4E0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,40(r11)
	PPC_STORE_U8(ctx.r11.u32 + 40, ctx.r10.u8);
loc_8246F4E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246f600
	ctx.lr = 0x8246F4E8;
	sub_8246F600(ctx, base);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246F4EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82472d10
	ctx.lr = 0x8246F4F4;
	sub_82472D10(ctx, base);
	// b 0x8246f500
	goto loc_8246F500;
loc_8246F4F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82472558
	ctx.lr = 0x8246F500;
	sub_82472558(ctx, base);
loc_8246F500:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246F508"))) PPC_WEAK_FUNC(sub_8246F508);
PPC_FUNC_IMPL(__imp__sub_8246F508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x8246f600
	sub_8246F600(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246F518"))) PPC_WEAK_FUNC(sub_8246F518);
PPC_FUNC_IMPL(__imp__sub_8246F518) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246F51C"))) PPC_WEAK_FUNC(sub_8246F51C);
PPC_FUNC_IMPL(__imp__sub_8246F51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246F520"))) PPC_WEAK_FUNC(sub_8246F520);
PPC_FUNC_IMPL(__imp__sub_8246F520) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82307580
	ctx.lr = 0x8246F538;
	sub_82307580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246f554
	if (cr0.eq) goto loc_8246F554;
	// lbz r11,17(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246f554
	if (cr0.eq) goto loc_8246F554;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lbz r11,-24681(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
loc_8246F554:
	// lwz r11,124(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 124);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x8246f5b4
	if (!cr6.eq) goto loc_8246F5B4;
	// lwz r3,120(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 120);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,728(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 728);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F574;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246f5b4
	if (cr6.eq) goto loc_8246F5B4;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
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
	// bl 0x821b14c8
	ctx.lr = 0x8246F5B4;
	sub_821B14C8(ctx, base);
loc_8246F5B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246F5C4"))) PPC_WEAK_FUNC(sub_8246F5C4);
PPC_FUNC_IMPL(__imp__sub_8246F5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246F5C8"))) PPC_WEAK_FUNC(sub_8246F5C8);
PPC_FUNC_IMPL(__imp__sub_8246F5C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,160(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r11,10588(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10588);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8246F5F8"))) PPC_WEAK_FUNC(sub_8246F5F8);
PPC_FUNC_IMPL(__imp__sub_8246F5F8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8246F5FC"))) PPC_WEAK_FUNC(sub_8246F5FC);
PPC_FUNC_IMPL(__imp__sub_8246F5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246F600"))) PPC_WEAK_FUNC(sub_8246F600);
PPC_FUNC_IMPL(__imp__sub_8246F600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8246F608;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,10576(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10576);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r27,-20780(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// blt cr6,0x8246f764
	if (cr6.lt) goto loc_8246F764;
	// beq cr6,0x8246f7c4
	if (cr6.eq) goto loc_8246F7C4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8246f6d8
	if (cr6.lt) goto loc_8246F6D8;
	// bne cr6,0x8246f86c
	if (!cr6.eq) goto loc_8246F86C;
	// lwz r11,10580(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10580);
	// lbz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8246f670
	if (cr0.eq) goto loc_8246F670;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r9,12512
	ctx.r4.s64 = ctx.r9.s64 + 12512;
	// lwz r3,10580(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10580);
	// bl 0x821b3ea0
	ctx.lr = 0x8246F668;
	sub_821B3EA0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8246f868
	goto loc_8246F868;
loc_8246F670:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82879710
	ctx.lr = 0x8246F678;
	sub_82879710(ctx, base);
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,724(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F690;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246f758
	if (cr6.eq) goto loc_8246F758;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// addi r31,r11,-13460
	ctx.r31.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,6
	ctx.r11.u64 = ctx.r10.u64 | 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// bl 0x821b14c8
	ctx.lr = 0x8246F6D0;
	sub_821B14C8(ctx, base);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// b 0x8246f758
	goto loc_8246F758;
loc_8246F6D8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30672);
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246f740
	if (cr0.eq) goto loc_8246F740;
	// lbz r11,217(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 217);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246f718
	if (cr0.eq) goto loc_8246F718;
	// bl 0x82473998
	ctx.lr = 0x8246F700;
	sub_82473998(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246f710
	if (cr0.eq) goto loc_8246F710;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8246f740
	goto loc_8246F740;
loc_8246F710:
	// stb r28,217(r31)
	PPC_STORE_U8(ctx.r31.u32 + 217, ctx.r28.u8);
	// b 0x8246f73c
	goto loc_8246F73C;
loc_8246F718:
	// bl 0x82473998
	ctx.lr = 0x8246F71C;
	sub_82473998(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246f73c
	if (cr0.eq) goto loc_8246F73C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31408(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// bl 0x821d2ab0
	ctx.lr = 0x8246F734;
	sub_821D2AB0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,217(r31)
	PPC_STORE_U8(ctx.r31.u32 + 217, ctx.r11.u8);
loc_8246F73C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8246F740:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246f750
	if (cr0.eq) goto loc_8246F750;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r11.u32);
loc_8246F750:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82879710
	ctx.lr = 0x8246F758;
	sub_82879710(ctx, base);
loc_8246F758:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828797d8
	ctx.lr = 0x8246F760;
	sub_828797D8(ctx, base);
	// b 0x8246f86c
	goto loc_8246F86C;
loc_8246F764:
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x8246F76C;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x8246f794
	if (cr0.eq) goto loc_8246F794;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b3da0
	ctx.lr = 0x8246F77C;
	sub_821B3DA0(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stb r29,40(r30)
	PPC_STORE_U8(ctx.r30.u32 + 40, ctx.r29.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,14680
	ctx.r10.s64 = ctx.r10.s64 + 14680;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x8246f798
	goto loc_8246F798;
loc_8246F794:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8246F798:
	// stw r11,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r11.u32);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r28,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r28.u32);
	// beq cr6,0x8246f7b8
	if (cr6.eq) goto loc_8246F7B8;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,28(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x82a0bab8
	ctx.lr = 0x8246F7B8;
	sub_82A0BAB8(ctx, base);
loc_8246F7B8:
	// lwz r11,10576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10576);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r11.u32);
loc_8246F7C4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82879710
	ctx.lr = 0x8246F7CC;
	sub_82879710(ctx, base);
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,724(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F7E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246f820
	if (cr6.eq) goto loc_8246F820;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,6
	ctx.r11.u64 = ctx.r10.u64 | 6;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x8246F81C;
	sub_821B14C8(ctx, base);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
loc_8246F820:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828797d8
	ctx.lr = 0x8246F828;
	sub_828797D8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r29,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r29.u8);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stb r29,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r29.u8);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// bl 0x821b14c8
	ctx.lr = 0x8246F858;
	sub_821B14C8(ctx, base);
	// lbz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246f86c
	if (cr0.eq) goto loc_8246F86C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8246F868:
	// stw r11,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r11.u32);
loc_8246F86C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246F874"))) PPC_WEAK_FUNC(sub_8246F874);
PPC_FUNC_IMPL(__imp__sub_8246F874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246F878"))) PPC_WEAK_FUNC(sub_8246F878);
PPC_FUNC_IMPL(__imp__sub_8246F878) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8246F880;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x8273bac0
	ctx.lr = 0x8246F894;
	sub_8273BAC0(ctx, base);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// lbz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 20);
	// stw r11,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r11.u32);
	// lwz r11,168(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F8C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F8DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246F8E4"))) PPC_WEAK_FUNC(sub_8246F8E4);
PPC_FUNC_IMPL(__imp__sub_8246F8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246F8E8"))) PPC_WEAK_FUNC(sub_8246F8E8);
PPC_FUNC_IMPL(__imp__sub_8246F8E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8246F8F0;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,10220
	ctx.r3.s64 = 10220;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x8246F908;
	sub_821B0158(ctx, base);
	// lwz r11,200(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,10208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10208, ctx.r11.u32);
	// lwz r11,204(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	// stw r11,10216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10216, ctx.r11.u32);
	// lwz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// stb r24,10212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10212, ctx.r24.u8);
	// stw r11,10200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10200, ctx.r11.u32);
	// lbz r11,21(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 21);
	// stb r11,10214(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10214, ctx.r11.u8);
	// lbz r11,11732(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 11732);
	// stb r11,10215(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10215, ctx.r11.u8);
	// lbz r11,23(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 23);
	// stb r11,10212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10212, ctx.r11.u8);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,10204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10204, ctx.r28.u32);
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
	// stb r3,10213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10213, ctx.r3.u8);
	// addi r28,r30,372
	ctx.r28.s64 = ctx.r30.s64 + 372;
	// addi r26,r29,24
	ctx.r26.s64 = ctx.r29.s64 + 24;
	// li r27,2
	ctx.r27.s64 = 2;
loc_8246F970:
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8246F980;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8246F990;
	sub_82A12C20(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r26,r26,5100
	ctx.r26.s64 = ctx.r26.s64 + 5100;
	// addi r28,r28,5100
	ctx.r28.s64 = ctx.r28.s64 + 5100;
	// addi r25,r25,5100
	ctx.r25.s64 = ctx.r25.s64 + 5100;
	// bne 0x8246f970
	if (!cr0.eq) goto loc_8246F970;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r4,r29,10224
	ctx.r4.s64 = ctx.r29.s64 + 10224;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r3,r11,6
	ctx.r3.s64 = ctx.r11.s64 + 393216;
	// addi r3,r3,7992
	ctx.r3.s64 = ctx.r3.s64 + 7992;
	// bl 0x822741a0
	ctx.lr = 0x8246F9BC;
	sub_822741A0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246F9D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,164(r30)
	PPC_STORE_U32(ctx.r30.u32 + 164, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8246F9E0;
	sub_82A10550(ctx, base);
	// lwz r4,164(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246fa0c
	if (cr6.eq) goto loc_8246FA0C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246F9F4;
	sub_821B1B88(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,164(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// bl 0x8246b908
	ctx.lr = 0x8246FA00;
	sub_8246B908(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// stb r24,101(r11)
	PPC_STORE_U8(ctx.r11.u32 + 101, ctx.r24.u8);
loc_8246FA0C:
	// lwz r3,152(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246fa54
	if (cr6.eq) goto loc_8246FA54;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r24,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// addi r31,r11,-13460
	ctx.r31.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,30
	ctx.r11.u64 = ctx.r10.u64 | 30;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// bl 0x821b14c8
	ctx.lr = 0x8246FA44;
	sub_821B14C8(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b6d8
	ctx.lr = 0x8246FA50;
	sub_8287B6D8(ctx, base);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
loc_8246FA54:
	// bl 0x82330c78
	ctx.lr = 0x8246FA58;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8246FA68;
	sub_82441700(ctx, base);
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x8246FA70;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8246fabc
	if (cr0.eq) goto loc_8246FABC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x8246FA88;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stb r24,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r24.u8);
	// addi r11,r11,14764
	ctx.r11.s64 = ctx.r11.s64 + 14764;
	// stb r24,85(r31)
	PPC_STORE_U8(ctx.r31.u32 + 85, ctx.r24.u8);
	// addi r10,r10,14748
	ctx.r10.s64 = ctx.r10.s64 + 14748;
	// stb r24,86(r31)
	PPC_STORE_U8(ctx.r31.u32 + 86, ctx.r24.u8);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// ori r3,r3,286
	ctx.r3.u64 = ctx.r3.u64 | 286;
	// bl 0x82480288
	ctx.lr = 0x8246FAB8;
	sub_82480288(ctx, base);
	// b 0x8246fac0
	goto loc_8246FAC0;
loc_8246FABC:
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
loc_8246FAC0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8246fad0
	if (!cr6.eq) goto loc_8246FAD0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// b 0x8246fae0
	goto loc_8246FAE0;
loc_8246FAD0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246FADC;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8246FAE0:
	// stw r3,180(r30)
	PPC_STORE_U32(ctx.r30.u32 + 180, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246faf4
	if (cr6.eq) goto loc_8246FAF4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x8246FAF4;
	sub_8246B908(ctx, base);
loc_8246FAF4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246FAFC"))) PPC_WEAK_FUNC(sub_8246FAFC);
PPC_FUNC_IMPL(__imp__sub_8246FAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246FB00"))) PPC_WEAK_FUNC(sub_8246FB00);
PPC_FUNC_IMPL(__imp__sub_8246FB00) {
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
	// li r3,10840
	ctx.r3.s64 = 10840;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x8246FB1C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246fb30
	if (cr0.eq) goto loc_8246FB30;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x829837d8
	ctx.lr = 0x8246FB2C;
	sub_829837D8(ctx, base);
	// b 0x8246fb34
	goto loc_8246FB34;
loc_8246FB30:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246FB34:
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

__attribute__((alias("__imp__sub_8246FB48"))) PPC_WEAK_FUNC(sub_8246FB48);
PPC_FUNC_IMPL(__imp__sub_8246FB48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8246FB50;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,180(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,-13460
	ctx.r28.s64 = ctx.r11.s64 + -13460;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246fb94
	if (cr6.eq) goto loc_8246FB94;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// bl 0x821b14c8
	ctx.lr = 0x8246FB8C;
	sub_821B14C8(ctx, base);
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
loc_8246FB94:
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8246fc00
	if (cr6.eq) goto loc_8246FC00;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8246fbc4
	if (cr6.eq) goto loc_8246FBC4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,372
	ctx.r4.s64 = ctx.r31.s64 + 372;
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246FBC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246FBC4:
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246FBD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246FBF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// stb r27,101(r11)
	PPC_STORE_U8(ctx.r11.u32 + 101, ctx.r27.u8);
	// bl 0x8273bbe8
	ctx.lr = 0x8246FC00;
	sub_8273BBE8(ctx, base);
loc_8246FC00:
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r29,r10,31
	ctx.r29.u64 = ctx.r10.u64 | 31;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8246fc94
	if (cr6.eq) goto loc_8246FC94;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,36512
	ctx.r10.u64 = ctx.r10.u64 | 36512;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8246fc3c
	if (cr6.eq) goto loc_8246FC3C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246fc3c
	if (cr0.eq) goto loc_8246FC3C;
	// bl 0x82787798
	ctx.lr = 0x8246FC3C;
	sub_82787798(ctx, base);
loc_8246FC3C:
	// lwz r3,148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 + 52;
loc_8246FC48:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8246fcec
	if (cr6.eq) goto loc_8246FCEC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x8246fc48
	if (cr6.lt) goto loc_8246FC48;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8246FC68:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246fc94
	if (cr0.eq) goto loc_8246FC94;
	// bl 0x8246d638
	ctx.lr = 0x8246FC74;
	sub_8246D638(ctx, base);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stb r27,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r27.u8);
	// lwz r3,148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// bl 0x821b14c8
	ctx.lr = 0x8246FC90;
	sub_821B14C8(ctx, base);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
loc_8246FC94:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246fce4
	if (cr6.eq) goto loc_8246FCE4;
	// lwz r11,2352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2352);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r9,7452(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7452);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// rlwinm r11,r11,4,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// rlwinm r9,r9,4,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xF;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stb r27,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r27.u8);
	// stb r11,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r11.u8);
	// stb r9,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r9.u8);
	// bl 0x821b14c8
	ctx.lr = 0x8246FCD8;
	sub_821B14C8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// bl 0x821b14c8
	ctx.lr = 0x8246FCE4;
	sub_821B14C8(ctx, base);
loc_8246FCE4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8246FCEC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x8246fc68
	goto loc_8246FC68;
}

__attribute__((alias("__imp__sub_8246FCF4"))) PPC_WEAK_FUNC(sub_8246FCF4);
PPC_FUNC_IMPL(__imp__sub_8246FCF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246FCF8"))) PPC_WEAK_FUNC(sub_8246FCF8);
PPC_FUNC_IMPL(__imp__sub_8246FCF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8246FD00;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,372
	ctx.r29.s64 = ctx.r3.s64 + 372;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,5100
	ctx.r5.s64 = 5100;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8246FD20;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// addi r4,r30,5116
	ctx.r4.s64 = ctx.r30.s64 + 5116;
	// addi r3,r31,5472
	ctx.r3.s64 = ctx.r31.s64 + 5472;
	// bl 0x82a12c20
	ctx.lr = 0x8246FD30;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r4,r30,10216
	ctx.r4.s64 = ctx.r30.s64 + 10216;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r3,r11,6
	ctx.r3.s64 = ctx.r11.s64 + 393216;
	// addi r3,r3,7992
	ctx.r3.s64 = ctx.r3.s64 + 7992;
	// bl 0x822741a0
	ctx.lr = 0x8246FD48;
	sub_822741A0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,10576
	ctx.r3.s64 = 10576;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x821b0158
	ctx.lr = 0x8246FD60;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246fd84
	if (cr0.eq) goto loc_8246FD84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r31,224
	ctx.r6.s64 = ctx.r31.s64 + 224;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x826fd0b0
	ctx.lr = 0x8246FD7C;
	sub_826FD0B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8246fd88
	goto loc_8246FD88;
loc_8246FD84:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8246FD88:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r4,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r4.u32);
	// beq cr6,0x8246fda8
	if (cr6.eq) goto loc_8246FDA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8246FD9C;
	sub_821B1B88(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// bl 0x8246b908
	ctx.lr = 0x8246FDA8;
	sub_8246B908(ctx, base);
loc_8246FDA8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246FDB0"))) PPC_WEAK_FUNC(sub_8246FDB0);
PPC_FUNC_IMPL(__imp__sub_8246FDB0) {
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
	ctx.lr = 0x8246FDB8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8246fdf4
	if (!cr0.eq) goto loc_8246FDF4;
	// lwz r9,232(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// beq cr6,0x8246fdf8
	if (cr6.eq) goto loc_8246FDF8;
loc_8246FDF4:
	// li r30,1
	ctx.r30.s64 = 1;
loc_8246FDF8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8246fe2c
	if (cr6.eq) goto loc_8246FE2C;
	// li r10,1
	ctx.r10.s64 = 1;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,10589(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10589, ctx.r10.u8);
	// beq 0x8246fe20
	if (cr0.eq) goto loc_8246FE20;
	// lbz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8246fe24
	if (!cr0.eq) goto loc_8246FE24;
loc_8246FE20:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8246FE24:
	// stb r11,10590(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10590, ctx.r11.u8);
	// b 0x8246fe9c
	goto loc_8246FE9C;
loc_8246FE2C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246FE48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8246fe9c
	if (cr0.eq) goto loc_8246FE9C;
	// lbz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8246fe9c
	if (cr0.eq) goto loc_8246FE9C;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x8246fe6c
	if (!cr6.eq) goto loc_8246FE6C;
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
loc_8246FE6C:
	// li r10,300
	ctx.r10.s64 = 300;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stb r28,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r28.u8);
	// li r4,27
	ctx.r4.s64 = 27;
	// stb r28,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// stb r28,98(r31)
	PPC_STORE_U8(ctx.r31.u32 + 98, ctx.r28.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8246FE9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246FE9C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8246FEA4"))) PPC_WEAK_FUNC(sub_8246FEA4);
PPC_FUNC_IMPL(__imp__sub_8246FEA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8246FEA8"))) PPC_WEAK_FUNC(sub_8246FEA8);
PPC_FUNC_IMPL(__imp__sub_8246FEA8) {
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
	ctx.lr = 0x8246FEB0;
	__savegprlr_15(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4688(r1)
	ea = -4688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82470940
	if (cr6.eq) goto loc_82470940;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r20,100(r11)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// li r9,15
	ctx.r9.s64 = 15;
	// ori r10,r10,49988
	ctx.r10.u64 = ctx.r10.u64 | 49988;
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// li r22,1
	ctx.r22.s64 = 1;
	// stw r5,8688(r20)
	PPC_STORE_U32(ctx.r20.u32 + 8688, ctx.r5.u32);
	// addi r8,r8,4996
	ctx.r8.s64 = ctx.r8.s64 + 4996;
	// stb r11,8684(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8684, ctx.r11.u8);
	// addi r11,r4,10200
	ctx.r11.s64 = ctx.r4.s64 + 10200;
	// lbzx r10,r4,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// stb r10,8692(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8692, ctx.r10.u8);
	// lbz r10,10220(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 10220);
	// clrlwi r7,r10,25
	ctx.r7.u64 = ctx.r10.u32 & 0x7F;
	// rlwinm r10,r10,25,7,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1FFFFFF;
	// divw r9,r7,r9
	ctx.r9.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// stw r10,8676(r20)
	PPC_STORE_U32(ctx.r20.u32 + 8676, ctx.r10.u32);
	// lwz r10,224(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, xer);
	// bne cr6,0x8246ff30
	if (!cr6.eq) goto loc_8246FF30;
	// stw r22,8676(r20)
	PPC_STORE_U32(ctx.r20.u32 + 8676, ctx.r22.u32);
loc_8246FF30:
	// lwz r10,228(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// li r19,0
	ctx.r19.s64 = 0;
	// stw r10,8680(r20)
	PPC_STORE_U32(ctx.r20.u32 + 8680, ctx.r10.u32);
	// lbz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stw r10,0(r20)
	PPC_STORE_U32(ctx.r20.u32 + 0, ctx.r10.u32);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// stb r10,8(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8, ctx.r10.u8);
	// lbz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stw r10,4(r20)
	PPC_STORE_U32(ctx.r20.u32 + 4, ctx.r10.u32);
	// lbz r10,10591(r17)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r17.u32 + 10591);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8246ff70
	if (cr0.eq) goto loc_8246FF70;
	// stb r22,8693(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8693, ctx.r22.u8);
	// b 0x8246ff74
	goto loc_8246FF74;
loc_8246FF70:
	// stb r19,8693(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8693, ctx.r19.u8);
loc_8246FF74:
	// lbz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// addi r28,r11,48
	ctx.r28.s64 = ctx.r11.s64 + 48;
	// lbz r9,36(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 36);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r24,r19
	ctx.r24.u64 = ctx.r19.u64;
	// stb r10,8674(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8674, ctx.r10.u8);
	// lwz r23,32464(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// stb r9,8675(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8675, ctx.r9.u8);
loc_8246FF94:
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// std r19,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r19.u64);
	// addi r31,r28,-4
	ctx.r31.s64 = ctx.r28.s64 + -4;
	// std r19,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r19.u64);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// std r19,16(r10)
	PPC_STORE_U64(ctx.r10.u32 + 16, ctx.r19.u64);
	// bne 0x8246ffbc
	if (!cr0.eq) goto loc_8246FFBC;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// b 0x8246ffd0
	goto loc_8246FFD0;
loc_8246FFBC:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x8246ffcc
	if (!cr6.eq) goto loc_8246FFCC;
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// b 0x8246ffd0
	goto loc_8246FFD0;
loc_8246FFCC:
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8246FFD0:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// mulli r11,r30,24
	ctx.r11.s64 = ctx.r30.s64 * 24;
	// lhz r9,6(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 6);
	// lhz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r7,-2(r28)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r28.u32 + -2);
	// lhz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// lhz r29,2(r28)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r28.u32 + 2);
	// lhz r27,4(r28)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4);
	// lhz r26,14(r28)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r28.u32 + 14);
	// add r11,r11,r20
	ctx.r11.u64 = ctx.r11.u64 + ctx.r20.u64;
	// lhz r25,16(r28)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r28.u32 + 16);
	// lhz r21,28(r28)
	ctx.r21.u64 = PPC_LOAD_U16(ctx.r28.u32 + 28);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,10
	ctx.r3.s64 = ctx.r11.s64 + 10;
	// lhz r16,30(r28)
	ctx.r16.u64 = PPC_LOAD_U16(ctx.r28.u32 + 30);
	// lhz r11,36(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 36);
	// li r5,24
	ctx.r5.s64 = 24;
	// sth r10,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r10.u16);
	// sth r9,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r9.u16);
	// sth r8,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r8.u16);
	// sth r7,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r7.u16);
	// sth r6,104(r1)
	PPC_STORE_U16(ctx.r1.u32 + 104, ctx.r6.u16);
	// sth r29,106(r1)
	PPC_STORE_U16(ctx.r1.u32 + 106, ctx.r29.u16);
	// sth r27,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r27.u16);
	// sth r26,110(r1)
	PPC_STORE_U16(ctx.r1.u32 + 110, ctx.r26.u16);
	// sth r25,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r25.u16);
	// sth r21,114(r1)
	PPC_STORE_U16(ctx.r1.u32 + 114, ctx.r21.u16);
	// sth r16,116(r1)
	PPC_STORE_U16(ctx.r1.u32 + 116, ctx.r16.u16);
	// sth r11,118(r1)
	PPC_STORE_U16(ctx.r1.u32 + 118, ctx.r11.u16);
	// bl 0x82a12c20
	ctx.lr = 0x82470048;
	sub_82A12C20(ctx, base);
	// li r5,190
	ctx.r5.s64 = 190;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a0fbe0
	ctx.lr = 0x82470058;
	sub_82A0FBE0(ctx, base);
	// lhz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 20);
	// lhz r10,22(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 22);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lhz r9,6(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 6);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// lhz r7,8(r28)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r28.u32 + 8);
	// lhz r5,10(r28)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r28.u32 + 10);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// lhz r4,12(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 12);
	// lhz r8,14(r28)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r28.u32 + 14);
	// lhz r6,16(r28)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r28.u32 + 16);
	// lhz r3,18(r28)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + 18);
	// sth r11,380(r1)
	PPC_STORE_U16(ctx.r1.u32 + 380, ctx.r11.u16);
	// sth r10,382(r1)
	PPC_STORE_U16(ctx.r1.u32 + 382, ctx.r10.u16);
	// sth r9,368(r1)
	PPC_STORE_U16(ctx.r1.u32 + 368, ctx.r9.u16);
	// sth r7,370(r1)
	PPC_STORE_U16(ctx.r1.u32 + 370, ctx.r7.u16);
	// sth r5,372(r1)
	PPC_STORE_U16(ctx.r1.u32 + 372, ctx.r5.u16);
	// sth r4,374(r1)
	PPC_STORE_U16(ctx.r1.u32 + 374, ctx.r4.u16);
	// sth r8,376(r1)
	PPC_STORE_U16(ctx.r1.u32 + 376, ctx.r8.u16);
	// sth r6,378(r1)
	PPC_STORE_U16(ctx.r1.u32 + 378, ctx.r6.u16);
	// sth r3,394(r1)
	PPC_STORE_U16(ctx.r1.u32 + 394, ctx.r3.u16);
	// ble cr6,0x824700b4
	if (!cr6.gt) goto loc_824700B4;
	// sth r11,382(r1)
	PPC_STORE_U16(ctx.r1.u32 + 382, ctx.r11.u16);
loc_824700B4:
	// lhz r11,24(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 24);
	// li r5,160
	ctx.r5.s64 = 160;
	// lhz r10,28(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 28);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r9,30(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 30);
	// addi r3,r1,398
	ctx.r3.s64 = ctx.r1.s64 + 398;
	// lhz r8,32(r28)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r28.u32 + 32);
	// lhz r7,34(r28)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r28.u32 + 34);
	// lhz r6,26(r28)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r28.u32 + 26);
	// sth r11,384(r1)
	PPC_STORE_U16(ctx.r1.u32 + 384, ctx.r11.u16);
	// sth r10,386(r1)
	PPC_STORE_U16(ctx.r1.u32 + 386, ctx.r10.u16);
	// sth r9,388(r1)
	PPC_STORE_U16(ctx.r1.u32 + 388, ctx.r9.u16);
	// sth r8,390(r1)
	PPC_STORE_U16(ctx.r1.u32 + 390, ctx.r8.u16);
	// sth r7,392(r1)
	PPC_STORE_U16(ctx.r1.u32 + 392, ctx.r7.u16);
	// sth r6,396(r1)
	PPC_STORE_U16(ctx.r1.u32 + 396, ctx.r6.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x824700F4;
	sub_82A0FBE0(ctx, base);
	// lwz r11,40(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824701bc
	if (cr6.eq) goto loc_824701BC;
	// lwz r6,36(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// lwz r5,40(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mr r9,r19
	ctx.r9.u64 = ctx.r19.u64;
loc_82470110:
	// li r11,10
	ctx.r11.s64 = 10;
	// mullw r10,r6,r9
	ctx.r10.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// add r8,r10,r5
	ctx.r8.u64 = ctx.r10.u64 + ctx.r5.u64;
loc_82470124:
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// ble cr6,0x82470134
	if (!cr6.gt) goto loc_82470134;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
loc_82470134:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82470124
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470124;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,16
	cr6.compare<int32_t>(ctx.r9.s32, 16, xer);
	// blt cr6,0x82470110
	if (cr6.lt) goto loc_82470110;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// addi r6,r1,398
	ctx.r6.s64 = ctx.r1.s64 + 398;
	// lwz r5,36(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r4,40(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
loc_82470160:
	// li r11,10
	ctx.r11.s64 = 10;
	// mullw r9,r5,r8
	ctx.r9.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r8.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
loc_82470174:
	// lbzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// twllei r10,0
	// rotlwi r7,r7,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 2);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addi r3,r7,-1
	ctx.r3.s64 = ctx.r7.s64 + -1;
	// rotlwi r7,r3,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r3.u32, 1);
	// divw r3,r3,r10
	ctx.r3.s32 = PPCDivide(ctx.r3.s32, ctx.r10.s32);
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// andc r7,r10,r7
	ctx.r7.u64 = ctx.r10.u64 & ~ctx.r7.u64;
	// stbx r3,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r3.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// twlgei r7,-1
	// bdnz 0x82470174
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470174;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,10
	ctx.r6.s64 = ctx.r6.s64 + 10;
	// cmpwi cr6,r8,16
	cr6.compare<int32_t>(ctx.r8.s32, 16, xer);
	// blt cr6,0x82470160
	if (cr6.lt) goto loc_82470160;
loc_824701BC:
	// mulli r11,r30,190
	ctx.r11.s64 = ctx.r30.s64 * 190;
	// add r11,r11,r20
	ctx.r11.u64 = ctx.r11.u64 + ctx.r20.u64;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// addi r3,r11,58
	ctx.r3.s64 = ctx.r11.s64 + 58;
	// li r5,30
	ctx.r5.s64 = 30;
	// bl 0x82a12c20
	ctx.lr = 0x824701D4;
	sub_82A12C20(ctx, base);
	// mulli r7,r30,19
	ctx.r7.s64 = ctx.r30.s64 * 19;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
loc_824701DC:
	// add r9,r7,r10
	ctx.r9.u64 = ctx.r7.u64 + ctx.r10.u64;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// mulli r8,r9,10
	ctx.r8.s64 = ctx.r9.s64 * 10;
loc_824701E8:
	// mulli r9,r10,10
	ctx.r9.s64 = ctx.r10.s64 * 10;
	// add r6,r9,r11
	ctx.r6.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r5,r1,398
	ctx.r5.s64 = ctx.r1.s64 + 398;
	// add r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r9,r9,r20
	ctx.r9.u64 = ctx.r9.u64 + ctx.r20.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r6,r6,r5
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r5.u32);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// stb r6,88(r9)
	PPC_STORE_U8(ctx.r9.u32 + 88, ctx.r6.u8);
	// blt cr6,0x824701e8
	if (cr6.lt) goto loc_824701E8;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x824701dc
	if (cr6.lt) goto loc_824701DC;
	// li r11,18
	ctx.r11.s64 = 18;
	// li r25,90
	ctx.r25.s64 = 90;
	// addi r10,r31,57
	ctx.r10.s64 = ctx.r31.s64 + 57;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82470234:
	// lbz r11,48(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 48);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82470254
	if (cr0.eq) goto loc_82470254;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// ble cr6,0x82470254
	if (!cr6.gt) goto loc_82470254;
	// li r25,120
	ctx.r25.s64 = 120;
loc_82470254:
	// addi r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 + 68;
	// bdnz 0x82470234
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470234;
	// mulli r26,r30,18
	ctx.r26.s64 = ctx.r30.s64 * 18;
	// mr r27,r19
	ctx.r27.u64 = ctx.r19.u64;
	// addi r30,r31,60
	ctx.r30.s64 = ctx.r31.s64 + 60;
loc_82470268:
	// li r5,228
	ctx.r5.s64 = 228;
	// stb r19,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r19.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r19,174(r1)
	PPC_STORE_U8(ctx.r1.u32 + 174, ctx.r19.u8);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a0fbe0
	ctx.lr = 0x82470280;
	sub_82A0FBE0(ctx, base);
	// lhz r11,10(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 10);
	// lhz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 12);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lhz r9,-2(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + -2);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// lhz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// lhz r5,2(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// lhz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
	// lhz r8,6(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 6);
	// lhz r6,8(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// sth r11,140(r1)
	PPC_STORE_U16(ctx.r1.u32 + 140, ctx.r11.u16);
	// sth r10,142(r1)
	PPC_STORE_U16(ctx.r1.u32 + 142, ctx.r10.u16);
	// sth r9,128(r1)
	PPC_STORE_U16(ctx.r1.u32 + 128, ctx.r9.u16);
	// sth r7,130(r1)
	PPC_STORE_U16(ctx.r1.u32 + 130, ctx.r7.u16);
	// sth r5,132(r1)
	PPC_STORE_U16(ctx.r1.u32 + 132, ctx.r5.u16);
	// sth r4,134(r1)
	PPC_STORE_U16(ctx.r1.u32 + 134, ctx.r4.u16);
	// sth r8,136(r1)
	PPC_STORE_U16(ctx.r1.u32 + 136, ctx.r8.u16);
	// sth r6,138(r1)
	PPC_STORE_U16(ctx.r1.u32 + 138, ctx.r6.u16);
	// ble cr6,0x824702d4
	if (!cr6.gt) goto loc_824702D4;
	// sth r11,142(r1)
	PPC_STORE_U16(ctx.r1.u32 + 142, ctx.r11.u16);
loc_824702D4:
	// lhz r11,26(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 26);
	// lfs f0,40(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// lhz r8,14(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 14);
	// stfs f0,168(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// lhz r6,16(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lhz r5,18(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 18);
	// lhz r3,20(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 20);
	// lhz r31,22(r30)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r30.u32 + 22);
	// lbz r29,-8(r30)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r30.u32 + -8);
	// lbz r21,44(r30)
	ctx.r21.u64 = PPC_LOAD_U8(ctx.r30.u32 + 44);
	// lhz r16,30(r30)
	ctx.r16.u64 = PPC_LOAD_U16(ctx.r30.u32 + 30);
	// lhz r15,32(r30)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r30.u32 + 32);
	// lbz r4,-12(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + -12);
	// lbz r10,-4(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + -4);
	// lbz r7,-3(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + -3);
	// lhz r9,24(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 24);
	// sth r11,178(r1)
	PPC_STORE_U16(ctx.r1.u32 + 178, ctx.r11.u16);
	// stb r4,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r4.u8);
	// stb r10,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r10.u8);
	// stb r7,174(r1)
	PPC_STORE_U8(ctx.r1.u32 + 174, ctx.r7.u8);
	// sth r9,176(r1)
	PPC_STORE_U16(ctx.r1.u32 + 176, ctx.r9.u16);
	// sth r8,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r8.u16);
	// sth r6,146(r1)
	PPC_STORE_U16(ctx.r1.u32 + 146, ctx.r6.u16);
	// sth r5,148(r1)
	PPC_STORE_U16(ctx.r1.u32 + 148, ctx.r5.u16);
	// sth r3,150(r1)
	PPC_STORE_U16(ctx.r1.u32 + 150, ctx.r3.u16);
	// sth r31,152(r1)
	PPC_STORE_U16(ctx.r1.u32 + 152, ctx.r31.u16);
	// stb r29,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r29.u8);
	// stb r21,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r21.u8);
	// sth r16,180(r1)
	PPC_STORE_U16(ctx.r1.u32 + 180, ctx.r16.u16);
	// sth r15,182(r1)
	PPC_STORE_U16(ctx.r1.u32 + 182, ctx.r15.u16);
	// bne 0x82470454
	if (!cr0.eq) goto loc_82470454;
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82470454
	if (!cr6.lt) goto loc_82470454;
	// lwz r5,17656(r18)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r18.u32 + 17656);
	// addi r11,r18,17636
	ctx.r11.s64 = ctx.r18.s64 + 17636;
	// mr r9,r19
	ctx.r9.u64 = ctx.r19.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x824703f8
	if (!cr6.gt) goto loc_824703F8;
	// addi r11,r11,27
	ctx.r11.s64 = ctx.r11.s64 + 27;
loc_8247037C:
	// lbz r8,-2(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + -2);
	// rlwinm r3,r8,27,5,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// cmpw cr6,r24,r3
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r3.s32, xer);
	// bne cr6,0x824703a8
	if (!cr6.eq) goto loc_824703A8;
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// clrlwi r3,r4,24
	ctx.r3.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r3,r8
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r8.u32, xer);
	// bne cr6,0x824703a8
	if (!cr6.eq) goto loc_824703A8;
	// lbz r10,-3(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -3);
	// clrlwi r7,r25,25
	ctx.r7.u64 = ctx.r25.u32 & 0x7F;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
loc_824703A8:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r3,r8,27,5,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// cmpw cr6,r24,r3
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r3.s32, xer);
	// bne cr6,0x824703e0
	if (!cr6.eq) goto loc_824703E0;
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// clrlwi r3,r4,24
	ctx.r3.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r3,r8
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r8.u32, xer);
	// bne cr6,0x824703e0
	if (!cr6.eq) goto loc_824703E0;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// lbz r7,-3(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + -3);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// subfic r8,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r8.s64 = 0 - ctx.r8.s64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
loc_824703E0:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// cmpw cr6,r6,r5
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r5.s32, xer);
	// blt cr6,0x8247037c
	if (cr6.lt) goto loc_8247037C;
	// stb r7,174(r1)
	PPC_STORE_U8(ctx.r1.u32 + 174, ctx.r7.u8);
	// stb r10,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r10.u8);
loc_824703F8:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82470410
	if (!cr0.eq) goto loc_82470410;
	// clrlwi r7,r25,25
	ctx.r7.u64 = ctx.r25.u32 & 0x7F;
	// stb r19,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r19.u8);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// stb r7,174(r1)
	PPC_STORE_U8(ctx.r1.u32 + 174, ctx.r7.u8);
loc_82470410:
	// clrlwi r11,r7,25
	ctx.r11.u64 = ctx.r7.u32 & 0x7F;
	// clrlwi r9,r10,25
	ctx.r9.u64 = ctx.r10.u32 & 0x7F;
	// subf. r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x82470430
	if (!cr0.lt) goto loc_82470430;
	// lbz r10,-4(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + -4);
	// lbz r7,-3(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + -3);
	// stb r10,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r10.u8);
	// stb r7,174(r1)
	PPC_STORE_U8(ctx.r1.u32 + 174, ctx.r7.u8);
loc_82470430:
	// clrlwi. r11,r10,25
	ctx.r11.u64 = ctx.r10.u32 & 0x7F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82470454
	if (cr0.eq) goto loc_82470454;
	// clrlwi r11,r7,25
	ctx.r11.u64 = ctx.r7.u32 & 0x7F;
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r25.s32, xer);
	// bge cr6,0x82470454
	if (!cr6.lt) goto loc_82470454;
	// lbz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -4);
	// lbz r10,-3(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + -3);
	// stb r11,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r11.u8);
	// stb r10,174(r1)
	PPC_STORE_U8(ctx.r1.u32 + 174, ctx.r10.u8);
loc_82470454:
	// li r5,160
	ctx.r5.s64 = 160;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,195
	ctx.r3.s64 = ctx.r1.s64 + 195;
	// bl 0x82a0fbe0
	ctx.lr = 0x82470464;
	sub_82A0FBE0(ctx, base);
	// lwz r9,36(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82470528
	if (cr6.eq) goto loc_82470528;
	// lwz r5,36(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 36);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// lwz r4,40(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
loc_82470480:
	// li r11,10
	ctx.r11.s64 = 10;
	// mullw r10,r5,r8
	ctx.r10.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r8.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// add r7,r10,r4
	ctx.r7.u64 = ctx.r10.u64 + ctx.r4.u64;
loc_82470494:
	// lbzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// ble cr6,0x824704a4
	if (!cr6.gt) goto loc_824704A4;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
loc_824704A4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82470494
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470494;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r8,16
	cr6.compare<int32_t>(ctx.r8.s32, 16, xer);
	// blt cr6,0x82470480
	if (cr6.lt) goto loc_82470480;
	// addi r10,r6,1
	ctx.r10.s64 = ctx.r6.s64 + 1;
	// lwz r5,36(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 36);
	// lwz r4,40(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// addi r6,r1,195
	ctx.r6.s64 = ctx.r1.s64 + 195;
loc_824704CC:
	// li r11,10
	ctx.r11.s64 = 10;
	// mullw r9,r5,r8
	ctx.r9.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r8.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
loc_824704E0:
	// lbzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// twllei r10,0
	// rotlwi r7,r7,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 2);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addi r3,r7,-1
	ctx.r3.s64 = ctx.r7.s64 + -1;
	// rotlwi r7,r3,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r3.u32, 1);
	// divw r3,r3,r10
	ctx.r3.s32 = PPCDivide(ctx.r3.s32, ctx.r10.s32);
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// andc r7,r10,r7
	ctx.r7.u64 = ctx.r10.u64 & ~ctx.r7.u64;
	// stbx r3,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r3.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// twlgei r7,-1
	// bdnz 0x824704e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824704E0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,10
	ctx.r6.s64 = ctx.r6.s64 + 10;
	// cmpwi cr6,r8,16
	cr6.compare<int32_t>(ctx.r8.s32, 16, xer);
	// blt cr6,0x824704cc
	if (cr6.lt) goto loc_824704CC;
loc_82470528:
	// lbz r11,45(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 45);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82470560
	if (cr0.eq) goto loc_82470560;
	// lhz r11,46(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 46);
	// lhz r10,48(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 48);
	// lhz r9,50(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 50);
	// lhz r8,52(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 52);
	// lhz r7,54(r30)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r30.u32 + 54);
	// stb r22,194(r1)
	PPC_STORE_U8(ctx.r1.u32 + 194, ctx.r22.u8);
	// sth r11,184(r1)
	PPC_STORE_U16(ctx.r1.u32 + 184, ctx.r11.u16);
	// sth r10,186(r1)
	PPC_STORE_U16(ctx.r1.u32 + 186, ctx.r10.u16);
	// sth r9,188(r1)
	PPC_STORE_U16(ctx.r1.u32 + 188, ctx.r9.u16);
	// sth r8,190(r1)
	PPC_STORE_U16(ctx.r1.u32 + 190, ctx.r8.u16);
	// sth r7,192(r1)
	PPC_STORE_U16(ctx.r1.u32 + 192, ctx.r7.u16);
loc_82470560:
	// clrlwi r11,r27,16
	ctx.r11.u64 = ctx.r27.u32 & 0xFFFF;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// li r5,30
	ctx.r5.s64 = 30;
	// mulli r29,r11,228
	ctx.r29.s64 = ctx.r11.s64 * 228;
	// add r31,r29,r20
	ctx.r31.u64 = ctx.r29.u64 + ctx.r20.u64;
	// addi r3,r31,440
	ctx.r3.s64 = ctx.r31.s64 + 440;
	// bl 0x82a12c20
	ctx.lr = 0x82470580;
	sub_82A12C20(ctx, base);
	// addi r3,r31,472
	ctx.r3.s64 = ctx.r31.s64 + 472;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// li r5,24
	ctx.r5.s64 = 24;
	// bl 0x82a12c20
	ctx.lr = 0x82470590;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,182
	ctx.r10.s64 = ctx.r1.s64 + 182;
	// addi r9,r31,494
	ctx.r9.s64 = ctx.r31.s64 + 494;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_824705A0:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x824705a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824705A0;
	// lbz r11,194(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 194);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stb r11,506(r31)
	PPC_STORE_U8(ctx.r31.u32 + 506, ctx.r11.u8);
loc_824705B8:
	// mulli r10,r7,10
	ctx.r10.s64 = ctx.r7.s64 * 10;
	// add r9,r10,r29
	ctx.r9.u64 = ctx.r10.u64 + ctx.r29.u64;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_824705C4:
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r1,195
	ctx.r5.s64 = ctx.r1.s64 + 195;
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r8,r8,r20
	ctx.r8.u64 = ctx.r8.u64 + ctx.r20.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r6,r6,r5
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r5.u32);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// stb r6,507(r8)
	PPC_STORE_U8(ctx.r8.u32 + 507, ctx.r6.u8);
	// blt cr6,0x824705c4
	if (cr6.lt) goto loc_824705C4;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r7,16
	cr6.compare<uint32_t>(ctx.r7.u32, 16, xer);
	// blt cr6,0x824705b8
	if (cr6.lt) goto loc_824705B8;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r30,r30,68
	ctx.r30.s64 = ctx.r30.s64 + 68;
	// cmpwi cr6,r27,18
	cr6.compare<int32_t>(ctx.r27.s32, 18, xer);
	// blt cr6,0x82470268
	if (cr6.lt) goto loc_82470268;
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r28,r28,1272
	ctx.r28.s64 = ctx.r28.s64 + 1272;
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(ctx.r24.s32, 2, xer);
	// blt cr6,0x8246ff94
	if (cr6.lt) goto loc_8246FF94;
	// lwz r11,13632(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 13632);
	// addi r27,r18,13612
	ctx.r27.s64 = ctx.r18.s64 + 13612;
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x824706e0
	if (!cr6.gt) goto loc_824706E0;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r31,r27,25
	ctx.r31.s64 = ctx.r27.s64 + 25;
	// addi r29,r11,16420
	ctx.r29.s64 = ctx.r11.s64 + 16420;
	// addi r28,r10,16428
	ctx.r28.s64 = ctx.r10.s64 + 16428;
loc_82470644:
	// cmpwi cr6,r30,200
	cr6.compare<int32_t>(ctx.r30.s32, 200, xer);
	// bge cr6,0x824706cc
	if (!cr6.lt) goto loc_824706CC;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// lfs f0,11(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 11);
	ctx.f0.f64 = double(temp.f32);
	// lbz r3,6(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// lfs f13,15(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 15);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r9,r11,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// lbz r10,-1(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + -1);
	// lbz r8,1(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// addic r5,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r5.s64 = ctx.r9.s64 + -1;
	// lbz r7,2(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// lbz r6,3(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// lfs f12,7(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 7);
	ctx.f12.f64 = double(temp.f32);
	// subfe r9,r5,r9
	temp.u8 = (~ctx.r5.u32 + ctx.r9.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r5.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// lbz r26,4(r31)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// lbz r5,5(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stb r3,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r3.u8);
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stb r8,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r8.u8);
	// stb r7,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r7.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r6,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r6.u8);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// stb r26,106(r1)
	PPC_STORE_U8(ctx.r1.u32 + 106, ctx.r26.u8);
	// stb r10,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r10.u8);
	// stb r5,107(r1)
	PPC_STORE_U8(ctx.r1.u32 + 107, ctx.r5.u8);
	// stb r11,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r11.u8);
	// stb r9,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r9.u8);
	// bl 0x82467d68
	ctx.lr = 0x824706C8;
	sub_82467D68(ctx, base);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
loc_824706CC:
	// lwz r11,20(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82470644
	if (cr6.lt) goto loc_82470644;
loc_824706E0:
	// lwz r11,12808(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 12808);
	// addi r25,r18,12788
	ctx.r25.s64 = ctx.r18.s64 + 12788;
	// li r21,255
	ctx.r21.s64 = 255;
	// mr r24,r19
	ctx.r24.u64 = ctx.r19.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x824707cc
	if (!cr6.gt) goto loc_824707CC;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r25,25
	ctx.r31.s64 = ctx.r25.s64 + 25;
	// addi r23,r11,16440
	ctx.r23.s64 = ctx.r11.s64 + 16440;
loc_82470704:
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// lwz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3);
	// rlwinm r9,r10,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// lbz r29,-1(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + -1);
	// clrlwi r26,r10,27
	ctx.r26.u64 = ctx.r10.u32 & 0x1F;
	// lbz r28,1(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// addic r10,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// subfe r27,r10,r9
	temp.u8 = (~ctx.r10.u32 + ctx.r9.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r27.u64 = ~ctx.r10.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// blt cr6,0x82470748
	if (cr6.lt) goto loc_82470748;
	// beq cr6,0x82470740
	if (cr6.eq) goto loc_82470740;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x824707b8
	if (!cr6.lt) goto loc_824707B8;
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x8247074c
	goto loc_8247074C;
loc_82470740:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x8247074c
	goto loc_8247074C;
loc_82470748:
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_8247074C:
	// lwz r11,8700(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 8700);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824707b8
	if (cr6.eq) goto loc_824707B8;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x82470760;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82470788
	if (cr0.eq) goto loc_82470788;
	// stb r19,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r19.u8);
	// stw r23,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r23.u32);
	// stb r19,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r19.u8);
	// stb r21,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r21.u8);
	// stb r19,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r19.u8);
	// stb r19,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r19.u8);
	// stw r19,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r19.u32);
	// b 0x8247078c
	goto loc_8247078C;
loc_82470788:
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8247078C:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824707b8
	if (cr6.eq) goto loc_824707B8;
	// stb r27,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r27.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r29,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r29.u8);
	// stb r26,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r26.u8);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stb r28,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r28.u8);
	// lwz r3,8700(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + 8700);
	// bl 0x828a3358
	ctx.lr = 0x824707B8;
	sub_828A3358(ctx, base);
loc_824707B8:
	// lwz r11,20(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r11.s32, xer);
	// blt cr6,0x82470704
	if (cr6.lt) goto loc_82470704;
loc_824707CC:
	// lwz r11,17656(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 17656);
	// addi r24,r18,17636
	ctx.r24.s64 = ctx.r18.s64 + 17636;
	// mr r23,r19
	ctx.r23.u64 = ctx.r19.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8247089c
	if (!cr6.gt) goto loc_8247089C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r31,r24,25
	ctx.r31.s64 = ctx.r24.s64 + 25;
	// addi r22,r11,11668
	ctx.r22.s64 = ctx.r11.s64 + 11668;
loc_824707EC:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// lbz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// rlwinm r9,r11,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// lwz r8,8704(r20)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r20.u32 + 8704);
	// clrlwi r26,r11,27
	ctx.r26.u64 = ctx.r11.u32 & 0x1F;
	// lbz r30,-1(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + -1);
	// addic r11,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// lbz r29,1(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// lbz r28,3(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// clrlwi r25,r10,27
	ctx.r25.u64 = ctx.r10.u32 & 0x1F;
	// subfe r27,r11,r9
	temp.u8 = (~ctx.r11.u32 + ctx.r9.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r27.u64 = ~ctx.r11.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82470888
	if (cr6.eq) goto loc_82470888;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x82470828;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82470854
	if (cr0.eq) goto loc_82470854;
	// stb r19,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r19.u8);
	// stw r22,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r22.u32);
	// stb r19,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r19.u8);
	// stb r21,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r21.u8);
	// stb r19,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r19.u8);
	// stb r19,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r19.u8);
	// stb r21,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r21.u8);
	// stb r19,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r19.u8);
	// b 0x82470858
	goto loc_82470858;
loc_82470854:
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_82470858:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82470888
	if (cr6.eq) goto loc_82470888;
	// stb r27,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r27.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r29,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r29.u8);
	// stb r25,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r25.u8);
	// stb r28,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r28.u8);
	// stb r26,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r26.u8);
	// stb r30,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r30.u8);
	// lwz r3,8704(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + 8704);
	// bl 0x828a3358
	ctx.lr = 0x82470888;
	sub_828A3358(ctx, base);
loc_82470888:
	// lwz r11,20(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 20);
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r31,r31,5
	ctx.r31.s64 = ctx.r31.s64 + 5;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r11.s32, xer);
	// blt cr6,0x824707ec
	if (cr6.lt) goto loc_824707EC;
loc_8247089C:
	// lbz r8,17780(r18)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r18.u32 + 17780);
	// li r9,2
	ctx.r9.s64 = 2;
	// lbz r7,17781(r18)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r18.u32 + 17781);
	// addi r10,r18,17792
	ctx.r10.s64 = ctx.r18.s64 + 17792;
	// lbz r6,17782(r18)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r18.u32 + 17782);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r8,8664(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8664, ctx.r8.u8);
	// stb r7,8665(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8665, ctx.r7.u8);
	// stb r6,8666(r20)
	PPC_STORE_U8(ctx.r20.u32 + 8666, ctx.r6.u8);
loc_824708C8:
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lwz r6,12(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r7,r11,3,21,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x7F8;
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r8,r8,1081
	ctx.r8.s64 = ctx.r8.s64 + 1081;
	// add r7,r7,r20
	ctx.r7.u64 = ctx.r7.u64 + ctx.r20.u64;
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r6,8652(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8652, ctx.r6.u32);
	// stwx r9,r8,r20
	PPC_STORE_U32(ctx.r8.u32 + ctx.r20.u32, ctx.r9.u32);
	// bdnz 0x824708c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824708C8;
	// lbz r11,18780(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 18780);
	// addi r30,r18,17828
	ctx.r30.s64 = ctx.r18.s64 + 17828;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82470938
	if (cr0.eq) goto loc_82470938;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// lwz r31,32468(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r4,r31,20384
	ctx.r4.s64 = ctx.r31.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x8247091C;
	sub_82A12C20(ctx, base);
	// addi r4,r30,20
	ctx.r4.s64 = ctx.r30.s64 + 20;
	// li r5,932
	ctx.r5.s64 = 932;
	// addi r3,r1,3600
	ctx.r3.s64 = ctx.r1.s64 + 3600;
	// bl 0x82a130a8
	ctx.lr = 0x8247092C;
	sub_82A130A8(ctx, base);
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// bl 0x82277438
	ctx.lr = 0x82470938;
	sub_82277438(ctx, base);
loc_82470938:
	// lwz r11,152(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 152);
	// stw r20,172(r11)
	PPC_STORE_U32(ctx.r11.u32 + 172, ctx.r20.u32);
loc_82470940:
	// addi r1,r1,4688
	ctx.r1.s64 = ctx.r1.s64 + 4688;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82470948"))) PPC_WEAK_FUNC(sub_82470948);
PPC_FUNC_IMPL(__imp__sub_82470948) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82470950;
	__savegprlr_26(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x824709c0
	if (!cr6.eq) goto loc_824709C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82470988;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,14
	ctx.r11.s64 = 14;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// stw r28,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r28.u32);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247099C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8247099c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247099C;
	// lis r11,-32185
	ctx.r11.s64 = -2109276160;
	// lwz r3,-20780(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20780);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r11,r11,-9928
	ctx.r11.s64 = ctx.r11.s64 + -9928;
	// stw r11,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// bl 0x82879998
	ctx.lr = 0x824709BC;
	sub_82879998(ctx, base);
	// b 0x82470a18
	goto loc_82470A18;
loc_824709C0:
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bne cr6,0x82470a18
	if (!cr6.eq) goto loc_82470A18;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r27,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r27.u8);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,28
	ctx.r11.u64 = ctx.r10.u64 | 28;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82472ec8
	ctx.lr = 0x824709F4;
	sub_82472EC8(ctx, base);
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82470a14
	if (cr6.eq) goto loc_82470A14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82470A10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r28.u32);
loc_82470A14:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_82470A18:
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82470a74
	if (cr6.eq) goto loc_82470A74;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// addi r29,r31,372
	ctx.r29.s64 = ctx.r31.s64 + 372;
loc_82470A2C:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// lwz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mulli r11,r11,5100
	ctx.r11.s64 = ctx.r11.s64 * 5100;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,172
	ctx.r4.s64 = ctx.r11.s64 + 172;
	// bl 0x82a12c20
	ctx.lr = 0x82470A4C;
	sub_82A12C20(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,5100
	ctx.r29.s64 = ctx.r29.s64 + 5100;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x82470a2c
	if (cr6.lt) goto loc_82470A2C;
	// lwz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82470A70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r28.u32);
loc_82470A74:
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82470a98
	if (cr6.eq) goto loc_82470A98;
	// bl 0x8246d638
	ctx.lr = 0x82470A84;
	sub_8246D638(ctx, base);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// stb r27,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r27.u8);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// stb r27,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r27.u8);
	// stb r27,165(r11)
	PPC_STORE_U8(ctx.r11.u32 + 165, ctx.r27.u8);
loc_82470A98:
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r28,10588(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10588, ctx.r28.u8);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82470AAC:
	// stwu r28,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r28.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82470aac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470AAC;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,-20780(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20780);
	// addi r10,r10,-9800
	ctx.r10.s64 = ctx.r10.s64 + -9800;
	// stw r10,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r10.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x82879998
	ctx.lr = 0x82470AD4;
	sub_82879998(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82470AE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82470AF0"))) PPC_WEAK_FUNC(sub_82470AF0);
PPC_FUNC_IMPL(__imp__sub_82470AF0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r5,-20784(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r8,r5,396
	ctx.r8.s64 = ctx.r5.s64 + 396;
loc_82470B10:
	// li r10,32
	ctx.r10.s64 = 32;
	// lwz r9,0(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82470B20:
	// li r10,32
	ctx.r10.s64 = 32;
	// rlwinm r4,r11,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r3,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r3.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r10,r4,r10
	temp.u8 = (~ctx.r4.u32 + ctx.r10.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r4.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82470b5c
	if (cr6.eq) goto loc_82470B5C;
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82470b5c
	if (cr6.eq) goto loc_82470B5C;
	// stb r7,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r7.u8);
loc_82470B5C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82470b20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470B20;
	// lwz r11,17024(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 17024);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82470b78
	if (cr6.eq) goto loc_82470B78;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// b 0x82470b7c
	goto loc_82470B7C;
loc_82470B78:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_82470B7C:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82470b94
	if (cr0.eq) goto loc_82470B94;
	// lwz r11,944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82470b94
	if (cr6.eq) goto loc_82470B94;
	// stb r7,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r7.u8);
loc_82470B94:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bne 0x82470b10
	if (!cr0.eq) goto loc_82470B10;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
loc_82470BA4:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x828723a8
	ctx.lr = 0x82470BAC;
	sub_828723A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82470bc4
	if (cr0.eq) goto loc_82470BC4;
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82470bc4
	if (cr6.eq) goto loc_82470BC4;
	// stb r7,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r7.u8);
loc_82470BC4:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// blt cr6,0x82470ba4
	if (cr6.lt) goto loc_82470BA4;
	// lwz r3,424(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82470be4
	if (cr6.eq) goto loc_82470BE4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x827a14f0
	ctx.lr = 0x82470BE4;
	sub_827A14F0(ctx, base);
loc_82470BE4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82470BF4"))) PPC_WEAK_FUNC(sub_82470BF4);
PPC_FUNC_IMPL(__imp__sub_82470BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82470BF8"))) PPC_WEAK_FUNC(sub_82470BF8);
PPC_FUNC_IMPL(__imp__sub_82470BF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82470C00;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,221(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 221);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82470ccc
	if (cr0.eq) goto loc_82470CCC;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82470db0
	if (!cr0.eq) goto loc_82470DB0;
	// lwz r3,156(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82470c44
	if (cr6.eq) goto loc_82470C44;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82470C40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
loc_82470C44:
	// li r4,2
	ctx.r4.s64 = 2;
	// lbz r6,240(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 240);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,236(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// bl 0x828c2a98
	ctx.lr = 0x82470C58;
	sub_828C2A98(ctx, base);
	// lbz r11,10588(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10588);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82470cbc
	if (cr0.eq) goto loc_82470CBC;
	// li r11,52
	ctx.r11.s64 = 52;
loc_82470C6C:
	// lwzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82470cc4
	if (cr6.eq) goto loc_82470CC4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x82470c6c
	if (cr6.lt) goto loc_82470C6C;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82470C88:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82470cbc
	if (!cr0.eq) goto loc_82470CBC;
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r8,r3,48
	ctx.r8.s64 = ctx.r3.s64 + 48;
	// addi r11,r3,48
	ctx.r11.s64 = ctx.r3.s64 + 48;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82470CA4:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r29,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r29.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82470ca4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470CA4;
loc_82470CBC:
	// li r4,14
	ctx.r4.s64 = 14;
	// b 0x82470d9c
	goto loc_82470D9C;
loc_82470CC4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x82470c88
	goto loc_82470C88;
loc_82470CCC:
	// lwz r11,232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// lwz r10,228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82470ce4
	if (!cr6.eq) goto loc_82470CE4;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82470e74
	if (cr0.eq) goto loc_82470E74;
loc_82470CE4:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82470db0
	if (!cr0.eq) goto loc_82470DB0;
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82470d0c
	if (cr6.eq) goto loc_82470D0C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82470D08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
loc_82470D0C:
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,45
	ctx.r5.s64 = 45;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// blt cr6,0x82470d2c
	if (cr6.lt) goto loc_82470D2C;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82470D2C:
	// bl 0x828c2a98
	ctx.lr = 0x82470D30;
	sub_828C2A98(ctx, base);
	// lbz r11,10588(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10588);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82470d98
	if (cr0.eq) goto loc_82470D98;
	// rotlwi r11,r3,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// li r10,52
	ctx.r10.s64 = 52;
loc_82470D48:
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82470e7c
	if (cr6.eq) goto loc_82470E7C;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x82470d48
	if (cr6.lt) goto loc_82470D48;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_82470D64:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82470d98
	if (!cr0.eq) goto loc_82470D98;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r8,r11,48
	ctx.r8.s64 = ctx.r11.s64 + 48;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82470D80:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r29,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r29.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82470d80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470D80;
loc_82470D98:
	// li r4,11
	ctx.r4.s64 = 11;
loc_82470D9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82470DB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82470DB0:
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// beq cr6,0x82470e04
	if (cr6.eq) goto loc_82470E04;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82470DCC;
	sub_8246B908(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82470DE0:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82470de0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470DE0;
	// lis r11,-32185
	ctx.r11.s64 = -2109276160;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,2800
	ctx.r11.s64 = ctx.r11.s64 + 2800;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879998
	ctx.lr = 0x82470E04;
	sub_82879998(ctx, base);
loc_82470E04:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82470e74
	if (cr6.eq) goto loc_82470E74;
	// bl 0x8247bf90
	ctx.lr = 0x82470E18;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82470e74
	if (cr0.eq) goto loc_82470E74;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82470e74
	if (cr6.eq) goto loc_82470E74;
	// lbz r9,177(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,42
	ctx.r10.u64 = ctx.r10.u64 | 42;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82470e48
	if (!cr6.eq) goto loc_82470E48;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,43
	ctx.r10.u64 = ctx.r10.u64 | 43;
loc_82470E48:
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lwz r3,744(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 744);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r11,r9,-13460
	ctx.r11.s64 = ctx.r9.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x82470e74
	if (cr6.eq) goto loc_82470E74;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82474580
	ctx.lr = 0x82470E74;
	sub_82474580(ctx, base);
loc_82470E74:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82470E7C:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// b 0x82470d64
	goto loc_82470D64;
}

__attribute__((alias("__imp__sub_82470E84"))) PPC_WEAK_FUNC(sub_82470E84);
PPC_FUNC_IMPL(__imp__sub_82470E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82470E88"))) PPC_WEAK_FUNC(sub_82470E88);
PPC_FUNC_IMPL(__imp__sub_82470E88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82470E90;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,17384
	ctx.r3.s64 = 17384;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x82470EA4;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// li r19,0
	ctx.r19.s64 = 0;
	// beq 0x82470ec4
	if (cr0.eq) goto loc_82470EC4;
	// addi r3,r28,128
	ctx.r3.s64 = ctx.r28.s64 + 128;
	// li r5,16896
	ctx.r5.s64 = 16896;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82470EC0;
	sub_82A0FBE0(ctx, base);
	// b 0x82470ec8
	goto loc_82470EC8;
loc_82470EC4:
	// mr r28,r19
	ctx.r28.u64 = ctx.r19.u64;
loc_82470EC8:
	// lbz r11,17354(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 17354);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82471024
	if (cr0.eq) goto loc_82471024;
	// lwz r11,224(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 224);
	// li r18,1
	ctx.r18.s64 = 1;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// blt cr6,0x82470ef4
	if (cr6.lt) goto loc_82470EF4;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bgt cr6,0x82470ef4
	if (cr6.gt) goto loc_82470EF4;
	// stb r18,17378(r28)
	PPC_STORE_U8(ctx.r28.u32 + 17378, ctx.r18.u8);
	// b 0x82470ef8
	goto loc_82470EF8;
loc_82470EF4:
	// stb r19,17378(r28)
	PPC_STORE_U8(ctx.r28.u32 + 17378, ctx.r19.u8);
loc_82470EF8:
	// lwz r11,224(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 224);
	// mr r24,r19
	ctx.r24.u64 = ctx.r19.u64;
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
	// addi r22,r28,17024
	ctx.r22.s64 = ctx.r28.s64 + 17024;
	// addi r21,r28,64
	ctx.r21.s64 = ctx.r28.s64 + 64;
	// addi r20,r28,17376
	ctx.r20.s64 = ctx.r28.s64 + 17376;
	// stw r11,17380(r28)
	PPC_STORE_U32(ctx.r28.u32 + 17380, ctx.r11.u32);
loc_82470F14:
	// mr r31,r19
	ctx.r31.u64 = ctx.r19.u64;
	// clrlwi r23,r24,24
	ctx.r23.u64 = ctx.r24.u32 & 0xFF;
	// rlwinm r26,r24,5,19,26
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 5) & 0x1FE0;
	// li r29,32
	ctx.r29.s64 = 32;
loc_82470F24:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// add r10,r30,r31
	ctx.r10.u64 = ctx.r30.u64 + ctx.r31.u64;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// add r7,r10,r27
	ctx.r7.u64 = ctx.r10.u64 + ctx.r27.u64;
	// add r8,r11,r25
	ctx.r8.u64 = ctx.r11.u64 + ctx.r25.u64;
	// mulli r10,r11,264
	ctx.r10.s64 = ctx.r11.s64 * 264;
	// lbz r11,16(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 16);
	// add r9,r30,r31
	ctx.r9.u64 = ctx.r30.u64 + ctx.r31.u64;
	// add r6,r30,r31
	ctx.r6.u64 = ctx.r30.u64 + ctx.r31.u64;
	// add r10,r10,r25
	ctx.r10.u64 = ctx.r10.u64 + ctx.r25.u64;
	// li r5,264
	ctx.r5.s64 = 264;
	// addi r4,r10,104
	ctx.r4.s64 = ctx.r10.s64 + 104;
	// stbx r11,r9,r28
	PPC_STORE_U8(ctx.r9.u32 + ctx.r28.u32, ctx.r11.u8);
	// stb r11,305(r7)
	PPC_STORE_U8(ctx.r7.u32 + 305, ctx.r11.u8);
	// mulli r11,r6,264
	ctx.r11.s64 = ctx.r6.s64 * 264;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// bl 0x82a12c20
	ctx.lr = 0x82470F6C;
	sub_82A12C20(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x82470f24
	if (!cr0.eq) goto loc_82470F24;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// mulli r9,r23,11
	ctx.r9.s64 = ctx.r23.s64 * 11;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r10,r21,r30
	ctx.r10.u64 = ctx.r21.u64 + ctx.r30.u64;
loc_82470F8C:
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r8,r8,r25
	ctx.r8.u64 = ctx.r8.u64 + ctx.r25.u64;
	// lbz r8,80(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 80);
	// stbx r8,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82470f8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82470F8C;
	// mulli r11,r23,176
	ctx.r11.s64 = ctx.r23.s64 * 176;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// li r5,176
	ctx.r5.s64 = 176;
	// addi r4,r11,17000
	ctx.r4.s64 = ctx.r11.s64 + 17000;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82470FC0;
	sub_82A12C20(ctx, base);
	// add r11,r23,r25
	ctx.r11.u64 = ctx.r23.u64 + ctx.r25.u64;
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// addi r22,r22,176
	ctx.r22.s64 = ctx.r22.s64 + 176;
	// cmpwi cr6,r30,64
	cr6.compare<int32_t>(ctx.r30.s32, 64, xer);
	// lbz r11,17352(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17352);
	// stbx r11,r20,r24
	PPC_STORE_U8(ctx.r20.u32 + ctx.r24.u32, ctx.r11.u8);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// blt cr6,0x82470f14
	if (cr6.lt) goto loc_82470F14;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82470FF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,172(r27)
	PPC_STORE_U32(ctx.r27.u32 + 172, ctx.r4.u32);
	// beq 0x82471030
	if (cr0.eq) goto loc_82471030;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8247100C;
	sub_821B1B88(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r3,172(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 172);
	// bl 0x8246b908
	ctx.lr = 0x82471018;
	sub_8246B908(ctx, base);
	// stb r18,218(r27)
	PPC_STORE_U8(ctx.r27.u32 + 218, ctx.r18.u8);
	// stb r19,219(r27)
	PPC_STORE_U8(ctx.r27.u32 + 219, ctx.r19.u8);
	// b 0x82471030
	goto loc_82471030;
loc_82471024:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r19,218(r27)
	PPC_STORE_U8(ctx.r27.u32 + 218, ctx.r19.u8);
	// stb r11,219(r27)
	PPC_STORE_U8(ctx.r27.u32 + 219, ctx.r11.u8);
loc_82471030:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82471040
	if (cr6.eq) goto loc_82471040;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x82471040;
	sub_82A10550(ctx, base);
loc_82471040:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82471048"))) PPC_WEAK_FUNC(sub_82471048);
PPC_FUNC_IMPL(__imp__sub_82471048) {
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
	// li r3,17800
	ctx.r3.s64 = 17800;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x82471064;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82471078
	if (cr0.eq) goto loc_82471078;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82981fb8
	ctx.lr = 0x82471074;
	sub_82981FB8(ctx, base);
	// b 0x8247107c
	goto loc_8247107C;
loc_82471078:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247107C:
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

__attribute__((alias("__imp__sub_82471090"))) PPC_WEAK_FUNC(sub_82471090);
PPC_FUNC_IMPL(__imp__sub_82471090) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82471098;
	__savegprlr_28(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,172(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82471188
	if (cr6.eq) goto loc_82471188;
	// li r11,14
	ctx.r11.s64 = 14;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_824710C8:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x824710c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824710C8;
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r8,r9,4504
	ctx.r8.s64 = ctx.r9.s64 + 4504;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r30,305
	ctx.r9.s64 = ctx.r30.s64 + 305;
	// stw r8,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r8.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824710F0:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x824710f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824710F0;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20780(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20780);
	// bl 0x82879998
	ctx.lr = 0x82471114;
	sub_82879998(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82471128:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82471128
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82471128;
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r28,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r28.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r8,r9,4504
	ctx.r8.s64 = ctx.r9.s64 + 4504;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r30,337
	ctx.r9.s64 = ctx.r30.s64 + 337;
	// stw r8,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r8.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82471150:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// addi r8,r1,152
	ctx.r8.s64 = ctx.r1.s64 + 152;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82471150
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82471150;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r3,-20780(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20780);
	// bl 0x82879998
	ctx.lr = 0x82471170;
	sub_82879998(ctx, base);
	// lwz r3,172(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 172);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82471184;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,172(r30)
	PPC_STORE_U32(ctx.r30.u32 + 172, ctx.r31.u32);
loc_82471188:
	// stb r31,218(r30)
	PPC_STORE_U8(ctx.r30.u32 + 218, ctx.r31.u8);
	// stb r28,219(r30)
	PPC_STORE_U8(ctx.r30.u32 + 219, ctx.r28.u8);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82471198"))) PPC_WEAK_FUNC(sub_82471198);
PPC_FUNC_IMPL(__imp__sub_82471198) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r3,8
	ctx.r8.s64 = ctx.r3.s64 + 8;
	// addi r11,r11,15004
	ctx.r11.s64 = ctx.r11.s64 + 15004;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_824711D4:
	// lbzx r9,r8,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// stbx r9,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x824711d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824711D4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824711E8"))) PPC_WEAK_FUNC(sub_824711E8);
PPC_FUNC_IMPL(__imp__sub_824711E8) {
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
	ctx.lr = 0x824711F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82471210
	if (!cr6.eq) goto loc_82471210;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82471400
	goto loc_82471400;
loc_82471210:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r10,r10,68
	ctx.r10.u64 = ctx.r10.u64 | 68;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x824719a4
	if (cr6.gt) goto loc_824719A4;
	// beq cr6,0x8247191c
	if (cr6.eq) goto loc_8247191C;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,28
	ctx.r10.u64 = ctx.r10.u64 | 28;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82471678
	if (cr6.gt) goto loc_82471678;
	// beq cr6,0x82471630
	if (cr6.eq) goto loc_82471630;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,14
	ctx.r10.u64 = ctx.r10.u64 | 14;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x824714f8
	if (cr6.gt) goto loc_824714F8;
	// beq cr6,0x824714d8
	if (cr6.eq) goto loc_824714D8;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82471468
	if (cr6.gt) goto loc_82471468;
	// beq cr6,0x82471420
	if (cr6.eq) goto loc_82471420;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82471414
	if (cr6.eq) goto loc_82471414;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82471408
	if (cr6.eq) goto loc_82471408;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824713c4
	if (cr6.eq) goto loc_824713C4;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82471fbc
	if (!cr6.eq) goto loc_82471FBC;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r27,1
	ctx.r27.s64 = 1;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// beq cr6,0x824712a8
	if (cr6.eq) goto loc_824712A8;
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(ctx.r11.s32, 23, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bne cr6,0x824712ac
	if (!cr6.eq) goto loc_824712AC;
loc_824712A8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_824712AC:
	// stb r11,16(r28)
	PPC_STORE_U8(ctx.r28.u32 + 16, ctx.r11.u8);
	// lbz r11,219(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 219);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824712f4
	if (cr0.eq) goto loc_824712F4;
	// lwz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824712e4
	if (cr6.eq) goto loc_824712E4;
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824712dc
	if (cr6.eq) goto loc_824712DC;
	// lbz r11,273(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 273);
	// b 0x824712e8
	goto loc_824712E8;
loc_824712DC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x824712e8
	goto loc_824712E8;
loc_824712E4:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_824712E8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bne 0x824712f8
	if (!cr0.eq) goto loc_824712F8;
loc_824712F4:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_824712F8:
	// stb r11,17(r28)
	PPC_STORE_U8(ctx.r28.u32 + 17, ctx.r11.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82471314
	if (cr6.eq) goto loc_82471314;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bne cr6,0x82471318
	if (!cr6.eq) goto loc_82471318;
loc_82471314:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82471318:
	// stb r11,18(r28)
	PPC_STORE_U8(ctx.r28.u32 + 18, ctx.r11.u8);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r9,124(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// addi r11,r9,-8
	ctx.r11.s64 = ctx.r9.s64 + -8;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r11,32468(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stb r9,19(r28)
	PPC_STORE_U8(ctx.r28.u32 + 19, ctx.r9.u8);
	// lbz r11,67(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 67);
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// lwz r10,-30672(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -30672);
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,20(r28)
	PPC_STORE_U8(ctx.r28.u32 + 20, ctx.r11.u8);
	// lbz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824713a8
	if (cr0.eq) goto loc_824713A8;
	// lbz r11,217(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 217);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82471388
	if (cr0.eq) goto loc_82471388;
	// bl 0x82473998
	ctx.lr = 0x82471370;
	sub_82473998(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82471380
	if (cr0.eq) goto loc_82471380;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x824713ac
	goto loc_824713AC;
loc_82471380:
	// stb r29,217(r31)
	PPC_STORE_U8(ctx.r31.u32 + 217, ctx.r29.u8);
	// b 0x824713a8
	goto loc_824713A8;
loc_82471388:
	// bl 0x82473998
	ctx.lr = 0x8247138C;
	sub_82473998(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824713a8
	if (cr0.eq) goto loc_824713A8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31408(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// bl 0x821d2ab0
	ctx.lr = 0x824713A4;
	sub_821D2AB0(ctx, base);
	// stb r27,217(r31)
	PPC_STORE_U8(ctx.r31.u32 + 217, ctx.r27.u8);
loc_824713A8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_824713AC:
	// li r10,30
	ctx.r10.s64 = 30;
	// stb r11,21(r28)
	PPC_STORE_U8(ctx.r28.u32 + 21, ctx.r11.u8);
	// stb r29,22(r28)
	PPC_STORE_U8(ctx.r28.u32 + 22, ctx.r29.u8);
	// stw r10,24(r28)
	PPC_STORE_U32(ctx.r28.u32 + 24, ctx.r10.u32);
	// stw r10,28(r28)
	PPC_STORE_U32(ctx.r28.u32 + 28, ctx.r10.u32);
	// b 0x824713fc
	goto loc_824713FC;
loc_824713C4:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x824713e8
	if (!cr6.eq) goto loc_824713E8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,23
	ctx.r4.s64 = 23;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824713E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824713E8:
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
loc_824713EC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
loc_824713F0:
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
loc_824713F4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_824713F8:
	// bl 0x821b14c8
	ctx.lr = 0x824713FC;
	sub_821B14C8(ctx, base);
loc_824713FC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82471400:
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82471408:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82472060
	ctx.lr = 0x82471410;
	sub_82472060(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471414:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824721a8
	ctx.lr = 0x8247141C;
	sub_824721A8(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471420:
	// bl 0x821b3fd0
	ctx.lr = 0x82471424;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82471438
	if (cr0.eq) goto loc_82471438;
	// bl 0x821b3fd0
	ctx.lr = 0x82471430;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240f020
	ctx.lr = 0x82471438;
	sub_8240F020(ctx, base);
loc_82471438:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// li r4,16
	ctx.r4.s64 = 16;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_82471460:
	// bl 0x8287b510
	ctx.lr = 0x82471464;
	sub_8287B510(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471468:
	// addis r10,r11,-768
	ctx.r10.s64 = ctx.r11.s64 + -50331648;
	// addic. r10,r10,-5
	xer.ca = ctx.r10.u32 > 4;
	ctx.r10.s64 = ctx.r10.s64 + -5;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824714b8
	if (cr0.eq) goto loc_824714B8;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x82471494
	if (cr6.eq) goto loc_82471494;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bne cr6,0x82471fbc
	if (!cr6.eq) goto loc_82471FBC;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246fdb0
	ctx.lr = 0x82471490;
	sub_8246FDB0(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471494:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824714a8
	if (cr6.eq) goto loc_824714A8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x824714A8;
	sub_821B14C8(ctx, base);
loc_824714A8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// b 0x824715dc
	goto loc_824715DC;
loc_824714B8:
	// lwz r3,10580(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10580);
	// bl 0x821b3f18
	ctx.lr = 0x824714C0;
	sub_821B3F18(ctx, base);
	// li r11,51
	ctx.r11.s64 = 51;
	// lwz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// stw r29,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r29.u32);
	// stw r29,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r29.u32);
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// b 0x824715d4
	goto loc_824715D4;
loc_824714D8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824714F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824713fc
	goto loc_824713FC;
loc_824714F8:
	// addis r10,r11,-768
	ctx.r10.s64 = ctx.r11.s64 + -50331648;
	// addic. r10,r10,-17
	xer.ca = ctx.r10.u32 > 16;
	ctx.r10.s64 = ctx.r10.s64 + -17;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82471620
	if (cr0.eq) goto loc_82471620;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x824715ec
	if (cr6.eq) goto loc_824715EC;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x82471574
	if (cr6.eq) goto loc_82471574;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x8247155c
	if (cr6.eq) goto loc_8247155C;
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// beq cr6,0x82471564
	if (cr6.eq) goto loc_82471564;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// beq cr6,0x8247155c
	if (cr6.eq) goto loc_8247155C;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x82471fbc
	if (!cr6.eq) goto loc_82471FBC;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82471548
	if (cr6.eq) goto loc_82471548;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82471548;
	sub_821B14C8(ctx, base);
loc_82471548:
	// lwz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247155c
	if (cr6.eq) goto loc_8247155C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8247155C;
	sub_821B14C8(ctx, base);
loc_8247155C:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// b 0x824713ec
	goto loc_824713EC;
loc_82471564:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// b 0x824715dc
	goto loc_824715DC;
loc_82471574:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(ctx.r11.s32, 28, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247159c
	if (cr6.eq) goto loc_8247159C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8247159C;
	sub_821B14C8(ctx, base);
loc_8247159C:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x824715ac
	if (!cr6.eq) goto loc_824715AC;
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
loc_824715AC:
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// li r4,28
	ctx.r4.s64 = 28;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// lwz r11,24(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// lbz r11,32(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 32);
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
loc_824715D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
loc_824715DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824715E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824713fc
	goto loc_824713FC;
loc_824715EC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82471604;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82471618
	if (cr6.eq) goto loc_82471618;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82471618;
	sub_821B14C8(ctx, base);
loc_82471618:
	// li r4,22
	ctx.r4.s64 = 22;
	// b 0x824715d4
	goto loc_824715D4;
loc_82471620:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82470e88
	ctx.lr = 0x8247162C;
	sub_82470E88(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471630:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// stw r29,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r29.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,45
	ctx.r10.u64 = ctx.r10.u64 | 45;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r11.u32);
	// stw r10,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,284(r1)
	PPC_STORE_U8(ctx.r1.u32 + 284, ctx.r9.u8);
	// beq cr6,0x82471668
	if (cr6.eq) goto loc_82471668;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// bl 0x821b14c8
	ctx.lr = 0x82471668;
	sub_821B14C8(ctx, base);
loc_82471668:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82472ec8
	ctx.lr = 0x82471674;
	sub_82472EC8(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471678:
	// addis r10,r11,-768
	ctx.r10.s64 = ctx.r11.s64 + -50331648;
	// addi r10,r10,-29
	ctx.r10.s64 = ctx.r10.s64 + -29;
	// cmplwi cr6,r10,38
	cr6.compare<uint32_t>(ctx.r10.u32, 38, xer);
	// bgt cr6,0x82471fbc
	if (cr6.gt) goto loc_82471FBC;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r10,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-16464
	ctx.r12.s64 = ctx.r12.s64 + -16464;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32185
	ctx.r12.s64 = -2109276160;
	// addi r12,r12,5116
	ctx.r12.s64 = ctx.r12.s64 + 5116;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_824716DC;
	case 1:
		goto loc_82471FBC;
	case 2:
		goto loc_82471FBC;
	case 3:
		goto loc_82471FBC;
	case 4:
		goto loc_82471FBC;
	case 5:
		goto loc_82471FBC;
	case 6:
		goto loc_82471FBC;
	case 7:
		goto loc_82471FBC;
	case 8:
		goto loc_8247155C;
	case 9:
		goto loc_824716B8;
	case 10:
		goto loc_82471FBC;
	case 11:
		goto loc_8247190C;
	case 12:
		goto loc_82471914;
	case 13:
		goto loc_82471FBC;
	case 14:
		goto loc_82471FBC;
	case 15:
		goto loc_82471FBC;
	case 16:
		goto loc_82471884;
	case 17:
		goto loc_8247155C;
	case 18:
		goto loc_8247155C;
	case 19:
		goto loc_8247155C;
	case 20:
		goto loc_82471FBC;
	case 21:
		goto loc_82471FBC;
	case 22:
		goto loc_8247155C;
	case 23:
		goto loc_824718BC;
	case 24:
		goto loc_8247155C;
	case 25:
		goto loc_82471FBC;
	case 26:
		goto loc_82471FBC;
	case 27:
		goto loc_82471FBC;
	case 28:
		goto loc_82471FBC;
	case 29:
		goto loc_824716CC;
	case 30:
		goto loc_8247155C;
	case 31:
		goto loc_824713FC;
	case 32:
		goto loc_82471FBC;
	case 33:
		goto loc_82471FBC;
	case 34:
		goto loc_824716B0;
	case 35:
		goto loc_82471FBC;
	case 36:
		goto loc_82471FBC;
	case 37:
		goto loc_824716E8;
	case 38:
		goto loc_824717E0;
	default:
		return;
	}
loc_824716B0:
	// lwz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// b 0x824713ec
	goto loc_824713EC;
loc_824716B8:
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8287b6d8
	ctx.lr = 0x824716C4;
	sub_8287B6D8(ctx, base);
	// lwz r3,160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// b 0x824713ec
	goto loc_824713EC;
loc_824716CC:
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8287b6d8
	ctx.lr = 0x824716D8;
	sub_8287B6D8(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_824716DC:
	// lwz r3,148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// b 0x824713f0
	goto loc_824713F0;
loc_824716E8:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lbz r11,32(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r29,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r29.u8);
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// stw r29,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r29.u32);
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r29,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r29.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// lwz r3,32448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32448);
	// ori r9,r9,14
	ctx.r9.u64 = ctx.r9.u64 | 14;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// stb r27,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r27.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// beq cr6,0x82471740
	if (cr6.eq) goto loc_82471740;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x8247173C;
	sub_821B14C8(ctx, base);
	// lwz r3,32448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32448);
loc_82471740:
	// lbz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82471768
	if (cr0.eq) goto loc_82471768;
	// lbz r11,33(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 33);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// lwz r10,152(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82471768
	if (!cr6.gt) goto loc_82471768;
	// rlwinm r30,r11,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_82471768:
	// lbz r11,32(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// stw r30,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r29,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r29.u32);
	// ori r9,r9,15
	ctx.r9.u64 = ctx.r9.u64 | 15;
	// stb r29,336(r1)
	PPC_STORE_U8(ctx.r1.u32 + 336, ctx.r29.u8);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stw r10,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r10.u32);
	// stw r9,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r27,332(r1)
	PPC_STORE_U8(ctx.r1.u32 + 332, ctx.r27.u8);
	// stw r11,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r11.u32);
	// beq cr6,0x824717ac
	if (cr6.eq) goto loc_824717AC;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// bl 0x821b14c8
	ctx.lr = 0x824717AC;
	sub_821B14C8(ctx, base);
loc_824717AC:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lbz r10,336(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 336);
	// lfs f13,348(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,356(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 356);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,26800(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// stb r10,16(r28)
	PPC_STORE_U8(ctx.r28.u32 + 16, ctx.r10.u8);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f11,24(r28)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r28.u32 + 24, temp.u32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f13,20(r28)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r28.u32 + 20, temp.u32);
	// stfs f0,28(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 28, temp.u32);
	// b 0x824713fc
	goto loc_824713FC;
loc_824717E0:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r10,16(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// stw r29,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r29.u32);
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r29,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r29.u32);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r29,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r29.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r27,412(r1)
	PPC_STORE_U8(ctx.r1.u32 + 412, ctx.r27.u8);
	// stw r9,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r9.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r11.u32);
	// stw r29,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r29.u32);
	// stw r29,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r29.u32);
	// stw r29,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r29.u32);
	// stw r29,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r29.u32);
	// stw r29,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r29.u32);
	// stw r29,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r29.u32);
	// stw r29,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r29.u32);
	// stw r29,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r29.u32);
	// stw r29,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r29.u32);
	// stw r29,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r29.u32);
	// stw r29,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r29.u32);
	// stw r29,476(r1)
	PPC_STORE_U32(ctx.r1.u32 + 476, ctx.r29.u32);
	// stw r29,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r29.u32);
	// stw r27,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r27.u32);
	// beq cr6,0x82471860
	if (cr6.eq) goto loc_82471860;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r11.u32);
	// b 0x8247186c
	goto loc_8247186C;
loc_82471860:
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r11,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r11.u32);
loc_8247186C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// b 0x824713f8
	goto loc_824713F8;
loc_82471884:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r29,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r29.u32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,27
	ctx.r10.u64 = ctx.r10.u64 | 27;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r11.u32);
	// stw r10,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r10.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stb r9,316(r1)
	PPC_STORE_U8(ctx.r1.u32 + 316, ctx.r9.u8);
	// b 0x824713f8
	goto loc_824713F8;
loc_824718BC:
	// lbz r11,223(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 223);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824713fc
	if (cr0.eq) goto loc_824713FC;
	// lbz r31,16(r28)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// bl 0x821b3fd0
	ctx.lr = 0x824718D0;
	sub_821B3FD0(ctx, base);
	// stb r31,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r31.u8);
	// bl 0x821b3fd0
	ctx.lr = 0x824718D8;
	sub_821B3FD0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r4,17(r28)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + 17);
	// lwz r11,-31328(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// stb r4,95(r11)
	PPC_STORE_U8(ctx.r11.u32 + 95, ctx.r4.u8);
	// lwz r11,-31328(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31328);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x8240def8
	ctx.lr = 0x82471908;
	sub_8240DEF8(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_8247190C:
	// li r4,26
	ctx.r4.s64 = 26;
	// b 0x824715d4
	goto loc_824715D4;
loc_82471914:
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x824715d4
	goto loc_824715D4;
loc_8247191C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lbz r10,16(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// lis r8,514
	ctx.r8.s64 = 33685504;
	// stb r29,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r29.u8);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stb r29,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r29.u8);
	// ori r8,r8,18
	ctx.r8.u64 = ctx.r8.u64 | 18;
	// stb r29,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, ctx.r29.u8);
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stb r7,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r7.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stb r29,119(r1)
	PPC_STORE_U8(ctx.r1.u32 + 119, ctx.r29.u8);
	// beq 0x82471984
	if (cr0.eq) goto loc_82471984;
	// lwz r11,24(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24);
	// li r10,13
	ctx.r10.s64 = 13;
	// lfs f0,20(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// b 0x8247198c
	goto loc_8247198C;
loc_82471984:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
loc_8247198C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// b 0x824713f8
	goto loc_824713F8;
loc_824719A4:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82471dd4
	if (cr6.gt) goto loc_82471DD4;
	// beq cr6,0x82471d6c
	if (cr6.eq) goto loc_82471D6C;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,108
	ctx.r10.u64 = ctx.r10.u64 | 108;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82471bfc
	if (cr6.gt) goto loc_82471BFC;
	// beq cr6,0x82471bb0
	if (cr6.eq) goto loc_82471BB0;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,78
	ctx.r10.u64 = ctx.r10.u64 | 78;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82471b2c
	if (cr6.gt) goto loc_82471B2C;
	// beq cr6,0x82471b24
	if (cr6.eq) goto loc_82471B24;
	// addis r10,r11,-768
	ctx.r10.s64 = ctx.r11.s64 + -50331648;
	// addic. r10,r10,-69
	xer.ca = ctx.r10.u32 > 68;
	ctx.r10.s64 = ctx.r10.s64 + -69;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82471aa8
	if (cr0.eq) goto loc_82471AA8;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82471a3c
	if (cr6.eq) goto loc_82471A3C;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x82471a20
	if (cr6.eq) goto loc_82471A20;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bne cr6,0x82471fbc
	if (!cr6.eq) goto loc_82471FBC;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x82471a14
	if (!cr6.eq) goto loc_82471A14;
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
loc_82471A14:
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// li r4,29
	ctx.r4.s64 = 29;
	// b 0x824715d4
	goto loc_824715D4;
loc_82471A20:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31408(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// bl 0x821d3f80
	ctx.lr = 0x82471A34;
	sub_821D3F80(ctx, base);
	// bl 0x8273b888
	ctx.lr = 0x82471A38;
	sub_8273B888(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471A3C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,16(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// lwz r3,31408(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// stb r10,101(r3)
	PPC_STORE_U8(ctx.r3.u32 + 101, ctx.r10.u8);
	// lbz r11,17(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 17);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82471a98
	if (cr6.lt) goto loc_82471A98;
	// beq cr6,0x82471a88
	if (cr6.eq) goto loc_82471A88;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82471a80
	if (cr6.lt) goto loc_82471A80;
	// beq cr6,0x82471a78
	if (cr6.eq) goto loc_82471A78;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x824713fc
	if (!cr6.lt) goto loc_824713FC;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82471a8c
	goto loc_82471A8C;
loc_82471A78:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82471a9c
	goto loc_82471A9C;
loc_82471A80:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82471a9c
	goto loc_82471A9C;
loc_82471A88:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82471A8C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82471aa0
	goto loc_82471AA0;
loc_82471A98:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82471A9C:
	// lfs f1,20(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
loc_82471AA0:
	// bl 0x821d4048
	ctx.lr = 0x82471AA4;
	sub_821D4048(ctx, base);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471AA8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,16(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// lbz r9,17(r28)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r28.u32 + 17);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lbz r7,18(r28)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r28.u32 + 18);
	// lis r6,516
	ctx.r6.s64 = 33816576;
	// lbz r5,19(r28)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + 19);
	// addi r8,r8,-13460
	ctx.r8.s64 = ctx.r8.s64 + -13460;
	// lbz r4,20(r28)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + 20);
	// ori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 | 1;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,520(r1)
	PPC_STORE_U32(ctx.r1.u32 + 520, ctx.r10.u32);
	// stw r9,524(r1)
	PPC_STORE_U32(ctx.r1.u32 + 524, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r6,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r6.u32);
	// stw r7,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r7.u32);
	// stw r29,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r29.u32);
	// stw r5,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r5.u32);
	// stb r11,492(r1)
	PPC_STORE_U8(ctx.r1.u32 + 492, ctx.r11.u8);
	// stw r4,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r4.u32);
	// stw r8,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r8.u32);
	// stw r29,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r29.u32);
	// stw r29,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r29.u32);
	// stw r29,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r29.u32);
	// stw r29,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r29.u32);
	// stw r29,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r29.u32);
	// stw r29,516(r1)
	PPC_STORE_U32(ctx.r1.u32 + 516, ctx.r29.u32);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// b 0x824713f8
	goto loc_824713F8;
loc_82471B24:
	// lwz r4,136(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// b 0x824715d4
	goto loc_824715D4;
loc_82471B2C:
	// addis r10,r11,-768
	ctx.r10.s64 = ctx.r11.s64 + -50331648;
	// addic. r10,r10,-79
	xer.ca = ctx.r10.u32 > 78;
	ctx.r10.s64 = ctx.r10.s64 + -79;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82471b98
	if (cr0.eq) goto loc_82471B98;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// beq cr6,0x8247155c
	if (cr6.eq) goto loc_8247155C;
	// cmplwi cr6,r10,27
	cr6.compare<uint32_t>(ctx.r10.u32, 27, xer);
	// bne cr6,0x82471fbc
	if (!cr6.eq) goto loc_82471FBC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r29,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r29.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,24
	ctx.r9.u64 = ctx.r9.u64 | 24;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r8,100
	ctx.r8.s64 = 100;
	// stw r9,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r9.u32);
	// stb r11,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r8,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r8.u32);
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// beq cr6,0x82471b8c
	if (cr6.eq) goto loc_82471B8C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x821b14c8
	ctx.lr = 0x82471B8C;
	sub_821B14C8(ctx, base);
loc_82471B8C:
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// stw r11,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471B98:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,29
	cr6.compare<int32_t>(ctx.r11.s32, 29, xer);
	// bne cr6,0x824713fc
	if (!cr6.eq) goto loc_824713FC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,16(r28)
	PPC_STORE_U8(ctx.r28.u32 + 16, ctx.r11.u8);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471BB0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lfs f0,16(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lfs f13,20(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// stfs f0,384(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 384, temp.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stfs f13,388(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 388, temp.u32);
	// ori r9,r9,6
	ctx.r9.u64 = ctx.r9.u64 | 6;
	// stw r29,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r29.u32);
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r9.u32);
	// stb r11,380(r1)
	PPC_STORE_U8(ctx.r1.u32 + 380, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r10.u32);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// b 0x824713f8
	goto loc_824713F8;
loc_82471BFC:
	// addis r10,r11,-1024
	ctx.r10.s64 = ctx.r11.s64 + -67108864;
	// addi r10,r10,-23
	ctx.r10.s64 = ctx.r10.s64 + -23;
	// cmplwi cr6,r10,17
	cr6.compare<uint32_t>(ctx.r10.u32, 17, xer);
	// bgt cr6,0x82471fbc
	if (cr6.gt) goto loc_82471FBC;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r10,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-16504
	ctx.r12.s64 = ctx.r12.s64 + -16504;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32185
	ctx.r12.s64 = -2109276160;
	// addi r12,r12,5468
	ctx.r12.s64 = ctx.r12.s64 + 5468;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82471C34;
	case 1:
		goto loc_82471FBC;
	case 2:
		goto loc_82471F34;
	case 3:
		goto loc_82471F34;
	case 4:
		goto loc_82471D18;
	case 5:
		goto loc_82471D18;
	case 6:
		goto loc_8247155C;
	case 7:
		goto loc_82471FBC;
	case 8:
		goto loc_82471CB0;
	case 9:
		goto loc_82471FBC;
	case 10:
		goto loc_82471FBC;
	case 11:
		goto loc_82471FBC;
	case 12:
		goto loc_82471FBC;
	case 13:
		goto loc_82471FBC;
	case 14:
		goto loc_82471CA8;
	case 15:
		goto loc_82471CA8;
	case 16:
		goto loc_82471FBC;
	case 17:
		goto loc_82471F34;
	default:
		return;
	}
loc_82471C34:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82471ca8
	if (cr6.eq) goto loc_82471CA8;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r9,200(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 200);
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lwz r7,204(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 204);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r8,r8,20
	ctx.r8.u64 = ctx.r8.u64 | 20;
	// li r6,1
	ctx.r6.s64 = 1;
	// lbz r11,796(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 796);
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r8,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r8.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r29.u32);
	// stw r7,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r7.u32);
	// stb r6,236(r1)
	PPC_STORE_U8(ctx.r1.u32 + 236, ctx.r6.u8);
	// stw r10,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r10.u32);
	// stb r29,240(r1)
	PPC_STORE_U8(ctx.r1.u32 + 240, ctx.r29.u8);
	// stw r5,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r5.u32);
	// stb r11,256(r1)
	PPC_STORE_U8(ctx.r1.u32 + 256, ctx.r11.u8);
	// stb r29,257(r1)
	PPC_STORE_U8(ctx.r1.u32 + 257, ctx.r29.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82471C9C;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r11.u32);
loc_82471CA8:
	// lwz r3,180(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// b 0x824713ec
	goto loc_824713EC;
loc_82471CB0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82471CC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82471cd8
	if (cr6.eq) goto loc_82471CD8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82873ba8
	ctx.lr = 0x82471CD8;
	sub_82873BA8(ctx, base);
loc_82471CD8:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r29,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r29.u32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,29
	ctx.r10.u64 = ctx.r10.u64 | 29;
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
	// bl 0x821b14c8
	ctx.lr = 0x82471D10;
	sub_821B14C8(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// b 0x824713f4
	goto loc_824713F4;
loc_82471D18:
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8247155c
	if (cr6.eq) goto loc_8247155C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r29,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r29.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r29,204(r1)
	PPC_STORE_U8(ctx.r1.u32 + 204, ctx.r29.u8);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,45
	ctx.r9.u64 = ctx.r9.u64 | 45;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stw r9,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r9.u32);
	// stw r10,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r10.u32);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82471D5C;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// b 0x8247155c
	goto loc_8247155C;
loc_82471D6C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r4,2
	ctx.r4.s64 = 2;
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
	ctx.lr = 0x82471D90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82471dc8
	if (cr6.eq) goto loc_82471DC8;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// li r4,16
	ctx.r4.s64 = 16;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8287b510
	ctx.lr = 0x82471DC8;
	sub_8287B510(ctx, base);
loc_82471DC8:
	// stb r29,10588(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10588, ctx.r29.u8);
	// li r4,33
	ctx.r4.s64 = 33;
	// b 0x824715d4
	goto loc_824715D4;
loc_82471DD4:
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,20481
	ctx.r10.u64 = ctx.r10.u64 | 20481;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82471f7c
	if (cr6.gt) goto loc_82471F7C;
	// beq cr6,0x82471f50
	if (cr6.eq) goto loc_82471F50;
	// addis r10,r11,-1024
	ctx.r10.s64 = ctx.r11.s64 + -67108864;
	// addic. r10,r10,-42
	xer.ca = ctx.r10.u32 > 41;
	ctx.r10.s64 = ctx.r10.s64 + -42;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82471f44
	if (cr0.eq) goto loc_82471F44;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82471f34
	if (cr6.eq) goto loc_82471F34;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82471ef0
	if (cr6.eq) goto loc_82471EF0;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// beq cr6,0x82471ed4
	if (cr6.eq) goto loc_82471ED4;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// beq cr6,0x82471e28
	if (cr6.eq) goto loc_82471E28;
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// bne cr6,0x82471fbc
	if (!cr6.eq) goto loc_82471FBC;
	// b 0x8247155c
	goto loc_8247155C;
loc_82471E28:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82471e64
	if (cr6.eq) goto loc_82471E64;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r8,r11,48
	ctx.r8.s64 = ctx.r11.s64 + 48;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82471E4C:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r27,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r27.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82471e4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82471E4C;
loc_82471E64:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82471ec4
	if (cr6.eq) goto loc_82471EC4;
	// li r10,52
	ctx.r10.s64 = 52;
loc_82471E74:
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82471ecc
	if (cr6.eq) goto loc_82471ECC;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x82471e74
	if (cr6.lt) goto loc_82471E74;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_82471E90:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82471ec4
	if (!cr0.eq) goto loc_82471EC4;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r8,r11,48
	ctx.r8.s64 = ctx.r11.s64 + 48;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82471EAC:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r27,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r27.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82471eac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82471EAC;
loc_82471EC4:
	// stb r27,10588(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10588, ctx.r27.u8);
	// b 0x824713fc
	goto loc_824713FC;
loc_82471ECC:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// b 0x82471e90
	goto loc_82471E90;
loc_82471ED4:
	// stb r29,223(r31)
	PPC_STORE_U8(ctx.r31.u32 + 223, ctx.r29.u8);
	// bl 0x821b3fd0
	ctx.lr = 0x82471EDC;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247155c
	if (cr0.eq) goto loc_8247155C;
	// bl 0x821b3fd0
	ctx.lr = 0x82471EE8;
	sub_821B3FD0(ctx, base);
	// stb r29,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r29.u8);
	// b 0x8247155c
	goto loc_8247155C;
loc_82471EF0:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82471f04
	if (cr6.eq) goto loc_82471F04;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82471F04;
	sub_821B14C8(ctx, base);
loc_82471F04:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x82471f14
	if (!cr6.eq) goto loc_82471F14;
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
loc_82471F14:
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// li r4,27
	ctx.r4.s64 = 27;
	// stb r27,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r27.u8);
	// stb r27,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r27.u8);
	// stb r29,98(r31)
	PPC_STORE_U8(ctx.r31.u32 + 98, ctx.r29.u8);
	// b 0x824715d4
	goto loc_824715D4;
loc_82471F34:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// b 0x824715dc
	goto loc_824715DC;
loc_82471F44:
	// stb r29,12(r28)
	PPC_STORE_U8(ctx.r28.u32 + 12, ctx.r29.u8);
	// li r4,31
	ctx.r4.s64 = 31;
	// b 0x824715d4
	goto loc_824715D4;
loc_82471F50:
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82471f64
	if (cr6.eq) goto loc_82471F64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82471F64;
	sub_821B14C8(ctx, base);
loc_82471F64:
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82471460
	goto loc_82471460;
loc_82471F7C:
	// addis r10,r11,-1536
	ctx.r10.s64 = ctx.r11.s64 + -100663296;
	// addic. r10,r10,-20482
	xer.ca = ctx.r10.u32 > 20481;
	ctx.r10.s64 = ctx.r10.s64 + -20482;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824713e8
	if (cr0.eq) goto loc_824713E8;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82472044
	if (cr6.eq) goto loc_82472044;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82471ffc
	if (cr6.eq) goto loc_82471FFC;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x8247155c
	if (cr6.eq) goto loc_8247155C;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x824716dc
	if (cr6.eq) goto loc_824716DC;
	// addis r10,r10,-1024
	ctx.r10.s64 = ctx.r10.s64 + -67108864;
	// addic. r10,r10,20481
	xer.ca = ctx.r10.u32 > 4294946814;
	ctx.r10.s64 = ctx.r10.s64 + 20481;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82471fec
	if (cr0.eq) goto loc_82471FEC;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x824713fc
	if (cr6.eq) goto loc_824713FC;
loc_82471FBC:
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82471fe4
	if (!cr6.gt) goto loc_82471FE4;
	// lis r10,516
	ctx.r10.s64 = 33816576;
	// ori r10,r10,14
	ctx.r10.u64 = ctx.r10.u64 | 14;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82471fe4
	if (!cr6.lt) goto loc_82471FE4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// b 0x824713ec
	goto loc_824713EC;
loc_82471FE4:
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x824713fc
	goto loc_824713FC;
loc_82471FEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82470948
	ctx.lr = 0x82471FF4;
	sub_82470948(ctx, base);
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x824715d4
	goto loc_824715D4;
loc_82471FFC:
	// lbz r11,17(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82472028
	if (cr0.eq) goto loc_82472028;
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82472028
	if (cr6.eq) goto loc_82472028;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472024;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r29.u32);
loc_82472028:
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247155c
	if (cr6.eq) goto loc_8247155C;
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8287b510
	ctx.lr = 0x82472040;
	sub_8287B510(ctx, base);
	// b 0x8247155c
	goto loc_8247155C;
loc_82472044:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824713f4
	if (!cr6.eq) goto loc_824713F4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,20(r28)
	PPC_STORE_U8(ctx.r28.u32 + 20, ctx.r11.u8);
	// b 0x824713fc
	goto loc_824713FC;
}

__attribute__((alias("__imp__sub_8247205C"))) PPC_WEAK_FUNC(sub_8247205C);
PPC_FUNC_IMPL(__imp__sub_8247205C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82472060"))) PPC_WEAK_FUNC(sub_82472060);
PPC_FUNC_IMPL(__imp__sub_82472060) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82472068;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82472130
	if (cr6.eq) goto loc_82472130;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x824720dc
	if (cr6.eq) goto loc_824720DC;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x824721a0
	if (!cr6.eq) goto loc_824721A0;
	// lwz r11,176(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824720d4
	if (cr6.eq) goto loc_824720D4;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r3,2164
	ctx.r28.s64 = ctx.r3.s64 + 2164;
	// li r30,2
	ctx.r30.s64 = 2;
loc_824720A4:
	// extsb r11,r29
	ctx.r11.s64 = ctx.r29.s8;
	// lwz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// li r5,1336
	ctx.r5.s64 = 1336;
	// mulli r11,r11,5100
	ctx.r11.s64 = ctx.r11.s64 * 5100;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,2064
	ctx.r4.s64 = ctx.r11.s64 + 2064;
	// bl 0x82a12c20
	ctx.lr = 0x824720C4;
	sub_82A12C20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,5100
	ctx.r28.s64 = ctx.r28.s64 + 5100;
	// bne 0x824720a4
	if (!cr0.eq) goto loc_824720A4;
loc_824720D4:
	// li r4,23
	ctx.r4.s64 = 23;
	// b 0x82472118
	goto loc_82472118;
loc_824720DC:
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82472114
	if (cr6.eq) goto loc_82472114;
	// addi r29,r11,328
	ctx.r29.s64 = ctx.r11.s64 + 328;
	// addi r28,r31,372
	ctx.r28.s64 = ctx.r31.s64 + 372;
	// li r30,2
	ctx.r30.s64 = 2;
loc_824720F4:
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82472104;
	sub_82A12C20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,5100
	ctx.r29.s64 = ctx.r29.s64 + 5100;
	// addi r28,r28,5100
	ctx.r28.s64 = ctx.r28.s64 + 5100;
	// bne 0x824720f4
	if (!cr0.eq) goto loc_824720F4;
loc_82472114:
	// li r4,9
	ctx.r4.s64 = 9;
loc_82472118:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247212C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824721a0
	goto loc_824721A0;
loc_82472130:
	// lbz r11,218(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 218);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824721a0
	if (cr0.eq) goto loc_824721A0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,19
	ctx.r4.s64 = 19;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472154;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,172(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824721a0
	if (cr6.eq) goto loc_824721A0;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r31,305
	ctx.r7.s64 = ctx.r31.s64 + 305;
loc_82472168:
	// li r9,32
	ctx.r9.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// add r8,r7,r10
	ctx.r8.u64 = ctx.r7.u64 + ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82472178:
	// lwz r9,172(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r9,388(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 388);
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82472178
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82472178;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x82472168
	if (cr6.lt) goto loc_82472168;
loc_824721A0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824721A8"))) PPC_WEAK_FUNC(sub_824721A8);
PPC_FUNC_IMPL(__imp__sub_824721A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824721dc
	if (cr6.eq) goto loc_824721DC;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824721d4
	goto loc_824721D4;
loc_824721C4:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x82472204
	if (cr6.eq) goto loc_82472204;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824721D4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824721c4
	if (!cr6.eq) goto loc_824721C4;
loc_824721DC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_824721E0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824721ec
	if (!cr0.eq) goto loc_824721EC;
	// stw r9,164(r3)
	PPC_STORE_U32(ctx.r3.u32 + 164, ctx.r9.u32);
loc_824721EC:
	// lwz r11,168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82472224
	if (cr6.eq) goto loc_82472224;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8247221c
	goto loc_8247221C;
loc_82472204:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824721e0
	goto loc_824721E0;
loc_8247220C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8247224c
	if (cr6.eq) goto loc_8247224C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8247221C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8247220c
	if (!cr6.eq) goto loc_8247220C;
loc_82472224:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82472228:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82472234
	if (!cr0.eq) goto loc_82472234;
	// stw r9,168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 168, ctx.r9.u32);
loc_82472234:
	// lwz r11,184(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247226c
	if (cr6.eq) goto loc_8247226C;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82472264
	goto loc_82472264;
loc_8247224C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82472228
	goto loc_82472228;
loc_82472254:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x82472294
	if (cr6.eq) goto loc_82472294;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82472264:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82472254
	if (!cr6.eq) goto loc_82472254;
loc_8247226C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82472270:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247227c
	if (!cr0.eq) goto loc_8247227C;
	// stw r9,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, ctx.r9.u32);
loc_8247227C:
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824722b4
	if (cr6.eq) goto loc_824722B4;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824722ac
	goto loc_824722AC;
loc_82472294:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82472270
	goto loc_82472270;
loc_8247229C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x824722dc
	if (cr6.eq) goto loc_824722DC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824722AC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8247229c
	if (!cr6.eq) goto loc_8247229C;
loc_824722B4:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_824722B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824722c4
	if (!cr0.eq) goto loc_824722C4;
	// stw r9,188(r3)
	PPC_STORE_U32(ctx.r3.u32 + 188, ctx.r9.u32);
loc_824722C4:
	// lwz r11,192(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 192);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824722fc
	if (cr6.eq) goto loc_824722FC;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824722f4
	goto loc_824722F4;
loc_824722DC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824722b8
	goto loc_824722B8;
loc_824722E4:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x82472324
	if (cr6.eq) goto loc_82472324;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824722F4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824722e4
	if (!cr6.eq) goto loc_824722E4;
loc_824722FC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82472300:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247230c
	if (!cr0.eq) goto loc_8247230C;
	// stw r9,192(r3)
	PPC_STORE_U32(ctx.r3.u32 + 192, ctx.r9.u32);
loc_8247230C:
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82472344
	if (cr6.eq) goto loc_82472344;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8247233c
	goto loc_8247233C;
loc_82472324:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82472300
	goto loc_82472300;
loc_8247232C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8247236c
	if (cr6.eq) goto loc_8247236C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8247233C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8247232c
	if (!cr6.eq) goto loc_8247232C;
loc_82472344:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82472348:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82472354
	if (!cr0.eq) goto loc_82472354;
	// stw r9,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r9.u32);
loc_82472354:
	// lwz r11,172(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247238c
	if (cr6.eq) goto loc_8247238C;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82472384
	goto loc_82472384;
loc_8247236C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82472348
	goto loc_82472348;
loc_82472374:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x824723b4
	if (cr6.eq) goto loc_824723B4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82472384:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82472374
	if (!cr6.eq) goto loc_82472374;
loc_8247238C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82472390:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247239c
	if (!cr0.eq) goto loc_8247239C;
	// stw r9,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, ctx.r9.u32);
loc_8247239C:
	// lwz r11,176(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824723d4
	if (cr6.eq) goto loc_824723D4;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824723cc
	goto loc_824723CC;
loc_824723B4:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82472390
	goto loc_82472390;
loc_824723BC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x824723fc
	if (cr6.eq) goto loc_824723FC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824723CC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824723bc
	if (!cr6.eq) goto loc_824723BC;
loc_824723D4:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_824723D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824723e4
	if (!cr0.eq) goto loc_824723E4;
	// stw r9,176(r3)
	PPC_STORE_U32(ctx.r3.u32 + 176, ctx.r9.u32);
loc_824723E4:
	// lwz r11,152(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247241c
	if (cr6.eq) goto loc_8247241C;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82472414
	goto loc_82472414;
loc_824723FC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824723d8
	goto loc_824723D8;
loc_82472404:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x82472444
	if (cr6.eq) goto loc_82472444;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82472414:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82472404
	if (!cr6.eq) goto loc_82472404;
loc_8247241C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82472420:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247242c
	if (!cr0.eq) goto loc_8247242C;
	// stw r9,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r9.u32);
loc_8247242C:
	// lwz r11,180(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82472464
	if (cr6.eq) goto loc_82472464;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8247245c
	goto loc_8247245C;
loc_82472444:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82472420
	goto loc_82472420;
loc_8247244C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8247248c
	if (cr6.eq) goto loc_8247248C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8247245C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8247244c
	if (!cr6.eq) goto loc_8247244C;
loc_82472464:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82472468:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82472474
	if (!cr0.eq) goto loc_82472474;
	// stw r9,180(r3)
	PPC_STORE_U32(ctx.r3.u32 + 180, ctx.r9.u32);
loc_82472474:
	// lwz r11,148(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824724ac
	if (cr6.eq) goto loc_824724AC;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824724a4
	goto loc_824724A4;
loc_8247248C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82472468
	goto loc_82472468;
loc_82472494:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x824724d4
	if (cr6.eq) goto loc_824724D4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824724A4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82472494
	if (!cr6.eq) goto loc_82472494;
loc_824724AC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_824724B0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824724bc
	if (!cr0.eq) goto loc_824724BC;
	// stw r9,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, ctx.r9.u32);
loc_824724BC:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824724f4
	if (cr6.eq) goto loc_824724F4;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824724ec
	goto loc_824724EC;
loc_824724D4:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824724b0
	goto loc_824724B0;
loc_824724DC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8247251c
	if (cr6.eq) goto loc_8247251C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824724EC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824724dc
	if (!cr6.eq) goto loc_824724DC;
loc_824724F4:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_824724F8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82472504
	if (!cr0.eq) goto loc_82472504;
	// stw r9,160(r3)
	PPC_STORE_U32(ctx.r3.u32 + 160, ctx.r9.u32);
loc_82472504:
	// lwz r11,156(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247253c
	if (cr6.eq) goto loc_8247253C;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82472534
	goto loc_82472534;
loc_8247251C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824724f8
	goto loc_824724F8;
loc_82472524:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x82472550
	if (cr6.eq) goto loc_82472550;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82472534:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82472524
	if (!cr6.eq) goto loc_82472524;
loc_8247253C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82472540:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// stw r9,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r9.u32);
	// blr 
	return;
loc_82472550:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82472540
	goto loc_82472540;
}

__attribute__((alias("__imp__sub_82472558"))) PPC_WEAK_FUNC(sub_82472558);
PPC_FUNC_IMPL(__imp__sub_82472558) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82472560;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,140(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,120(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8247263c
	if (cr6.eq) goto loc_8247263C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8247266c
	if (cr6.eq) goto loc_8247266C;
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r9,108(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lwz r7,112(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r6,116(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// ori r8,r8,20
	ctx.r8.u64 = ctx.r8.u64 | 20;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stw r7,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r7.u32);
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// stb r6,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r6.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r30,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r30.u8);
	// stb r30,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r30.u8);
	// bl 0x821b14c8
	ctx.lr = 0x824725D8;
	sub_821B14C8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824725f0
	if (cr6.eq) goto loc_824725F0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x824725F0;
	sub_821B14C8(ctx, base);
loc_824725F0:
	// lbz r11,113(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 113);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82472634
	if (cr0.eq) goto loc_82472634;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472614;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32456);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247266c
	if (cr6.eq) goto loc_8247266C;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// b 0x8247266c
	goto loc_8247266C;
loc_82472634:
	// stw r29,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r29.u32);
	// b 0x8247266c
	goto loc_8247266C;
loc_8247263C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82873ba8
	ctx.lr = 0x82472644;
	sub_82873BA8(ctx, base);
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,2552(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2552, ctx.r30.u8);
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472668;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
loc_8247266C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82472674"))) PPC_WEAK_FUNC(sub_82472674);
PPC_FUNC_IMPL(__imp__sub_82472674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82472678"))) PPC_WEAK_FUNC(sub_82472678);
PPC_FUNC_IMPL(__imp__sub_82472678) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82472680;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82472724
	if (cr6.eq) goto loc_82472724;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32456);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824726b8
	if (cr6.eq) goto loc_824726B8;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,0,26,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_824726B8:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// lis r9,1024
	ctx.r9.s64 = 67108864;
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// ori r9,r9,24
	ctx.r9.u64 = ctx.r9.u64 | 24;
	// lwz r11,31408(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31408);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stb r29,101(r11)
	PPC_STORE_U8(ctx.r11.u32 + 101, ctx.r29.u8);
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// bl 0x821b14c8
	ctx.lr = 0x824726F0;
	sub_821B14C8(ctx, base);
	// lwz r3,180(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82472704
	if (cr6.eq) goto loc_82472704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82472704;
	sub_821B14C8(ctx, base);
loc_82472704:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247271C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// b 0x8247279c
	goto loc_8247279C;
loc_82472724:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8247279c
	if (cr6.eq) goto loc_8247279C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32456);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247274c
	if (cr6.eq) goto loc_8247274C;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,0,26,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_8247274C:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// lbz r11,103(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 103);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82472784
	if (!cr6.eq) goto loc_82472784;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,28416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82472784:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247279C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8247279C:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824727b0
	if (cr6.eq) goto loc_824727B0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x824727B0;
	sub_821B14C8(ctx, base);
loc_824727B0:
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x824727cc
	if (cr6.eq) goto loc_824727CC;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82873ba8
	ctx.lr = 0x824727C4;
	sub_82873BA8(ctx, base);
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// stb r29,2552(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2552, ctx.r29.u8);
loc_824727CC:
	// lwz r3,148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x824727e0
	if (cr6.eq) goto loc_824727E0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x824727E0;
	sub_821B14C8(ctx, base);
loc_824727E0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824727E8"))) PPC_WEAK_FUNC(sub_824727E8);
PPC_FUNC_IMPL(__imp__sub_824727E8) {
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
	ctx.lr = 0x824727F0;
	__savegprlr_15(ctx, base);
	// stwu r1,-3264(r1)
	ea = -3264 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r17,r5
	ctx.r17.u64 = ctx.r5.u64;
	// li r19,2
	ctx.r19.s64 = 2;
	// li r18,0
	ctx.r18.s64 = 0;
	// stw r11,228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 228, ctx.r11.u32);
	// li r15,1
	ctx.r15.s64 = 1;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// li r16,5
	ctx.r16.s64 = 5;
	// stb r11,222(r3)
	PPC_STORE_U8(ctx.r3.u32 + 222, ctx.r11.u8);
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82472a90
	if (cr6.eq) goto loc_82472A90;
	// lwz r27,92(r4)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r4.u32 + 92);
	// addi r31,r3,372
	ctx.r31.s64 = ctx.r3.s64 + 372;
	// mr r22,r19
	ctx.r22.u64 = ctx.r19.u64;
	// addi r30,r31,5096
	ctx.r30.s64 = ctx.r31.s64 + 5096;
	// subfic r21,r31,-5096
	xer.ca = ctx.r31.u32 <= 4294962200;
	ctx.r21.s64 = -5096 - ctx.r31.s64;
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
	// subf r20,r31,r27
	ctx.r20.s64 = ctx.r27.s64 - ctx.r31.s64;
loc_82472848:
	// addi r3,r30,-5096
	ctx.r3.s64 = ctx.r30.s64 + -5096;
	// li r5,3304
	ctx.r5.s64 = 3304;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82472858;
	sub_82A12C20(ctx, base);
	// add r23,r21,r30
	ctx.r23.u64 = ctx.r21.u64 + ctx.r30.u64;
	// li r28,3304
	ctx.r28.s64 = 3304;
	// li r29,32
	ctx.r29.s64 = 32;
loc_82472864:
	// add r11,r23,r28
	ctx.r11.u64 = ctx.r23.u64 + ctx.r28.u64;
	// li r5,56
	ctx.r5.s64 = 56;
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82472878;
	sub_82A12C20(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,56
	ctx.r28.s64 = ctx.r28.s64 + 56;
	// bne 0x82472864
	if (!cr0.eq) goto loc_82472864;
	// lwzx r11,r20,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + ctx.r30.u32);
	// addic. r22,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// addi r24,r24,5100
	ctx.r24.s64 = ctx.r24.s64 + 5100;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r30,r30,5100
	ctx.r30.s64 = ctx.r30.s64 + 5100;
	// bne 0x82472848
	if (!cr0.eq) goto loc_82472848;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82472a4c
	if (cr0.eq) goto loc_82472A4C;
	// addis r29,r11,6
	ctx.r29.s64 = ctx.r11.s64 + 393216;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// addi r29,r29,7992
	ctx.r29.s64 = ctx.r29.s64 + 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824728C4;
	sub_82A12C20(ctx, base);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// li r10,100
	ctx.r10.s64 = 100;
	// lwz r11,92(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 92);
	// li r8,36
	ctx.r8.s64 = 36;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,-1
	ctx.r6.s64 = -1;
	// std r18,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r18.u64);
	// li r5,4
	ctx.r5.s64 = 4;
	// std r18,8(r9)
	PPC_STORE_U64(ctx.r9.u32 + 8, ctx.r18.u64);
	// li r31,120
	ctx.r31.s64 = 120;
	// stw r18,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r18.u32);
	// stb r8,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r8.u8);
	// addi r4,r11,18784
	ctx.r4.s64 = ctx.r11.s64 + 18784;
	// stb r7,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r7.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r19,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r19.u8);
	// stb r19,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r19.u8);
	// stb r5,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r5.u8);
	// stb r18,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r18.u8);
	// stb r10,106(r1)
	PPC_STORE_U8(ctx.r1.u32 + 106, ctx.r10.u8);
	// stb r10,107(r1)
	PPC_STORE_U8(ctx.r1.u32 + 107, ctx.r10.u8);
	// sth r6,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r6.u16);
	// stb r15,1572(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1572, ctx.r15.u8);
	// stw r31,1576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1576, ctx.r31.u32);
	// bl 0x822741a0
	ctx.lr = 0x82472928;
	sub_822741A0(ctx, base);
	// addi r10,r1,1600
	ctx.r10.s64 = ctx.r1.s64 + 1600;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
loc_82472940:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82472940
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82472940;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x8247295c
	if (!cr6.gt) goto loc_8247295C;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
loc_8247295C:
	// stw r11,1600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1600, ctx.r11.u32);
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// li r31,8
	ctx.r31.s64 = 8;
loc_82472968:
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,160
	ctx.r5.s64 = 160;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r7,r10,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// subfe r8,r7,r11
	temp.u8 = (~ctx.r7.u32 + ctx.r11.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r7.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r1,1792
	ctx.r11.s64 = ctx.r1.s64 + 1792;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// mulli r8,r9,160
	ctx.r8.s64 = ctx.r9.s64 * 160;
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// addi r9,r1,272
	ctx.r9.s64 = ctx.r1.s64 + 272;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r4,r8,r9
	ctx.r4.u64 = ctx.r8.u64 + ctx.r9.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824729B8;
	sub_82A12C20(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bne 0x82472968
	if (!cr0.eq) goto loc_82472968;
	// lwz r11,1552(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1552);
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// lwz r10,1556(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1556);
	// li r31,4
	ctx.r31.s64 = 4;
	// lwz r9,1560(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1560);
	// stw r11,3072(r1)
	PPC_STORE_U32(ctx.r1.u32 + 3072, ctx.r11.u32);
	// stw r10,3076(r1)
	PPC_STORE_U32(ctx.r1.u32 + 3076, ctx.r10.u32);
	// stw r9,3080(r1)
	PPC_STORE_U32(ctx.r1.u32 + 3080, ctx.r9.u32);
loc_824729E4:
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// rlwinm r7,r10,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// subfe r11,r7,r11
	temp.u8 = (~ctx.r7.u32 + ctx.r11.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mulli r9,r9,40
	ctx.r9.s64 = ctx.r9.s64 * 40;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// addi r8,r1,1632
	ctx.r8.s64 = ctx.r1.s64 + 1632;
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r3,r11,r8
	ctx.r3.u64 = ctx.r11.u64 + ctx.r8.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82472A34;
	sub_82A12C20(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bne 0x824729e4
	if (!cr0.eq) goto loc_824729E4;
	// addi r4,r1,1600
	ctx.r4.s64 = ctx.r1.s64 + 1600;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822741a0
	ctx.lr = 0x82472A4C;
	sub_822741A0(ctx, base);
loc_82472A4C:
	// mr r8,r18
	ctx.r8.u64 = ctx.r18.u64;
	// addi r7,r26,241
	ctx.r7.s64 = ctx.r26.s64 + 241;
loc_82472A54:
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// rlwinm r9,r8,5,19,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0x1FE0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82472A64:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r10,r10,r25
	ctx.r10.u64 = ctx.r10.u64 + ctx.r25.u64;
	// lbz r10,25(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 25);
	// stbx r10,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82472a64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82472A64;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,32
	ctx.r7.s64 = ctx.r7.s64 + 32;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// blt cr6,0x82472a54
	if (cr6.lt) goto loc_82472A54;
loc_82472A90:
	// lwz r11,20(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82472bdc
	if (cr6.eq) goto loc_82472BDC;
	// ble cr6,0x82472c80
	if (!cr6.gt) goto loc_82472C80;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82472b4c
	if (!cr6.gt) goto loc_82472B4C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82472b10
	if (cr6.eq) goto loc_82472B10;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82472c80
	if (!cr6.eq) goto loc_82472C80;
	// lwz r6,168(r26)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r26.u32 + 168);
	// lwz r11,92(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 92);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bge cr6,0x82472bd4
	if (!cr6.lt) goto loc_82472BD4;
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r16,84(r6)
	PPC_STORE_U32(ctx.r6.u32 + 84, ctx.r16.u32);
	// addi r7,r6,108
	ctx.r7.s64 = ctx.r6.s64 + 108;
loc_82472AD4:
	// li r9,32
	ctx.r9.s64 = 32;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// add r8,r7,r10
	ctx.r8.u64 = ctx.r7.u64 + ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82472AE4:
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r9,r9,r26
	ctx.r9.u64 = ctx.r9.u64 + ctx.r26.u64;
	// lbz r9,241(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 241);
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82472ae4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82472AE4;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x82472ad4
	if (cr6.lt) goto loc_82472AD4;
	// stw r15,92(r6)
	PPC_STORE_U32(ctx.r6.u32 + 92, ctx.r15.u32);
	// b 0x82472bd4
	goto loc_82472BD4;
loc_82472B10:
	// stb r15,10591(r26)
	PPC_STORE_U8(ctx.r26.u32 + 10591, ctx.r15.u8);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,92(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 92);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472B30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,192(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,92(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472B48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82472bd4
	goto loc_82472BD4;
loc_82472B4C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,92(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 92);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472B68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,92(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 92);
	// lwz r11,192(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472B80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,168(r26)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r26.u32 + 168);
	// lwz r11,92(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 92);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bge cr6,0x82472bd4
	if (!cr6.lt) goto loc_82472BD4;
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r16,84(r7)
	PPC_STORE_U32(ctx.r7.u32 + 84, ctx.r16.u32);
	// addi r6,r7,108
	ctx.r6.s64 = ctx.r7.s64 + 108;
loc_82472B9C:
	// li r9,32
	ctx.r9.s64 = 32;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// add r8,r6,r10
	ctx.r8.u64 = ctx.r6.u64 + ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82472BAC:
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r9,r9,r26
	ctx.r9.u64 = ctx.r9.u64 + ctx.r26.u64;
	// lbz r9,241(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 241);
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82472bac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82472BAC;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x82472b9c
	if (cr6.lt) goto loc_82472B9C;
	// stw r15,92(r7)
	PPC_STORE_U32(ctx.r7.u32 + 92, ctx.r15.u32);
loc_82472BD4:
	// stb r15,221(r26)
	PPC_STORE_U8(ctx.r26.u32 + 221, ctx.r15.u8);
	// b 0x82472c80
	goto loc_82472C80;
loc_82472BDC:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,92(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 92);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472BF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r28,168(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 168);
	// lwz r11,92(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 92);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bge cr6,0x82472c7c
	if (!cr6.lt) goto loc_82472C7C;
	// lwz r11,16(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 16);
	// addi r29,r28,172
	ctx.r29.s64 = ctx.r28.s64 + 172;
	// addi r30,r26,372
	ctx.r30.s64 = ctx.r26.s64 + 372;
	// mr r31,r19
	ctx.r31.u64 = ctx.r19.u64;
	// stw r11,84(r28)
	PPC_STORE_U32(ctx.r28.u32 + 84, ctx.r11.u32);
loc_82472C1C:
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82472C2C;
	sub_82A12C20(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,5100
	ctx.r30.s64 = ctx.r30.s64 + 5100;
	// addi r29,r29,5100
	ctx.r29.s64 = ctx.r29.s64 + 5100;
	// bne 0x82472c1c
	if (!cr0.eq) goto loc_82472C1C;
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// addi r7,r28,108
	ctx.r7.s64 = ctx.r28.s64 + 108;
loc_82472C44:
	// li r9,32
	ctx.r9.s64 = 32;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// add r8,r7,r10
	ctx.r8.u64 = ctx.r7.u64 + ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82472C54:
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r9,r9,r26
	ctx.r9.u64 = ctx.r9.u64 + ctx.r26.u64;
	// lbz r9,241(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 241);
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82472c54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82472C54;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x82472c44
	if (cr6.lt) goto loc_82472C44;
	// stw r15,92(r28)
	PPC_STORE_U32(ctx.r28.u32 + 92, ctx.r15.u32);
loc_82472C7C:
	// stb r18,221(r26)
	PPC_STORE_U8(ctx.r26.u32 + 221, ctx.r18.u8);
loc_82472C80:
	// lbz r11,10589(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 10589);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82472d08
	if (cr0.eq) goto loc_82472D08;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472CA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,10590(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 10590);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82472d04
	if (cr0.eq) goto loc_82472D04;
	// lbz r11,222(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 222);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82472d04
	if (cr0.eq) goto loc_82472D04;
	// lwz r11,124(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 124);
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x82472cd0
	if (!cr6.eq) goto loc_82472CD0;
	// lwz r11,128(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 128);
loc_82472CD0:
	// li r10,300
	ctx.r10.s64 = 300;
	// stw r11,88(r26)
	PPC_STORE_U32(ctx.r26.u32 + 88, ctx.r11.u32);
	// stb r18,96(r26)
	PPC_STORE_U8(ctx.r26.u32 + 96, ctx.r18.u8);
	// li r4,27
	ctx.r4.s64 = 27;
	// stb r18,97(r26)
	PPC_STORE_U8(ctx.r26.u32 + 97, ctx.r18.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r10,92(r26)
	PPC_STORE_U32(ctx.r26.u32 + 92, ctx.r10.u32);
	// stb r18,98(r26)
	PPC_STORE_U8(ctx.r26.u32 + 98, ctx.r18.u8);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472D00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r18,10590(r26)
	PPC_STORE_U8(ctx.r26.u32 + 10590, ctx.r18.u8);
loc_82472D04:
	// stb r18,10589(r26)
	PPC_STORE_U8(ctx.r26.u32 + 10589, ctx.r18.u8);
loc_82472D08:
	// addi r1,r1,3264
	ctx.r1.s64 = ctx.r1.s64 + 3264;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82472D10"))) PPC_WEAK_FUNC(sub_82472D10);
PPC_FUNC_IMPL(__imp__sub_82472D10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82472D18;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r29,96(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 96);
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r28,97(r3)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// li r26,1
	ctx.r26.s64 = 1;
	// lwz r27,92(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// lbz r25,98(r3)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r3.u32 + 98);
	// beq cr6,0x82472d50
	if (cr6.eq) goto loc_82472D50;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x82472dd4
	if (cr6.eq) goto loc_82472DD4;
	// b 0x82472d6c
	goto loc_82472D6C;
loc_82472D50:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472D6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82472D6C:
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82472dd4
	if (cr6.eq) goto loc_82472DD4;
	// bl 0x828c2c38
	ctx.lr = 0x82472D7C;
	sub_828C2C38(ctx, base);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r10,52
	ctx.r10.s64 = 52;
loc_82472D84:
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82472ec0
	if (cr6.eq) goto loc_82472EC0;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x82472d84
	if (cr6.lt) goto loc_82472D84;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_82472DA0:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82472dd4
	if (!cr0.eq) goto loc_82472DD4;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r8,r11,48
	ctx.r8.s64 = ctx.r11.s64 + 48;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82472DBC:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r26,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r26.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82472dbc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82472DBC;
loc_82472DD4:
	// lwz r3,160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82472df4
	if (cr6.eq) goto loc_82472DF4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472DF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
loc_82472DF4:
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82472e54
	if (cr6.eq) goto loc_82472E54;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r29,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r29.u8);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r28,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r28.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// ori r10,r10,26
	ctx.r10.u64 = ctx.r10.u64 | 26;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82472E34;
	sub_821B14C8(ctx, base);
	// lwz r3,148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82472e48
	if (cr6.eq) goto loc_82472E48;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82472E48;
	sub_821B14C8(ctx, base);
loc_82472E48:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82472E54:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472E68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82472ea0
	if (cr6.eq) goto loc_82472EA0;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82472e80
	if (cr0.eq) goto loc_82472E80;
	// stb r26,223(r31)
	PPC_STORE_U8(ctx.r31.u32 + 223, ctx.r26.u8);
loc_82472E80:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472EA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82472EA0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472EB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82472EC0:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// b 0x82472da0
	goto loc_82472DA0;
}

__attribute__((alias("__imp__sub_82472EC8"))) PPC_WEAK_FUNC(sub_82472EC8);
PPC_FUNC_IMPL(__imp__sub_82472EC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82472ED0;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r4,132(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,11
	cr6.compare<int32_t>(ctx.r4.s32, 11, xer);
	// blt cr6,0x82472f10
	if (cr6.lt) goto loc_82472F10;
	// cmpwi cr6,r4,12
	cr6.compare<int32_t>(ctx.r4.s32, 12, xer);
	// ble cr6,0x82472f00
	if (!cr6.gt) goto loc_82472F00;
	// cmpwi cr6,r4,13
	cr6.compare<int32_t>(ctx.r4.s32, 13, xer);
	// ble cr6,0x82472f10
	if (!cr6.gt) goto loc_82472F10;
	// cmpwi cr6,r4,15
	cr6.compare<int32_t>(ctx.r4.s32, 15, xer);
	// bgt cr6,0x82472f10
	if (cr6.gt) goto loc_82472F10;
loc_82472F00:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x82472f38
	goto loc_82472F38;
loc_82472F10:
	// lbz r11,221(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 221);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r10,76(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// stw r11,132(r30)
	PPC_STORE_U32(ctx.r30.u32 + 132, ctx.r11.u32);
	// rotlwi r4,r11,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82472F38:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82472F40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,160(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82472f8c
	if (cr6.eq) goto loc_82472F8C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472F64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r31.u32);
	// bl 0x821b3fd0
	ctx.lr = 0x82472F6C;
	sub_821B3FD0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stb r31,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r31.u8);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,31408(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lfs f1,-14348(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// stb r29,101(r3)
	PPC_STORE_U8(ctx.r3.u32 + 101, ctx.r29.u8);
	// bl 0x821d4048
	ctx.lr = 0x82472F8C;
	sub_821D4048(ctx, base);
loc_82472F8C:
	// lwz r3,156(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82472fe0
	if (cr6.eq) goto loc_82472FE0;
	// bl 0x8246d638
	ctx.lr = 0x82472F9C;
	sub_8246D638(ctx, base);
	// lwz r3,156(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// bl 0x828c2e30
	ctx.lr = 0x82472FA4;
	sub_828C2E30(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82472fe0
	if (cr6.eq) goto loc_82472FE0;
	// lwz r11,156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82472fe0
	if (!cr6.gt) goto loc_82472FE0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lfs f1,28416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472FE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82472FE0:
	// lwz r3,120(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82472ff4
	if (cr6.eq) goto loc_82472FF4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82472FF4;
	sub_821B14C8(ctx, base);
loc_82472FF4:
	// lwz r3,148(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82473008
	if (cr6.eq) goto loc_82473008;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82473008;
	sub_821B14C8(ctx, base);
loc_82473008:
	// lwz r3,152(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247301c
	if (cr6.eq) goto loc_8247301C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8247301C;
	sub_821B14C8(ctx, base);
loc_8247301C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// lis r8,3
	ctx.r8.s64 = 196608;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// addi r11,r10,-13460
	ctx.r11.s64 = ctx.r10.s64 + -13460;
	// ori r10,r8,65535
	ctx.r10.u64 = ctx.r8.u64 | 65535;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stw r31,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// stw r31,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r31.u32);
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stw r29,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r29.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x8247309c
	if (cr6.eq) goto loc_8247309C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8247309C;
	sub_821B14C8(ctx, base);
loc_8247309C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824730A4"))) PPC_WEAK_FUNC(sub_824730A4);
PPC_FUNC_IMPL(__imp__sub_824730A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824730A8"))) PPC_WEAK_FUNC(sub_824730A8);
PPC_FUNC_IMPL(__imp__sub_824730A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x824730B0;
	__savegprlr_16(ctx, base);
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824734f8
	if (cr6.eq) goto loc_824734F8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r19,0
	ctx.r19.s64 = 0;
	// lwz r29,32468(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x824731fc
	if (cr0.eq) goto loc_824731FC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r19,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r19.u32);
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// stb r19,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r19.u8);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addis r31,r29,6
	ctx.r31.s64 = ctx.r29.s64 + 393216;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// ori r11,r9,2
	ctx.r11.u64 = ctx.r9.u64 | 2;
	// addi r31,r31,8012
	ctx.r31.s64 = ctx.r31.s64 + 8012;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// beq cr6,0x82473124
	if (cr6.eq) goto loc_82473124;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82473124;
	sub_821B14C8(ctx, base);
loc_82473124:
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lwz r11,-30680(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8247313c
	if (!cr6.eq) goto loc_8247313C;
	// bl 0x8247bf30
	ctx.lr = 0x82473138;
	sub_8247BF30(ctx, base);
	// b 0x82473140
	goto loc_82473140;
loc_8247313C:
	// bl 0x8247bf90
	ctx.lr = 0x82473140;
	sub_8247BF90(ctx, base);
loc_82473140:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-20652(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82473188
	if (cr6.eq) goto loc_82473188;
	// lwz r11,-30680(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82473164
	if (!cr6.eq) goto loc_82473164;
	// bl 0x8247bf30
	ctx.lr = 0x82473160;
	sub_8247BF30(ctx, base);
	// b 0x82473168
	goto loc_82473168;
loc_82473164:
	// bl 0x8247bf90
	ctx.lr = 0x82473168;
	sub_8247BF90(ctx, base);
loc_82473168:
	// li r11,5
	ctx.r11.s64 = 5;
	// lwz r10,-20652(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20652);
	// addi r9,r31,-2
	ctx.r9.s64 = ctx.r31.s64 + -2;
	// addi r10,r10,4078
	ctx.r10.s64 = ctx.r10.s64 + 4078;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247317C:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8247317c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247317C;
loc_82473188:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r27,32500(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32500);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x824731f0
	if (cr0.eq) goto loc_824731F0;
	// addis r29,r29,6
	ctx.r29.s64 = ctx.r29.s64 + 393216;
	// mr r31,r19
	ctx.r31.u64 = ctx.r19.u64;
	// addi r29,r29,9476
	ctx.r29.s64 = ctx.r29.s64 + 9476;
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
	// li r28,4
	ctx.r28.s64 = 4;
loc_824731AC:
	// lwz r11,120(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 120);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824731e0
	if (cr6.eq) goto loc_824731E0;
	// clrlwi r9,r31,24
	ctx.r9.u64 = ctx.r31.u32 & 0xFF;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,116
	ctx.r5.s64 = 116;
	// addi r3,r11,112
	ctx.r3.s64 = ctx.r11.s64 + 112;
	// lbzx r11,r9,r29
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r29.u32);
	// mulli r11,r11,116
	ctx.r11.s64 = ctx.r11.s64 * 116;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824731E0;
	sub_82A12C20(ctx, base);
loc_824731E0:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,116
	ctx.r30.s64 = ctx.r30.s64 + 116;
	// bne 0x824731ac
	if (!cr0.eq) goto loc_824731AC;
loc_824731F0:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_824731FC:
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473210;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,120(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 120);
	// lwz r10,224(r16)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r16.u32 + 224);
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// lwz r11,224(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 224);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x82473238
	if (!cr6.eq) goto loc_82473238;
	// bl 0x8227a2d0
	ctx.lr = 0x82473230;
	sub_8227A2D0(ctx, base);
	// lwz r10,840(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// b 0x8247323c
	goto loc_8247323C;
loc_82473238:
	// li r10,-1
	ctx.r10.s64 = -1;
loc_8247323C:
	// lwz r11,120(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 120);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r10,816(r11)
	PPC_STORE_U32(ctx.r11.u32 + 816, ctx.r10.u32);
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473258;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r18,32464(r11)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// cmplwi r18,0
	cr0.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq 0x824734dc
	if (cr0.eq) goto loc_824734DC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// lwz r17,32492(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32492);
	// lwz r21,32496(r10)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32496);
	// bl 0x821b74b8
	ctx.lr = 0x82473280;
	sub_821B74B8(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821b74b8
	ctx.lr = 0x82473288;
	sub_821B74B8(ctx, base);
	// mr r23,r19
	ctx.r23.u64 = ctx.r19.u64;
	// mr r22,r19
	ctx.r22.u64 = ctx.r19.u64;
	// mr r20,r19
	ctx.r20.u64 = ctx.r19.u64;
	// li r24,396
	ctx.r24.s64 = 396;
loc_82473298:
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// bne 0x824732ac
	if (!cr0.eq) goto loc_824732AC;
	// lwz r29,0(r18)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// b 0x824732c0
	goto loc_824732C0;
loc_824732AC:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x824732bc
	if (!cr6.eq) goto loc_824732BC;
	// lwz r29,4(r18)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	// b 0x824732c0
	goto loc_824732C0;
loc_824732BC:
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
loc_824732C0:
	// lhz r28,0(r29)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// lhz r25,2(r29)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r29.u32 + 2);
	// bne cr6,0x824732d8
	if (!cr6.eq) goto loc_824732D8;
	// lwz r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// b 0x824732ec
	goto loc_824732EC;
loc_824732D8:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x824732e8
	if (!cr6.eq) goto loc_824732E8;
	// lwz r11,4(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	// b 0x824732ec
	goto loc_824732EC;
loc_824732E8:
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_824732EC:
	// addi r4,r11,14864
	ctx.r4.s64 = ctx.r11.s64 + 14864;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821b77a0
	ctx.lr = 0x824732F8;
	sub_821B77A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82473308
	if (!cr6.eq) goto loc_82473308;
	// lwz r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// b 0x8247331c
	goto loc_8247331C;
loc_82473308:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82473318
	if (!cr6.eq) goto loc_82473318;
	// lwz r11,4(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	// b 0x8247331c
	goto loc_8247331C;
loc_82473318:
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8247331C:
	// addi r4,r11,15016
	ctx.r4.s64 = ctx.r11.s64 + 15016;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821b77a0
	ctx.lr = 0x82473328;
	sub_821B77A0(ctx, base);
	// bl 0x8227a2d0
	ctx.lr = 0x8247332C;
	sub_8227A2D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82473378
	if (cr0.eq) goto loc_82473378;
	// bl 0x8227a2d0
	ctx.lr = 0x82473338;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r23,2
	cr6.compare<uint32_t>(ctx.r23.u32, 2, xer);
	// blt cr6,0x82473348
	if (cr6.lt) goto loc_82473348;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// b 0x82473350
	goto loc_82473350;
loc_82473348:
	// add r11,r3,r23
	ctx.r11.u64 = ctx.r3.u64 + ctx.r23.u64;
	// lbz r11,9480(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9480);
loc_82473350:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82473378
	if (cr0.eq) goto loc_82473378;
	// bl 0x8227a2d0
	ctx.lr = 0x8247335C;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r23,2
	cr6.compare<uint32_t>(ctx.r23.u32, 2, xer);
	// blt cr6,0x8247336c
	if (cr6.lt) goto loc_8247336C;
	// addi r26,r3,9484
	ctx.r26.s64 = ctx.r3.s64 + 9484;
	// b 0x82473394
	goto loc_82473394;
loc_8247336C:
	// add r11,r20,r3
	ctx.r11.u64 = ctx.r20.u64 + ctx.r3.u64;
	// addi r26,r11,9484
	ctx.r26.s64 = ctx.r11.s64 + 9484;
	// b 0x82473394
	goto loc_82473394;
loc_82473378:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8227d0d8
	ctx.lr = 0x82473384;
	sub_8227D0D8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lwz r11,0(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 0);
	// mulli r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 * 68;
	// add r26,r10,r11
	ctx.r26.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82473394:
	// lwz r11,224(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 224);
	// li r27,3
	ctx.r27.s64 = 3;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x824733a8
	if (cr6.eq) goto loc_824733A8;
	// li r27,1
	ctx.r27.s64 = 1;
loc_824733A8:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r31,120(r16)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r16.u32 + 120);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8227c990
	ctx.lr = 0x824733B8;
	sub_8227C990(ctx, base);
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
	// addi r4,r29,14853
	ctx.r4.s64 = ctx.r29.s64 + 14853;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// li r5,6
	ctx.r5.s64 = 6;
	// bl 0x82a12c20
	ctx.lr = 0x824733D4;
	sub_82A12C20(ctx, base);
	// lwzx r31,r24,r31
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824734c4
	if (cr6.eq) goto loc_824734C4;
	// li r9,71
	ctx.r9.s64 = 71;
	// sth r28,15048(r31)
	PPC_STORE_U16(ctx.r31.u32 + 15048, ctx.r28.u16);
	// addi r11,r31,14964
	ctx.r11.s64 = ctx.r31.s64 + 14964;
	// sth r25,15050(r31)
	PPC_STORE_U16(ctx.r31.u32 + 15050, ctx.r25.u16);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// addi r8,r11,88
	ctx.r8.s64 = ctx.r11.s64 + 88;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_824733FC:
	// lbzx r9,r10,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r30.u32);
	// stbx r9,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x824733fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824733FC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r4,r29,14836
	ctx.r4.s64 = ctx.r29.s64 + 14836;
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r19,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r19.u8);
	// lwz r11,17028(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17028);
	// addi r3,r11,160
	ctx.r3.s64 = ctx.r11.s64 + 160;
	// bl 0x82a12c20
	ctx.lr = 0x82473428;
	sub_82A12C20(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r10,r1,476
	ctx.r10.s64 = ctx.r1.s64 + 476;
	// addi r9,r31,-152
	ctx.r9.s64 = ctx.r31.s64 + -152;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82473438:
	// lwzu r11,464(r9)
	ea = 464 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82473438
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82473438;
	// addi r4,r29,14792
	ctx.r4.s64 = ctx.r29.s64 + 14792;
	// lwz r5,16060(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// lwz r3,17028(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17028);
	// bl 0x8283be18
	ctx.lr = 0x82473454;
	sub_8283BE18(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r29,13484
	ctx.r4.s64 = ctx.r29.s64 + 13484;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287cca8
	ctx.lr = 0x82473464;
	sub_8287CCA8(ctx, base);
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// addi r9,r31,16400
	ctx.r9.s64 = ctx.r31.s64 + 16400;
	// addi r8,r31,14972
	ctx.r8.s64 = ctx.r31.s64 + 14972;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82473478:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82473478
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82473478;
	// lbz r10,16432(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16432);
	// lwz r11,17024(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17024);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,14970(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14970, ctx.r10.u8);
	// beq cr6,0x824734ac
	if (cr6.eq) goto loc_824734AC;
	// addi r3,r11,92
	ctx.r3.s64 = ctx.r11.s64 + 92;
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824734AC;
	sub_82A12C20(ctx, base);
loc_824734AC:
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r31,16436
	ctx.r3.s64 = ctx.r31.s64 + 16436;
	// bl 0x821b77a0
	ctx.lr = 0x824734B8;
	sub_821B77A0(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r31,16588
	ctx.r3.s64 = ctx.r31.s64 + 16588;
	// bl 0x821b77a0
	ctx.lr = 0x824734C4;
	sub_821B77A0(ctx, base);
loc_824734C4:
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r20,r20,68
	ctx.r20.s64 = ctx.r20.s64 + 68;
	// addi r22,r22,6
	ctx.r22.s64 = ctx.r22.s64 + 6;
	// cmpwi cr6,r24,404
	cr6.compare<int32_t>(ctx.r24.s32, 404, xer);
	// blt cr6,0x82473298
	if (cr6.lt) goto loc_82473298;
loc_824734DC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8287b410
	ctx.lr = 0x824734E4;
	sub_8287B410(ctx, base);
	// lwz r3,152(r16)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r16.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824734f8
	if (cr6.eq) goto loc_824734F8;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x824734F8;
	sub_821B14C8(ctx, base);
loc_824734F8:
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82473500"))) PPC_WEAK_FUNC(sub_82473500);
PPC_FUNC_IMPL(__imp__sub_82473500) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r4,r4,7992
	ctx.r4.s64 = ctx.r4.s64 + 7992;
	// lwz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82473528"))) PPC_WEAK_FUNC(sub_82473528);
PPC_FUNC_IMPL(__imp__sub_82473528) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247352C"))) PPC_WEAK_FUNC(sub_8247352C);
PPC_FUNC_IMPL(__imp__sub_8247352C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82473530"))) PPC_WEAK_FUNC(sub_82473530);
PPC_FUNC_IMPL(__imp__sub_82473530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82473538;
	__savegprlr_19(ctx, base);
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// li r19,10
	ctx.r19.s64 = 10;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82473560
	if (cr0.eq) goto loc_82473560;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,7996
	ctx.r10.u64 = ctx.r10.u64 | 7996;
	// lbzx r19,r11,r10
	ctx.r19.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
loc_82473560:
	// lwz r11,224(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 224);
	// li r31,1
	ctx.r31.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8247358c
	if (!cr6.gt) goto loc_8247358C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82473588
	if (!cr6.gt) goto loc_82473588;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82473588
	if (cr6.eq) goto loc_82473588;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x8247358c
	if (!cr6.eq) goto loc_8247358C;
loc_82473588:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8247358C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x824735b0
	if (cr6.eq) goto loc_824735B0;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x824735b0
	if (cr6.eq) goto loc_824735B0;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x824735b4
	if (!cr6.eq) goto loc_824735B4;
loc_824735B0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824735B4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r21,32464(r11)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bl 0x821b7450
	ctx.lr = 0x824735C4;
	sub_821B7450(ctx, base);
	// li r23,0
	ctx.r23.s64 = 0;
	// clrlwi r22,r31,24
	ctx.r22.u64 = ctx.r31.u32 & 0xFF;
	// li r25,396
	ctx.r25.s64 = 396;
loc_824735D0:
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824735e0
	if (!cr0.eq) goto loc_824735E0;
	// lwz r24,0(r21)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// b 0x824735f4
	goto loc_824735F4;
loc_824735E0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824735f0
	if (!cr6.eq) goto loc_824735F0;
	// lwz r24,4(r21)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// b 0x824735f4
	goto loc_824735F4;
loc_824735F0:
	// li r24,0
	ctx.r24.s64 = 0;
loc_824735F4:
	// li r27,0
	ctx.r27.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r28,16064
	ctx.r28.s64 = 16064;
loc_82473600:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x821b7738
	ctx.lr = 0x82473618;
	sub_821B7738(ctx, base);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82473648
	if (cr6.eq) goto loc_82473648;
	// lwz r11,348(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	// clrlwi r5,r19,24
	ctx.r5.u64 = ctx.r19.u32 & 0xFF;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// rlwinm. r11,r11,0,12,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF0000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,352(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// rlwinm r4,r11,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// li r6,1
	ctx.r6.s64 = 1;
	// beq 0x82473644
	if (cr0.eq) goto loc_82473644;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82473644:
	// bl 0x82292b40
	ctx.lr = 0x82473648;
	sub_82292B40(ctx, base);
loc_82473648:
	// lwz r11,120(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 120);
	// lwzx r11,r25,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824736c0
	if (cr6.eq) goto loc_824736C0;
	// add r31,r26,r11
	ctx.r31.u64 = ctx.r26.u64 + ctx.r11.u64;
	// lwz r10,280(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// li r5,264
	ctx.r5.s64 = 264;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stwx r10,r28,r11
	PPC_STORE_U32(ctx.r28.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82473678;
	sub_82A12C20(ctx, base);
	// addi r3,r30,264
	ctx.r3.s64 = ctx.r30.s64 + 264;
	// addi r4,r1,392
	ctx.r4.s64 = ctx.r1.s64 + 392;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82473688;
	sub_82A12C20(ctx, base);
	// addi r29,r30,336
	ctx.r29.s64 = ctx.r30.s64 + 336;
	// addi r4,r1,348
	ctx.r4.s64 = ctx.r1.s64 + 348;
	// lwz r5,312(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d4538
	ctx.lr = 0x8247369C;
	sub_828D4538(ctx, base);
	// lbz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 296);
	// addi r3,r30,392
	ctx.r3.s64 = ctx.r30.s64 + 392;
	// li r5,56
	ctx.r5.s64 = 56;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r11,502(r31)
	PPC_STORE_U8(ctx.r31.u32 + 502, ctx.r11.u8);
	// stb r11,435(r31)
	PPC_STORE_U8(ctx.r31.u32 + 435, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x824736B8;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824ef508
	ctx.lr = 0x824736C0;
	sub_824EF508(ctx, base);
loc_824736C0:
	// lwz r11,120(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 120);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwzx r3,r25,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r11.u32);
	// bl 0x8287e780
	ctx.lr = 0x824736D0;
	sub_8287E780(ctx, base);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,464
	ctx.r26.s64 = ctx.r26.s64 + 464;
	// cmpwi cr6,r28,16192
	cr6.compare<int32_t>(ctx.r28.s32, 16192, xer);
	// blt cr6,0x82473600
	if (cr6.lt) goto loc_82473600;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// cmpwi cr6,r25,404
	cr6.compare<int32_t>(ctx.r25.s32, 404, xer);
	// blt cr6,0x824735d0
	if (cr6.lt) goto loc_824735D0;
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824736FC"))) PPC_WEAK_FUNC(sub_824736FC);
PPC_FUNC_IMPL(__imp__sub_824736FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82473700"))) PPC_WEAK_FUNC(sub_82473700);
PPC_FUNC_IMPL(__imp__sub_82473700) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82473708;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r11,31284(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824737a0
	if (cr6.eq) goto loc_824737A0;
	// li r9,4
	ctx.r9.s64 = 4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82473738:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82473754
	if (cr6.lt) goto loc_82473754;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bge cr6,0x82473754
	if (!cr6.lt) goto loc_82473754;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stb r31,35(r11)
	PPC_STORE_U8(ctx.r11.u32 + 35, ctx.r31.u8);
	// lwz r11,31284(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31284);
loc_82473754:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82473738
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82473738;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_82473760:
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// add r9,r9,r28
	ctx.r9.u64 = ctx.r9.u64 + ctx.r28.u64;
	// lbz r9,1472(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1472);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bge cr6,0x82473790
	if (!cr6.lt) goto loc_82473790;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82473790
	if (cr6.lt) goto loc_82473790;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bge cr6,0x82473790
	if (!cr6.lt) goto loc_82473790;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stb r30,35(r11)
	PPC_STORE_U8(ctx.r11.u32 + 35, ctx.r30.u8);
	// lwz r11,31284(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31284);
loc_82473790:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// blt cr6,0x82473760
	if (cr6.lt) goto loc_82473760;
	// stb r31,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r31.u8);
loc_824737A0:
	// bl 0x8247bf90
	ctx.lr = 0x824737A4;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824737e0
	if (cr0.eq) goto loc_824737E0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824737e0
	if (cr6.eq) goto loc_824737E0;
	// lwz r3,120(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82473898
	if (cr6.eq) goto loc_82473898;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824737DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82473898
	goto loc_82473898;
loc_824737E0:
	// li r3,1508
	ctx.r3.s64 = 1508;
	// bl 0x821b0158
	ctx.lr = 0x824737E8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82473854
	if (cr0.eq) goto loc_82473854;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// li r9,36
	ctx.r9.s64 = 36;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// li r7,4
	ctx.r7.s64 = 4;
	// stb r9,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r9.u8);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stb r8,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r8.u8);
	// li r9,120
	ctx.r9.s64 = 120;
	// stb r10,22(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22, ctx.r10.u8);
	// stb r10,23(r3)
	PPC_STORE_U8(ctx.r3.u32 + 23, ctx.r10.u8);
	// stb r7,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r7.u8);
	// stb r31,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r31.u8);
	// stb r11,26(r3)
	PPC_STORE_U8(ctx.r3.u32 + 26, ctx.r11.u8);
	// stb r11,27(r3)
	PPC_STORE_U8(ctx.r3.u32 + 27, ctx.r11.u8);
	// sth r6,28(r3)
	PPC_STORE_U16(ctx.r3.u32 + 28, ctx.r6.u16);
	// stb r30,1492(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1492, ctx.r30.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r9,1496(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1496, ctx.r9.u32);
	// b 0x82473858
	goto loc_82473858;
loc_82473854:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82473858:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822741a0
	ctx.lr = 0x82473864;
	sub_822741A0(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82473870:
	// stwu r31,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82473870
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82473870;
	// lis r11,-32185
	ctx.r11.s64 = -2109276160;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-9768
	ctx.r11.s64 = ctx.r11.s64 + -9768;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879998
	ctx.lr = 0x82473898;
	sub_82879998(ctx, base);
loc_82473898:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824738A0"))) PPC_WEAK_FUNC(sub_824738A0);
PPC_FUNC_IMPL(__imp__sub_824738A0) {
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
	// stwu r1,-1616(r1)
	ea = -1616 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82473904
	if (cr0.eq) goto loc_82473904;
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
	ctx.lr = 0x824738E0;
	sub_82A12C20(ctx, base);
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824738F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822741a0
	ctx.lr = 0x82473904;
	sub_822741A0(ctx, base);
loc_82473904:
	// addi r1,r1,1616
	ctx.r1.s64 = ctx.r1.s64 + 1616;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247391C"))) PPC_WEAK_FUNC(sub_8247391C);
PPC_FUNC_IMPL(__imp__sub_8247391C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82473920"))) PPC_WEAK_FUNC(sub_82473920);
PPC_FUNC_IMPL(__imp__sub_82473920) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473950;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r11.u8);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247396c
	if (cr6.eq) goto loc_8247396C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8247396C;
	sub_821B14C8(ctx, base);
loc_8247396C:
	// lwz r3,180(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82473980
	if (cr6.eq) goto loc_82473980;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82473980;
	sub_821B14C8(ctx, base);
loc_82473980:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82473998"))) PPC_WEAK_FUNC(sub_82473998);
PPC_FUNC_IMPL(__imp__sub_82473998) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r9,2
	ctx.r9.s64 = 2;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r8,31884
	ctx.r8.s64 = ctx.r8.s64 + 31884;
	// lwz r11,31892(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31892);
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwz r9,84(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// lwz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm. r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824739f0
	if (!cr0.eq) goto loc_824739F0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x82473a0c
	goto loc_82473A0C;
loc_824739F0:
	// lwz r9,116(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82473A0C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82473a1c
	if (!cr0.eq) goto loc_82473A1C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82473a60
	goto loc_82473A60;
loc_82473A1C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// beq cr6,0x82473a5c
	if (cr6.eq) goto loc_82473A5C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82473A5C;
	sub_821B14C8(ctx, base);
loc_82473A5C:
	// lbz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
loc_82473A60:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82473A70"))) PPC_WEAK_FUNC(sub_82473A70);
PPC_FUNC_IMPL(__imp__sub_82473A70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473A90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x821b3fd0
	ctx.lr = 0x82473A94;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82473ab4
	if (cr0.eq) goto loc_82473AB4;
	// bl 0x821b3fd0
	ctx.lr = 0x82473AA0;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240e808
	ctx.lr = 0x82473AA8;
	sub_8240E808(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x82473AAC;
	sub_821B3FD0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r11.u8);
loc_82473AB4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82473AC4"))) PPC_WEAK_FUNC(sub_82473AC4);
PPC_FUNC_IMPL(__imp__sub_82473AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82473AC8"))) PPC_WEAK_FUNC(sub_82473AC8);
PPC_FUNC_IMPL(__imp__sub_82473AC8) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473AEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82473b10
	if (cr0.eq) goto loc_82473B10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e7f0
	ctx.lr = 0x82473AFC;
	sub_8246E7F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473B10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82473B10:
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

__attribute__((alias("__imp__sub_82473B24"))) PPC_WEAK_FUNC(sub_82473B24);
PPC_FUNC_IMPL(__imp__sub_82473B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82473B28"))) PPC_WEAK_FUNC(sub_82473B28);
PPC_FUNC_IMPL(__imp__sub_82473B28) {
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
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473B50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r11,31348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82473b6c
	if (cr6.eq) goto loc_82473B6C;
	// stb r30,1448(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1448, ctx.r30.u8);
	// stb r30,1449(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1449, ctx.r30.u8);
loc_82473B6C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82473b8c
	if (cr0.eq) goto loc_82473B8C;
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,8012
	ctx.r4.s64 = ctx.r4.s64 + 8012;
	// bl 0x82473bf0
	ctx.lr = 0x82473B8C;
	sub_82473BF0(ctx, base);
loc_82473B8C:
	// li r5,32
	ctx.r5.s64 = 32;
	// lwz r4,224(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c0758
	ctx.lr = 0x82473B9C;
	sub_828C0758(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// beq 0x82473bd8
	if (cr0.eq) goto loc_82473BD8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82473BB0;
	sub_8246B908(ctx, base);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82473bc0
	if (cr6.eq) goto loc_82473BC0;
	// stb r30,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r30.u8);
loc_82473BC0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473BD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82473BD8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82473BF0"))) PPC_WEAK_FUNC(sub_82473BF0);
PPC_FUNC_IMPL(__imp__sub_82473BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82473BF8;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// stw r4,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r4.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r3,32448(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32448);
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r28,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r28.u32);
	// ori r10,r10,27
	ctx.r10.u64 = ctx.r10.u64 | 27;
	// stw r28,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r28.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stb r26,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r26.u8);
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// beq cr6,0x82473c4c
	if (cr6.eq) goto loc_82473C4C;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x82473C4C;
	sub_821B14C8(ctx, base);
loc_82473C4C:
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r27,2
	ctx.r27.s64 = 2;
	// addi r31,r11,31884
	ctx.r31.s64 = ctx.r11.s64 + 31884;
	// addis r4,r10,2560
	ctx.r4.s64 = ctx.r10.s64 + 167772160;
	// lwz r11,31892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31892);
	// li r6,1024
	ctx.r6.s64 = 1024;
	// addi r4,r4,390
	ctx.r4.s64 = ctx.r4.s64 + 390;
	// subfc r10,r27,r11
	xer.ca = ctx.r11.u32 >= ctx.r27.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r27.s64;
	// li r5,0
	ctx.r5.s64 = 0;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x8223c708
	ctx.lr = 0x82473C8C;
	sub_8223C708(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,32448(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32448);
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r26,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r26.u8);
	// ori r9,r9,28
	ctx.r9.u64 = ctx.r9.u64 | 28;
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// beq cr6,0x82473ccc
	if (cr6.eq) goto loc_82473CCC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82473CCC;
	sub_821B14C8(ctx, base);
loc_82473CCC:
	// stw r30,208(r25)
	PPC_STORE_U32(ctx.r25.u32 + 208, ctx.r30.u32);
	// li r6,1024
	ctx.r6.s64 = 1024;
	// lwz r11,31892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31892);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// subfc r9,r27,r11
	xer.ca = ctx.r11.u32 >= ctx.r27.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r27.s64;
	// addis r4,r10,2560
	ctx.r4.s64 = ctx.r10.s64 + 167772160;
	// subfe r10,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x8223c708
	ctx.lr = 0x82473D00;
	sub_8223C708(ctx, base);
	// stw r3,212(r25)
	PPC_STORE_U32(ctx.r25.u32 + 212, ctx.r3.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82473D0C"))) PPC_WEAK_FUNC(sub_82473D0C);
PPC_FUNC_IMPL(__imp__sub_82473D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82473D10"))) PPC_WEAK_FUNC(sub_82473D10);
PPC_FUNC_IMPL(__imp__sub_82473D10) {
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
	// li r5,34
	ctx.r5.s64 = 34;
	// lwz r4,224(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828c0758
	ctx.lr = 0x82473D30;
	sub_828C0758(ctx, base);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82473d48
	if (cr0.eq) goto loc_82473D48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82473D44;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82473D48:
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

__attribute__((alias("__imp__sub_82473D5C"))) PPC_WEAK_FUNC(sub_82473D5C);
PPC_FUNC_IMPL(__imp__sub_82473D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82473D60"))) PPC_WEAK_FUNC(sub_82473D60);
PPC_FUNC_IMPL(__imp__sub_82473D60) {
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
	// lwz r11,156(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82473de8
	if (!cr6.eq) goto loc_82473DE8;
	// bl 0x8227a2d0
	ctx.lr = 0x82473D84;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82473dac
	if (cr6.eq) goto loc_82473DAC;
	// cmplwi cr6,r11,59
	cr6.compare<uint32_t>(ctx.r11.u32, 59, xer);
	// ble cr6,0x82473da0
	if (!cr6.gt) goto loc_82473DA0;
	// cmplwi cr6,r11,62
	cr6.compare<uint32_t>(ctx.r11.u32, 62, xer);
	// ble cr6,0x82473dac
	if (!cr6.gt) goto loc_82473DAC;
loc_82473DA0:
	// bl 0x821b3fd0
	ctx.lr = 0x82473DA4;
	sub_821B3FD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82473db4
	goto loc_82473DB4;
loc_82473DAC:
	// bl 0x821b3fd0
	ctx.lr = 0x82473DB0;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82473DB4:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8240eea8
	ctx.lr = 0x82473DBC;
	sub_8240EEA8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31348(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31348);
	// bl 0x821b8ad8
	ctx.lr = 0x82473DC8;
	sub_821B8AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82473e50
	if (cr0.eq) goto loc_82473E50;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473DE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82473e50
	goto loc_82473E50;
loc_82473DE8:
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82473e50
	if (!cr6.eq) goto loc_82473E50;
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82473e44
	if (cr6.eq) goto loc_82473E44;
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82473e3c
	if (cr6.eq) goto loc_82473E3C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82473e34
	if (!cr6.gt) goto loc_82473E34;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// ble cr6,0x82473e3c
	if (!cr6.gt) goto loc_82473E3C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// ble cr6,0x82473e34
	if (!cr6.gt) goto loc_82473E34;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// ble cr6,0x82473e3c
	if (!cr6.gt) goto loc_82473E3C;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82473e3c
	if (cr6.eq) goto loc_82473E3C;
loc_82473E34:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82473e40
	goto loc_82473E40;
loc_82473E3C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82473E40:
	// bl 0x828691c8
	ctx.lr = 0x82473E44;
	sub_828691C8(ctx, base);
loc_82473E44:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r10.u8);
loc_82473E50:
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

__attribute__((alias("__imp__sub_82473E64"))) PPC_WEAK_FUNC(sub_82473E64);
PPC_FUNC_IMPL(__imp__sub_82473E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82473E68"))) PPC_WEAK_FUNC(sub_82473E68);
PPC_FUNC_IMPL(__imp__sub_82473E68) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,224(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// li r5,31
	ctx.r5.s64 = 31;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828c1b18
	ctx.lr = 0x82473E8C;
	sub_828C1B18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
	// bne 0x82473ea8
	if (!cr0.eq) goto loc_82473EA8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82473ec4
	goto loc_82473EC4;
loc_82473EA8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82473EB0;
	sub_8246B908(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82473ec0
	if (cr6.eq) goto loc_82473EC0;
	// bl 0x828692a0
	ctx.lr = 0x82473EC0;
	sub_828692A0(ctx, base);
loc_82473EC0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82473EC4:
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

__attribute__((alias("__imp__sub_82473ED8"))) PPC_WEAK_FUNC(sub_82473ED8);
PPC_FUNC_IMPL(__imp__sub_82473ED8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82473EE0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// beq cr6,0x82473f2c
	if (cr6.eq) goto loc_82473F2C;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// ori r11,r11,28
	ctx.r11.u64 = ctx.r11.u64 | 28;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82472ec8
	ctx.lr = 0x82473F28;
	sub_82472EC8(ctx, base);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_82473F2C:
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82473f4c
	if (cr6.eq) goto loc_82473F4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473F48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r28.u32);
loc_82473F4C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,37
	ctx.r4.s64 = 37;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473F64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x82473F6C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82473f98
	if (cr0.eq) goto loc_82473F98;
	// lbz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 12);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,8(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// stb r10,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r10.u8);
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// b 0x82473f9c
	goto loc_82473F9C;
loc_82473F98:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82473F9C:
	// stw r11,10572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10572, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82473FA8"))) PPC_WEAK_FUNC(sub_82473FA8);
PPC_FUNC_IMPL(__imp__sub_82473FA8) {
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
	ctx.lr = 0x82473FB0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x824741c0
	if (cr6.eq) goto loc_824741C0;
	// li r30,396
	ctx.r30.s64 = 396;
	// li r28,0
	ctx.r28.s64 = 0;
loc_82473FCC:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82473FD0:
	// li r11,32
	ctx.r11.s64 = 32;
	// lwz r10,120(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r9,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// and r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 & ctx.r31.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8247409c
	if (cr6.eq) goto loc_8247409C;
	// li r10,32
	ctx.r10.s64 = 32;
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r8,r10,r31
	xer.ca = ctx.r31.u32 >= ctx.r10.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r10.s64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 & ctx.r31.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247403C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r28.u8);
	// li r11,32
	ctx.r11.s64 = 32;
	// lwz r10,120(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r30,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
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
	ctx.lr = 0x82474080;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247409c
	if (cr0.eq) goto loc_8247409C;
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247409c
	if (cr6.eq) goto loc_8247409C;
	// stb r28,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r28.u8);
loc_8247409C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	cr6.compare<int32_t>(ctx.r31.s32, 32, xer);
	// blt cr6,0x82473fd0
	if (cr6.lt) goto loc_82473FD0;
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// lwz r11,17024(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17024);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82474118
	if (cr6.eq) goto loc_82474118;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824740D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r28.u8);
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// lwz r11,17024(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17024);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824740FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82474118
	if (cr0.eq) goto loc_82474118;
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82474118
	if (cr6.eq) goto loc_82474118;
	// stb r28,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r28.u8);
loc_82474118:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r30,404
	cr6.compare<int32_t>(ctx.r30.s32, 404, xer);
	// blt cr6,0x82473fcc
	if (cr6.lt) goto loc_82473FCC;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82474128:
	// lwz r8,120(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x828723a8
	ctx.lr = 0x82474138;
	sub_828723A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247419c
	if (cr0.eq) goto loc_8247419C;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x828723a8
	ctx.lr = 0x82474148;
	sub_828723A8(ctx, base);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247415C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r28.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,120(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// bl 0x828723a8
	ctx.lr = 0x8247416C;
	sub_828723A8(ctx, base);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82474180;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247419c
	if (cr0.eq) goto loc_8247419C;
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247419c
	if (cr6.eq) goto loc_8247419C;
	// stb r28,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r28.u8);
loc_8247419C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// ble cr6,0x82474128
	if (!cr6.gt) goto loc_82474128;
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x824741c0
	if (cr6.eq) goto loc_824741C0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x827a14f0
	ctx.lr = 0x824741C0;
	sub_827A14F0(ctx, base);
loc_824741C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824741C8"))) PPC_WEAK_FUNC(sub_824741C8);
PPC_FUNC_IMPL(__imp__sub_824741C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824741D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82474224
	if (!cr6.eq) goto loc_82474224;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824741FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82474208;
	sub_8246B908(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82474224;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82474224:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247422C"))) PPC_WEAK_FUNC(sub_8247422C);
PPC_FUNC_IMPL(__imp__sub_8247422C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474230"))) PPC_WEAK_FUNC(sub_82474230);
PPC_FUNC_IMPL(__imp__sub_82474230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82474238;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,8708
	ctx.r3.s64 = 8708;
	// lbz r29,222(r30)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r30.u32 + 222);
	// lwz r28,224(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// bl 0x821b0158
	ctx.lr = 0x82474250;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82474264
	if (cr0.eq) goto loc_82474264;
	// bl 0x824680b0
	ctx.lr = 0x8247425C;
	sub_824680B0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82474268
	goto loc_82474268;
loc_82474264:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82474268:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82474278
	if (!cr6.eq) goto loc_82474278;
loc_82474270:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824742bc
	goto loc_824742BC;
loc_82474278:
	// li r3,10380
	ctx.r3.s64 = 10380;
	// bl 0x821b0158
	ctx.lr = 0x82474280;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824742a0
	if (cr0.eq) goto loc_824742A0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82475ea0
	ctx.lr = 0x82474298;
	sub_82475EA0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x824742a4
	goto loc_824742A4;
loc_824742A0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824742A4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82474270
	if (cr6.eq) goto loc_82474270;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824742B8;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_824742BC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824742C4"))) PPC_WEAK_FUNC(sub_824742C4);
PPC_FUNC_IMPL(__imp__sub_824742C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824742C8"))) PPC_WEAK_FUNC(sub_824742C8);
PPC_FUNC_IMPL(__imp__sub_824742C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824742D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,100
	ctx.r3.s64 = 100;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x824742E4;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247432c
	if (cr0.eq) goto loc_8247432C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x824742FC;
	sub_821B1C50(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stb r30,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r30.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,14404
	ctx.r10.s64 = ctx.r10.s64 + 14404;
	// addi r9,r9,14388
	ctx.r9.s64 = ctx.r9.s64 + 14388;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// sth r11,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r11.u16);
	// b 0x82474334
	goto loc_82474334;
loc_8247432C:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82474334:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82474354
	if (cr6.eq) goto loc_82474354;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82474348;
	sub_821B1B88(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
loc_82474354:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82474360"))) PPC_WEAK_FUNC(sub_82474360);
PPC_FUNC_IMPL(__imp__sub_82474360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82474368;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,100
	ctx.r3.s64 = 100;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x8247437C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824743cc
	if (cr0.eq) goto loc_824743CC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82474394;
	sub_821B1C50(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stb r30,98(r31)
	PPC_STORE_U8(ctx.r31.u32 + 98, ctx.r30.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,14360
	ctx.r10.s64 = ctx.r10.s64 + 14360;
	// addi r9,r9,14344
	ctx.r9.s64 = ctx.r9.s64 + 14344;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r8,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// sth r11,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r11.u16);
	// b 0x824743d4
	goto loc_824743D4;
loc_824743CC:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_824743D4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824743f4
	if (cr6.eq) goto loc_824743F4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824743E8;
	sub_821B1B88(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
loc_824743F4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82474400"))) PPC_WEAK_FUNC(sub_82474400);
PPC_FUNC_IMPL(__imp__sub_82474400) {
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
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0158
	ctx.lr = 0x82474420;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247446c
	if (cr0.eq) goto loc_8247446C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82474438;
	sub_821B1C50(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,14316
	ctx.r10.s64 = ctx.r10.s64 + 14316;
	// addi r9,r9,14300
	ctx.r9.s64 = ctx.r9.s64 + 14300;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r8,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// sth r11,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r11.u16);
	// b 0x82474474
	goto loc_82474474;
loc_8247446C:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82474474:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82474494
	if (cr6.eq) goto loc_82474494;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82474488;
	sub_821B1B88(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
loc_82474494:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824744B0"))) PPC_WEAK_FUNC(sub_824744B0);
PPC_FUNC_IMPL(__imp__sub_824744B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x824744B8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lwz r25,32464(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// cmplwi r25,0
	cr0.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq 0x82474578
	if (cr0.eq) goto loc_82474578;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r27,r11,-31960
	ctx.r27.s64 = ctx.r11.s64 + -31960;
loc_824744DC:
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x824744f0
	if (!cr6.eq) goto loc_824744F0;
	// lwz r29,0(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// b 0x82474504
	goto loc_82474504;
loc_824744F0:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82474500
	if (!cr6.eq) goto loc_82474500;
	// lwz r29,4(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// b 0x82474504
	goto loc_82474504;
loc_82474500:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82474504:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82474508:
	// mulli r11,r31,376
	ctx.r11.s64 = ctx.r31.s64 * 376;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82298ff0
	ctx.lr = 0x8247451C;
	sub_82298FF0(ctx, base);
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247454c
	if (!cr0.eq) goto loc_8247454C;
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r11,20292
	ctx.r3.s64 = ctx.r11.s64 + 20292;
	// bl 0x82298ff0
	ctx.lr = 0x82474540;
	sub_82298FF0(ctx, base);
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247454c
	if (cr0.eq) goto loc_8247454C;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_8247454C:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82474508
	if (cr6.lt) goto loc_82474508;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stwx r28,r10,r27
	PPC_STORE_U32(ctx.r10.u32 + ctx.r27.u32, ctx.r28.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x824744dc
	if (cr6.lt) goto loc_824744DC;
loc_82474578:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82474580"))) PPC_WEAK_FUNC(sub_82474580);
PPC_FUNC_IMPL(__imp__sub_82474580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82474588;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r29,r3,16420
	ctx.r29.s64 = ctx.r3.s64 + 16420;
	// bne cr6,0x824745a4
	if (!cr6.eq) goto loc_824745A4;
	// li r29,0
	ctx.r29.s64 = 0;
loc_824745A4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828f3000
	ctx.lr = 0x824745AC;
	sub_828F3000(ctx, base);
	// lwz r11,16416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16416);
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// blt cr6,0x824745d0
	if (cr6.lt) goto loc_824745D0;
	// addi r30,r31,16420
	ctx.r30.s64 = ctx.r31.s64 + 16420;
loc_824745BC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246d6f0
	ctx.lr = 0x824745C4;
	sub_8246D6F0(ctx, base);
	// lwz r11,16416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16416);
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// bge cr6,0x824745bc
	if (!cr6.lt) goto loc_824745BC;
loc_824745D0:
	// lwz r11,16416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16416);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,7,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x3F80;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r30,r11,32
	ctx.r30.s64 = ctx.r11.s64 + 32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x824745F0;
	sub_82A0FBE0(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82474600;
	sub_82A12C20(ctx, base);
	// lwz r11,16416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16416);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16416, ctx.r11.u32);
	// lwz r3,16424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82474638
	if (cr6.eq) goto loc_82474638;
	// lwz r11,16440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16440);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82474638
	if (cr6.eq) goto loc_82474638;
	// lwz r11,16432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16432);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,16444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16444, ctx.r10.u32);
	// stw r11,16436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16436, ctx.r11.u32);
	// bl 0x82a3b2d8
	ctx.lr = 0x82474638;
	sub_82A3B2D8(ctx, base);
loc_82474638:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247465c
	if (cr6.eq) goto loc_8247465C;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r10,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r10.u32);
	// stw r11,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x8247465C;
	sub_82FB1A00(ctx, base);
loc_8247465C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82474668"))) PPC_WEAK_FUNC(sub_82474668);
PPC_FUNC_IMPL(__imp__sub_82474668) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82474688;
	sub_821B1C50(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r7,r9,12748
	ctx.r7.s64 = ctx.r9.s64 + 12748;
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// stw r6,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r6.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stb r11,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r11.u8);
	// lwz r9,32468(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// lwz r10,26268(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 26268);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r10,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
	// beq 0x82474768
	if (cr0.eq) goto loc_82474768;
	// addis r10,r9,6
	ctx.r10.s64 = ctx.r9.s64 + 393216;
	// addic. r10,r10,-10612
	xer.ca = ctx.r10.u32 > 10611;
	ctx.r10.s64 = ctx.r10.s64 + -10612;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824746e0
	if (cr0.eq) goto loc_824746E0;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
loc_824746E0:
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82474768
	if (cr0.eq) goto loc_82474768;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r8,52(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// lwz r10,31284(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8247471c
	if (cr6.eq) goto loc_8247471C;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82474718
	if (cr6.eq) goto loc_82474718;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bne cr6,0x8247471c
	if (!cr6.eq) goto loc_8247471C;
loc_82474718:
	// lbz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
loc_8247471C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// blt cr6,0x82474760
	if (cr6.lt) goto loc_82474760;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82474760
	if (cr6.gt) goto loc_82474760;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82474760
	if (cr6.eq) goto loc_82474760;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82474758
	if (cr6.eq) goto loc_82474758;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82474758
	if (cr6.eq) goto loc_82474758;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// b 0x82474760
	goto loc_82474760;
loc_82474758:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
loc_82474760:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,52(r9)
	PPC_STORE_U32(ctx.r9.u32 + 52, ctx.r11.u32);
loc_82474768:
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

__attribute__((alias("__imp__sub_82474780"))) PPC_WEAK_FUNC(sub_82474780);
PPC_FUNC_IMPL(__imp__sub_82474780) {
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
	// addi r11,r11,12748
	ctx.r11.s64 = ctx.r11.s64 + 12748;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x824747AC;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824747bc
	if (cr0.eq) goto loc_824747BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824747BC;
	sub_82A10550(ctx, base);
loc_824747BC:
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

__attribute__((alias("__imp__sub_824747D8"))) PPC_WEAK_FUNC(sub_824747D8);
PPC_FUNC_IMPL(__imp__sub_824747D8) {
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
	// lwz r3,92(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82474810
	if (cr6.eq) goto loc_82474810;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82474808;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_82474810:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82474820
	if (!cr6.gt) goto loc_82474820;
	// li r11,5
	ctx.r11.s64 = 5;
loc_82474820:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,26268(r10)
	PPC_STORE_U32(ctx.r10.u32 + 26268, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82474840"))) PPC_WEAK_FUNC(sub_82474840);
PPC_FUNC_IMPL(__imp__sub_82474840) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824749dc
	if (cr6.lt) goto loc_824749DC;
	// beq cr6,0x824749a8
	if (cr6.eq) goto loc_824749A8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82474988
	if (cr6.lt) goto loc_82474988;
	// beq cr6,0x824748dc
	if (cr6.eq) goto loc_824748DC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x824749e4
	if (cr6.lt) goto loc_824749E4;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,26
	ctx.r10.u64 = ctx.r10.u64 | 26;
	// beq cr6,0x824748b8
	if (cr6.eq) goto loc_824748B8;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// beq cr6,0x824749e4
	if (cr6.eq) goto loc_824749E4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x824748d4
	goto loc_824748D4;
loc_824748B8:
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stb r9,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r9.u8);
	// beq cr6,0x824749e4
	if (cr6.eq) goto loc_824749E4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_824748D4:
	// bl 0x821b14c8
	ctx.lr = 0x824748D8;
	sub_821B14C8(ctx, base);
	// b 0x824749e4
	goto loc_824749E4;
loc_824748DC:
	// li r3,10680
	ctx.r3.s64 = 10680;
	// bl 0x821b0158
	ctx.lr = 0x824748E4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824748f8
	if (cr0.eq) goto loc_824748F8;
	// bl 0x82477170
	ctx.lr = 0x824748F0;
	sub_82477170(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x824748fc
	goto loc_824748FC;
loc_824748F8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824748FC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82474910
	if (cr6.eq) goto loc_82474910;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82474910;
	sub_821B1B88(ctx, base);
loc_82474910:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// stw r31,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r31.u32);
	// bne cr6,0x82474924
	if (!cr6.eq) goto loc_82474924;
loc_8247491C:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x824749e0
	goto loc_824749E0;
loc_82474924:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,88(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// stw r10,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247496c
	if (cr0.eq) goto loc_8247496C;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,7992
	xer.ca = ctx.r11.u32 > 4294959303;
	ctx.r11.s64 = ctx.r11.s64 + 7992;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247496c
	if (cr0.eq) goto loc_8247496C;
	// addic. r10,r11,192
	xer.ca = ctx.r11.u32 > 4294967103;
	ctx.r10.s64 = ctx.r11.s64 + 192;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8247496c
	if (cr0.eq) goto loc_8247496C;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r9,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r9.u8);
loc_8247495C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x8247495c
	if (cr6.lt) goto loc_8247495C;
loc_8247496C:
	// lwz r3,92(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82474980;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x824749e0
	goto loc_824749E0;
loc_82474988:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247491c
	if (cr6.eq) goto loc_8247491C;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824749e4
	if (cr0.eq) goto loc_824749E4;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x824749e0
	goto loc_824749E0;
loc_824749A8:
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0158
	ctx.lr = 0x824749B0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824749c0
	if (cr0.eq) goto loc_824749C0;
	// bl 0x828bf168
	ctx.lr = 0x824749BC;
	sub_828BF168(ctx, base);
	// b 0x824749c4
	goto loc_824749C4;
loc_824749C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824749C4:
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// stw r3,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r3.u32);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// b 0x824749e0
	goto loc_824749E0;
loc_824749DC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824749E0:
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
loc_824749E4:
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

__attribute__((alias("__imp__sub_824749FC"))) PPC_WEAK_FUNC(sub_824749FC);
PPC_FUNC_IMPL(__imp__sub_824749FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474A00"))) PPC_WEAK_FUNC(sub_82474A00);
PPC_FUNC_IMPL(__imp__sub_82474A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82474a40
	if (cr6.eq) goto loc_82474A40;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,92(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82474a40
	if (!cr6.eq) goto loc_82474A40;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82474a40
	if (!cr6.eq) goto loc_82474A40;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82474a40
	if (!cr6.eq) goto loc_82474A40;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
loc_82474A40:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82474A48"))) PPC_WEAK_FUNC(sub_82474A48);
PPC_FUNC_IMPL(__imp__sub_82474A48) {
	PPC_FUNC_PROLOGUE();
	// li r3,100
	ctx.r3.s64 = 100;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82474A50"))) PPC_WEAK_FUNC(sub_82474A50);
PPC_FUNC_IMPL(__imp__sub_82474A50) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r11,r11,12804
	ctx.r11.s64 = ctx.r11.s64 + 12804;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82474a8c
	if (cr6.eq) goto loc_82474A8C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x828792a8
	ctx.lr = 0x82474A8C;
	sub_828792A8(ctx, base);
loc_82474A8C:
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82474a9c
	if (cr0.eq) goto loc_82474A9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82474A9C;
	sub_82A10550(ctx, base);
loc_82474A9C:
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

__attribute__((alias("__imp__sub_82474AB8"))) PPC_WEAK_FUNC(sub_82474AB8);
PPC_FUNC_IMPL(__imp__sub_82474AB8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,268(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 268);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82474ADC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// subf r11,r3,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r3.s64;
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

__attribute__((alias("__imp__sub_82474AFC"))) PPC_WEAK_FUNC(sub_82474AFC);
PPC_FUNC_IMPL(__imp__sub_82474AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474B00"))) PPC_WEAK_FUNC(sub_82474B00);
PPC_FUNC_IMPL(__imp__sub_82474B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,228
	ctx.r3.s64 = ctx.r11.s64 + 228;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82474B2C"))) PPC_WEAK_FUNC(sub_82474B2C);
PPC_FUNC_IMPL(__imp__sub_82474B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474B30"))) PPC_WEAK_FUNC(sub_82474B30);
PPC_FUNC_IMPL(__imp__sub_82474B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,228
	ctx.r3.s64 = ctx.r11.s64 + 228;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82474B60"))) PPC_WEAK_FUNC(sub_82474B60);
PPC_FUNC_IMPL(__imp__sub_82474B60) {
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
	// bl 0x82871f50
	ctx.lr = 0x82474B78;
	sub_82871F50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebaf40
	ctx.lr = 0x82474B80;
	sub_82EBAF40(ctx, base);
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

__attribute__((alias("__imp__sub_82474B94"))) PPC_WEAK_FUNC(sub_82474B94);
PPC_FUNC_IMPL(__imp__sub_82474B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474B98"))) PPC_WEAK_FUNC(sub_82474B98);
PPC_FUNC_IMPL(__imp__sub_82474B98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r11,12772
	ctx.r3.s64 = ctx.r11.s64 + 12772;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82474BA4"))) PPC_WEAK_FUNC(sub_82474BA4);
PPC_FUNC_IMPL(__imp__sub_82474BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474BA8"))) PPC_WEAK_FUNC(sub_82474BA8);
PPC_FUNC_IMPL(__imp__sub_82474BA8) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2804(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82474BB0"))) PPC_WEAK_FUNC(sub_82474BB0);
PPC_FUNC_IMPL(__imp__sub_82474BB0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,2848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2848);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82474BC4"))) PPC_WEAK_FUNC(sub_82474BC4);
PPC_FUNC_IMPL(__imp__sub_82474BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474BC8"))) PPC_WEAK_FUNC(sub_82474BC8);
PPC_FUNC_IMPL(__imp__sub_82474BC8) {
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
	// bl 0x828f6cc8
	ctx.lr = 0x82474BE8;
	sub_828F6CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82474c00
	if (cr0.eq) goto loc_82474C00;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82474c00
	if (cr6.eq) goto loc_82474C00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82474C00;
	sub_82A10550(ctx, base);
loc_82474C00:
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

__attribute__((alias("__imp__sub_82474C1C"))) PPC_WEAK_FUNC(sub_82474C1C);
PPC_FUNC_IMPL(__imp__sub_82474C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474C20"))) PPC_WEAK_FUNC(sub_82474C20);
PPC_FUNC_IMPL(__imp__sub_82474C20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82474C28;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r3,-20620(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20620);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82474d38
	if (!cr6.eq) goto loc_82474D38;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x82474c54
	if (!cr6.eq) goto loc_82474C54;
loc_82474C4C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82474d38
	goto loc_82474D38;
loc_82474C54:
	// li r3,2864
	ctx.r3.s64 = 2864;
	// bl 0x821b0158
	ctx.lr = 0x82474C5C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82474ce4
	if (cr0.eq) goto loc_82474CE4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eba920
	ctx.lr = 0x82474C6C;
	sub_82EBA920(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r9,r10,13676
	ctx.r9.s64 = ctx.r10.s64 + 13676;
	// addi r11,r11,12832
	ctx.r11.s64 = ctx.r11.s64 + 12832;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,2807(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2807, ctx.r30.u8);
	// li r9,1000
	ctx.r9.s64 = 1000;
	// stb r10,2804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2804, ctx.r10.u8);
	// stb r11,2805(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2805, ctx.r11.u8);
	// addi r3,r31,2816
	ctx.r3.s64 = ctx.r31.s64 + 2816;
	// stb r11,2806(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2806, ctx.r11.u8);
	// stb r30,2808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2808, ctx.r30.u8);
	// stb r10,2809(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2809, ctx.r10.u8);
	// stb r30,2810(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2810, ctx.r30.u8);
	// sth r9,2812(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2812, ctx.r9.u16);
	// bl 0x8296f158
	ctx.lr = 0x82474CBC;
	sub_8296F158(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r31,-20620(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20620, ctx.r31.u32);
	// addi r11,r11,13932
	ctx.r11.s64 = ctx.r11.s64 + 13932;
	// addi r10,r10,12772
	ctx.r10.s64 = ctx.r10.s64 + 12772;
	// stw r11,2816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2816, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r28,2848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2848, ctx.r28.u32);
	// stb r30,2802(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2802, ctx.r30.u8);
	// b 0x82474ce8
	goto loc_82474CE8;
loc_82474CE4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82474CE8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82474c4c
	if (cr6.eq) goto loc_82474C4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82474D04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82474d28
	if (!cr0.eq) goto loc_82474D28;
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
	ctx.lr = 0x82474D24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82474c4c
	goto loc_82474C4C;
loc_82474D28:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82474D34;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82474D38:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82474D40"))) PPC_WEAK_FUNC(sub_82474D40);
PPC_FUNC_IMPL(__imp__sub_82474D40) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82474D70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addi r10,r10,910
	ctx.r10.s64 = ctx.r10.s64 + 910;
	// stb r3,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r3.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r9,176(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82474d9c
	if (!cr6.eq) goto loc_82474D9C;
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82474da0
	if (cr0.eq) goto loc_82474DA0;
loc_82474D9C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82474DA0:
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82474DC4"))) PPC_WEAK_FUNC(sub_82474DC4);
PPC_FUNC_IMPL(__imp__sub_82474DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474DC8"))) PPC_WEAK_FUNC(sub_82474DC8);
PPC_FUNC_IMPL(__imp__sub_82474DC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,910
	ctx.r11.u64 = ctx.r11.u64 | 910;
	// lbzx r11,r5,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82474DDC"))) PPC_WEAK_FUNC(sub_82474DDC);
PPC_FUNC_IMPL(__imp__sub_82474DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474DE0"))) PPC_WEAK_FUNC(sub_82474DE0);
PPC_FUNC_IMPL(__imp__sub_82474DE0) {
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
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8246da38
	ctx.lr = 0x82474E00;
	sub_8246DA38(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,13704
	ctx.r11.s64 = ctx.r11.s64 + 13704;
	// addi r10,r10,13900
	ctx.r10.s64 = ctx.r10.s64 + 13900;
	// stw r30,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,12
	ctx.r3.s64 = 12;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// stw r30,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r30.u32);
	// stb r30,10608(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10608, ctx.r30.u8);
	// stw r30,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x82474E34;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82474e58
	if (cr0.eq) goto loc_82474E58;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r30,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r30.u8);
	// addi r10,r10,13908
	ctx.r10.s64 = ctx.r10.s64 + 13908;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82474e5c
	goto loc_82474E5C;
loc_82474E58:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82474E5C:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r11,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r10,12788
	ctx.r11.s64 = ctx.r10.s64 + 12788;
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

__attribute__((alias("__imp__sub_82474E88"))) PPC_WEAK_FUNC(sub_82474E88);
PPC_FUNC_IMPL(__imp__sub_82474E88) {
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
	// bl 0x82474ee0
	ctx.lr = 0x82474EA8;
	sub_82474EE0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82474ec0
	if (cr0.eq) goto loc_82474EC0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82474ec0
	if (cr6.eq) goto loc_82474EC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82474EC0;
	sub_82A10550(ctx, base);
loc_82474EC0:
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

__attribute__((alias("__imp__sub_82474EDC"))) PPC_WEAK_FUNC(sub_82474EDC);
PPC_FUNC_IMPL(__imp__sub_82474EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82474EE0"))) PPC_WEAK_FUNC(sub_82474EE0);
PPC_FUNC_IMPL(__imp__sub_82474EE0) {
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
	// lwz r3,10600(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10600);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,13704
	ctx.r11.s64 = ctx.r11.s64 + 13704;
	// addi r10,r10,13900
	ctx.r10.s64 = ctx.r10.s64 + 13900;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// beq cr6,0x82474f2c
	if (cr6.eq) goto loc_82474F2C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82474F2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82474F2C:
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
	// lwz r11,-30688(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30688);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// stw r11,-30688(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30688, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82474F5C;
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

__attribute__((alias("__imp__sub_82474F70"))) PPC_WEAK_FUNC(sub_82474F70);
PPC_FUNC_IMPL(__imp__sub_82474F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82474f9c
	if (!cr6.eq) goto loc_82474F9C;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bne cr6,0x82474f9c
	if (!cr6.eq) goto loc_82474F9C;
	// li r11,25
	ctx.r11.s64 = 25;
	// stw r4,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r4.u32);
	// stw r11,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, ctx.r11.u32);
	// blr 
	return;
loc_82474F9C:
	// b 0x8246df60
	sub_8246DF60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82474FA0"))) PPC_WEAK_FUNC(sub_82474FA0);
PPC_FUNC_IMPL(__imp__sub_82474FA0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8246ea28
	ctx.lr = 0x82474FB8;
	sub_8246EA28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e968
	ctx.lr = 0x82474FC0;
	sub_8246E968(ctx, base);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82475028
	if (cr6.eq) goto loc_82475028;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x8247509c
	if (cr6.eq) goto loc_8247509C;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x8247509c
	if (cr6.eq) goto loc_8247509C;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// beq cr6,0x8247509c
	if (cr6.eq) goto loc_8247509C;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// beq cr6,0x82475008
	if (cr6.eq) goto loc_82475008;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// beq cr6,0x8247509c
	if (cr6.eq) goto loc_8247509C;
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
	// beq cr6,0x8247509c
	if (cr6.eq) goto loc_8247509C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x82475004;
	sub_8246EAC0(ctx, base);
	// b 0x8247509c
	goto loc_8247509C;
loc_82475008:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246f600
	ctx.lr = 0x82475010;
	sub_8246F600(ctx, base);
	// lwz r11,10600(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247509c
	if (cr0.eq) goto loc_8247509C;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x8247504c
	goto loc_8247504C;
loc_82475028:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x82475030;
	sub_8246EAC0(ctx, base);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82475064
	if (!cr6.eq) goto loc_82475064;
	// lbz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82475064
	if (!cr0.eq) goto loc_82475064;
	// li r4,20
	ctx.r4.s64 = 20;
loc_8247504C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475060;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8247509c
	goto loc_8247509C;
loc_82475064:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247509c
	if (cr6.eq) goto loc_8247509C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,33
	ctx.r10.u64 = ctx.r10.u64 | 33;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// bl 0x821b14c8
	ctx.lr = 0x8247509C;
	sub_821B14C8(ctx, base);
loc_8247509C:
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

__attribute__((alias("__imp__sub_824750B0"))) PPC_WEAK_FUNC(sub_824750B0);
PPC_FUNC_IMPL(__imp__sub_824750B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824750B8;
	__savegprlr_26(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-10368(r1)
	ea = -10368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824752b4
	if (cr6.eq) goto loc_824752B4;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,30
	ctx.r10.u64 = ctx.r10.u64 | 30;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82475270
	if (cr6.eq) goto loc_82475270;
	// addis r11,r11,-1024
	ctx.r11.s64 = ctx.r11.s64 + -67108864;
	// addic. r11,r11,-33
	xer.ca = ctx.r11.u32 > 32;
	ctx.r11.s64 = ctx.r11.s64 + -33;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82475160
	if (cr0.eq) goto loc_82475160;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824752cc
	if (cr6.eq) goto loc_824752CC;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82475160
	if (cr6.eq) goto loc_82475160;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82475134
	if (cr6.eq) goto loc_82475134;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x8247511c
	if (cr6.eq) goto loc_8247511C;
	// bl 0x824711e8
	ctx.lr = 0x82475118;
	sub_824711E8(ctx, base);
	// b 0x824752e4
	goto loc_824752E4;
loc_8247511C:
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x824752ac
	if (cr6.eq) goto loc_824752AC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82873ba8
	ctx.lr = 0x82475130;
	sub_82873BA8(ctx, base);
	// b 0x824752ac
	goto loc_824752AC;
loc_82475134:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8247514c
	if (cr6.eq) goto loc_8247514C;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
loc_8247514C:
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824752e0
	if (!cr6.eq) goto loc_824752E0;
	// stb r10,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r10.u8);
	// b 0x824752e0
	goto loc_824752E0;
loc_82475160:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,125(r10)
	PPC_STORE_U8(ctx.r10.u32 + 125, ctx.r11.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475188;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247519C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824751B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,10604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10604);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824751c4
	if (cr6.eq) goto loc_824751C4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,2802(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2802, ctx.r10.u8);
loc_824751C4:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824751d8
	if (cr6.eq) goto loc_824751D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x824751D8;
	sub_821B14C8(ctx, base);
loc_824751D8:
	// addi r28,r1,80
	ctx.r28.s64 = ctx.r1.s64 + 80;
	// addi r30,r31,2176
	ctx.r30.s64 = ctx.r31.s64 + 2176;
	// li r29,2
	ctx.r29.s64 = 2;
loc_824751E4:
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// li r5,10220
	ctx.r5.s64 = 10220;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r27,0(r30)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r4,r11,104
	ctx.r4.s64 = ctx.r11.s64 + 104;
	// lbz r26,1(r30)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// bl 0x82a12c20
	ctx.lr = 0x82475200;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r30,-1804
	ctx.r3.s64 = ctx.r30.s64 + -1804;
	// bl 0x82a12c20
	ctx.lr = 0x82475210;
	sub_82A12C20(ctx, base);
	// stb r27,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r27.u8);
	// stb r26,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r26.u8);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,5100
	ctx.r28.s64 = ctx.r28.s64 + 5100;
	// addi r30,r30,5100
	ctx.r30.s64 = ctx.r30.s64 + 5100;
	// bne 0x824751e4
	if (!cr0.eq) goto loc_824751E4;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82475248
	if (cr6.eq) goto loc_82475248;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,372
	ctx.r4.s64 = ctx.r31.s64 + 372;
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475248;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82475248:
	// lwz r3,10612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824752e0
	if (cr6.eq) goto loc_824752E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475264;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r11.u32);
	// b 0x824752e0
	goto loc_824752E0;
loc_82475270:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82475290
	if (cr6.eq) goto loc_82475290;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// stb r10,2560(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2560, ctx.r10.u8);
	// b 0x824752ac
	goto loc_824752AC;
loc_82475290:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824752AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824752AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824752e4
	goto loc_824752E4;
loc_824752B4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824752CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824752CC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824752E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824752E0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824752E4:
	// addi r1,r1,10368
	ctx.r1.s64 = ctx.r1.s64 + 10368;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824752EC"))) PPC_WEAK_FUNC(sub_824752EC);
PPC_FUNC_IMPL(__imp__sub_824752EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824752F0"))) PPC_WEAK_FUNC(sub_824752F0);
PPC_FUNC_IMPL(__imp__sub_824752F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x824752F8;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,10220
	ctx.r3.s64 = 10220;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x82475310;
	sub_821B0158(ctx, base);
	// lwz r11,200(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,10208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10208, ctx.r11.u32);
	// lwz r11,204(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	// stw r11,10216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10216, ctx.r11.u32);
	// lwz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// stb r24,10212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10212, ctx.r24.u8);
	// stw r11,10200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10200, ctx.r11.u32);
	// lbz r11,21(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 21);
	// stb r11,10214(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10214, ctx.r11.u8);
	// lbz r11,11732(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 11732);
	// stb r11,10215(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10215, ctx.r11.u8);
	// lbz r11,23(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 23);
	// stb r11,10212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10212, ctx.r11.u8);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475360;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,10213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10213, ctx.r3.u8);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// stw r23,10204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10204, ctx.r23.u32);
	// addi r29,r30,372
	ctx.r29.s64 = ctx.r30.s64 + 372;
	// addi r27,r25,24
	ctx.r27.s64 = ctx.r25.s64 + 24;
	// li r28,2
	ctx.r28.s64 = 2;
loc_82475378:
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82475388;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82475398;
	sub_82A12C20(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,5100
	ctx.r27.s64 = ctx.r27.s64 + 5100;
	// addi r29,r29,5100
	ctx.r29.s64 = ctx.r29.s64 + 5100;
	// addi r26,r26,5100
	ctx.r26.s64 = ctx.r26.s64 + 5100;
	// bne 0x82475378
	if (!cr0.eq) goto loc_82475378;
	// li r3,10328
	ctx.r3.s64 = 10328;
	// bl 0x821b0158
	ctx.lr = 0x824753B4;
	sub_821B0158(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x82475498
	if (cr0.eq) goto loc_82475498;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x824753CC;
	sub_821B1C50(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r28,r27,104
	ctx.r28.s64 = ctx.r27.s64 + 104;
	// addi r11,r11,10560
	ctx.r11.s64 = ctx.r11.s64 + 10560;
	// li r5,10220
	ctx.r5.s64 = 10220;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824753EC;
	sub_82A12C20(ctx, base);
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x824753F4;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82475434
	if (cr0.eq) goto loc_82475434;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8236dbc0
	ctx.lr = 0x8247540C;
	sub_8236DBC0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r24,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r24.u32);
	// addi r11,r11,10528
	ctx.r11.s64 = ctx.r11.s64 + 10528;
	// stw r24,108(r29)
	PPC_STORE_U32(ctx.r29.u32 + 108, ctx.r24.u32);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// bl 0x82415548
	ctx.lr = 0x82475424;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82475428;
	sub_824155E0(ctx, base);
	// stw r28,104(r29)
	PPC_STORE_U32(ctx.r29.u32 + 104, ctx.r28.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// b 0x82475438
	goto loc_82475438;
loc_82475434:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_82475438:
	// stw r4,92(r27)
	PPC_STORE_U32(ctx.r27.u32 + 92, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8247544c
	if (cr0.eq) goto loc_8247544C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8247544C;
	sub_821B1B88(ctx, base);
loc_8247544C:
	// bl 0x82415548
	ctx.lr = 0x82475450;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82475454;
	sub_824155E0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
loc_8247546C:
	// lhzu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8247546c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247546C;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,84(r27)
	PPC_STORE_U32(ctx.r27.u32 + 84, ctx.r10.u32);
	// stw r11,88(r27)
	PPC_STORE_U32(ctx.r27.u32 + 88, ctx.r11.u32);
	// bl 0x82c8b240
	ctx.lr = 0x82475490;
	sub_82C8B240(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// b 0x8247549c
	goto loc_8247549C;
loc_82475498:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_8247549C:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r4,10612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10612, ctx.r4.u32);
	// beq 0x824754b0
	if (cr0.eq) goto loc_824754B0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824754B0;
	sub_821B1B88(ctx, base);
loc_824754B0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,10612(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10612);
	// bl 0x8246b908
	ctx.lr = 0x824754BC;
	sub_8246B908(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,10604(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10604);
	// bl 0x8246b908
	ctx.lr = 0x824754C8;
	sub_8246B908(ctx, base);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246f8e8
	ctx.lr = 0x824754D8;
	sub_8246F8E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824754E0;
	sub_82A10550(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824754E8"))) PPC_WEAK_FUNC(sub_824754E8);
PPC_FUNC_IMPL(__imp__sub_824754E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824754F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,10612(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10612);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82475574
	if (cr6.eq) goto loc_82475574;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r8,1024
	ctx.r8.s64 = 67108864;
	// addi r30,r10,-13460
	ctx.r30.s64 = ctx.r10.s64 + -13460;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,31408(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31408);
	// ori r9,r8,24
	ctx.r9.u64 = ctx.r8.u64 | 24;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stb r11,101(r10)
	PPC_STORE_U8(ctx.r10.u32 + 101, ctx.r11.u8);
	// lwz r3,10612(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10612);
	// bl 0x821b14c8
	ctx.lr = 0x82475544;
	sub_821B14C8(ctx, base);
	// lwz r3,180(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82475558
	if (cr6.eq) goto loc_82475558;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82475558;
	sub_821B14C8(ctx, base);
loc_82475558:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475570;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_82475574:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82472678
	ctx.lr = 0x82475580;
	sub_82472678(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82475588"))) PPC_WEAK_FUNC(sub_82475588);
PPC_FUNC_IMPL(__imp__sub_82475588) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82475590;
	__savegprlr_26(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-10368(r1)
	ea = -10368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8246fb48
	ctx.lr = 0x824755A4;
	sub_8246FB48(ctx, base);
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82475660
	if (cr6.eq) goto loc_82475660;
	// addi r27,r31,372
	ctx.r27.s64 = ctx.r31.s64 + 372;
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// li r30,2
	ctx.r30.s64 = 2;
loc_824755C4:
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// li r5,10220
	ctx.r5.s64 = 10220;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,104
	ctx.r4.s64 = ctx.r11.s64 + 104;
	// bl 0x82a12c20
	ctx.lr = 0x824755D8;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824755E8;
	sub_82A12C20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,5100
	ctx.r29.s64 = ctx.r29.s64 + 5100;
	// addi r28,r28,5100
	ctx.r28.s64 = ctx.r28.s64 + 5100;
	// bne 0x824755c4
	if (!cr0.eq) goto loc_824755C4;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82475618
	if (cr6.eq) goto loc_82475618;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82475618:
	// lwz r3,10612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82475638
	if (cr6.eq) goto loc_82475638;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475634;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r26,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r26.u32);
loc_82475638:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247564C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// stb r10,101(r11)
	PPC_STORE_U8(ctx.r11.u32 + 101, ctx.r10.u8);
	// bl 0x8273bbe8
	ctx.lr = 0x82475660;
	sub_8273BBE8(ctx, base);
loc_82475660:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,32468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82475698
	if (cr0.eq) goto loc_82475698;
	// lwz r9,10604(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10604);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82475698
	if (cr6.eq) goto loc_82475698;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 + 40;
	// addi r9,r9,2802
	ctx.r9.s64 = ctx.r9.s64 + 2802;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247568C:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x8247568c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247568C;
loc_82475698:
	// lwz r3,10612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824756b8
	if (cr6.eq) goto loc_824756B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824756B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r26,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r26.u32);
loc_824756B8:
	// addi r1,r1,10368
	ctx.r1.s64 = ctx.r1.s64 + 10368;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824756C0"))) PPC_WEAK_FUNC(sub_824756C0);
PPC_FUNC_IMPL(__imp__sub_824756C0) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,31348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82475724
	if (!cr6.eq) goto loc_82475724;
	// bl 0x821b7a98
	ctx.lr = 0x824756EC;
	sub_821B7A98(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82475724
	if (cr0.eq) goto loc_82475724;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b8258
	ctx.lr = 0x82475700;
	sub_821B8258(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b8c90
	ctx.lr = 0x8247570C;
	sub_821B8C90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b8258
	ctx.lr = 0x82475718;
	sub_821B8258(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b8c90
	ctx.lr = 0x82475724;
	sub_821B8C90(ctx, base);
loc_82475724:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,10596(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
	// bl 0x82474c20
	ctx.lr = 0x82475730;
	sub_82474C20(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r3.u32);
	// beq 0x8247577c
	if (cr0.eq) goto loc_8247577C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r4,10600(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x8247574C;
	sub_82879128(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,10604(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10604);
	// bl 0x8246b908
	ctx.lr = 0x82475758;
	sub_8246B908(ctx, base);
	// lwz r11,10604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10604);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// bl 0x8246e7f0
	ctx.lr = 0x82475768;
	sub_8246E7F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247577C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8247577C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82475794"))) PPC_WEAK_FUNC(sub_82475794);
PPC_FUNC_IMPL(__imp__sub_82475794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82475798"))) PPC_WEAK_FUNC(sub_82475798);
PPC_FUNC_IMPL(__imp__sub_82475798) {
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
	// lwz r3,10604(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10604);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824757d0
	if (cr6.eq) goto loc_824757D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,268(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 268);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824757C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x824757d4
	goto loc_824757D4;
loc_824757D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824757D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824757E4"))) PPC_WEAK_FUNC(sub_824757E4);
PPC_FUNC_IMPL(__imp__sub_824757E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824757E8"))) PPC_WEAK_FUNC(sub_824757E8);
PPC_FUNC_IMPL(__imp__sub_824757E8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82474bc8
	sub_82474BC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824757F0"))) PPC_WEAK_FUNC(sub_824757F0);
PPC_FUNC_IMPL(__imp__sub_824757F0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82474e88
	sub_82474E88(ctx, base);
	return;
}

