#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_829B032C"))) PPC_WEAK_FUNC(sub_829B032C);
PPC_FUNC_IMPL(__imp__sub_829B032C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B0330"))) PPC_WEAK_FUNC(sub_829B0330);
PPC_FUNC_IMPL(__imp__sub_829B0330) {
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
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b0388
	if (cr6.eq) goto loc_829B0388;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0368;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0388;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B0388:
	// lwz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b03ac
	if (cr6.eq) goto loc_829B03AC;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B03AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B03AC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b03d0
	if (cr6.eq) goto loc_829B03D0;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B03D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B03D0:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b03f4
	if (cr6.eq) goto loc_829B03F4;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B03F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B03F4:
	// lwz r11,300(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b0420
	if (cr6.eq) goto loc_829B0420;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0420;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B0420:
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b0444
	if (cr6.eq) goto loc_829B0444;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0444;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B0444:
	// lwz r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b0468
	if (cr6.eq) goto loc_829B0468;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0468;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B0468:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b048c
	if (cr6.eq) goto loc_829B048C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B048C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B048C:
	// lwz r11,352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b04b0
	if (cr6.eq) goto loc_829B04B0;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B04B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B04B0:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b04d4
	if (cr6.eq) goto loc_829B04D4;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B04D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B04D4:
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b04f8
	if (cr6.eq) goto loc_829B04F8;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B04F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B04F8:
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b051c
	if (cr6.eq) goto loc_829B051C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B051C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B051C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbz r11,62(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 62);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b0548
	if (!cr0.eq) goto loc_829B0548;
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b0548
	if (cr6.eq) goto loc_829B0548;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B0548:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b0578
	if (cr6.eq) goto loc_829B0578;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0578;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B0578:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b05a8
	if (cr6.eq) goto loc_829B05A8;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B05A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B05A8:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b05c0
	if (cr6.eq) goto loc_829B05C0;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B05C0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B05D4;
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

__attribute__((alias("__imp__sub_829B05E8"))) PPC_WEAK_FUNC(sub_829B05E8);
PPC_FUNC_IMPL(__imp__sub_829B05E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r9,232(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r8,228(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blelr 
	if (!cr0.gt) return;
	// li r9,0
	ctx.r9.s64 = 0;
loc_829B0610:
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// bge cr6,0x829b0634
	if (!cr6.lt) goto loc_829B0634;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// b 0x829b0638
	goto loc_829B0638;
loc_829B0634:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B0638:
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r8,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r8.u8);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x829b0610
	if (cr6.lt) goto loc_829B0610;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B0668"))) PPC_WEAK_FUNC(sub_829B0668);
PPC_FUNC_IMPL(__imp__sub_829B0668) {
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
	// lwz r11,296(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b06cc
	if (cr6.eq) goto loc_829B06CC;
	// lwz r10,400(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,628(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 628);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r9,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829b06cc
	if (cr6.eq) goto loc_829B06CC;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829a4908
	ctx.lr = 0x829B06B8;
	sub_829A4908(ctx, base);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x829a4908
	ctx.lr = 0x829B06CC;
	sub_829A4908(ctx, base);
loc_829B06CC:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b0718
	if (cr6.eq) goto loc_829B0718;
	// lwz r10,400(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r9,240(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r9,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829b0718
	if (cr6.eq) goto loc_829B0718;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829a4908
	ctx.lr = 0x829B0704;
	sub_829A4908(ctx, base);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x829a4908
	ctx.lr = 0x829B0718;
	sub_829A4908(ctx, base);
loc_829B0718:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B0730"))) PPC_WEAK_FUNC(sub_829B0730);
PPC_FUNC_IMPL(__imp__sub_829B0730) {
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
	// li r31,2
	ctx.r31.s64 = 2;
loc_829B074C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829a4a78
	ctx.lr = 0x829B0754;
	sub_829A4A78(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// bne 0x829b074c
	if (!cr0.eq) goto loc_829B074C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B0778"))) PPC_WEAK_FUNC(sub_829B0778);
PPC_FUNC_IMPL(__imp__sub_829B0778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x829B0780;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r10
	ctx.r23.u64 = ctx.r10.u64;
	// lwz r10,628(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 628);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// lwz r9,280(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 280);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r10,44(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 44);
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// rlwinm r11,r11,2,14,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FFFC;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// lwzx r25,r11,r10
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// beq cr6,0x829b086c
	if (cr6.eq) goto loc_829B086C;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,220(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 220);
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b086c
	if (cr0.eq) goto loc_829B086C;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82459e38
	ctx.lr = 0x829B07F8;
	sub_82459E38(ctx, base);
	// stw r3,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// clrlwi r6,r11,16
	ctx.r6.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x829a4750
	ctx.lr = 0x829B0818;
	sub_829A4750(ctx, base);
	// lbz r11,15(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829b086c
	if (!cr6.eq) goto loc_829B086C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// lbz r9,13(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 13);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// lbz r8,14(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 14);
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// rlwinm r10,r11,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// bl 0x829a4880
	ctx.lr = 0x829B086C;
	sub_829A4880(ctx, base);
loc_829B086C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x829b090c
	if (cr6.eq) goto loc_829B090C;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,220(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 220);
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b090c
	if (cr0.eq) goto loc_829B090C;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82459e38
	ctx.lr = 0x829B0898;
	sub_82459E38(ctx, base);
	// stw r3,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,8(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// clrlwi r6,r11,16
	ctx.r6.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r5,0(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x829a4750
	ctx.lr = 0x829B08B8;
	sub_829A4750(ctx, base);
	// lbz r11,15(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 15);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829b090c
	if (!cr6.eq) goto loc_829B090C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 12);
	// lbz r9,13(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 13);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// lbz r8,14(r29)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r29.u32 + 14);
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// rlwinm r10,r11,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// bl 0x829a4880
	ctx.lr = 0x829B090C;
	sub_829A4880(ctx, base);
loc_829B090C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x829b09ac
	if (cr6.eq) goto loc_829B09AC;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r11,220(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 220);
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b09ac
	if (cr0.eq) goto loc_829B09AC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82459e38
	ctx.lr = 0x829B0938;
	sub_82459E38(ctx, base);
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,8(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// clrlwi r6,r11,16
	ctx.r6.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x829a4750
	ctx.lr = 0x829B0958;
	sub_829A4750(ctx, base);
	// lbz r11,15(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 15);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829b09ac
	if (!cr6.eq) goto loc_829B09AC;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 12);
	// lbz r9,13(r28)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r28.u32 + 13);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// lbz r8,14(r28)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r28.u32 + 14);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// rlwinm r10,r11,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// bl 0x829a4880
	ctx.lr = 0x829B09AC;
	sub_829A4880(ctx, base);
loc_829B09AC:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x829b0a4c
	if (cr6.eq) goto loc_829B0A4C;
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,220(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 220);
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b0a4c
	if (cr0.eq) goto loc_829B0A4C;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82459e38
	ctx.lr = 0x829B09D8;
	sub_82459E38(ctx, base);
	// stw r3,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r3.u32);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// clrlwi r6,r11,16
	ctx.r6.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r3,8(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// lwz r5,0(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x829a4750
	ctx.lr = 0x829B09F8;
	sub_829A4750(ctx, base);
	// lbz r11,15(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 15);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829b0a4c
	if (!cr6.eq) goto loc_829B0A4C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 12);
	// lbz r9,13(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 13);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// lbz r8,14(r27)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r27.u32 + 14);
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// rlwinm r10,r11,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// bl 0x829a4880
	ctx.lr = 0x829B0A4C;
	sub_829A4880(ctx, base);
loc_829B0A4C:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x829b0aec
	if (cr6.eq) goto loc_829B0AEC;
	// lwz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,220(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 220);
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b0aec
	if (cr0.eq) goto loc_829B0AEC;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82459e38
	ctx.lr = 0x829B0A78;
	sub_82459E38(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r5,0(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// clrlwi r6,r11,16
	ctx.r6.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r3,8(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// bl 0x829a4750
	ctx.lr = 0x829B0A98;
	sub_829A4750(ctx, base);
	// lbz r11,15(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 15);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829b0aec
	if (!cr6.eq) goto loc_829B0AEC;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r10,12(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 12);
	// lbz r9,13(r26)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r26.u32 + 13);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// lbz r8,14(r26)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r26.u32 + 14);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// rlwinm r10,r11,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// bl 0x829a4880
	ctx.lr = 0x829B0AEC;
	sub_829A4880(ctx, base);
loc_829B0AEC:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x829b0b8c
	if (cr6.eq) goto loc_829B0B8C;
	// lwz r4,0(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r11,220(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 220);
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b0b8c
	if (cr0.eq) goto loc_829B0B8C;
	// lwz r11,4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82459e38
	ctx.lr = 0x829B0B18;
	sub_82459E38(ctx, base);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// lwz r11,4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// lwz r3,8(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	// clrlwi r6,r11,16
	ctx.r6.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r5,0(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// bl 0x829a4750
	ctx.lr = 0x829B0B38;
	sub_829A4750(ctx, base);
	// lbz r11,15(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 15);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829b0b8c
	if (!cr6.eq) goto loc_829B0B8C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r10,12(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 12);
	// lbz r9,13(r24)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r24.u32 + 13);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// lbz r8,14(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 14);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// rlwinm r10,r11,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// bl 0x829a4880
	ctx.lr = 0x829B0B8C;
	sub_829A4880(ctx, base);
loc_829B0B8C:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// beq cr6,0x829b0c2c
	if (cr6.eq) goto loc_829B0C2C;
	// lwz r4,0(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r11,220(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 220);
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b0c2c
	if (cr0.eq) goto loc_829B0C2C;
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82459e38
	ctx.lr = 0x829B0BB8;
	sub_82459E38(ctx, base);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// clrlwi r6,r11,16
	ctx.r6.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r3,8(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// lwz r5,0(r23)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// bl 0x829a4750
	ctx.lr = 0x829B0BD8;
	sub_829A4750(ctx, base);
	// lbz r11,15(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 15);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829b0c2c
	if (!cr6.eq) goto loc_829B0C2C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r10,12(r23)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r23.u32 + 12);
	// lbz r9,13(r23)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r23.u32 + 13);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// lbz r8,14(r23)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r23.u32 + 14);
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// rlwinm r10,r11,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// bl 0x829a4880
	ctx.lr = 0x829B0C2C;
	sub_829A4880(ctx, base);
loc_829B0C2C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B0C34"))) PPC_WEAK_FUNC(sub_829B0C34);
PPC_FUNC_IMPL(__imp__sub_829B0C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B0C38"))) PPC_WEAK_FUNC(sub_829B0C38);
PPC_FUNC_IMPL(__imp__sub_829B0C38) {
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
	// lwz r3,280(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 280);
	// bl 0x82443c70
	ctx.lr = 0x829B0C58;
	sub_82443C70(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// ori r31,r11,65535
	ctx.r31.u64 = ctx.r11.u64 | 65535;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0C7C;
	sub_82444780(ctx, base);
	// stw r3,284(r30)
	PPC_STORE_U32(ctx.r30.u32 + 284, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0C88;
	sub_82443878(ctx, base);
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0CA4;
	sub_82444780(ctx, base);
	// stw r3,300(r30)
	PPC_STORE_U32(ctx.r30.u32 + 300, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0CB0;
	sub_82443878(ctx, base);
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0CCC;
	sub_82444780(ctx, base);
	// stw r3,324(r30)
	PPC_STORE_U32(ctx.r30.u32 + 324, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0CD8;
	sub_82443878(ctx, base);
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0CF4;
	sub_82444780(ctx, base);
	// stw r3,296(r30)
	PPC_STORE_U32(ctx.r30.u32 + 296, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0D00;
	sub_82443878(ctx, base);
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0D1C;
	sub_82444780(ctx, base);
	// stw r3,336(r30)
	PPC_STORE_U32(ctx.r30.u32 + 336, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0D28;
	sub_82443878(ctx, base);
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0D44;
	sub_82444780(ctx, base);
	// stw r3,288(r30)
	PPC_STORE_U32(ctx.r30.u32 + 288, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0D50;
	sub_82443878(ctx, base);
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0D6C;
	sub_82444780(ctx, base);
	// stw r3,352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 352, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0D78;
	sub_82443878(ctx, base);
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0D94;
	sub_82444780(ctx, base);
	// stw r3,356(r30)
	PPC_STORE_U32(ctx.r30.u32 + 356, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0DA0;
	sub_82443878(ctx, base);
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0DBC;
	sub_82444780(ctx, base);
	// stw r3,344(r30)
	PPC_STORE_U32(ctx.r30.u32 + 344, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0DC8;
	sub_82443878(ctx, base);
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,280(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B0DE4;
	sub_82444780(ctx, base);
	// stw r3,348(r30)
	PPC_STORE_U32(ctx.r30.u32 + 348, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B0DF0;
	sub_82443878(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B0E08"))) PPC_WEAK_FUNC(sub_829B0E08);
PPC_FUNC_IMPL(__imp__sub_829B0E08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829B0E10;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b0f00
	if (cr6.eq) goto loc_829B0F00;
	// b 0x829b0ed4
	goto loc_829B0ED4;
loc_829B0E2C:
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b0e48
	if (cr6.eq) goto loc_829B0E48;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829B0E48:
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r11,r8,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r8,r8,30
	ctx.r8.u64 = ctx.r8.u32 & 0x3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829b0e60
	if (cr6.gt) goto loc_829B0E60;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_829B0E60:
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b0e90
	if (cr6.eq) goto loc_829B0E90;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0E90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B0E90:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x829b0ed0
	if (cr6.eq) goto loc_829B0ED0;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829b0ec0
	if (cr6.gt) goto loc_829B0EC0;
	// stw r28,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r28.u32);
loc_829B0EC0:
	// addic. r10,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r10.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// bne 0x829b0ed0
	if (!cr0.eq) goto loc_829B0ED0;
	// stw r28,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r28.u32);
loc_829B0ED0:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
loc_829B0ED4:
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829b0e2c
	if (!cr6.eq) goto loc_829B0E2C;
	// lwz r30,252(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829b0f00
	if (cr6.eq) goto loc_829B0F00;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829dd508
	ctx.lr = 0x829B0EF4;
	sub_829DD508(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x829B0EFC;
	sub_82A10550(ctx, base);
	// stw r28,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r28.u32);
loc_829B0F00:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b0f20
	if (cr6.eq) goto loc_829B0F20;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0F1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r28.u32);
loc_829B0F20:
	// lwz r3,288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b0f40
	if (cr6.eq) goto loc_829B0F40;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0F3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r28.u32);
loc_829B0F40:
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b0f60
	if (cr6.eq) goto loc_829B0F60;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0F5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r28.u32);
loc_829B0F60:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b0f80
	if (cr6.eq) goto loc_829B0F80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0F7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r28.u32);
loc_829B0F80:
	// lwz r3,300(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b0fa0
	if (cr6.eq) goto loc_829B0FA0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0F9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r28.u32);
loc_829B0FA0:
	// lwz r3,308(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b0fc0
	if (cr6.eq) goto loc_829B0FC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0FBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r28.u32);
loc_829B0FC0:
	// lwz r3,312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b0fe0
	if (cr6.eq) goto loc_829B0FE0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0FDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r28.u32);
loc_829B0FE0:
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1000
	if (cr6.eq) goto loc_829B1000;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B0FFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r28.u32);
loc_829B1000:
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1020
	if (cr6.eq) goto loc_829B1020;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B101C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r28.u32);
loc_829B1020:
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1040
	if (cr6.eq) goto loc_829B1040;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B103C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r28.u32);
loc_829B1040:
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1060
	if (cr6.eq) goto loc_829B1060;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B105C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r28.u32);
loc_829B1060:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1080
	if (cr6.eq) goto loc_829B1080;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B107C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r28.u32);
loc_829B1080:
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b10a0
	if (cr6.eq) goto loc_829B10A0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B109C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r28.u32);
loc_829B10A0:
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b10c0
	if (cr6.eq) goto loc_829B10C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B10BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r28.u32);
loc_829B10C0:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b10e0
	if (cr6.eq) goto loc_829B10E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B10DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r28.u32);
loc_829B10E0:
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1100
	if (cr6.eq) goto loc_829B1100;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B10FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r28.u32);
loc_829B1100:
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_829B1104:
	// addi r11,r29,86
	ctx.r11.s64 = ctx.r29.s64 + 86;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b112c
	if (cr6.eq) goto loc_829B112C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1128;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stwx r28,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r28.u32);
loc_829B112C:
	// addi r11,r29,154
	ctx.r11.s64 = ctx.r29.s64 + 154;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1154
	if (cr6.eq) goto loc_829B1154;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1150;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stwx r28,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r28.u32);
loc_829B1154:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x829b1104
	if (cr6.lt) goto loc_829B1104;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B1174"))) PPC_WEAK_FUNC(sub_829B1174);
PPC_FUNC_IMPL(__imp__sub_829B1174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B1178"))) PPC_WEAK_FUNC(sub_829B1178);
PPC_FUNC_IMPL(__imp__sub_829B1178) {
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
	// lwz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// lis r10,3072
	ctx.r10.s64 = 201326592;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x829b1208
	if (!cr6.eq) goto loc_829B1208;
	// lbz r11,567(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 567);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b1208
	if (!cr0.eq) goto loc_829B1208;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B11BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829b1264
	if (cr6.eq) goto loc_829B1264;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829b1264
	if (cr6.eq) goto loc_829B1264;
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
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
	ctx.lr = 0x829B11EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822dca78
	ctx.lr = 0x829B11F0;
	sub_822DCA78(ctx, base);
	// stw r3,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r3.u32);
	// addi r3,r31,568
	ctx.r3.s64 = ctx.r31.s64 + 568;
	// bl 0x82979228
	ctx.lr = 0x829B11FC;
	sub_82979228(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r11.u8);
	// b 0x829b1264
	goto loc_829B1264;
loc_829B1208:
	// bl 0x822dca78
	ctx.lr = 0x829B120C;
	sub_822DCA78(ctx, base);
	// lwz r11,580(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 580);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829b1220
	if (cr6.eq) goto loc_829B1220;
	// lwz r11,576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 576);
	// b 0x829b1224
	goto loc_829B1224;
loc_829B1220:
	// lwz r11,572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
loc_829B1224:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,1200
	cr6.compare<uint32_t>(ctx.r11.u32, 1200, xer);
	// blt cr6,0x829b1264
	if (cr6.lt) goto loc_829B1264;
	// lbz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 476);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b1264
	if (cr0.eq) goto loc_829B1264;
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829b1264
	if (cr6.eq) goto loc_829B1264;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829b1264
	if (cr6.eq) goto loc_829B1264;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1264;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1264:
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1288
	if (cr6.eq) goto loc_829B1288;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1288;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1288:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b12ac
	if (cr6.eq) goto loc_829B12AC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B12AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B12AC:
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b12d0
	if (cr6.eq) goto loc_829B12D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B12D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B12D0:
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b12f4
	if (cr6.eq) goto loc_829B12F4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B12F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B12F4:
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1318
	if (cr6.eq) goto loc_829B1318;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1318;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1318:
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

__attribute__((alias("__imp__sub_829B132C"))) PPC_WEAK_FUNC(sub_829B132C);
PPC_FUNC_IMPL(__imp__sub_829B132C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B1330"))) PPC_WEAK_FUNC(sub_829B1330);
PPC_FUNC_IMPL(__imp__sub_829B1330) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829B1338;
	__savegprlr_26(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,25(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 25);
	// lis r10,5
	ctx.r10.s64 = 327680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r29,r10,54924
	ctx.r29.u64 = ctx.r10.u64 | 54924;
	// li r26,1
	ctx.r26.s64 = 1;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b1428
	if (cr0.eq) goto loc_829B1428;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829b13b4
	if (cr6.eq) goto loc_829B13B4;
	// ble cr6,0x829b159c
	if (!cr6.gt) goto loc_829B159C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bgt cr6,0x829b159c
	if (cr6.gt) goto loc_829B159C;
	// lwz r11,552(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 552);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829b159c
	if (cr6.eq) goto loc_829B159C;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x829b13ac
	if (!cr6.eq) goto loc_829B13AC;
	// lwz r11,32468(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,396
	ctx.r5.s64 = 396;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829B13A0;
	sub_82A12C20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x829b159c
	if (!cr6.gt) goto loc_829B159C;
loc_829B13AC:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// b 0x829b14f4
	goto loc_829B14F4;
loc_829B13B4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B13C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1404
	if (cr6.eq) goto loc_829B1404;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x829B1404;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1404:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1590
	if (cr6.eq) goto loc_829B1590;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1424;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b1590
	goto loc_829B1590;
loc_829B1428:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1440
	if (cr6.eq) goto loc_829B1440;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B1440:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1458
	if (cr6.eq) goto loc_829B1458;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B1458:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r30,473(r31)
	PPC_STORE_U8(ctx.r31.u32 + 473, ctx.r30.u8);
	// stb r26,474(r31)
	PPC_STORE_U8(ctx.r31.u32 + 474, ctx.r26.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// sth r11,564(r31)
	PPC_STORE_U16(ctx.r31.u32 + 564, ctx.r11.u16);
	// sth r11,562(r31)
	PPC_STORE_U16(ctx.r31.u32 + 562, ctx.r11.u16);
	// stb r30,566(r31)
	PPC_STORE_U8(ctx.r31.u32 + 566, ctx.r30.u8);
	// beq cr6,0x829b14b0
	if (cr6.eq) goto loc_829B14B0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1490;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B14B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B14B0:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x829b1510
	if (!cr6.eq) goto loc_829B1510;
	// lwz r11,32468(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,396
	ctx.r5.s64 = 396;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829B14D0;
	sub_82A12C20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x829b159c
	if (!cr6.gt) goto loc_829B159C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x829b159c
	if (!cr6.eq) goto loc_829B159C;
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b159c
	if (cr6.eq) goto loc_829B159C;
loc_829B14F4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B150C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b159c
	goto loc_829B159C;
loc_829B1510:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829b1548
	if (!cr6.eq) goto loc_829B1548;
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b159c
	if (cr6.eq) goto loc_829B159C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1544;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b159c
	goto loc_829B159C;
loc_829B1548:
	// lbz r11,550(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 550);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b159c
	if (!cr0.eq) goto loc_829B159C;
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1590
	if (cr6.eq) goto loc_829B1590;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,88(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 88);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1590;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1590:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,-26781(r10)
	PPC_STORE_U8(ctx.r10.u32 + -26781, ctx.r11.u8);
loc_829B159C:
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b15cc
	if (cr6.eq) goto loc_829B15CC;
	// lbz r11,27(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 27);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b15cc
	if (cr0.eq) goto loc_829B15CC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B15CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B15CC:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// stb r30,632(r31)
	PPC_STORE_U8(ctx.r31.u32 + 632, ctx.r30.u8);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x829b1654
	if (!cr6.eq) goto loc_829B1654;
	// lwz r30,284(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829b1654
	if (cr6.eq) goto loc_829B1654;
	// lwz r11,32468(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,396
	ctx.r5.s64 = 396;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829B15FC;
	sub_82A12C20(ctx, base);
	// lbz r11,25(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 25);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b1610
	if (cr0.eq) goto loc_829B1610;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x829b1654
	if (!cr6.eq) goto loc_829B1654;
loc_829B1610:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x829b1624
	if (cr6.eq) goto loc_829B1624;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829b1654
	if (!cr6.eq) goto loc_829B1654;
loc_829B1624:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x829b1654
	if (!cr6.eq) goto loc_829B1654;
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1654;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1654:
	// lbz r11,25(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 25);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b16ac
	if (cr0.eq) goto loc_829B16AC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829b16ac
	if (cr6.eq) goto loc_829B16AC;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829b16c4
	if (!cr6.eq) goto loc_829B16C4;
	// lbz r11,473(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 473);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b16c4
	if (!cr0.eq) goto loc_829B16C4;
	// lbz r11,566(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 566);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b16a4
	if (cr0.eq) goto loc_829B16A4;
	// lbz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 480);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b16a4
	if (cr0.eq) goto loc_829B16A4;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// b 0x829b16c4
	goto loc_829B16C4;
loc_829B16A4:
	// stw r26,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r26.u32);
	// b 0x829b16c4
	goto loc_829B16C4;
loc_829B16AC:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b16c4
	if (cr6.eq) goto loc_829B16C4;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B16C4:
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B16CC"))) PPC_WEAK_FUNC(sub_829B16CC);
PPC_FUNC_IMPL(__imp__sub_829B16CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B16D0"))) PPC_WEAK_FUNC(sub_829B16D0);
PPC_FUNC_IMPL(__imp__sub_829B16D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829B16D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r30,25(r4)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r4.u32 + 25);
	// lbz r29,26(r4)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r4.u32 + 26);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b1778
	if (cr0.eq) goto loc_829B1778;
	// lbz r11,276(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 276);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b170c
	if (cr0.eq) goto loc_829B170C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,276(r3)
	PPC_STORE_U8(ctx.r3.u32 + 276, ctx.r11.u8);
	// b 0x829b1778
	goto loc_829B1778;
loc_829B170C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,16
	ctx.r3.s64 = 16;
	// stb r11,276(r31)
	PPC_STORE_U8(ctx.r31.u32 + 276, ctx.r11.u8);
	// bl 0x821b0158
	ctx.lr = 0x829B171C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x829b1758
	if (cr0.eq) goto loc_829B1758;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r10,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r10.u8);
	// li r9,6
	ctx.r9.s64 = 6;
	// stb r10,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r10.u8);
	// addi r8,r11,23280
	ctx.r8.s64 = ctx.r11.s64 + 23280;
	// stb r10,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r10.u8);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stb r10,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r10.u8);
	// stb r10,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r10.u8);
	// b 0x829b175c
	goto loc_829B175C;
loc_829B1758:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B175C:
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r30,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r30.u8);
	// stb r29,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r29.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// bl 0x829b6658
	ctx.lr = 0x829B1778;
	sub_829B6658(ctx, base);
loc_829B1778:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B1780"))) PPC_WEAK_FUNC(sub_829B1780);
PPC_FUNC_IMPL(__imp__sub_829B1780) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x829B1788;
	__savegprlr_22(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,471(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 471);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b1abc
	if (!cr0.eq) goto loc_829B1ABC;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b1abc
	if (cr0.eq) goto loc_829B1ABC;
	// lbz r11,277(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 277);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b17c4
	if (cr0.eq) goto loc_829B17C4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,277(r3)
	PPC_STORE_U8(ctx.r3.u32 + 277, ctx.r11.u8);
	// b 0x829b1abc
	goto loc_829B1ABC;
loc_829B17C4:
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r4,r30,62
	ctx.r4.s64 = ctx.r30.s64 + 62;
	// stb r26,277(r31)
	PPC_STORE_U8(ctx.r31.u32 + 277, ctx.r26.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r26,477(r31)
	PPC_STORE_U8(ctx.r31.u32 + 477, ctx.r26.u8);
	// li r5,61
	ctx.r5.s64 = 61;
	// bl 0x82a12c20
	ctx.lr = 0x829B17E0;
	sub_82A12C20(ctx, base);
	// addi r4,r30,123
	ctx.r4.s64 = ctx.r30.s64 + 123;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// li r5,61
	ctx.r5.s64 = 61;
	// bl 0x82a12c20
	ctx.lr = 0x829B17F0;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,97(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 97);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lbz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// li r28,0
	ctx.r28.s64 = 0;
	// lbz r30,154(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 154);
	// li r22,6
	ctx.r22.s64 = 6;
	// add r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// cmpw cr6,r7,r30
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r30.s32, xer);
	// addi r23,r8,23280
	ctx.r23.s64 = ctx.r8.s64 + 23280;
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r24,4(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// ble cr6,0x829b1958
	if (!cr6.gt) goto loc_829B1958;
	// subf r11,r30,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r30.s64;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,372(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 372);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B184C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b18c8
	if (cr0.eq) goto loc_829B18C8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,492(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 492);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1868;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,372(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 372);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x829b189c
	if (cr0.eq) goto loc_829B189C;
	// bctrl 
	ctx.lr = 0x829B1884;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r29,16924
	ctx.r4.s64 = ctx.r29.s64 + 16924;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x829b18c4
	goto loc_829B18C4;
loc_829B189C:
	// bctrl 
	ctx.lr = 0x829B18A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,32460(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32460);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
loc_829B18C4:
	// bctrl 
	ctx.lr = 0x829B18C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B18C8:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x829b1958
	if (!cr6.gt) goto loc_829B1958;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_829B18D4:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x829B18DC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b1908
	if (cr0.eq) goto loc_829B1908;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r23,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r23.u32);
	// stw r22,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r22.u32);
	// stb r28,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r28.u8);
	// stb r28,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r28.u8);
	// stb r28,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r28.u8);
	// stb r28,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r28.u8);
	// stb r28,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r28.u8);
	// b 0x829b190c
	goto loc_829B190C;
loc_829B1908:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_829B190C:
	// add r10,r29,r30
	ctx.r10.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r26,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r26.u32);
	// addi r9,r1,99
	ctx.r9.s64 = ctx.r1.s64 + 99;
	// stb r28,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r28.u8);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r8,r1,98
	ctx.r8.s64 = ctx.r1.s64 + 98;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// stb r9,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r9.u8);
	// stb r10,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r10.u8);
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// bl 0x829b6658
	ctx.lr = 0x829B1944;
	sub_829B6658(ctx, base);
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// blt cr6,0x829b18d4
	if (cr6.lt) goto loc_829B18D4;
loc_829B1958:
	// lbz r11,161(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 161);
	// lbz r10,160(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 160);
	// lbz r29,218(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 218);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpw cr6,r9,r29
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r29.s32, xer);
	// ble cr6,0x829b1a9c
	if (!cr6.gt) goto loc_829B1A9C;
	// subf r10,r29,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r29.s64;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,376(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 376);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b1a0c
	if (cr0.eq) goto loc_829B1A0C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,492(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 492);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B19AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,376(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x829b19e0
	if (cr0.eq) goto loc_829B19E0;
	// bctrl 
	ctx.lr = 0x829B19C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r24,16924
	ctx.r4.s64 = ctx.r24.s64 + 16924;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x829b1a08
	goto loc_829B1A08;
loc_829B19E0:
	// bctrl 
	ctx.lr = 0x829B19E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,32460(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32460);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
loc_829B1A08:
	// bctrl 
	ctx.lr = 0x829B1A0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1A0C:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x829b1a9c
	if (!cr6.gt) goto loc_829B1A9C;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_829B1A18:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x829B1A20;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b1a4c
	if (cr0.eq) goto loc_829B1A4C;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r23,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r23.u32);
	// stw r22,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r22.u32);
	// stb r28,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r28.u8);
	// stb r28,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r28.u8);
	// stb r28,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r28.u8);
	// stb r28,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r28.u8);
	// stb r28,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r28.u8);
	// b 0x829b1a50
	goto loc_829B1A50;
loc_829B1A4C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_829B1A50:
	// add r10,r30,r29
	ctx.r10.u64 = ctx.r30.u64 + ctx.r29.u64;
	// stw r26,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r26.u32);
	// addi r9,r1,163
	ctx.r9.s64 = ctx.r1.s64 + 163;
	// stb r26,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r26.u8);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r8,r1,162
	ctx.r8.s64 = ctx.r1.s64 + 162;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// stb r9,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r9.u8);
	// stb r10,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r10.u8);
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// bl 0x829b6658
	ctx.lr = 0x829B1A88;
	sub_829B6658(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// blt cr6,0x829b1a18
	if (cr6.lt) goto loc_829B1A18;
loc_829B1A9C:
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1abc
	if (cr6.eq) goto loc_829B1ABC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1ABC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1ABC:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B1AC4"))) PPC_WEAK_FUNC(sub_829B1AC4);
PPC_FUNC_IMPL(__imp__sub_829B1AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B1AC8"))) PPC_WEAK_FUNC(sub_829B1AC8);
PPC_FUNC_IMPL(__imp__sub_829B1AC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x829B1AD0;
	__savegprlr_24(ctx, base);
	// stwu r1,-1472(r1)
	ea = -1472 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,33(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 33);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b1ee0
	if (cr0.eq) goto loc_829B1EE0;
	// lwz r3,332(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r24,1
	ctx.r24.s64 = 1;
	// lbz r25,30(r4)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r4.u32 + 30);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1d28
	if (cr6.eq) goto loc_829B1D28;
	// extsb. r11,r25
	ctx.r11.s64 = ctx.r25.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x829b1d28
	if (cr0.lt) goto loc_829B1D28;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,628(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 628);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// blt cr6,0x829b1b30
	if (cr6.lt) goto loc_829B1B30;
	// lwz r10,148(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 148);
	// b 0x829b1b34
	goto loc_829B1B34;
loc_829B1B30:
	// lwz r10,152(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 152);
loc_829B1B34:
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// bctrl 
	ctx.lr = 0x829B1B3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lbz r11,29(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 29);
	// lbz r9,30(r26)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r26.u32 + 30);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r31,31(r26)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r26.u32 + 31);
	// lwz r30,32464(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// bne 0x829b1b60
	if (!cr0.eq) goto loc_829B1B60;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x829b1b74
	goto loc_829B1B74;
loc_829B1B60:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b1b70
	if (!cr6.eq) goto loc_829B1B70;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x829b1b74
	goto loc_829B1B74;
loc_829B1B70:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829B1B74:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829B1B8C;
	sub_822757C0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// extsb. r9,r31
	ctx.r9.s64 = ctx.r31.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// addi r27,r11,-13460
	ctx.r27.s64 = ctx.r11.s64 + -13460;
	// addi r28,r10,-7456
	ctx.r28.s64 = ctx.r10.s64 + -7456;
	// blt 0x829b1c88
	if (cr0.lt) goto loc_829B1C88;
	// lbz r11,29(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 29);
	// lbz r10,31(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 31);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b1bc0
	if (!cr0.eq) goto loc_829B1BC0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x829b1bd4
	goto loc_829B1BD4;
loc_829B1BC0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b1bd0
	if (!cr6.eq) goto loc_829B1BD0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x829b1bd4
	goto loc_829B1BD4;
loc_829B1BD0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B1BD4:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829B1BEC;
	sub_822757C0(ctx, base);
	// lwz r11,32460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32460);
	// addi r6,r1,564
	ctx.r6.s64 = ctx.r1.s64 + 564;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b1c04
	if (cr6.eq) goto loc_829B1C04;
	// addi r6,r1,610
	ctx.r6.s64 = ctx.r1.s64 + 610;
loc_829B1C04:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lbz r5,680(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 680);
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x82a10960
	ctx.lr = 0x829B1C14;
	sub_82A10960(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1C28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b1c5c
	if (cr0.eq) goto loc_829B1C5C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1C44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,1136
	ctx.r4.s64 = ctx.r1.s64 + 1136;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1C5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1C5C:
	// lwz r3,332(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,628(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1C80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r27.u32);
	// b 0x829b1cac
	goto loc_829B1CAC;
loc_829B1C88:
	// lwz r3,332(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,628(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1CAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1CAC:
	// lwz r11,32460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32460);
	// addi r6,r1,180
	ctx.r6.s64 = ctx.r1.s64 + 180;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b1cc4
	if (cr6.eq) goto loc_829B1CC4;
	// addi r6,r1,226
	ctx.r6.s64 = ctx.r1.s64 + 226;
loc_829B1CC4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lbz r5,296(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 296);
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82a10960
	ctx.lr = 0x829B1CD4;
	sub_82A10960(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1CE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b1d1c
	if (cr0.eq) goto loc_829B1D1C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1D04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,880
	ctx.r4.s64 = ctx.r1.s64 + 880;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1D1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1D1C:
	// stw r27,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
	// stb r24,469(r29)
	PPC_STORE_U8(ctx.r29.u32 + 469, ctx.r24.u8);
	// b 0x829b1d30
	goto loc_829B1D30;
loc_829B1D28:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,469(r29)
	PPC_STORE_U8(ctx.r29.u32 + 469, ctx.r11.u8);
loc_829B1D30:
	// lbz r10,24(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 24);
	// lhz r11,26(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 26);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x829b1d4c
	if (!cr6.eq) goto loc_829B1D4C;
	// addi r11,r11,45
	ctx.r11.s64 = ctx.r11.s64 + 45;
	// b 0x829b1d68
	goto loc_829B1D68;
loc_829B1D4C:
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x829b1d5c
	if (!cr6.eq) goto loc_829B1D5C;
	// addi r11,r11,90
	ctx.r11.s64 = ctx.r11.s64 + 90;
	// b 0x829b1d68
	goto loc_829B1D68;
loc_829B1D5C:
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x829b1d6c
	if (!cr6.eq) goto loc_829B1D6C;
	// addi r11,r11,105
	ctx.r11.s64 = ctx.r11.s64 + 105;
loc_829B1D68:
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
loc_829B1D6C:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// addi r4,r10,15520
	ctx.r4.s64 = ctx.r10.s64 + 15520;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x829B1D80;
	sub_82A10960(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1D94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b1dc8
	if (cr0.eq) goto loc_829B1DC8;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1DB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1DC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1DC8:
	// lwz r3,324(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1df4
	if (cr6.eq) goto loc_829B1DF4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,628(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 628);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,180(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 180);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1DF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1DF4:
	// lbz r11,473(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 473);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b1f28
	if (!cr0.eq) goto loc_829B1F28;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1e18
	if (cr6.eq) goto loc_829B1E18;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B1E18:
	// lwz r11,332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1e40
	if (cr6.eq) goto loc_829B1E40;
	// extsb. r10,r25
	ctx.r10.s64 = ctx.r25.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// blt 0x829b1e38
	if (cr0.lt) goto loc_829B1E38;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// b 0x829b1e3c
	goto loc_829B1E3C;
loc_829B1E38:
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_829B1E3C:
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B1E40:
	// lwz r3,332(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b1f28
	if (cr6.eq) goto loc_829B1F28;
	// lbz r11,469(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 469);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b1f28
	if (cr0.eq) goto loc_829B1F28;
	// lbz r11,36(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 36);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b1e7c
	if (cr0.eq) goto loc_829B1E7C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1E78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b1f28
	goto loc_829B1F28;
loc_829B1E7C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30972(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x829b1ecc
	if (!cr6.gt) goto loc_829B1ECC;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,44(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x829b1ecc
	if (!cr6.eq) goto loc_829B1ECC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x829b1ecc
	if (!cr6.eq) goto loc_829B1ECC;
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
	ctx.lr = 0x829B1EC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b1f28
	goto loc_829B1F28;
loc_829B1ECC:
	// stb r24,632(r29)
	PPC_STORE_U8(ctx.r29.u32 + 632, ctx.r24.u8);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x829b1f28
	goto loc_829B1F28;
loc_829B1EE0:
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1ef8
	if (cr6.eq) goto loc_829B1EF8;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B1EF8:
	// lwz r11,332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1f10
	if (cr6.eq) goto loc_829B1F10;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B1F10:
	// lwz r11,328(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1f28
	if (cr6.eq) goto loc_829B1F28;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B1F28:
	// addi r1,r1,1472
	ctx.r1.s64 = ctx.r1.s64 + 1472;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B1F30"))) PPC_WEAK_FUNC(sub_829B1F30);
PPC_FUNC_IMPL(__imp__sub_829B1F30) {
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
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b20cc
	if (cr0.eq) goto loc_829B20CC;
	// lbz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b20cc
	if (cr0.eq) goto loc_829B20CC;
	// lwz r11,288(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1f8c
	if (cr6.eq) goto loc_829B1F8C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1F8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1F8C:
	// lwz r11,300(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b1fb8
	if (cr6.eq) goto loc_829B1FB8;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1FB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B1FB8:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// beq cr6,0x829b20c4
	if (cr6.eq) goto loc_829B20C4;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bne cr6,0x829b2038
	if (!cr6.eq) goto loc_829B2038;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B1FE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b200c
	if (cr6.eq) goto loc_829B200C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B200C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B200C:
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b2190
	if (cr6.eq) goto loc_829B2190;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// b 0x829b20b8
	goto loc_829B20B8;
loc_829B2038:
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b205c
	if (cr6.eq) goto loc_829B205C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B205C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B205C:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b2084
	if (cr6.eq) goto loc_829B2084;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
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
	ctx.lr = 0x829B2084;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2084:
	// lbz r11,478(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 478);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b2190
	if (cr0.eq) goto loc_829B2190;
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x829b20a4
	if (cr6.eq) goto loc_829B20A4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829b2190
	if (!cr6.eq) goto loc_829B2190;
loc_829B20A4:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_829B20B8:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B20C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b2190
	goto loc_829B2190;
loc_829B20C4:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// b 0x829b217c
	goto loc_829B217C;
loc_829B20CC:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b2114
	if (cr6.eq) goto loc_829B2114;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B20F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2114;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2114:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bne cr6,0x829b2130
	if (!cr6.eq) goto loc_829B2130;
	// lwz r11,500(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 500);
	// b 0x829b2134
	goto loc_829B2134;
loc_829B2130:
	// lwz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
loc_829B2134:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B213C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b2154
	if (cr6.eq) goto loc_829B2154;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B2154:
	// lbz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 372);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b2190
	if (cr0.eq) goto loc_829B2190;
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b2178
	if (cr6.eq) goto loc_829B2178;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B2178:
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
loc_829B217C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b2190
	if (cr6.eq) goto loc_829B2190;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B2190:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B21A8"))) PPC_WEAK_FUNC(sub_829B21A8);
PPC_FUNC_IMPL(__imp__sub_829B21A8) {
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
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq 0x829b22e4
	if (cr0.eq) goto loc_829B22E4;
	// beq cr6,0x829b22c4
	if (cr6.eq) goto loc_829B22C4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829b2264
	if (cr6.eq) goto loc_829B2264;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829b2258
	if (cr6.eq) goto loc_829B2258;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829b22c4
	if (cr6.eq) goto loc_829B22C4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x829b2250
	if (cr6.eq) goto loc_829B2250;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x829b2238
	if (cr6.eq) goto loc_829B2238;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x829b2374
	if (!cr6.eq) goto loc_829B2374;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stb r11,471(r3)
	PPC_STORE_U8(ctx.r3.u32 + 471, ctx.r11.u8);
	// lwz r11,316(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 316);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B221C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b2374
	if (cr6.eq) goto loc_829B2374;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x829b2374
	goto loc_829B2374;
loc_829B2238:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B224C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b2374
	goto loc_829B2374;
loc_829B2250:
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x829b22c8
	goto loc_829B22C8;
loc_829B2258:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x829b22cc
	goto loc_829B22CC;
loc_829B2264:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2278;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2374
	if (cr6.eq) goto loc_829B2374;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,300(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 300);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B22A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// b 0x829b2364
	goto loc_829B2364;
loc_829B22C4:
	// li r6,0
	ctx.r6.s64 = 0;
loc_829B22C8:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B22CC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B22E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b2374
	goto loc_829B2374;
loc_829B22E4:
	// beq cr6,0x829b2350
	if (cr6.eq) goto loc_829B2350;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829b2338
	if (cr6.eq) goto loc_829B2338;
	// ble cr6,0x829b2374
	if (!cr6.gt) goto loc_829B2374;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x829b2324
	if (!cr6.gt) goto loc_829B2324;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x829b2374
	if (!cr6.eq) goto loc_829B2374;
	// lwz r3,300(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2374
	if (cr6.eq) goto loc_829B2374;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,184(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 184);
loc_829B2318:
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// b 0x829b2364
	goto loc_829B2364;
loc_829B2324:
	// lwz r3,288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2374
	if (cr6.eq) goto loc_829B2374;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x829b2360
	goto loc_829B2360;
loc_829B2338:
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2374
	if (cr6.eq) goto loc_829B2374;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,188(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// b 0x829b2318
	goto loc_829B2318;
loc_829B2350:
	// lwz r3,288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2374
	if (cr6.eq) goto loc_829B2374;
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B2360:
	// li r4,1
	ctx.r4.s64 = 1;
loc_829B2364:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2374;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2374:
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

__attribute__((alias("__imp__sub_829B2388"))) PPC_WEAK_FUNC(sub_829B2388);
PPC_FUNC_IMPL(__imp__sub_829B2388) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829B2390;
	__savegprlr_28(ctx, base);
	// stwu r1,-2672(r1)
	ea = -2672 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x829b2ab4
	if (!cr6.lt) goto loc_829B2AB4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 448);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B23B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2418
	if (cr0.eq) goto loc_829B2418;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B23D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, xer);
	// beq cr6,0x829b2418
	if (cr6.eq) goto loc_829B2418;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r29,32(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B23F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 448);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B240C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// clrlwi r5,r29,24
	ctx.r5.u64 = ctx.r29.u32 & 0xFF;
	// bl 0x829a4908
	ctx.lr = 0x829B2418;
	sub_829A4908(ctx, base);
loc_829B2418:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lwz r29,32464(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// bne cr6,0x829b2668
	if (!cr6.eq) goto loc_829B2668;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,625(r30)
	PPC_STORE_U8(ctx.r30.u32 + 625, ctx.r11.u8);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b2448
	if (!cr0.eq) goto loc_829B2448;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x829b245c
	goto loc_829B245C;
loc_829B2448:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b2458
	if (!cr6.eq) goto loc_829B2458;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x829b245c
	goto loc_829B245C;
loc_829B2458:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B245C:
	// lbz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829B2474;
	sub_822757C0(ctx, base);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b2488
	if (!cr0.eq) goto loc_829B2488;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x829b249c
	goto loc_829B249C;
loc_829B2488:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b2498
	if (!cr6.eq) goto loc_829B2498;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x829b249c
	goto loc_829B249C;
loc_829B2498:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B249C:
	// lbz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// addi r3,r1,1872
	ctx.r3.s64 = ctx.r1.s64 + 1872;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829B24B4;
	sub_822757C0(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// addi r6,r1,1172
	ctx.r6.s64 = ctx.r1.s64 + 1172;
	// lwz r11,32460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b24d0
	if (cr6.eq) goto loc_829B24D0;
	// addi r6,r1,1218
	ctx.r6.s64 = ctx.r1.s64 + 1218;
loc_829B24D0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lbz r5,1288(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1288);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-7456
	ctx.r29.s64 = ctx.r11.s64 + -7456;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a10960
	ctx.lr = 0x829B24E8;
	sub_82A10960(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B24FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2530
	if (cr0.eq) goto loc_829B2530;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2530;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2530:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,472(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 472);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2544;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2578
	if (cr0.eq) goto loc_829B2578;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,472(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 472);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2560;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2578;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2578:
	// lwz r11,32460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32460);
	// addi r6,r1,1940
	ctx.r6.s64 = ctx.r1.s64 + 1940;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b2590
	if (cr6.eq) goto loc_829B2590;
	// addi r6,r1,1986
	ctx.r6.s64 = ctx.r1.s64 + 1986;
loc_829B2590:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lbz r5,2056(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 2056);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x829B25A0;
	sub_82A10960(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B25B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b25e8
	if (cr0.eq) goto loc_829B25E8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B25D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B25E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B25E8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,476(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 476);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B25FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2630
	if (cr0.eq) goto loc_829B2630;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,476(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 476);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2630;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2630:
	// lwz r3,300(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2654;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,1872(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1872, ctx.r11.u32);
	// stw r11,1104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1104, ctx.r11.u32);
	// b 0x829b2a98
	goto loc_829B2A98;
loc_829B2668:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,625(r30)
	PPC_STORE_U8(ctx.r30.u32 + 625, ctx.r11.u8);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b2684
	if (!cr0.eq) goto loc_829B2684;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x829b2698
	goto loc_829B2698;
loc_829B2684:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b2694
	if (!cr6.eq) goto loc_829B2694;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x829b2698
	goto loc_829B2698;
loc_829B2694:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B2698:
	// lbz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// addi r3,r1,2256
	ctx.r3.s64 = ctx.r1.s64 + 2256;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829B26B0;
	sub_822757C0(ctx, base);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b26c4
	if (!cr0.eq) goto loc_829B26C4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x829b26d8
	goto loc_829B26D8;
loc_829B26C4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b26d4
	if (!cr6.eq) goto loc_829B26D4;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x829b26d8
	goto loc_829B26D8;
loc_829B26D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B26D8:
	// lbz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829B26F0;
	sub_822757C0(ctx, base);
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b2704
	if (!cr0.eq) goto loc_829B2704;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x829b2718
	goto loc_829B2718;
loc_829B2704:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b2714
	if (!cr6.eq) goto loc_829B2714;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x829b2718
	goto loc_829B2718;
loc_829B2714:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B2718:
	// lbz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829B2730;
	sub_822757C0(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b2744
	if (!cr0.eq) goto loc_829B2744;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x829b2758
	goto loc_829B2758;
loc_829B2744:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b2754
	if (!cr6.eq) goto loc_829B2754;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x829b2758
	goto loc_829B2758;
loc_829B2754:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B2758:
	// lbz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 60);
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829B2770;
	sub_822757C0(ctx, base);
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// addi r6,r1,1556
	ctx.r6.s64 = ctx.r1.s64 + 1556;
	// lwz r11,32460(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b278c
	if (cr6.eq) goto loc_829B278C;
	// addi r6,r1,1602
	ctx.r6.s64 = ctx.r1.s64 + 1602;
loc_829B278C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lbz r5,1672(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1672);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,-7456
	ctx.r31.s64 = ctx.r11.s64 + -7456;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a10960
	ctx.lr = 0x829B27A4;
	sub_82A10960(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B27B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b27ec
	if (cr0.eq) goto loc_829B27EC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B27D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B27EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B27EC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,476(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 476);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2800;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2834
	if (cr0.eq) goto loc_829B2834;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,476(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 476);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B281C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2834;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2834:
	// lwz r11,32460(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32460);
	// addi r6,r1,404
	ctx.r6.s64 = ctx.r1.s64 + 404;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b284c
	if (cr6.eq) goto loc_829B284C;
	// addi r6,r1,450
	ctx.r6.s64 = ctx.r1.s64 + 450;
loc_829B284C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lbz r5,520(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 520);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x829B285C;
	sub_82A10960(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 468);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2870;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b28a4
	if (cr0.eq) goto loc_829B28A4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 468);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B288C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B28A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B28A4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B28B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b28ec
	if (cr0.eq) goto loc_829B28EC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B28D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B28EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B28EC:
	// lwz r11,32460(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32460);
	// addi r6,r1,2324
	ctx.r6.s64 = ctx.r1.s64 + 2324;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b2904
	if (cr6.eq) goto loc_829B2904;
	// addi r6,r1,2370
	ctx.r6.s64 = ctx.r1.s64 + 2370;
loc_829B2904:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lbz r5,2440(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 2440);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x829B2914;
	sub_82A10960(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b295c
	if (cr0.eq) goto loc_829B295C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2944;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B295C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B295C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,472(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 472);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2970;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b29a4
	if (cr0.eq) goto loc_829B29A4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,472(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 472);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B298C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B29A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B29A4:
	// lwz r11,32460(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32460);
	// addi r6,r1,788
	ctx.r6.s64 = ctx.r1.s64 + 788;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b29bc
	if (cr6.eq) goto loc_829B29BC;
	// addi r6,r1,834
	ctx.r6.s64 = ctx.r1.s64 + 834;
loc_829B29BC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lbz r5,904(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 904);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x829B29CC;
	sub_82A10960(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B29E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2a14
	if (cr0.eq) goto loc_829B2A14;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B29FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2A14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2A14:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 480);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2A28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2a5c
	if (cr0.eq) goto loc_829B2A5C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 480);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2A44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2A5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2A5C:
	// lwz r3,300(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2A80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r11.u32);
	// stw r11,720(r1)
	PPC_STORE_U32(ctx.r1.u32 + 720, ctx.r11.u32);
	// stw r11,1488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1488, ctx.r11.u32);
	// stw r11,2256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 2256, ctx.r11.u32);
loc_829B2A98:
	// lwz r3,300(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 300);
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
	ctx.lr = 0x829B2AB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2AB4:
	// addi r1,r1,2672
	ctx.r1.s64 = ctx.r1.s64 + 2672;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B2ABC"))) PPC_WEAK_FUNC(sub_829B2ABC);
PPC_FUNC_IMPL(__imp__sub_829B2ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B2AC0"))) PPC_WEAK_FUNC(sub_829B2AC0);
PPC_FUNC_IMPL(__imp__sub_829B2AC0) {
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
	// lwz r11,384(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// lwz r9,232(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r8,228(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x829b2afc
	if (!cr0.gt) goto loc_829B2AFC;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b2b00
	goto loc_829B2B00;
loc_829B2AFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B2B00:
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r9,15792
	ctx.r11.s64 = ctx.r9.s64 + 15792;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82457a70
	ctx.lr = 0x829B2B18;
	sub_82457A70(ctx, base);
	// lbz r11,484(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 484);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b2b78
	if (!cr0.eq) goto loc_829B2B78;
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b2b78
	if (cr6.eq) goto loc_829B2B78;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2B54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2B78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2B78:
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

__attribute__((alias("__imp__sub_829B2B8C"))) PPC_WEAK_FUNC(sub_829B2B8C);
PPC_FUNC_IMPL(__imp__sub_829B2B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B2B90"))) PPC_WEAK_FUNC(sub_829B2B90);
PPC_FUNC_IMPL(__imp__sub_829B2B90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829B2B98;
	__savegprlr_25(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,566(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 566);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b3014
	if (!cr0.eq) goto loc_829B3014;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// li r26,6
	ctx.r26.s64 = 6;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829b2da4
	if (cr6.lt) goto loc_829B2DA4;
	// beq cr6,0x829b2ce4
	if (cr6.eq) goto loc_829B2CE4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829b2c80
	if (cr6.lt) goto loc_829B2C80;
	// beq cr6,0x829b2c1c
	if (cr6.eq) goto loc_829B2C1C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x829b2bf8
	if (cr6.lt) goto loc_829B2BF8;
	// lwz r3,284(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2e38
	if (cr6.eq) goto loc_829B2E38;
	// lwz r10,628(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// lwz r10,312(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 312);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// b 0x829b2c08
	goto loc_829B2C08;
loc_829B2BF8:
	// lwz r3,336(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2e38
	if (cr6.eq) goto loc_829B2E38;
	// li r4,1
	ctx.r4.s64 = 1;
loc_829B2C08:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2C18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b2e38
	goto loc_829B2E38;
loc_829B2C1C:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lhz r29,40(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 40);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lhz r28,42(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 42);
	// addi r25,r11,15520
	ctx.r25.s64 = ctx.r11.s64 + 15520;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82a10960
	ctx.lr = 0x829B2C3C;
	sub_82A10960(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lhz r5,42(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 42);
	// bl 0x82a10960
	ctx.lr = 0x829B2C4C;
	sub_82A10960(ctx, base);
	// lwz r3,336(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2c74
	if (cr6.eq) goto loc_829B2C74;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,628(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,264(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 264);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2C74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2C74:
	// lis r9,10
	ctx.r9.s64 = 655360;
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// b 0x829b2e10
	goto loc_829B2E10;
loc_829B2C80:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lhz r29,36(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 36);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lhz r28,38(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 38);
	// addi r25,r11,15520
	ctx.r25.s64 = ctx.r11.s64 + 15520;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82a10960
	ctx.lr = 0x829B2CA0;
	sub_82A10960(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a10960
	ctx.lr = 0x829B2CB0;
	sub_82A10960(ctx, base);
	// lwz r3,336(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2cd8
	if (cr6.eq) goto loc_829B2CD8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,628(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,264(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 264);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2CD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2CD8:
	// lis r9,10
	ctx.r9.s64 = 655360;
	// ori r9,r9,6
	ctx.r9.u64 = ctx.r9.u64 | 6;
	// b 0x829b2e10
	goto loc_829B2E10;
loc_829B2CE4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lhz r29,28(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lhz r6,32(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r25,r11,19092
	ctx.r25.s64 = ctx.r11.s64 + 19092;
	// lhz r28,30(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82a10960
	ctx.lr = 0x829B2D08;
	sub_82A10960(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lhz r6,34(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 34);
	// lhz r5,30(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// bl 0x82a10960
	ctx.lr = 0x829B2D1C;
	sub_82A10960(ctx, base);
	// lwz r11,396(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b2d74
	if (cr6.eq) goto loc_829B2D74;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
loc_829B2D38:
	// lwz r11,396(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 396);
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// bge cr6,0x829b2d60
	if (!cr6.lt) goto loc_829B2D60;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// b 0x829b2d64
	goto loc_829B2D64;
loc_829B2D60:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829B2D64:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r27,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r27.u8);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x829b2d38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829B2D38;
loc_829B2D74:
	// lwz r3,336(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2d9c
	if (cr6.eq) goto loc_829B2D9C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,628(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,260(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 260);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2D9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2D9C:
	// lis r9,10
	ctx.r9.s64 = 655360;
	// b 0x829b2e10
	goto loc_829B2E10;
loc_829B2DA4:
	// lbz r11,27(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 27);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// addi r25,r10,22564
	ctx.r25.s64 = ctx.r10.s64 + 22564;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// subfic r11,r11,100
	xer.ca = ctx.r11.u32 <= 100;
	ctx.r11.s64 = 100 - ctx.r11.s64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// clrlwi r28,r11,16
	ctx.r28.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82a10960
	ctx.lr = 0x829B2DD0;
	sub_82A10960(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a10960
	ctx.lr = 0x829B2DE0;
	sub_82A10960(ctx, base);
	// lwz r3,336(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b2e08
	if (cr6.eq) goto loc_829B2E08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,628(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r10,260(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 260);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2E08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2E08:
	// lis r9,10
	ctx.r9.s64 = 655360;
	// ori r9,r9,8
	ctx.r9.u64 = ctx.r9.u64 | 8;
loc_829B2E10:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lbz r8,25(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 25);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B2E38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B2E38:
	// lbz r11,25(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 25);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b3014
	if (!cr0.eq) goto loc_829B3014;
	// lbz r11,278(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 278);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b2e58
	if (cr0.eq) goto loc_829B2E58;
	// stb r27,278(r30)
	PPC_STORE_U8(ctx.r30.u32 + 278, ctx.r27.u8);
	// b 0x829b3014
	goto loc_829B3014;
loc_829B2E58:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,278(r30)
	PPC_STORE_U8(ctx.r30.u32 + 278, ctx.r11.u8);
	// lbz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829b2fa8
	if (cr6.lt) goto loc_829B2FA8;
	// beq cr6,0x829b2f2c
	if (cr6.eq) goto loc_829B2F2C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829b2ed4
	if (cr6.lt) goto loc_829B2ED4;
	// bne cr6,0x829b3014
	if (!cr6.eq) goto loc_829B3014;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x829B2E84;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2eb8
	if (cr0.eq) goto loc_829B2EB8;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r26,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r26.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r27,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r27.u8);
	// addi r10,r10,23280
	ctx.r10.s64 = ctx.r10.s64 + 23280;
	// stb r27,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r27.u8);
	// stb r27,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r27.u8);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r27,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r27.u8);
	// stb r27,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r27.u8);
	// b 0x829b2ebc
	goto loc_829B2EBC;
loc_829B2EB8:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829B2EBC:
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lhz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 40);
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// lhz r10,42(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 42);
	// b 0x829b3000
	goto loc_829B3000;
loc_829B2ED4:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x829B2EDC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2f10
	if (cr0.eq) goto loc_829B2F10;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r26,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r26.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r27,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r27.u8);
	// addi r10,r10,23280
	ctx.r10.s64 = ctx.r10.s64 + 23280;
	// stb r27,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r27.u8);
	// stb r27,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r27.u8);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r27,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r27.u8);
	// stb r27,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r27.u8);
	// b 0x829b2f14
	goto loc_829B2F14;
loc_829B2F10:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829B2F14:
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lhz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 36);
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// lhz r10,38(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 38);
	// b 0x829b3000
	goto loc_829B3000;
loc_829B2F2C:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x829B2F34;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2f68
	if (cr0.eq) goto loc_829B2F68;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r26,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r26.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r27,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r27.u8);
	// addi r10,r10,23280
	ctx.r10.s64 = ctx.r10.s64 + 23280;
	// stb r27,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r27.u8);
	// stb r27,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r27.u8);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r27,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r27.u8);
	// stb r27,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r27.u8);
	// b 0x829b2f6c
	goto loc_829B2F6C;
loc_829B2F68:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829B2F6C:
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lhz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// lhz r10,30(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// stb r10,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r10.u8);
	// lhz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// lhz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// stb r10,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r10.u8);
	// lhz r10,30(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// stb r10,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r10.u8);
	// lhz r10,34(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 34);
	// stb r10,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r10.u8);
	// b 0x829b3004
	goto loc_829B3004;
loc_829B2FA8:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x829B2FB0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b2fe4
	if (cr0.eq) goto loc_829B2FE4;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r26,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r26.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r27,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r27.u8);
	// addi r10,r10,23280
	ctx.r10.s64 = ctx.r10.s64 + 23280;
	// stb r27,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r27.u8);
	// stb r27,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r27.u8);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r27,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r27.u8);
	// stb r27,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r27.u8);
	// b 0x829b2fe8
	goto loc_829B2FE8;
loc_829B2FE4:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829B2FE8:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lbz r10,27(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 27);
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// lbz r10,27(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 27);
	// subfic r10,r10,100
	xer.ca = ctx.r10.u32 <= 100;
	ctx.r10.s64 = 100 - ctx.r10.s64;
loc_829B3000:
	// stb r10,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r10.u8);
loc_829B3004:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,252(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	// bl 0x829b6658
	ctx.lr = 0x829B3014;
	sub_829B6658(ctx, base);
loc_829B3014:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B301C"))) PPC_WEAK_FUNC(sub_829B301C);
PPC_FUNC_IMPL(__imp__sub_829B301C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B3020"))) PPC_WEAK_FUNC(sub_829B3020);
PPC_FUNC_IMPL(__imp__sub_829B3020) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829B3028;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3150
	if (cr6.eq) goto loc_829B3150;
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x829b3074
	if (!cr6.gt) goto loc_829B3074;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,4(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x829b3078
	goto loc_829B3078;
loc_829B3074:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B3078:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// ble cr6,0x829b309c
	if (!cr6.gt) goto loc_829B309C;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r4,8(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x829b30a0
	goto loc_829B30A0;
loc_829B309C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829B30A0:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829b30c0
	if (!cr0.gt) goto loc_829B30C0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b30c4
	goto loc_829B30C4;
loc_829B30C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B30C4:
	// clrlwi r6,r6,16
	ctx.r6.u64 = ctx.r6.u32 & 0xFFFF;
	// bl 0x829a4508
	ctx.lr = 0x829B30CC;
	sub_829A4508(ctx, base);
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// ble cr6,0x829b30f4
	if (!cr6.gt) goto loc_829B30F4;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,16(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// b 0x829b30f8
	goto loc_829B30F8;
loc_829B30F4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B30F8:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,20
	cr6.compare<int32_t>(ctx.r10.s32, 20, xer);
	// ble cr6,0x829b311c
	if (!cr6.gt) goto loc_829B311C;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r4,20(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// b 0x829b3120
	goto loc_829B3120;
loc_829B311C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829B3120:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// ble cr6,0x829b3144
	if (!cr6.gt) goto loc_829B3144;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x829b3148
	goto loc_829B3148;
loc_829B3144:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B3148:
	// clrlwi r6,r30,16
	ctx.r6.u64 = ctx.r30.u32 & 0xFFFF;
	// bl 0x829a4508
	ctx.lr = 0x829B3150;
	sub_829A4508(ctx, base);
loc_829B3150:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3278
	if (cr6.eq) goto loc_829B3278;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b3278
	if (cr0.eq) goto loc_829B3278;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,380(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3178;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b31ac
	if (cr0.eq) goto loc_829B31AC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,380(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3194;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B31AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B31AC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B31C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b31f4
	if (cr0.eq) goto loc_829B31F4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B31DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B31F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B31F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,388(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3208;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b323c
	if (cr0.eq) goto loc_829B323C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,388(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3224;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B323C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B323C:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,264(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 264);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B325C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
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
	ctx.lr = 0x829B3278;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3278:
	// lwz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3290
	if (cr6.eq) goto loc_829B3290;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B3290:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B3298"))) PPC_WEAK_FUNC(sub_829B3298);
PPC_FUNC_IMPL(__imp__sub_829B3298) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,552(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 552);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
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
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829B32CC"))) PPC_WEAK_FUNC(sub_829B32CC);
PPC_FUNC_IMPL(__imp__sub_829B32CC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B32D0"))) PPC_WEAK_FUNC(sub_829B32D0);
PPC_FUNC_IMPL(__imp__sub_829B32D0) {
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
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b32fc
	if (cr6.eq) goto loc_829B32FC;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B32FC:
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3320
	if (cr6.eq) goto loc_829B3320;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3320;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3320:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3350
	if (cr6.eq) goto loc_829B3350;
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829b3350
	if (cr6.eq) goto loc_829B3350;
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3350;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3350:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3368
	if (cr6.eq) goto loc_829B3368;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B3368:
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

__attribute__((alias("__imp__sub_829B337C"))) PPC_WEAK_FUNC(sub_829B337C);
PPC_FUNC_IMPL(__imp__sub_829B337C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B3380"))) PPC_WEAK_FUNC(sub_829B3380);
PPC_FUNC_IMPL(__imp__sub_829B3380) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829B3388;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b35e4
	if (cr6.eq) goto loc_829B35E4;
	// li r31,-1
	ctx.r31.s64 = -1;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x829b33e8
	if (cr6.eq) goto loc_829B33E8;
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, xer);
	// beq cr6,0x829b33e0
	if (cr6.eq) goto loc_829B33E0;
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// beq cr6,0x829b33d4
	if (cr6.eq) goto loc_829B33D4;
	// cmpwi cr6,r8,5
	cr6.compare<int32_t>(ctx.r8.s32, 5, xer);
	// bne cr6,0x829b33f0
	if (!cr6.eq) goto loc_829B33F0;
	// lis r31,10
	ctx.r31.s64 = 655360;
	// ori r31,r31,2
	ctx.r31.u64 = ctx.r31.u64 | 2;
	// b 0x829b33f0
	goto loc_829B33F0;
loc_829B33D4:
	// lis r31,10
	ctx.r31.s64 = 655360;
	// ori r31,r31,6
	ctx.r31.u64 = ctx.r31.u64 | 6;
	// b 0x829b33f0
	goto loc_829B33F0;
loc_829B33E0:
	// lis r31,10
	ctx.r31.s64 = 655360;
	// b 0x829b33f0
	goto loc_829B33F0;
loc_829B33E8:
	// lis r31,10
	ctx.r31.s64 = 655360;
	// ori r31,r31,8
	ctx.r31.u64 = ctx.r31.u64 | 8;
loc_829B33F0:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 488);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3404;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b3438
	if (cr0.eq) goto loc_829B3438;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 488);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3420;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3438;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3438:
	// lwz r11,400(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b359c
	if (cr6.eq) goto loc_829B359C;
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// ble cr6,0x829b3468
	if (!cr6.gt) goto loc_829B3468;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r6,12(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x829b346c
	goto loc_829B346C;
loc_829B3468:
	// li r6,0
	ctx.r6.s64 = 0;
loc_829B346C:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// ble cr6,0x829b3490
	if (!cr6.gt) goto loc_829B3490;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,8(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x829b3494
	goto loc_829B3494;
loc_829B3490:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B3494:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x829b34b8
	if (!cr6.gt) goto loc_829B34B8;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r4,4(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x829b34bc
	goto loc_829B34BC;
loc_829B34B8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829B34BC:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829b34dc
	if (!cr0.gt) goto loc_829B34DC;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b34e0
	goto loc_829B34E0;
loc_829B34DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B34E0:
	// li r8,0
	ctx.r8.s64 = 0;
	// clrlwi r7,r30,24
	ctx.r7.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x829a45d0
	ctx.lr = 0x829B34EC;
	sub_829A45D0(ctx, base);
	// lwz r11,400(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,28
	cr6.compare<int32_t>(ctx.r10.s32, 28, xer);
	// ble cr6,0x829b3514
	if (!cr6.gt) goto loc_829B3514;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r6,28(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// b 0x829b3518
	goto loc_829B3518;
loc_829B3514:
	// li r6,0
	ctx.r6.s64 = 0;
loc_829B3518:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,24
	cr6.compare<int32_t>(ctx.r10.s32, 24, xer);
	// ble cr6,0x829b353c
	if (!cr6.gt) goto loc_829B353C;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,24(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// b 0x829b3540
	goto loc_829B3540;
loc_829B353C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B3540:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,20
	cr6.compare<int32_t>(ctx.r10.s32, 20, xer);
	// ble cr6,0x829b3564
	if (!cr6.gt) goto loc_829B3564;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r4,20(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// b 0x829b3568
	goto loc_829B3568;
loc_829B3564:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829B3568:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// ble cr6,0x829b358c
	if (!cr6.gt) goto loc_829B358C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x829b3590
	goto loc_829B3590;
loc_829B358C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B3590:
	// li r8,1
	ctx.r8.s64 = 1;
	// clrlwi r7,r28,24
	ctx.r7.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x829a45d0
	ctx.lr = 0x829B359C;
	sub_829A45D0(ctx, base);
loc_829B359C:
	// lwz r3,284(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,628(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B35C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,284(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,628(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B35E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B35E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B35EC"))) PPC_WEAK_FUNC(sub_829B35EC);
PPC_FUNC_IMPL(__imp__sub_829B35EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B35F0"))) PPC_WEAK_FUNC(sub_829B35F0);
PPC_FUNC_IMPL(__imp__sub_829B35F0) {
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
	// lbz r11,26(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 26);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b373c
	if (!cr0.eq) goto loc_829B373C;
	// lbz r11,27(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 27);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b373c
	if (!cr0.eq) goto loc_829B373C;
	// lbz r11,25(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 25);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r10,15520
	ctx.r4.s64 = ctx.r10.s64 + 15520;
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82a10960
	ctx.lr = 0x829B363C;
	sub_82A10960(ctx, base);
	// lis r4,54
	ctx.r4.s64 = 3538944;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// ori r4,r4,38
	ctx.r4.u64 = ctx.r4.u64 | 38;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441388
	ctx.lr = 0x829B3650;
	sub_82441388(ctx, base);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,356(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,292(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// lwz r7,296(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 296);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwzx r11,r8,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829b369c
	goto loc_829B369C;
loc_829B367C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bne cr6,0x829b3698
	if (!cr6.eq) goto loc_829B3698;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// beq cr6,0x829b3734
	if (cr6.eq) goto loc_829B3734;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B3698:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829B369C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829b367c
	if (!cr6.eq) goto loc_829B367C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B36A8:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B36C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm. r10,r10,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829b36dc
	if (!cr0.eq) goto loc_829B36DC;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B36DC:
	// lbz r11,25(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 25);
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x829b3704
	if (!cr0.gt) goto loc_829B3704;
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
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
	ctx.lr = 0x829B3704;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3704:
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b3758
	if (cr0.eq) goto loc_829B3758;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,36(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r5,32(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lbz r4,24(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3730;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b3798
	goto loc_829B3798;
loc_829B3734:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x829b36a8
	goto loc_829B36A8;
loc_829B373C:
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3758;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3758:
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3774;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3790;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,372(r31)
	PPC_STORE_U8(ctx.r31.u32 + 372, ctx.r11.u8);
loc_829B3798:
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
}

__attribute__((alias("__imp__sub_829B37B0"))) PPC_WEAK_FUNC(sub_829B37B0);
PPC_FUNC_IMPL(__imp__sub_829B37B0) {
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
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b37f0
	if (cr0.eq) goto loc_829B37F0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lwz r5,32(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,360(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B37EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b3830
	goto loc_829B3830;
loc_829B37F0:
	// lwz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B380C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3828;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,372(r31)
	PPC_STORE_U8(ctx.r31.u32 + 372, ctx.r11.u8);
loc_829B3830:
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

__attribute__((alias("__imp__sub_829B3844"))) PPC_WEAK_FUNC(sub_829B3844);
PPC_FUNC_IMPL(__imp__sub_829B3844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B3848"))) PPC_WEAK_FUNC(sub_829B3848);
PPC_FUNC_IMPL(__imp__sub_829B3848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// std r4,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r4.u64);
	// std r5,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r5.u64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// std r6,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r6.u64);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 317);
	// li r9,255
	ctx.r9.s64 = 255;
	// lbz r8,38(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 38);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r9,316(r11)
	PPC_STORE_U8(ctx.r11.u32 + 316, ctx.r9.u8);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// stb r10,317(r11)
	PPC_STORE_U8(ctx.r11.u32 + 317, ctx.r10.u8);
	// beq 0x829b38b0
	if (cr0.eq) goto loc_829B38B0;
	// lbz r11,481(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 481);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b38b0
	if (!cr0.eq) goto loc_829B38B0;
	// lwz r11,552(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 552);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829b38b0
	if (cr6.eq) goto loc_829B38B0;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829b38b0
	if (cr6.eq) goto loc_829B38B0;
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// b 0x829b38bc
	goto loc_829B38BC;
loc_829B38B0:
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_829B38BC:
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B38C4"))) PPC_WEAK_FUNC(sub_829B38C4);
PPC_FUNC_IMPL(__imp__sub_829B38C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B38C8"))) PPC_WEAK_FUNC(sub_829B38C8);
PPC_FUNC_IMPL(__imp__sub_829B38C8) {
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
	// lwz r11,296(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3900
	if (cr6.eq) goto loc_829B3900;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3900;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3900:
	// lwz r10,284(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829b3968
	if (cr6.eq) goto loc_829B3968;
	// lbz r11,481(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 481);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b3968
	if (!cr0.eq) goto loc_829B3968;
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829b3968
	if (cr6.eq) goto loc_829B3968;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829b3968
	if (cr6.eq) goto loc_829B3968;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbz r11,62(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 62);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b394c
	if (cr0.eq) goto loc_829B394C;
	// lwz r11,92(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r11.u32);
loc_829B394C:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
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
	ctx.lr = 0x829B3968;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3968:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3990
	if (cr6.eq) goto loc_829B3990;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3990:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b39b8
	if (cr6.eq) goto loc_829B39B8;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B39B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B39B8:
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

__attribute__((alias("__imp__sub_829B39CC"))) PPC_WEAK_FUNC(sub_829B39CC);
PPC_FUNC_IMPL(__imp__sub_829B39CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B39D0"))) PPC_WEAK_FUNC(sub_829B39D0);
PPC_FUNC_IMPL(__imp__sub_829B39D0) {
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
	// lwz r11,296(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3a0c
	if (cr6.eq) goto loc_829B3A0C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3A0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3A0C:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3a30
	if (cr6.eq) goto loc_829B3A30;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3A30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3A30:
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

__attribute__((alias("__imp__sub_829B3A44"))) PPC_WEAK_FUNC(sub_829B3A44);
PPC_FUNC_IMPL(__imp__sub_829B3A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B3A48"))) PPC_WEAK_FUNC(sub_829B3A48);
PPC_FUNC_IMPL(__imp__sub_829B3A48) {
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
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829b3a88
	if (cr6.eq) goto loc_829B3A88;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x829b3a88
	if (cr6.eq) goto loc_829B3A88;
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3a88
	if (cr6.eq) goto loc_829B3A88;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B3A88:
	// lwz r10,324(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829b3af0
	if (cr6.eq) goto loc_829B3AF0;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829b3aac
	if (cr6.eq) goto loc_829B3AAC;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x829b3ab0
	if (!cr6.eq) goto loc_829B3AB0;
loc_829B3AAC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B3AB0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,92(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// beq 0x829b3ac4
	if (cr0.eq) goto loc_829B3AC4;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// b 0x829b3ac8
	goto loc_829B3AC8;
loc_829B3AC4:
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_829B3AC8:
	// stw r11,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r11.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3AF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3AF0:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3b14
	if (cr6.eq) goto loc_829B3B14;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3B14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3B14:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3b38
	if (cr6.eq) goto loc_829B3B38;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3B38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3B38:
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

__attribute__((alias("__imp__sub_829B3B4C"))) PPC_WEAK_FUNC(sub_829B3B4C);
PPC_FUNC_IMPL(__imp__sub_829B3B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B3B50"))) PPC_WEAK_FUNC(sub_829B3B50);
PPC_FUNC_IMPL(__imp__sub_829B3B50) {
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
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3b88
	if (cr6.eq) goto loc_829B3B88;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3B88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3B88:
	// lwz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3bac
	if (cr6.eq) goto loc_829B3BAC;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3BAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3BAC:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3bd0
	if (cr6.eq) goto loc_829B3BD0;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3BD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3BD0:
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

__attribute__((alias("__imp__sub_829B3BE4"))) PPC_WEAK_FUNC(sub_829B3BE4);
PPC_FUNC_IMPL(__imp__sub_829B3BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B3BE8"))) PPC_WEAK_FUNC(sub_829B3BE8);
PPC_FUNC_IMPL(__imp__sub_829B3BE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3c00
	if (cr6.eq) goto loc_829B3C00;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B3C00:
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3c18
	if (cr6.eq) goto loc_829B3C18;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B3C18:
	// lwz r11,552(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 552);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829B3C50"))) PPC_WEAK_FUNC(sub_829B3C50);
PPC_FUNC_IMPL(__imp__sub_829B3C50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B3C54"))) PPC_WEAK_FUNC(sub_829B3C54);
PPC_FUNC_IMPL(__imp__sub_829B3C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B3C58"))) PPC_WEAK_FUNC(sub_829B3C58);
PPC_FUNC_IMPL(__imp__sub_829B3C58) {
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
	// lwz r11,352(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 352);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3ce8
	if (cr6.eq) goto loc_829B3CE8;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b3ccc
	if (cr0.eq) goto loc_829B3CCC;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829b3ca0
	if (cr6.lt) goto loc_829B3CA0;
	// bne cr6,0x829b3cc4
	if (!cr6.eq) goto loc_829B3CC4;
	// lwz r11,628(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 628);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// b 0x829b3ca8
	goto loc_829B3CA8;
loc_829B3CA0:
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
loc_829B3CA8:
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3CC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3CC4:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x829b3cd0
	goto loc_829B3CD0;
loc_829B3CCC:
	// li r4,1
	ctx.r4.s64 = 1;
loc_829B3CD0:
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3CE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3CE8:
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

__attribute__((alias("__imp__sub_829B3CFC"))) PPC_WEAK_FUNC(sub_829B3CFC);
PPC_FUNC_IMPL(__imp__sub_829B3CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B3D00"))) PPC_WEAK_FUNC(sub_829B3D00);
PPC_FUNC_IMPL(__imp__sub_829B3D00) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,356(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b3e18
	if (cr6.eq) goto loc_829B3E18;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bgt cr6,0x829b3d4c
	if (cr6.gt) goto loc_829B3D4C;
	// li r4,1
	ctx.r4.s64 = 1;
loc_829B3D4C:
	// bctrl 
	ctx.lr = 0x829B3D50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// beq cr6,0x829b3dfc
	if (cr6.eq) goto loc_829B3DFC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,15520
	ctx.r4.s64 = ctx.r11.s64 + 15520;
	// bl 0x82a10960
	ctx.lr = 0x829B3D70;
	sub_82A10960(ctx, base);
	// lis r4,54
	ctx.r4.s64 = 3538944;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// ori r4,r4,38
	ctx.r4.u64 = ctx.r4.u64 | 38;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441388
	ctx.lr = 0x829B3D84;
	sub_82441388(ctx, base);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,356(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,292(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// lwz r7,296(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 296);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwzx r11,r8,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829b3dd0
	goto loc_829B3DD0;
loc_829B3DB0:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bne cr6,0x829b3dcc
	if (!cr6.eq) goto loc_829B3DCC;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// beq cr6,0x829b3e30
	if (cr6.eq) goto loc_829B3E30;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B3DCC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829B3DD0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829b3db0
	if (!cr6.eq) goto loc_829B3DB0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B3DDC:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3DF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r11,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r11.u32);
loc_829B3DFC:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm. r10,r10,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829b3e18
	if (!cr0.eq) goto loc_829B3E18;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B3E18:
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
loc_829B3E30:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x829b3ddc
	goto loc_829B3DDC;
}

__attribute__((alias("__imp__sub_829B3E38"))) PPC_WEAK_FUNC(sub_829B3E38);
PPC_FUNC_IMPL(__imp__sub_829B3E38) {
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
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3e74
	if (cr6.eq) goto loc_829B3E74;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3E74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3E74:
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3e9c
	if (cr6.eq) goto loc_829B3E9C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3E9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3E9C:
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3ec4
	if (cr6.eq) goto loc_829B3EC4;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3EC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3EC4:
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

__attribute__((alias("__imp__sub_829B3ED8"))) PPC_WEAK_FUNC(sub_829B3ED8);
PPC_FUNC_IMPL(__imp__sub_829B3ED8) {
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
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3f04
	if (cr6.eq) goto loc_829B3F04;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B3F04:
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3f64
	if (cr6.eq) goto loc_829B3F64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3F24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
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
	ctx.lr = 0x829B3F40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3F64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3F64:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3f88
	if (cr6.eq) goto loc_829B3F88;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B3F88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B3F88:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b3fa0
	if (cr6.eq) goto loc_829B3FA0;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B3FA0:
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

__attribute__((alias("__imp__sub_829B3FB4"))) PPC_WEAK_FUNC(sub_829B3FB4);
PPC_FUNC_IMPL(__imp__sub_829B3FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B3FB8"))) PPC_WEAK_FUNC(sub_829B3FB8);
PPC_FUNC_IMPL(__imp__sub_829B3FB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,296(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829B3FDC"))) PPC_WEAK_FUNC(sub_829B3FDC);
PPC_FUNC_IMPL(__imp__sub_829B3FDC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B3FE0"))) PPC_WEAK_FUNC(sub_829B3FE0);
PPC_FUNC_IMPL(__imp__sub_829B3FE0) {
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
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,8198
	ctx.r11.u64 = ctx.r11.u64 | 8198;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829b40a0
	if (!cr6.eq) goto loc_829B40A0;
	// lbz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b4078
	if (cr0.eq) goto loc_829B4078;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4024;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b40a0
	if (cr6.eq) goto loc_829B40A0;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// b 0x829b4098
	goto loc_829B4098;
loc_829B4078:
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b40a0
	if (cr6.eq) goto loc_829B40A0;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_829B4098:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B40A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B40A0:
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

__attribute__((alias("__imp__sub_829B40B4"))) PPC_WEAK_FUNC(sub_829B40B4);
PPC_FUNC_IMPL(__imp__sub_829B40B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B40B8"))) PPC_WEAK_FUNC(sub_829B40B8);
PPC_FUNC_IMPL(__imp__sub_829B40B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r11,296(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829B40E8"))) PPC_WEAK_FUNC(sub_829B40E8);
PPC_FUNC_IMPL(__imp__sub_829B40E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B40EC"))) PPC_WEAK_FUNC(sub_829B40EC);
PPC_FUNC_IMPL(__imp__sub_829B40EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B40F0"))) PPC_WEAK_FUNC(sub_829B40F0);
PPC_FUNC_IMPL(__imp__sub_829B40F0) {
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
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,473(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 473);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b4214
	if (!cr0.eq) goto loc_829B4214;
	// lwz r11,552(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 552);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x829b415c
	if (!cr6.eq) goto loc_829B415C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,396
	ctx.r5.s64 = 396;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r4,r4,-10612
	ctx.r4.s64 = ctx.r4.s64 + -10612;
	// bl 0x82a12c20
	ctx.lr = 0x829B4138;
	sub_82A12C20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x829b41b8
	if (!cr6.gt) goto loc_829B41B8;
	// lbz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 476);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b41b8
	if (cr0.eq) goto loc_829B41B8;
loc_829B4150:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// b 0x829b41ac
	goto loc_829B41AC;
loc_829B415C:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829b41b8
	if (cr6.eq) goto loc_829B41B8;
	// bl 0x822dca78
	ctx.lr = 0x829B4168;
	sub_822DCA78(ctx, base);
	// lwz r11,580(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 580);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829b417c
	if (cr6.eq) goto loc_829B417C;
	// lwz r11,576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 576);
	// b 0x829b4180
	goto loc_829B4180;
loc_829B417C:
	// lwz r11,572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
loc_829B4180:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,1200
	cr6.compare<uint32_t>(ctx.r11.u32, 1200, xer);
	// blt cr6,0x829b4198
	if (cr6.lt) goto loc_829B4198;
	// lbz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 476);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b4150
	if (!cr0.eq) goto loc_829B4150;
loc_829B4198:
	// lbz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 476);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b41b8
	if (cr0.eq) goto loc_829B41B8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
loc_829B41AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B41B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B41B8:
	// bl 0x822dca78
	ctx.lr = 0x829B41BC;
	sub_822DCA78(ctx, base);
	// lwz r11,596(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 596);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829b41d0
	if (cr6.eq) goto loc_829B41D0;
	// lwz r11,592(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 592);
	// b 0x829b41d4
	goto loc_829B41D4;
loc_829B41D0:
	// lwz r11,588(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 588);
loc_829B41D4:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,4000
	cr6.compare<uint32_t>(ctx.r11.u32, 4000, xer);
	// ble cr6,0x829b4200
	if (!cr6.gt) goto loc_829B4200;
	// lbz r11,478(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 478);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b4200
	if (cr0.eq) goto loc_829B4200;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4200;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4200:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4214;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4214:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B422C"))) PPC_WEAK_FUNC(sub_829B422C);
PPC_FUNC_IMPL(__imp__sub_829B422C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B4230"))) PPC_WEAK_FUNC(sub_829B4230);
PPC_FUNC_IMPL(__imp__sub_829B4230) {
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
	ctx.lr = 0x829B4238;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,552(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 552);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829b4304
	if (cr6.eq) goto loc_829B4304;
	// bl 0x822dca78
	ctx.lr = 0x829B4254;
	sub_822DCA78(ctx, base);
	// lwz r11,612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 612);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829b4268
	if (cr6.eq) goto loc_829B4268;
	// lwz r11,608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 608);
	// b 0x829b426c
	goto loc_829B426C;
loc_829B4268:
	// lwz r11,604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 604);
loc_829B426C:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,4000
	cr6.compare<uint32_t>(ctx.r11.u32, 4000, xer);
	// ble cr6,0x829b427c
	if (!cr6.gt) goto loc_829B427C;
	// stb r25,480(r31)
	PPC_STORE_U8(ctx.r31.u32 + 480, ctx.r25.u8);
loc_829B427C:
	// lbz r11,482(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 482);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b42bc
	if (cr0.eq) goto loc_829B42BC;
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b42bc
	if (cr6.eq) goto loc_829B42BC;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b42ac
	if (cr0.eq) goto loc_829B42AC;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82451498
	ctx.lr = 0x829B42A8;
	sub_82451498(ctx, base);
	// b 0x829b42b0
	goto loc_829B42B0;
loc_829B42AC:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_829B42B0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b42bc
	if (!cr0.eq) goto loc_829B42BC;
	// stb r25,482(r31)
	PPC_STORE_U8(ctx.r31.u32 + 482, ctx.r25.u8);
loc_829B42BC:
	// lbz r11,483(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 483);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b4304
	if (cr0.eq) goto loc_829B4304;
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b4304
	if (cr6.eq) goto loc_829B4304;
	// lbz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 480);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b4304
	if (!cr0.eq) goto loc_829B4304;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,436(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 436);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4300;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r25,483(r31)
	PPC_STORE_U8(ctx.r31.u32 + 483, ctx.r25.u8);
loc_829B4304:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b437c
	if (cr6.eq) goto loc_829B437C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30972(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30972);
	// lwz r9,40(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// ble cr6,0x829b4c14
	if (!cr6.gt) goto loc_829B4C14;
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,44(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 44);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x829b4c14
	if (!cr6.eq) goto loc_829B4C14;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,44(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x829b4c14
	if (!cr6.eq) goto loc_829B4C14;
	// lbz r10,632(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 632);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829b437c
	if (cr0.eq) goto loc_829B437C;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4378;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r25,632(r31)
	PPC_STORE_U8(ctx.r31.u32 + 632, ctx.r25.u8);
loc_829B437C:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829b4bb4
	if (cr6.lt) goto loc_829B4BB4;
	// beq cr6,0x829b45fc
	if (cr6.eq) goto loc_829B45FC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829b4570
	if (cr6.lt) goto loc_829B4570;
	// beq cr6,0x829b4534
	if (cr6.eq) goto loc_829B4534;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x829b445c
	if (cr6.lt) goto loc_829B445C;
	// beq cr6,0x829b4410
	if (cr6.eq) goto loc_829B4410;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x829b4c14
	if (!cr6.lt) goto loc_829B4C14;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B43C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b4c0c
	if (cr0.eq) goto loc_829B4C0C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// lwz r10,436(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 436);
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B43E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b4400
	if (cr0.eq) goto loc_829B4400;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82451498
	ctx.lr = 0x829B43FC;
	sub_82451498(ctx, base);
	// b 0x829b4404
	goto loc_829B4404;
loc_829B4400:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_829B4404:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b4c14
	if (!cr0.eq) goto loc_829B4C14;
	// b 0x829b4c0c
	goto loc_829B4C0C;
loc_829B4410:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829b4428
	if (!cr6.eq) goto loc_829B4428;
	// stw r25,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r25.u32);
	// b 0x829b4c14
	goto loc_829B4C14;
loc_829B4428:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b4454
	if (cr6.eq) goto loc_829B4454;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,436(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 436);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4454;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4454:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x829b4c10
	goto loc_829B4C10;
loc_829B445C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4470;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b44bc
	if (cr0.eq) goto loc_829B44BC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// lwz r10,436(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 436);
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b44b0
	if (cr0.eq) goto loc_829B44B0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82451498
	ctx.lr = 0x829B44AC;
	sub_82451498(ctx, base);
	// b 0x829b44b4
	goto loc_829B44B4;
loc_829B44B0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_829B44B4:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b4c14
	if (!cr0.eq) goto loc_829B4C14;
loc_829B44BC:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b44e8
	if (cr6.eq) goto loc_829B44E8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,452(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 452);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B44E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B44E8:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// stw r25,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r25.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b4c14
	if (cr6.eq) goto loc_829B4C14;
	// lbz r11,566(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 566);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b4c14
	if (cr0.eq) goto loc_829B4C14;
	// lbz r11,483(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 483);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b4c14
	if (!cr0.eq) goto loc_829B4C14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,444(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 444);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4530;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b4c14
	goto loc_829B4C14;
loc_829B4534:
	// bl 0x822dca78
	ctx.lr = 0x829B4538;
	sub_822DCA78(ctx, base);
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829b454c
	if (cr6.eq) goto loc_829B454C;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// b 0x829b4550
	goto loc_829B4550;
loc_829B454C:
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
loc_829B4550:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x829b4c14
	if (cr6.lt) goto loc_829B4C14;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x829b4c10
	goto loc_829B4C10;
loc_829B4570:
	// bl 0x822dca78
	ctx.lr = 0x829B4574;
	sub_822DCA78(ctx, base);
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829b4588
	if (cr6.eq) goto loc_829B4588;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// b 0x829b458c
	goto loc_829B458C;
loc_829B4588:
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
loc_829B458C:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,4000
	cr6.compare<uint32_t>(ctx.r11.u32, 4000, xer);
	// blt cr6,0x829b4c14
	if (cr6.lt) goto loc_829B4C14;
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b4c14
	if (cr6.eq) goto loc_829B4C14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,436(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 436);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B45C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,566(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 566);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b45f4
	if (cr0.eq) goto loc_829B45F4;
	// lbz r11,483(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 483);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b45f4
	if (!cr0.eq) goto loc_829B45F4;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829b45f4
	if (!cr6.eq) goto loc_829B45F4;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x829b4c10
	goto loc_829B4C10;
loc_829B45F4:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x829b4c10
	goto loc_829B4C10;
loc_829B45FC:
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
	ctx.lr = 0x829B4618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b4c14
	if (!cr0.eq) goto loc_829B4C14;
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b4638
	if (cr6.eq) goto loc_829B4638;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b4c14
	if (cr0.eq) goto loc_829B4C14;
loc_829B4638:
	// lbz r11,484(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 484);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b4c14
	if (!cr0.eq) goto loc_829B4C14;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b4c14
	if (cr6.eq) goto loc_829B4C14;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x829B4660;
	sub_822DCA78(ctx, base);
	// stw r3,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r3.u32);
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// beq cr6,0x829b4680
	if (cr6.eq) goto loc_829B4680;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829B4680:
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r11,r8,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r8,r8,30
	ctx.r8.u64 = ctx.r8.u32 & 0x3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829b4698
	if (cr6.gt) goto loc_829B4698;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_829B4698:
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x829b4928
	if (cr6.lt) goto loc_829B4928;
	// beq cr6,0x829b4750
	if (cr6.eq) goto loc_829B4750;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x829b471c
	if (cr6.lt) goto loc_829B471C;
	// beq cr6,0x829b46f8
	if (cr6.eq) goto loc_829B46F8;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// blt cr6,0x829b46f0
	if (cr6.lt) goto loc_829B46F0;
	// bne cr6,0x829b4b0c
	if (!cr6.eq) goto loc_829B4B0C;
	// li r8,5
	ctx.r8.s64 = 5;
loc_829B46D8:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r5,10(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// lbz r4,9(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// lwz r11,236(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 236);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x829b473c
	goto loc_829B473C;
loc_829B46F0:
	// li r8,4
	ctx.r8.s64 = 4;
	// b 0x829b46d8
	goto loc_829B46D8;
loc_829B46F8:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r8,3
	ctx.r8.s64 = 3;
	// lbz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// lbz r6,10(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// lbz r5,11(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// lbz r4,9(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// lwz r11,236(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 236);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x829b4744
	goto loc_829B4744;
loc_829B471C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r8,2
	ctx.r8.s64 = 2;
	// lbz r4,9(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lwz r10,236(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 236);
	// subfic r11,r11,100
	xer.ca = ctx.r11.u32 <= 100;
	ctx.r11.s64 = 100 - ctx.r11.s64;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829B473C:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
loc_829B4744:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x829B474C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b4b0c
	goto loc_829B4B0C;
loc_829B4750:
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// lbz r9,9(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// lbz r11,10(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x829b4774
	if (!cr0.eq) goto loc_829B4774;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829b4790
	goto loc_829B4790;
loc_829B4774:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x829b478c
	if (!cr6.eq) goto loc_829B478C;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r30,4(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x829b4790
	goto loc_829B4790;
loc_829B478C:
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_829B4790:
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r10,r11,376
	ctx.r10.s64 = ctx.r11.s64 * 376;
	// lwz r8,400(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 400);
	// mulli r11,r9,376
	ctx.r11.s64 = ctx.r9.s64 * 376;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r28,r11,4
	ctx.r28.s64 = ctx.r11.s64 + 4;
	// addi r27,r10,4
	ctx.r27.s64 = ctx.r10.s64 + 4;
	// bctrl 
	ctx.lr = 0x829B47C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b4844
	if (cr0.eq) goto loc_829B4844;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,492(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 492);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B47E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x829b4818
	if (cr0.eq) goto loc_829B4818;
	// bctrl 
	ctx.lr = 0x829B4800;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r30,16924
	ctx.r4.s64 = ctx.r30.s64 + 16924;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x829b4840
	goto loc_829B4840;
loc_829B4818:
	// bctrl 
	ctx.lr = 0x829B481C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,32460(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32460);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
loc_829B4840:
	// bctrl 
	ctx.lr = 0x829B4844;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4844:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4858;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b48a4
	if (cr0.eq) goto loc_829B48A4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4874;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,32460(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32460);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r10,r28,68
	ctx.r10.s64 = ctx.r28.s64 + 68;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b4890
	if (cr6.eq) goto loc_829B4890;
	// addi r10,r10,46
	ctx.r10.s64 = ctx.r10.s64 + 46;
loc_829B4890:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B48A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B48A4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,404(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B48B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b4904
	if (cr0.eq) goto loc_829B4904;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,404(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B48D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,32460(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32460);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r10,r27,68
	ctx.r10.s64 = ctx.r27.s64 + 68;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b48f0
	if (cr6.eq) goto loc_829B48F0;
	// addi r10,r10,46
	ctx.r10.s64 = ctx.r10.s64 + 46;
loc_829B48F0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4904;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4904:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b4b0c
	if (cr6.eq) goto loc_829B4B0C;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,448(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 448);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// b 0x829b4adc
	goto loc_829B4ADC;
loc_829B4928:
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lbz r26,8(r11)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// lbz r11,9(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// cmplwi r26,0
	cr0.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// lwz r9,32464(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32464);
	// bne 0x829b4948
	if (!cr0.eq) goto loc_829B4948;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x829b495c
	goto loc_829B495C;
loc_829B4948:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x829b4958
	if (!cr6.eq) goto loc_829B4958;
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x829b495c
	goto loc_829B495C;
loc_829B4958:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_829B495C:
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// mulli r11,r27,376
	ctx.r11.s64 = ctx.r27.s64 * 376;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r29,r11,4
	ctx.r29.s64 = ctx.r11.s64 + 4;
	// bne cr6,0x829b497c
	if (!cr6.eq) goto loc_829B497C;
	// lwz r28,0(r9)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x829b4990
	goto loc_829B4990;
loc_829B497C:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x829b498c
	if (!cr6.eq) goto loc_829B498C;
	// lwz r28,4(r9)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x829b4990
	goto loc_829B4990;
loc_829B498C:
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
loc_829B4990:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,392(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 392);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B49A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b49f4
	if (cr0.eq) goto loc_829B49F4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,392(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 392);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B49C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,32460(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32460);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r10,r29,68
	ctx.r10.s64 = ctx.r29.s64 + 68;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b49e0
	if (cr6.eq) goto loc_829B49E0;
	// addi r10,r10,46
	ctx.r10.s64 = ctx.r10.s64 + 46;
loc_829B49E0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B49F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B49F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4A08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b4a84
	if (cr0.eq) goto loc_829B4A84;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,492(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 492);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4A24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x829b4a58
	if (cr0.eq) goto loc_829B4A58;
	// bctrl 
	ctx.lr = 0x829B4A40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r28,16924
	ctx.r4.s64 = ctx.r28.s64 + 16924;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x829b4a80
	goto loc_829B4A80;
loc_829B4A58:
	// bctrl 
	ctx.lr = 0x829B4A5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,32460(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32460);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
loc_829B4A80:
	// bctrl 
	ctx.lr = 0x829B4A84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4A84:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b4b0c
	if (cr6.eq) goto loc_829B4B0C;
	// rlwinm r11,r26,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,388(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 388);
	// lwz r9,32(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// lbz r10,404(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 404);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bctrl 
	ctx.lr = 0x829B4AC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
loc_829B4ADC:
	// li r5,1
	ctx.r5.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4AE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4B0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4B0C:
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b4b28
	if (cr6.eq) goto loc_829B4B28;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829B4B28:
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r11,r8,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r8,r8,30
	ctx.r8.u64 = ctx.r8.u32 & 0x3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829b4b40
	if (cr6.gt) goto loc_829B4B40;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_829B4B40:
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b4b70
	if (cr6.eq) goto loc_829B4B70;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4B70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4B70:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x829b4c14
	if (cr6.eq) goto loc_829B4C14;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829b4ba0
	if (cr6.gt) goto loc_829B4BA0;
	// stw r25,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r25.u32);
loc_829B4BA0:
	// addic. r10,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r10.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// bne 0x829b4c14
	if (!cr0.eq) goto loc_829B4C14;
	// stw r25,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r25.u32);
	// b 0x829b4c14
	goto loc_829B4C14;
loc_829B4BB4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b4c14
	if (cr6.eq) goto loc_829B4C14;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b4c14
	if (!cr0.eq) goto loc_829B4C14;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b4c14
	if (cr6.eq) goto loc_829B4C14;
	// lbz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 476);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b4c14
	if (!cr0.eq) goto loc_829B4C14;
	// lbz r11,566(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 566);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b4c0c
	if (cr0.eq) goto loc_829B4C0C;
	// lbz r11,483(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 483);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,5
	ctx.r11.s64 = 5;
	// beq 0x829b4c10
	if (cr0.eq) goto loc_829B4C10;
loc_829B4C0C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829B4C10:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_829B4C14:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B4C1C"))) PPC_WEAK_FUNC(sub_829B4C1C);
PPC_FUNC_IMPL(__imp__sub_829B4C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B4C20"))) PPC_WEAK_FUNC(sub_829B4C20);
PPC_FUNC_IMPL(__imp__sub_829B4C20) {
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
	// lwz r11,296(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b4c74
	if (cr6.eq) goto loc_829B4C74;
	// lwz r10,552(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 552);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x829b4c74
	if (cr6.eq) goto loc_829B4C74;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,296(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4C74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4C74:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4C88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b4cdc
	if (cr6.eq) goto loc_829B4CDC;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4CAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4CCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B4CDC:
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

__attribute__((alias("__imp__sub_829B4CF0"))) PPC_WEAK_FUNC(sub_829B4CF0);
PPC_FUNC_IMPL(__imp__sub_829B4CF0) {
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
	// lwz r3,296(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b4d28
	if (cr6.eq) goto loc_829B4D28;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4D28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4D28:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b4d70
	if (cr6.eq) goto loc_829B4D70;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// lbz r10,62(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 62);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829b4d54
	if (cr0.eq) goto loc_829B4D54;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B4D54:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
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
	ctx.lr = 0x829B4D70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4D70:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_829B4D8C"))) PPC_WEAK_FUNC(sub_829B4D8C);
PPC_FUNC_IMPL(__imp__sub_829B4D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B4D90"))) PPC_WEAK_FUNC(sub_829B4D90);
PPC_FUNC_IMPL(__imp__sub_829B4D90) {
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
	// bl 0x822dca78
	ctx.lr = 0x829B4DA8;
	sub_822DCA78(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,478(r31)
	PPC_STORE_U8(ctx.r31.u32 + 478, ctx.r10.u8);
	// beq cr6,0x829b4ddc
	if (cr6.eq) goto loc_829B4DDC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4DDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B4DDC:
	// lwz r3,288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b4e14
	if (cr6.eq) goto loc_829B4E14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4DFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,288(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// li r11,255
	ctx.r11.s64 = 255;
	// lbz r9,317(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 317);
	// stb r11,316(r10)
	PPC_STORE_U8(ctx.r10.u32 + 316, ctx.r11.u8);
	// rlwinm r11,r9,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r11,317(r10)
	PPC_STORE_U8(ctx.r10.u32 + 317, ctx.r11.u8);
loc_829B4E14:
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

__attribute__((alias("__imp__sub_829B4E28"))) PPC_WEAK_FUNC(sub_829B4E28);
PPC_FUNC_IMPL(__imp__sub_829B4E28) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B4E50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B4E54:
	// lwz r11,392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 392);
	// mulli r9,r31,3
	ctx.r9.s64 = ctx.r31.s64 * 3;
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r8,228(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// add r7,r31,r30
	ctx.r7.u64 = ctx.r31.u64 + ctx.r30.u64;
	// srawi r6,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r8.s32 >> 2;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// lbz r8,560(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 560);
	// bge cr6,0x829b4e90
	if (!cr6.lt) goto loc_829B4E90;
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r10,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// b 0x829b4e94
	goto loc_829B4E94;
loc_829B4E90:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B4E94:
	// lwz r7,232(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// addi r10,r9,2
	ctx.r10.s64 = ctx.r9.s64 + 2;
	// lwz r6,228(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// srawi r7,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// bge cr6,0x829b4ec0
	if (!cr6.lt) goto loc_829B4EC0;
	// rotlwi r7,r6,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// b 0x829b4ec4
	goto loc_829B4EC4;
loc_829B4EC0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829B4EC4:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x829b4eec
	if (!cr6.lt) goto loc_829B4EEC;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x829b4ef0
	goto loc_829B4EF0;
loc_829B4EEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B4EF0:
	// clrlwi r6,r8,16
	ctx.r6.u64 = ctx.r8.u32 & 0xFFFF;
	// bl 0x829a4508
	ctx.lr = 0x829B4EF8;
	sub_829A4508(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x829b4e54
	if (cr6.lt) goto loc_829B4E54;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B4F24"))) PPC_WEAK_FUNC(sub_829B4F24);
PPC_FUNC_IMPL(__imp__sub_829B4F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B4F28"))) PPC_WEAK_FUNC(sub_829B4F28);
PPC_FUNC_IMPL(__imp__sub_829B4F28) {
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
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B4F44:
	// lwz r11,388(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// mulli r9,r31,3
	ctx.r9.s64 = ctx.r31.s64 * 3;
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r8,228(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// add r7,r31,r30
	ctx.r7.u64 = ctx.r31.u64 + ctx.r30.u64;
	// srawi r6,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r8.s32 >> 2;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// lbz r8,560(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 560);
	// bge cr6,0x829b4f80
	if (!cr6.lt) goto loc_829B4F80;
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r10,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// b 0x829b4f84
	goto loc_829B4F84;
loc_829B4F80:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B4F84:
	// lwz r7,232(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// addi r10,r9,2
	ctx.r10.s64 = ctx.r9.s64 + 2;
	// lwz r6,228(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// srawi r7,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// bge cr6,0x829b4fb0
	if (!cr6.lt) goto loc_829B4FB0;
	// rotlwi r7,r6,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// b 0x829b4fb4
	goto loc_829B4FB4;
loc_829B4FB0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829B4FB4:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x829b4fdc
	if (!cr6.lt) goto loc_829B4FDC;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x829b4fe0
	goto loc_829B4FE0;
loc_829B4FDC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B4FE0:
	// clrlwi r6,r8,16
	ctx.r6.u64 = ctx.r8.u32 & 0xFFFF;
	// bl 0x829a4508
	ctx.lr = 0x829B4FE8;
	sub_829A4508(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x829b4f44
	if (cr6.lt) goto loc_829B4F44;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B5014"))) PPC_WEAK_FUNC(sub_829B5014);
PPC_FUNC_IMPL(__imp__sub_829B5014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B5018"))) PPC_WEAK_FUNC(sub_829B5018);
PPC_FUNC_IMPL(__imp__sub_829B5018) {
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
	ctx.lr = 0x829B5020;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,472(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 472);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b5728
	if (cr0.eq) goto loc_829B5728;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r10,r10,53
	ctx.r10.u64 = ctx.r10.u64 | 53;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829b5544
	if (cr6.gt) goto loc_829B5544;
	// beq cr6,0x829b5538
	if (cr6.eq) goto loc_829B5538;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,28
	ctx.r10.u64 = ctx.r10.u64 | 28;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829b5230
	if (cr6.gt) goto loc_829B5230;
	// beq cr6,0x829b51e4
	if (cr6.eq) goto loc_829B51E4;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-9
	xer.ca = ctx.r11.u32 > 8;
	ctx.r11.s64 = ctx.r11.s64 + -9;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b51c8
	if (cr0.eq) goto loc_829B51C8;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x829b51bc
	if (cr6.eq) goto loc_829B51BC;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x829b513c
	if (cr6.eq) goto loc_829B513C;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x829b50bc
	if (cr6.eq) goto loc_829B50BC;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x829b5728
	if (!cr6.eq) goto loc_829B5728;
	// lbz r11,473(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 473);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,470(r3)
	PPC_STORE_U8(ctx.r3.u32 + 470, ctx.r10.u8);
	// bne 0x829b5728
	if (!cr0.eq) goto loc_829B5728;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,-26781(r10)
	PPC_STORE_U8(ctx.r10.u32 + -26781, ctx.r11.u8);
	// lwz r11,256(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 256);
	// b 0x829b5528
	goto loc_829B5528;
loc_829B50BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,268(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 268);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B50D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b50e8
	if (cr6.eq) goto loc_829B50E8;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B50E8:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5100
	if (cr6.eq) goto loc_829B5100;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B5100:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829B5104:
	// addi r11,r10,86
	ctx.r11.s64 = ctx.r10.s64 + 86;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5124
	if (cr6.eq) goto loc_829B5124;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
loc_829B5124:
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x829b5104
	if (cr6.lt) goto loc_829B5104;
	// b 0x829b5728
	goto loc_829B5728;
loc_829B513C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,264(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 264);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5150;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5168
	if (cr6.eq) goto loc_829B5168;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B5168:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5180
	if (cr6.eq) goto loc_829B5180;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B5180:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829B5184:
	// addi r11,r10,86
	ctx.r11.s64 = ctx.r10.s64 + 86;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b51a4
	if (cr6.eq) goto loc_829B51A4;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
loc_829B51A4:
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x829b5184
	if (cr6.lt) goto loc_829B5184;
	// b 0x829b5728
	goto loc_829B5728;
loc_829B51BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// b 0x829b51d0
	goto loc_829B51D0;
loc_829B51C8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
loc_829B51D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x829B51E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b5728
	goto loc_829B5728;
loc_829B51E4:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r30,470(r31)
	PPC_STORE_U8(ctx.r31.u32 + 470, ctx.r30.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,473(r31)
	PPC_STORE_U8(ctx.r31.u32 + 473, ctx.r10.u8);
	// beq cr6,0x829b520c
	if (cr6.eq) goto loc_829B520C;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B520C:
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b5300
	if (cr6.eq) goto loc_829B5300;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5228;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r30.u32);
	// b 0x829b5300
	goto loc_829B5300;
loc_829B5230:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,30
	ctx.r10.u64 = ctx.r10.u64 | 30;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x829b5728
	if (cr6.lt) goto loc_829B5728;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,31
	ctx.r10.u64 = ctx.r10.u64 | 31;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x829b54f8
	if (!cr6.gt) goto loc_829B54F8;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,46
	ctx.r10.u64 = ctx.r10.u64 | 46;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829b531c
	if (cr6.eq) goto loc_829B531C;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,48
	ctx.r10.u64 = ctx.r10.u64 | 48;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829b528c
	if (cr6.eq) goto loc_829B528C;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,51
	ctx.r10.u64 = ctx.r10.u64 | 51;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829b5728
	if (!cr6.eq) goto loc_829B5728;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// b 0x829b51d0
	goto loc_829B51D0;
loc_829B528C:
	// lbz r11,22(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 22);
	// stb r11,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r11.u8);
	// lbz r11,22(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b52f0
	if (cr0.eq) goto loc_829B52F0;
	// beq cr6,0x829b52b8
	if (cr6.eq) goto loc_829B52B8;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B52B8:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5728
	if (cr6.eq) goto loc_829B5728;
	// lbz r10,470(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 470);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829b530c
	if (cr0.eq) goto loc_829B530C;
	// lbz r10,469(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 469);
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
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// beq 0x829b5310
	if (cr0.eq) goto loc_829B5310;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// b 0x829b5314
	goto loc_829B5314;
loc_829B52F0:
	// beq cr6,0x829b5300
	if (cr6.eq) goto loc_829B5300;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B5300:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5728
	if (cr6.eq) goto loc_829B5728;
loc_829B530C:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
loc_829B5310:
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_829B5314:
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x829b5728
	goto loc_829B5728;
loc_829B531C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lbz r10,1142(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1142);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r26,1136(r30)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1136);
	// lbz r25,1138(r30)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1138);
	// extsb r28,r10
	ctx.r28.s64 = ctx.r10.s8;
	// lbz r23,1139(r30)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1139);
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// lhz r29,1140(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B534C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,562(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 562);
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829b539c
	if (!cr6.eq) goto loc_829B539C;
	// lhz r11,564(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 564);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829b539c
	if (!cr6.eq) goto loc_829B539C;
	// extsb. r11,r23
	ctx.r11.s64 = ctx.r23.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b539c
	if (cr0.eq) goto loc_829B539C;
	// lhz r11,1140(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1140);
	// sth r11,562(r31)
	PPC_STORE_U16(ctx.r31.u32 + 562, ctx.r11.u16);
	// lbz r11,1142(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1142);
	// stb r27,566(r31)
	PPC_STORE_U8(ctx.r31.u32 + 566, ctx.r27.u8);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r27,480(r31)
	PPC_STORE_U8(ctx.r31.u32 + 480, ctx.r27.u8);
	// sth r11,564(r31)
	PPC_STORE_U16(ctx.r31.u32 + 564, ctx.r11.u16);
	// bl 0x822dca78
	ctx.lr = 0x829B5390;
	sub_822DCA78(ctx, base);
	// stw r3,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r3.u32);
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82979228
	ctx.lr = 0x829B539C;
	sub_82979228(ctx, base);
loc_829B539C:
	// extsb. r24,r23
	ctx.r24.s64 = ctx.r23.s8;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x829b53d0
	if (cr0.eq) goto loc_829B53D0;
	// extsh. r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b53d0
	if (!cr0.eq) goto loc_829B53D0;
	// extsh r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bne cr6,0x829b53d0
	if (!cr6.eq) goto loc_829B53D0;
	// lbz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 480);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b5454
	if (cr0.eq) goto loc_829B5454;
	// stb r27,483(r31)
	PPC_STORE_U8(ctx.r31.u32 + 483, ctx.r27.u8);
	// b 0x829b5454
	goto loc_829B5454;
loc_829B53D0:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// beq cr6,0x829b5424
	if (cr6.eq) goto loc_829B5424;
	// extsh. r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b5424
	if (!cr0.eq) goto loc_829B5424;
	// extsh. r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b5424
	if (!cr0.eq) goto loc_829B5424;
	// lbz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 480);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b53f8
	if (cr0.eq) goto loc_829B53F8;
	// stb r27,483(r31)
	PPC_STORE_U8(ctx.r31.u32 + 483, ctx.r27.u8);
loc_829B53F8:
	// stb r30,566(r31)
	PPC_STORE_U8(ctx.r31.u32 + 566, ctx.r30.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B541C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r27,567(r31)
	PPC_STORE_U8(ctx.r31.u32 + 567, ctx.r27.u8);
	// b 0x829b5454
	goto loc_829B5454;
loc_829B5424:
	// lbz r11,566(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 566);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// lwz r11,348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne 0x829b5450
	if (!cr0.eq) goto loc_829B5450;
	// li r6,0
	ctx.r6.s64 = 0;
loc_829B5450:
	// bctrl 
	ctx.lr = 0x829B5454;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B5454:
	// lbz r11,550(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 550);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b5474
	if (!cr6.eq) goto loc_829B5474;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r10,r10,45
	ctx.r10.s64 = ctx.r10.s64 + 45;
	// b 0x829b5498
	goto loc_829B5498;
loc_829B5474:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x829b5488
	if (!cr6.eq) goto loc_829B5488;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r10,r10,90
	ctx.r10.s64 = ctx.r10.s64 + 90;
	// b 0x829b5498
	goto loc_829B5498;
loc_829B5488:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x829b549c
	if (!cr6.eq) goto loc_829B549C;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r10,r10,105
	ctx.r10.s64 = ctx.r10.s64 + 105;
loc_829B5498:
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
loc_829B549C:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// beq cr6,0x829b54dc
	if (cr6.eq) goto loc_829B54DC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829b54d4
	if (cr6.lt) goto loc_829B54D4;
	// beq cr6,0x829b54cc
	if (cr6.eq) goto loc_829B54CC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829b54c4
	if (cr6.lt) goto loc_829B54C4;
	// bne cr6,0x829b54d8
	if (!cr6.eq) goto loc_829B54D8;
	// li r4,120
	ctx.r4.s64 = 120;
	// b 0x829b54d8
	goto loc_829B54D8;
loc_829B54C4:
	// li r4,105
	ctx.r4.s64 = 105;
	// b 0x829b54d8
	goto loc_829B54D8;
loc_829B54CC:
	// li r4,90
	ctx.r4.s64 = 90;
	// b 0x829b54d8
	goto loc_829B54D8;
loc_829B54D4:
	// li r4,45
	ctx.r4.s64 = 45;
loc_829B54D8:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_829B54DC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,352(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B54F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b5728
	goto loc_829B5728;
loc_829B54F8:
	// lbz r11,481(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 481);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b5728
	if (!cr0.eq) goto loc_829B5728;
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829b5728
	if (cr6.eq) goto loc_829B5728;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829b5728
	if (cr6.eq) goto loc_829B5728;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r11.u8);
	// lwz r11,252(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 252);
loc_829B5528:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5534;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b5728
	goto loc_829B5728;
loc_829B5538:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// b 0x829b51d0
	goto loc_829B51D0;
loc_829B5544:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,49
	ctx.r10.u64 = ctx.r10.u64 | 49;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829b5678
	if (cr6.gt) goto loc_829B5678;
	// beq cr6,0x829b564c
	if (cr6.eq) goto loc_829B564C;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,97
	ctx.r10.u64 = ctx.r10.u64 | 97;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829b5634
	if (cr6.eq) goto loc_829B5634;
	// addis r11,r11,-1024
	ctx.r11.s64 = ctx.r11.s64 + -67108864;
	// addic. r11,r11,-29
	xer.ca = ctx.r11.u32 > 28;
	ctx.r11.s64 = ctx.r11.s64 + -29;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b5604
	if (cr0.eq) goto loc_829B5604;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829b55f8
	if (cr6.eq) goto loc_829B55F8;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x829b55a0
	if (cr6.eq) goto loc_829B55A0;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x829b5728
	if (!cr6.eq) goto loc_829B5728;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,474(r31)
	PPC_STORE_U8(ctx.r31.u32 + 474, ctx.r11.u8);
	// lwz r11,288(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 288);
	// b 0x829b5528
	goto loc_829B5528;
loc_829B55A0:
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r30,473(r31)
	PPC_STORE_U8(ctx.r31.u32 + 473, ctx.r30.u8);
	// stb r30,474(r31)
	PPC_STORE_U8(ctx.r31.u32 + 474, ctx.r30.u8);
	// bl 0x822dca78
	ctx.lr = 0x829B55B0;
	sub_822DCA78(ctx, base);
	// stw r3,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r3.u32);
	// addi r3,r31,636
	ctx.r3.s64 = ctx.r31.s64 + 636;
	// bl 0x82979228
	ctx.lr = 0x829B55BC;
	sub_82979228(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829b5728
	if (!cr6.eq) goto loc_829B5728;
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,280(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82444780
	ctx.lr = 0x829B55E4;
	sub_82444780(ctx, base);
	// stw r3,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x829B55F0;
	sub_82443878(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// b 0x829b530c
	goto loc_829B530C;
loc_829B55F8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// b 0x829b5528
	goto loc_829B5528;
loc_829B5604:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lwz r10,248(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 248);
	// lbz r9,72(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 72);
	// ld r4,56(r11)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r11.u32 + 56);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// rldicr r6,r9,56,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u64, 56) & 0xFFFFFFFFFFFFFFFF;
	// ld r5,64(r11)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r11.u32 + 64);
	// bctrl 
	ctx.lr = 0x829B5630;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b5728
	goto loc_829B5728;
loc_829B5634:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r30,561(r31)
	PPC_STORE_U8(ctx.r31.u32 + 561, ctx.r30.u8);
	// stb r30,560(r31)
	PPC_STORE_U8(ctx.r31.u32 + 560, ctx.r30.u8);
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// b 0x829b5528
	goto loc_829B5528;
loc_829B564C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r9,-31957
	ctx.r9.s64 = -2094333952;
	// li r27,1
	ctx.r27.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stb r27,473(r31)
	PPC_STORE_U8(ctx.r31.u32 + 473, ctx.r27.u8);
	// stb r30,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r30.u8);
	// lwz r11,284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 284);
	// stb r30,474(r31)
	PPC_STORE_U8(ctx.r31.u32 + 474, ctx.r30.u8);
	// stb r27,-26781(r9)
	PPC_STORE_U8(ctx.r9.u32 + -26781, ctx.r27.u8);
	// b 0x829b5528
	goto loc_829B5528;
loc_829B5678:
	// addis r11,r11,-1024
	ctx.r11.s64 = ctx.r11.s64 + -67108864;
	// addic. r11,r11,-51
	xer.ca = ctx.r11.u32 > 50;
	ctx.r11.s64 = ctx.r11.s64 + -51;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b570c
	if (cr0.eq) goto loc_829B570C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829b56b8
	if (cr6.eq) goto loc_829B56B8;
	// addis r11,r11,-512
	ctx.r11.s64 = ctx.r11.s64 + -33554432;
	// addic. r11,r11,-20433
	xer.ca = ctx.r11.u32 > 20432;
	ctx.r11.s64 = ctx.r11.s64 + -20433;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b56ac
	if (cr0.eq) goto loc_829B56AC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b5728
	if (!cr6.eq) goto loc_829B5728;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,292(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// b 0x829b51d0
	goto loc_829B51D0;
loc_829B56AC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,296(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 296);
	// b 0x829b51d0
	goto loc_829B51D0;
loc_829B56B8:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b56d8
	if (cr6.eq) goto loc_829B56D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B56D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B56D8:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5728
	if (cr6.eq) goto loc_829B5728;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5708;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b5728
	goto loc_829B5728;
loc_829B570C:
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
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
	ctx.lr = 0x829B5728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B5728:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B5734"))) PPC_WEAK_FUNC(sub_829B5734);
PPC_FUNC_IMPL(__imp__sub_829B5734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B5738"))) PPC_WEAK_FUNC(sub_829B5738);
PPC_FUNC_IMPL(__imp__sub_829B5738) {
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
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// cmplwi cr6,r11,66
	cr6.compare<uint32_t>(ctx.r11.u32, 66, xer);
	// bgt cr6,0x829b5a9c
	if (cr6.gt) goto loc_829B5A9C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-28824
	ctx.r12.s64 = ctx.r12.s64 + -28824;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32101
	ctx.r12.s64 = -2103771136;
	// nop 
	// addi r12,r12,22412
	ctx.r12.s64 = ctx.r12.s64 + 22412;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_829B5854;
	case 1:
		goto loc_829B58D4;
	case 2:
		goto loc_829B592C;
	case 3:
		goto loc_829B5A9C;
	case 4:
		goto loc_829B57C0;
	case 5:
		goto loc_829B57E8;
	case 6:
		goto loc_829B5A9C;
	case 7:
		goto loc_829B5940;
	case 8:
		goto loc_829B5A9C;
	case 9:
		goto loc_829B5940;
	case 10:
		goto loc_829B5A9C;
	case 11:
		goto loc_829B578C;
	case 12:
		goto loc_829B57A8;
	case 13:
		goto loc_829B58C0;
	case 14:
		goto loc_829B5A9C;
	case 15:
		goto loc_829B5A9C;
	case 16:
		goto loc_829B5A9C;
	case 17:
		goto loc_829B5980;
	case 18:
		goto loc_829B5A9C;
	case 19:
		goto loc_829B5908;
	case 20:
		goto loc_829B58FC;
	case 21:
		goto loc_829B5A9C;
	case 22:
		goto loc_829B5914;
	case 23:
		goto loc_829B5A9C;
	case 24:
		goto loc_829B5920;
	case 25:
		goto loc_829B5974;
	case 26:
		goto loc_829B59E4;
	case 27:
		goto loc_829B5A9C;
	case 28:
		goto loc_829B59F0;
	case 29:
		goto loc_829B5A9C;
	case 30:
		goto loc_829B5830;
	case 31:
		goto loc_829B5A9C;
	case 32:
		goto loc_829B5A9C;
	case 33:
		goto loc_829B5A9C;
	case 34:
		goto loc_829B5A9C;
	case 35:
		goto loc_829B5A9C;
	case 36:
		goto loc_829B5A9C;
	case 37:
		goto loc_829B5A9C;
	case 38:
		goto loc_829B5A9C;
	case 39:
		goto loc_829B5A9C;
	case 40:
		goto loc_829B5A9C;
	case 41:
		goto loc_829B5A9C;
	case 42:
		goto loc_829B5A9C;
	case 43:
		goto loc_829B5A9C;
	case 44:
		goto loc_829B5A9C;
	case 45:
		goto loc_829B5A9C;
	case 46:
		goto loc_829B59FC;
	case 47:
		goto loc_829B5A18;
	case 48:
		goto loc_829B5994;
	case 49:
		goto loc_829B5A9C;
	case 50:
		goto loc_829B5A9C;
	case 51:
		goto loc_829B5A9C;
	case 52:
		goto loc_829B5A9C;
	case 53:
		goto loc_829B5A9C;
	case 54:
		goto loc_829B5A9C;
	case 55:
		goto loc_829B5A9C;
	case 56:
		goto loc_829B5A9C;
	case 57:
		goto loc_829B5A9C;
	case 58:
		goto loc_829B5A9C;
	case 59:
		goto loc_829B5A9C;
	case 60:
		goto loc_829B5A9C;
	case 61:
		goto loc_829B5A9C;
	case 62:
		goto loc_829B5A9C;
	case 63:
		goto loc_829B5A9C;
	case 64:
		goto loc_829B5A9C;
	case 65:
		goto loc_829B5A9C;
	case 66:
		goto loc_829B5A20;
	default:
		return;
	}
loc_829B578C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
loc_829B5794:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x829B57A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b5a9c
	goto loc_829B5A9C;
loc_829B57A8:
	// lbz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,566(r31)
	PPC_STORE_U8(ctx.r31.u32 + 566, ctx.r11.u8);
	// stb r11,567(r31)
	PPC_STORE_U8(ctx.r31.u32 + 567, ctx.r11.u8);
	// stb r10,550(r31)
	PPC_STORE_U8(ctx.r31.u32 + 550, ctx.r10.u8);
	// b 0x829b5a9c
	goto loc_829B5A9C;
loc_829B57C0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 484, ctx.r11.u8);
	// lbz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 72);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b5a9c
	if (!cr6.eq) goto loc_829B5A9C;
	// lwz r11,76(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// stb r11,560(r31)
	PPC_STORE_U8(ctx.r31.u32 + 560, ctx.r11.u8);
	// lwz r11,80(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	// stb r11,561(r31)
	PPC_STORE_U8(ctx.r31.u32 + 561, ctx.r11.u8);
	// b 0x829b5a9c
	goto loc_829B5A9C;
loc_829B57E8:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 484, ctx.r11.u8);
	// lbz r11,76(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 76);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b580c
	if (!cr6.eq) goto loc_829B580C;
	// lwz r11,80(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	// stb r11,560(r31)
	PPC_STORE_U8(ctx.r31.u32 + 560, ctx.r11.u8);
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// stb r11,561(r31)
	PPC_STORE_U8(ctx.r31.u32 + 561, ctx.r11.u8);
loc_829B580C:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x829b5a9c
	if (!cr6.eq) goto loc_829B5A9C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
loc_829B5820:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B582C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b5a9c
	goto loc_829B5A9C;
loc_829B5830:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,481(r31)
	PPC_STORE_U8(ctx.r31.u32 + 481, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5a9c
	if (cr6.eq) goto loc_829B5A9C;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
loc_829B5848:
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_829B584C:
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x829b5a9c
	goto loc_829B5A9C;
loc_829B5854:
	// lbz r11,34(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 34);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b5878
	if (cr0.eq) goto loc_829B5878;
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// li r9,1
	ctx.r9.s64 = 1;
	// lbz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x829b58b4
	goto loc_829B58B4;
loc_829B5878:
	// lbz r11,35(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 35);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b5894
	if (cr0.eq) goto loc_829B5894;
loc_829B5884:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// b 0x829b58a4
	goto loc_829B58A4;
loc_829B5894:
	// lbz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
loc_829B5898:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b5a9c
	if (cr0.eq) goto loc_829B5A9C;
	// li r9,3
	ctx.r9.s64 = 3;
loc_829B58A4:
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// lbz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_829B58B4:
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r9,404(r11)
	PPC_STORE_U8(ctx.r11.u32 + 404, ctx.r9.u8);
	// b 0x829b5a9c
	goto loc_829B5A9C;
loc_829B58C0:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 484, ctx.r11.u8);
	// lwz r11,188(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B58D4:
	// lbz r11,33(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b58e8
	if (cr0.eq) goto loc_829B58E8;
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x829b58a4
	goto loc_829B58A4;
loc_829B58E8:
	// lbz r11,34(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 34);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b5884
	if (!cr0.eq) goto loc_829B5884;
	// lbz r11,35(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 35);
	// b 0x829b5898
	goto loc_829B5898;
loc_829B58FC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,192(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B5908:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,196(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 196);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B5914:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B5920:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B592C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 484, ctx.r11.u8);
	// lwz r11,208(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// b 0x829b5820
	goto loc_829B5820;
loc_829B5940:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r8,-31957
	ctx.r8.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,473(r31)
	PPC_STORE_U8(ctx.r31.u32 + 473, ctx.r11.u8);
	// stb r11,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r11.u8);
	// stb r11,482(r31)
	PPC_STORE_U8(ctx.r31.u32 + 482, ctx.r11.u8);
	// stb r11,470(r31)
	PPC_STORE_U8(ctx.r31.u32 + 470, ctx.r11.u8);
	// stb r11,474(r31)
	PPC_STORE_U8(ctx.r31.u32 + 474, ctx.r11.u8);
	// lwz r11,212(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 212);
	// stb r10,484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 484, ctx.r10.u8);
	// stb r10,-26781(r8)
	PPC_STORE_U8(ctx.r8.u32 + -26781, ctx.r10.u8);
	// b 0x829b5820
	goto loc_829B5820;
loc_829B5974:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B5980:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,482(r31)
	PPC_STORE_U8(ctx.r31.u32 + 482, ctx.r11.u8);
	// lwz r11,224(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 224);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B5994:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829b5a9c
	if (cr6.eq) goto loc_829B5A9C;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829b5a9c
	if (cr6.eq) goto loc_829B5A9C;
	// bl 0x822dca78
	ctx.lr = 0x829B59AC;
	sub_822DCA78(ctx, base);
	// stw r3,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r3.u32);
	// addi r3,r31,584
	ctx.r3.s64 = ctx.r31.s64 + 584;
	// bl 0x82979228
	ctx.lr = 0x829B59B8;
	sub_82979228(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,478(r31)
	PPC_STORE_U8(ctx.r31.u32 + 478, ctx.r11.u8);
	// lbz r11,566(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 566);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b5a9c
	if (!cr0.eq) goto loc_829B5A9C;
	// lbz r11,567(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 567);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b5a9c
	if (!cr0.eq) goto loc_829B5A9C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,228(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B59E4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B59F0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// b 0x829b5794
	goto loc_829B5794;
loc_829B59FC:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
loc_829B5A00:
	// lbz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// beq 0x829b5848
	if (cr0.eq) goto loc_829B5848;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// b 0x829b584c
	goto loc_829B584C;
loc_829B5A18:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// b 0x829b5a00
	goto loc_829B5A00;
loc_829B5A20:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,268(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 268);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5A34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5a4c
	if (cr6.eq) goto loc_829B5A4C;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B5A4C:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5a64
	if (cr6.eq) goto loc_829B5A64;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B5A64:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829B5A68:
	// addi r11,r10,86
	ctx.r11.s64 = ctx.r10.s64 + 86;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b5a88
	if (cr6.eq) goto loc_829B5A88;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
loc_829B5A88:
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x829b5a68
	if (cr6.lt) goto loc_829B5A68;
loc_829B5A9C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B5AB4"))) PPC_WEAK_FUNC(sub_829B5AB4);
PPC_FUNC_IMPL(__imp__sub_829B5AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B5AB8"))) PPC_WEAK_FUNC(sub_829B5AB8);
PPC_FUNC_IMPL(__imp__sub_829B5AB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829B5AC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,288(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm. r10,r10,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829b5af0
	if (!cr0.eq) goto loc_829B5AF0;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829B5AF0:
	// lwz r4,32(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bge cr6,0x829b5b14
	if (!cr6.lt) goto loc_829B5B14;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r5,36(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
	// lwz r11,328(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5B14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B5B14:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,63(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 63);
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5B2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r5,61(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 61);
	// lwz r11,340(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5B48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r5,62(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 62);
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5B64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B5B6C"))) PPC_WEAK_FUNC(sub_829B5B6C);
PPC_FUNC_IMPL(__imp__sub_829B5B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B5B70"))) PPC_WEAK_FUNC(sub_829B5B70);
PPC_FUNC_IMPL(__imp__sub_829B5B70) {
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
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,628(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 628);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// lwz r10,328(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 328);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// bge cr6,0x829b5bc0
	if (!cr6.lt) goto loc_829B5BC0;
	// rotlwi r8,r7,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// b 0x829b5bc4
	goto loc_829B5BC4;
loc_829B5BC0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829B5BC4:
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// lwz r10,324(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 324);
	// subf r9,r7,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x829b5bf0
	if (!cr6.lt) goto loc_829B5BF0;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x829b5bf4
	goto loc_829B5BF4;
loc_829B5BF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B5BF4:
	// extsb r5,r5
	ctx.r5.s64 = ctx.r5.s8;
	// bl 0x829a43b0
	ctx.lr = 0x829B5BFC;
	sub_829A43B0(ctx, base);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r9,628(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// lwz r10,340(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 340);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// bge cr6,0x829b5c30
	if (!cr6.lt) goto loc_829B5C30;
	// rotlwi r8,r7,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r10,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// b 0x829b5c34
	goto loc_829B5C34;
loc_829B5C30:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B5C34:
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// lwz r10,336(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 336);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// bge cr6,0x829b5c60
	if (!cr6.lt) goto loc_829B5C60;
	// rotlwi r8,r7,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// b 0x829b5c64
	goto loc_829B5C64;
loc_829B5C60:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829B5C64:
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// lwz r10,332(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 332);
	// subf r9,r7,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x829b5c90
	if (!cr6.lt) goto loc_829B5C90;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x829b5c94
	goto loc_829B5C94;
loc_829B5C90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B5C94:
	// extsh r6,r30
	ctx.r6.s64 = ctx.r30.s16;
	// bl 0x829a4410
	ctx.lr = 0x829B5C9C;
	sub_829A4410(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B5CB4"))) PPC_WEAK_FUNC(sub_829B5CB4);
PPC_FUNC_IMPL(__imp__sub_829B5CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B5CB8"))) PPC_WEAK_FUNC(sub_829B5CB8);
PPC_FUNC_IMPL(__imp__sub_829B5CB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829B5CC0;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-608(r1)
	ea = -608 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lwz r26,32464(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f31,596(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 596);
	ctx.f31.f64 = double(temp.f32);
loc_829B5CEC:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x829b5cfc
	if (!cr6.eq) goto loc_829B5CFC;
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x829b5d10
	goto loc_829B5D10;
loc_829B5CFC:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// bne cr6,0x829b5d0c
	if (!cr6.eq) goto loc_829B5D0C;
	// lwz r31,4(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x829b5d10
	goto loc_829B5D10;
loc_829B5D0C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B5D10:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,416(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5D24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,32512(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32512);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x829B5D3C;
	sub_82280198(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// li r5,316
	ctx.r5.s64 = 316;
	// bl 0x82a12c20
	ctx.lr = 0x829B5D4C;
	sub_82A12C20(ctx, base);
	// lbz r11,14852(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14852);
	// addi r10,r1,228
	ctx.r10.s64 = ctx.r1.s64 + 228;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r5,104
	ctx.r5.s64 = 104;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829B5D7C;
	sub_82A12C20(ctx, base);
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// bl 0x82219608
	ctx.lr = 0x829B5D84;
	sub_82219608(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829b5ddc
	if (cr6.eq) goto loc_829B5DDC;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// rlwinm r10,r3,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// rlwinm r11,r3,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f13,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f3,f0,f31
	ctx.f3.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fmuls f2,f13,f31
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f1,f12,f31
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// bl 0x8244e068
	ctx.lr = 0x829B5DDC;
	sub_8244E068(ctx, base);
loc_829B5DDC:
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x822196b0
	ctx.lr = 0x829B5DE4;
	sub_822196B0(ctx, base);
	// addi r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// blt cr6,0x829b5cec
	if (cr6.lt) goto loc_829B5CEC;
	// addi r1,r1,608
	ctx.r1.s64 = ctx.r1.s64 + 608;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B5E04"))) PPC_WEAK_FUNC(sub_829B5E04);
PPC_FUNC_IMPL(__imp__sub_829B5E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B5E08"))) PPC_WEAK_FUNC(sub_829B5E08);
PPC_FUNC_IMPL(__imp__sub_829B5E08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,364(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 364);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829B5E18"))) PPC_WEAK_FUNC(sub_829B5E18);
PPC_FUNC_IMPL(__imp__sub_829B5E18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// lwz r11,364(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 364);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829B5E30"))) PPC_WEAK_FUNC(sub_829B5E30);
PPC_FUNC_IMPL(__imp__sub_829B5E30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829B5E38;
	__savegprlr_26(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,103
	ctx.r11.s64 = 6750208;
	// lis r10,103
	ctx.r10.s64 = 6750208;
	// ori r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 | 5;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// lis r9,103
	ctx.r9.s64 = 6750208;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// lis r7,103
	ctx.r7.s64 = 6750208;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lis r8,103
	ctx.r8.s64 = 6750208;
	// ori r11,r9,7
	ctx.r11.u64 = ctx.r9.u64 | 7;
	// ori r10,r7,11
	ctx.r10.u64 = ctx.r7.u64 | 11;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// clrlwi r30,r4,24
	ctx.r30.u64 = ctx.r4.u32 & 0xFF;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// ori r9,r8,8
	ctx.r9.u64 = ctx.r8.u64 | 8;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// lis r3,103
	ctx.r3.s64 = 6750208;
	// lis r5,103
	ctx.r5.s64 = 6750208;
	// lis r4,103
	ctx.r4.s64 = 6750208;
	// ori r10,r3,10
	ctx.r10.u64 = ctx.r3.u64 | 10;
	// subfic r26,r30,1
	xer.ca = ctx.r30.u32 <= 1;
	ctx.r26.s64 = 1 - ctx.r30.s64;
	// ori r11,r5,12
	ctx.r11.u64 = ctx.r5.u64 | 12;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// ori r9,r4,9
	ctx.r9.u64 = ctx.r4.u64 | 9;
	// lis r27,11
	ctx.r27.s64 = 720896;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// clrlwi r26,r26,24
	ctx.r26.u64 = ctx.r26.u32 & 0xFF;
	// ori r27,r27,146
	ctx.r27.u64 = ctx.r27.u64 | 146;
	// cmplwi cr6,r6,65535
	cr6.compare<uint32_t>(ctx.r6.u32, 65535, xer);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// bne cr6,0x829b5f04
	if (!cr6.eq) goto loc_829B5F04;
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82441388
	ctx.lr = 0x829B5ED8;
	sub_82441388(ctx, base);
	// addi r11,r30,86
	ctx.r11.s64 = ctx.r30.s64 + 86;
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5EF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r27,11
	ctx.r27.s64 = 720896;
	// ori r27,r27,270
	ctx.r27.u64 = ctx.r27.u64 | 270;
	// b 0x829b5f4c
	goto loc_829B5F4C;
loc_829B5F04:
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r30,-31886
	ctx.r30.s64 = -2089680896;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,30720(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829B5F18;
	sub_8245CB38(ctx, base);
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,30720(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 30720);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwzx r4,r10,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x8245cb38
	ctx.lr = 0x829B5F34;
	sub_8245CB38(ctx, base);
	// lis r4,11
	ctx.r4.s64 = 720896;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,74
	ctx.r4.u64 = ctx.r4.u64 | 74;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82441388
	ctx.lr = 0x829B5F4C;
	sub_82441388(ctx, base);
loc_829B5F4C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5F64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b5f9c
	if (cr0.eq) goto loc_829B5F9C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5F84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5F9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B5F9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5FB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b5fec
	if (cr0.eq) goto loc_829B5FEC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5FD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B5FEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B5FEC:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r11,r11,86
	ctx.r11.s64 = ctx.r11.s64 + 86;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm. r9,r9,31,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829b6014
	if (!cr0.eq) goto loc_829B6014;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
loc_829B6014:
	// lwzx r3,r10,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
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
	ctx.lr = 0x829B6030;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,372(r31)
	PPC_STORE_U8(ctx.r31.u32 + 372, ctx.r11.u8);
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B6040"))) PPC_WEAK_FUNC(sub_829B6040);
PPC_FUNC_IMPL(__imp__sub_829B6040) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829B6048;
	__savegprlr_29(ctx, base);
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6068;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b6080
	if (!cr0.eq) goto loc_829B6080;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b609c
	goto loc_829B609C;
loc_829B6080:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b6098
	if (!cr6.eq) goto loc_829B6098;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829b609c
	goto loc_829B609C;
loc_829B6098:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B609C:
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829B60B4;
	sub_822757C0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r6,r1,148
	ctx.r6.s64 = ctx.r1.s64 + 148;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829b60d0
	if (cr6.eq) goto loc_829B60D0;
	// addi r6,r1,194
	ctx.r6.s64 = ctx.r1.s64 + 194;
loc_829B60D0:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lbz r5,264(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 264);
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r10,-7456
	ctx.r4.s64 = ctx.r10.s64 + -7456;
	// bl 0x82a10960
	ctx.lr = 0x829B60E4;
	sub_82A10960(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B60F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b612c
	if (cr0.eq) goto loc_829B612C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6114;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B612C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B612C:
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B6134"))) PPC_WEAK_FUNC(sub_829B6134);
PPC_FUNC_IMPL(__imp__sub_829B6134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B6138"))) PPC_WEAK_FUNC(sub_829B6138);
PPC_FUNC_IMPL(__imp__sub_829B6138) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,628(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 628);
	// clrlwi r5,r4,24
	ctx.r5.u64 = ctx.r4.u32 & 0xFF;
	// lwz r10,288(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,356(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// b 0x829a4908
	sub_829A4908(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B615C"))) PPC_WEAK_FUNC(sub_829B615C);
PPC_FUNC_IMPL(__imp__sub_829B615C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B6160"))) PPC_WEAK_FUNC(sub_829B6160);
PPC_FUNC_IMPL(__imp__sub_829B6160) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,288(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r30,r4,24
	ctx.r30.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// beq 0x829b6210
	if (cr0.eq) goto loc_829B6210;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r4,11
	ctx.r4.s64 = 720896;
	// ori r4,r4,64
	ctx.r4.u64 = ctx.r4.u64 | 64;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829B61A4;
	sub_8245CB38(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,23272
	ctx.r4.s64 = ctx.r11.s64 + 23272;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82a10960
	ctx.lr = 0x829B61BC;
	sub_82A10960(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B61D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b6204
	if (cr0.eq) goto loc_829B6204;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B61EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B6204:
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,372(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 372);
	// b 0x829b6218
	goto loc_829B6218;
loc_829B6210:
	// lwz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
	// lwz r11,376(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
loc_829B6218:
	// lwz r3,288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6234;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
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
	ctx.lr = 0x829B6250;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_829B6268"))) PPC_WEAK_FUNC(sub_829B6268);
PPC_FUNC_IMPL(__imp__sub_829B6268) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,288(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r11,628(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 628);
	// beq 0x829b62f0
	if (cr0.eq) goto loc_829B62F0;
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x829b62d8
	if (cr6.eq) goto loc_829B62D8;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x829b62c0
	if (cr6.eq) goto loc_829B62C0;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// beq cr6,0x829b62b4
	if (cr6.eq) goto loc_829B62B4;
	// lwz r11,388(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829B62B4:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829B62C0:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829B62D8:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,392(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 392);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829B62F0:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,388(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829B630C"))) PPC_WEAK_FUNC(sub_829B630C);
PPC_FUNC_IMPL(__imp__sub_829B630C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B6310"))) PPC_WEAK_FUNC(sub_829B6310);
PPC_FUNC_IMPL(__imp__sub_829B6310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,288(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r11,628(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 628);
	// beq 0x829b6378
	if (cr0.eq) goto loc_829B6378;
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x829b6360
	if (cr6.eq) goto loc_829B6360;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// beq cr6,0x829b6354
	if (cr6.eq) goto loc_829B6354;
	// lwz r11,412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829B6354:
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829B6360:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,416(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829B6378:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829B6394"))) PPC_WEAK_FUNC(sub_829B6394);
PPC_FUNC_IMPL(__imp__sub_829B6394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B6398"))) PPC_WEAK_FUNC(sub_829B6398);
PPC_FUNC_IMPL(__imp__sub_829B6398) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// extsb. r11,r6
	ctx.r11.s64 = ctx.r6.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b64ac
	if (cr0.eq) goto loc_829B64AC;
	// lha r11,562(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 562));
	// extsh r8,r4
	ctx.r8.s64 = ctx.r4.s16;
	// lha r10,564(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 564));
	// extsh r9,r5
	ctx.r9.s64 = ctx.r5.s16;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x829b63dc
	if (cr6.lt) goto loc_829B63DC;
	// subf r30,r9,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r9.s64;
	// b 0x829b63e8
	goto loc_829B63E8;
loc_829B63DC:
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r30,r10,60
	ctx.r30.s64 = ctx.r10.s64 + 60;
loc_829B63E8:
	// subfic r9,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r11.s64;
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r9,r9
	temp.u8 = (ctx.r9.u32 != 0) | (xer.ca != 0);
	ctx.r9.s64 = ctx.r9.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// lwz r8,232(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 232);
	// lwz r9,228(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 228);
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// ble cr6,0x829b6420
	if (!cr6.gt) goto loc_829B6420;
	// lwz r10,228(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 228);
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x829b6424
	goto loc_829B6424;
loc_829B6420:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B6424:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,10
	ctx.r9.s64 = 10;
	// stb r10,88(r3)
	PPC_STORE_U8(ctx.r3.u32 + 88, ctx.r10.u8);
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// divw r9,r11,r9
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// addi r10,r10,15184
	ctx.r10.s64 = ctx.r10.s64 + 15184;
	// mulli r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 * 10;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82457a70
	ctx.lr = 0x829B6450;
	sub_82457A70(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x829b6478
	if (!cr6.gt) goto loc_829B6478;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r4,4(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x829b647c
	goto loc_829B647C;
loc_829B6478:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829B647C:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829b649c
	if (!cr0.gt) goto loc_829B649C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b64a0
	goto loc_829B64A0;
loc_829B649C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829B64A0:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x829a43b0
	ctx.lr = 0x829B64A8;
	sub_829A43B0(ctx, base);
	// b 0x829b6520
	goto loc_829B6520;
loc_829B64AC:
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,232(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r8,228(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x829b6520
	if (!cr0.gt) goto loc_829B6520;
	// li r9,0
	ctx.r9.s64 = 0;
loc_829B64CC:
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// bge cr6,0x829b64f0
	if (!cr6.lt) goto loc_829B64F0;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// b 0x829b64f4
	goto loc_829B64F4;
loc_829B64F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B64F4:
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r8,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r8.u8);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r8,232(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// lwz r7,228(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x829b64cc
	if (cr6.lt) goto loc_829B64CC;
loc_829B6520:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B6538"))) PPC_WEAK_FUNC(sub_829B6538);
PPC_FUNC_IMPL(__imp__sub_829B6538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,628(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 628);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,336(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// lwz r8,224(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 224);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,228(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 228);
	// lwzx r11,r7,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829b6584
	goto loc_829B6584;
loc_829B6564:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829b6580
	if (!cr6.eq) goto loc_829B6580;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B6580:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829B6584:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829b6564
	if (!cr6.eq) goto loc_829B6564;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B6594"))) PPC_WEAK_FUNC(sub_829B6594);
PPC_FUNC_IMPL(__imp__sub_829B6594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B6598"))) PPC_WEAK_FUNC(sub_829B6598);
PPC_FUNC_IMPL(__imp__sub_829B6598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,628(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 628);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,336(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// lwz r8,240(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,244(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// lwzx r11,r7,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829b65e4
	goto loc_829B65E4;
loc_829B65C4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829b65e0
	if (!cr6.eq) goto loc_829B65E0;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B65E0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829B65E4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829b65c4
	if (!cr6.eq) goto loc_829B65C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B65F4"))) PPC_WEAK_FUNC(sub_829B65F4);
PPC_FUNC_IMPL(__imp__sub_829B65F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B65F8"))) PPC_WEAK_FUNC(sub_829B65F8);
PPC_FUNC_IMPL(__imp__sub_829B65F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,628(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 628);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,336(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// lwz r8,240(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,252(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// lwzx r11,r7,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829b6644
	goto loc_829B6644;
loc_829B6624:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829b6640
	if (!cr6.eq) goto loc_829B6640;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B6640:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829B6644:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829b6624
	if (!cr6.eq) goto loc_829B6624;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B6654"))) PPC_WEAK_FUNC(sub_829B6654);
PPC_FUNC_IMPL(__imp__sub_829B6654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B6658"))) PPC_WEAK_FUNC(sub_829B6658);
PPC_FUNC_IMPL(__imp__sub_829B6658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829B6660;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi. r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829b6698
	if (!cr0.eq) goto loc_829B6698;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829b6698
	if (cr6.gt) goto loc_829B6698;
	// bl 0x8288bec8
	ctx.lr = 0x829B6698;
	sub_8288BEC8(ctx, base);
loc_829B6698:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r29,r11,r9
	ctx.r29.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r29,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829b66b8
	if (cr6.gt) goto loc_829B66B8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_829B66B8:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829b66e4
	if (!cr6.eq) goto loc_829B66E4;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x829B66D4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b6714
	if (cr0.eq) goto loc_829B6714;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
loc_829B66E4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r29,2,28,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b6700
	if (cr0.eq) goto loc_829B6700;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_829B6700:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_829B6714:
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
	ctx.lr = 0x829B6730;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829B6730"))) PPC_WEAK_FUNC(sub_829B6730);
PPC_FUNC_IMPL(__imp__sub_829B6730) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829B6738;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82415c28
	ctx.lr = 0x829B6744;
	sub_82415C28(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r29,r31,316
	ctx.r29.s64 = ctx.r31.s64 + 316;
	// addi r11,r11,16208
	ctx.r11.s64 = ctx.r11.s64 + 16208;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b32c0
	ctx.lr = 0x829B675C;
	sub_821B32C0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r30.u32);
	// stw r30,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r30.u32);
loc_829B6770:
	// addi r10,r11,74
	ctx.r10.s64 = ctx.r11.s64 + 74;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// stwx r30,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r30.u32);
	// blt cr6,0x829b6770
	if (cr6.lt) goto loc_829B6770;
	// stb r30,308(r31)
	PPC_STORE_U8(ctx.r31.u32 + 308, ctx.r30.u8);
	// stb r30,310(r31)
	PPC_STORE_U8(ctx.r31.u32 + 310, ctx.r30.u8);
	// stb r30,309(r31)
	PPC_STORE_U8(ctx.r31.u32 + 309, ctx.r30.u8);
	// sth r30,312(r31)
	PPC_STORE_U16(ctx.r31.u32 + 312, ctx.r30.u16);
	// bl 0x822dca78
	ctx.lr = 0x829B67A0;
	sub_822DCA78(ctx, base);
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829b67c0
	if (!cr6.eq) goto loc_829B67C0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x829B67BC;
	sub_822DCA78(ctx, base);
	// stw r3,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r3.u32);
loc_829B67C0:
	// li r11,30
	ctx.r11.s64 = 30;
	// addi r10,r31,332
	ctx.r10.s64 = ctx.r31.s64 + 332;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829B67D4:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829b67d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829B67D4;
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r10,r31,452
	ctx.r10.s64 = ctx.r31.s64 + 452;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829B67EC:
	// sthu r30,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x829b67ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829B67EC;
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// bl 0x82a0fbe0
	ctx.lr = 0x829B6804;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B6810"))) PPC_WEAK_FUNC(sub_829B6810);
PPC_FUNC_IMPL(__imp__sub_829B6810) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829B6818;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6830;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// bl 0x82443c70
	ctx.lr = 0x829B6838;
	sub_82443C70(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r3,32496(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32496);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x8227cc18
	ctx.lr = 0x829B6854;
	sub_8227CC18(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82454a60
	ctx.lr = 0x829B685C;
	sub_82454A60(ctx, base);
	// stw r3,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r3.u32);
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r3,32496(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32496);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x8227cc18
	ctx.lr = 0x829B6874;
	sub_8227CC18(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82454a60
	ctx.lr = 0x829B687C;
	sub_82454A60(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stw r3,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r3.u32);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x829b68a8
	if (cr6.eq) goto loc_829B68A8;
	// lwz r10,296(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829b68a8
	if (cr6.eq) goto loc_829B68A8;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r5,40(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// bl 0x82443b90
	ctx.lr = 0x829B68A8;
	sub_82443B90(ctx, base);
loc_829B68A8:
	// lwz r10,336(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x829b68d0
	if (cr6.eq) goto loc_829B68D0;
	// lwz r11,300(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b68d0
	if (cr6.eq) goto loc_829B68D0;
	// clrlwi r4,r10,16
	ctx.r4.u64 = ctx.r10.u32 & 0xFFFF;
	// lwz r5,40(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// bl 0x82443b90
	ctx.lr = 0x829B68D0;
	sub_82443B90(ctx, base);
loc_829B68D0:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stb r10,308(r31)
	PPC_STORE_U8(ctx.r31.u32 + 308, ctx.r10.u8);
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// lwz r11,140(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6908;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B691C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B6928"))) PPC_WEAK_FUNC(sub_829B6928);
PPC_FUNC_IMPL(__imp__sub_829B6928) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829B6930;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbz r11,73(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 73);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b6c3c
	if (cr0.eq) goto loc_829B6C3C;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// lwz r11,32460(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32460);
	// lwz r10,152(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x829B6968;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r8,344(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 344);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b69a0
	goto loc_829B69A0;
loc_829B6980:
	// lwz r31,8(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829b699c
	if (!cr6.eq) goto loc_829B699C;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beq cr6,0x829b69ac
	if (cr6.eq) goto loc_829B69AC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B699C:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829B69A0:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829b6980
	if (!cr6.eq) goto loc_829B6980;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B69AC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r26,-31886
	ctx.r26.s64 = -2089680896;
	// addi r11,r11,23368
	ctx.r11.s64 = ctx.r11.s64 + 23368;
	// rlwinm r30,r30,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r31,176
	ctx.r29.s64 = ctx.r31.s64 + 176;
	// lwz r3,30720(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 30720);
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x8245cb38
	ctx.lr = 0x829B69CC;
	sub_8245CB38(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B69E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,348(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 348);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b6a18
	goto loc_829B6A18;
loc_829B69F8:
	// lwz r31,8(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829b6a14
	if (!cr6.eq) goto loc_829B6A14;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beq cr6,0x829b6a24
	if (cr6.eq) goto loc_829B6A24;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B6A14:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829B6A18:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829b69f8
	if (!cr6.eq) goto loc_829B69F8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B6A24:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,30720(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 30720);
	// addi r29,r31,176
	ctx.r29.s64 = ctx.r31.s64 + 176;
	// addi r11,r11,23288
	ctx.r11.s64 = ctx.r11.s64 + 23288;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x8245cb38
	ctx.lr = 0x829B6A3C;
	sub_8245CB38(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6A54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,352(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 352);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b6a88
	goto loc_829B6A88;
loc_829B6A68:
	// lwz r31,8(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829b6a84
	if (!cr6.eq) goto loc_829B6A84;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beq cr6,0x829b6a94
	if (cr6.eq) goto loc_829B6A94;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B6A84:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829B6A88:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829b6a68
	if (!cr6.eq) goto loc_829B6A68;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B6A94:
	// lis r4,54
	ctx.r4.s64 = 3538944;
	// lwz r3,30720(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 30720);
	// addi r30,r31,176
	ctx.r30.s64 = ctx.r31.s64 + 176;
	// ori r4,r4,94
	ctx.r4.u64 = ctx.r4.u64 | 94;
	// bl 0x8245cb38
	ctx.lr = 0x829B6AA8;
	sub_8245CB38(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6AC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,356(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 356);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b6af4
	goto loc_829B6AF4;
loc_829B6AD4:
	// lwz r31,8(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829b6af0
	if (!cr6.eq) goto loc_829B6AF0;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beq cr6,0x829b6b00
	if (cr6.eq) goto loc_829B6B00;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B6AF0:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829B6AF4:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829b6ad4
	if (!cr6.eq) goto loc_829B6AD4;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B6B00:
	// lis r4,54
	ctx.r4.s64 = 3538944;
	// lwz r3,30720(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 30720);
	// addi r30,r31,176
	ctx.r30.s64 = ctx.r31.s64 + 176;
	// ori r4,r4,20
	ctx.r4.u64 = ctx.r4.u64 | 20;
	// bl 0x8245cb38
	ctx.lr = 0x829B6B14;
	sub_8245CB38(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6B2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,360(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 360);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b6b60
	goto loc_829B6B60;
loc_829B6B40:
	// lwz r31,8(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829b6b5c
	if (!cr6.eq) goto loc_829B6B5C;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beq cr6,0x829b6b6c
	if (cr6.eq) goto loc_829B6B6C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B6B5C:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829B6B60:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829b6b40
	if (!cr6.eq) goto loc_829B6B40;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B6B6C:
	// lis r4,54
	ctx.r4.s64 = 3538944;
	// lwz r3,30720(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 30720);
	// addi r30,r31,176
	ctx.r30.s64 = ctx.r31.s64 + 176;
	// ori r4,r4,105
	ctx.r4.u64 = ctx.r4.u64 | 105;
	// bl 0x8245cb38
	ctx.lr = 0x829B6B80;
	sub_8245CB38(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6B98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,364(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 364);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b6bcc
	goto loc_829B6BCC;
loc_829B6BAC:
	// lwz r31,8(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829b6bc8
	if (!cr6.eq) goto loc_829B6BC8;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// beq cr6,0x829b6bd8
	if (cr6.eq) goto loc_829B6BD8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829B6BC8:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829B6BCC:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829b6bac
	if (!cr6.eq) goto loc_829B6BAC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B6BD8:
	// lis r4,54
	ctx.r4.s64 = 3538944;
	// lwz r3,30720(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 30720);
	// addi r30,r31,176
	ctx.r30.s64 = ctx.r31.s64 + 176;
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// bl 0x8245cb38
	ctx.lr = 0x829B6BEC;
	sub_8245CB38(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6C04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,32460(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32460);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,292(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 292);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x829b6c24
	if (!cr6.eq) goto loc_829B6C24;
	// lwz r11,368(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 368);
	// b 0x829b6c28
	goto loc_829B6C28;
loc_829B6C24:
	// lwz r11,372(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 372);
loc_829B6C28:
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6C3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B6C3C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B6C44"))) PPC_WEAK_FUNC(sub_829B6C44);
PPC_FUNC_IMPL(__imp__sub_829B6C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B6C48"))) PPC_WEAK_FUNC(sub_829B6C48);
PPC_FUNC_IMPL(__imp__sub_829B6C48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829B6C50;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b6c70
	if (!cr0.eq) goto loc_829B6C70;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829b6c8c
	goto loc_829B6C8C;
loc_829B6C70:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829b6c88
	if (!cr6.eq) goto loc_829B6C88;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829b6c8c
	goto loc_829B6C8C;
loc_829B6C88:
	// li r8,0
	ctx.r8.s64 = 0;
loc_829B6C8C:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B6C98:
	// add r6,r11,r8
	ctx.r6.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r5,r11,226
	ctx.r5.s64 = ctx.r11.s64 + 226;
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r6,13688(r6)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + 13688);
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r6,r9,r10
	PPC_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r6.u16);
	// clrlwi r10,r6,16
	ctx.r10.u64 = ctx.r6.u32 & 0xFFFF;
	// sthx r4,r5,r30
	PPC_STORE_U16(ctx.r5.u32 + ctx.r30.u32, ctx.r4.u16);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829b6cf4
	if (cr0.eq) goto loc_829B6CF4;
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// ble cr6,0x829b6ce8
	if (!cr6.gt) goto loc_829B6CE8;
	// cmplwi cr6,r10,28
	cr6.compare<uint32_t>(ctx.r10.u32, 28, xer);
	// bgt cr6,0x829b6cf4
	if (cr6.gt) goto loc_829B6CF4;
	// extsh r10,r29
	ctx.r10.s64 = ctx.r29.s16;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// extsh r29,r10
	ctx.r29.s64 = ctx.r10.s16;
	// b 0x829b6cf4
	goto loc_829B6CF4;
loc_829B6CE8:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// extsh r7,r10
	ctx.r7.s64 = ctx.r10.s16;
loc_829B6CF4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x829b6c98
	if (cr6.lt) goto loc_829B6C98;
	// extsh r11,r7
	ctx.r11.s64 = ctx.r7.s16;
	// lwz r31,288(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	// addi r4,r30,452
	ctx.r4.s64 = ctx.r30.s64 + 452;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x829b6db0
	if (!cr6.eq) goto loc_829B6DB0;
	// bl 0x829b7398
	ctx.lr = 0x829B6D20;
	sub_829B7398(ctx, base);
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// li r5,6
	ctx.r5.s64 = 6;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x829b6d80
	if (!cr6.eq) goto loc_829B6D80;
	// bl 0x829b8970
	ctx.lr = 0x829B6D38;
	sub_829B8970(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B6D3C:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lhax r10,r10,r9
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32));
	// cmpwi cr6,r10,29
	cr6.compare<int32_t>(ctx.r10.s32, 29, xer);
	// blt cr6,0x829b6d68
	if (cr6.lt) goto loc_829B6D68;
	// cmpwi cr6,r10,40
	cr6.compare<int32_t>(ctx.r10.s32, 40, xer);
	// bgt cr6,0x829b6d68
	if (cr6.gt) goto loc_829B6D68;
	// addi r10,r11,226
	ctx.r10.s64 = ctx.r11.s64 + 226;
	// li r9,10
	ctx.r9.s64 = 10;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r10,r30
	PPC_STORE_U16(ctx.r10.u32 + ctx.r30.u32, ctx.r9.u16);
loc_829B6D68:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x829b6d3c
	if (cr6.lt) goto loc_829B6D3C;
	// lwz r10,388(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6D80:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x829b6d9c
	if (!cr6.eq) goto loc_829B6D9C;
	// bl 0x829b8e70
	ctx.lr = 0x829B6D8C;
	sub_829B8E70(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b9860
	ctx.lr = 0x829B6D94;
	sub_829B9860(ctx, base);
	// lwz r10,392(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 392);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6D9C:
	// bl 0x829b9158
	ctx.lr = 0x829B6DA0;
	sub_829B9158(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b96d8
	ctx.lr = 0x829B6DA8;
	sub_829B96D8(ctx, base);
	// lwz r10,396(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 396);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6DB0:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829b6e68
	if (!cr6.eq) goto loc_829B6E68;
	// bl 0x829b7640
	ctx.lr = 0x829B6DBC;
	sub_829B7640(ctx, base);
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// li r5,5
	ctx.r5.s64 = 5;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x829b6e1c
	if (!cr6.eq) goto loc_829B6E1C;
	// bl 0x829b8358
	ctx.lr = 0x829B6DD4;
	sub_829B8358(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B6DD8:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lhax r10,r10,r9
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32));
	// cmpwi cr6,r10,29
	cr6.compare<int32_t>(ctx.r10.s32, 29, xer);
	// blt cr6,0x829b6e04
	if (cr6.lt) goto loc_829B6E04;
	// cmpwi cr6,r10,40
	cr6.compare<int32_t>(ctx.r10.s32, 40, xer);
	// bgt cr6,0x829b6e04
	if (cr6.gt) goto loc_829B6E04;
	// addi r10,r11,226
	ctx.r10.s64 = ctx.r11.s64 + 226;
	// li r9,10
	ctx.r9.s64 = 10;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r10,r30
	PPC_STORE_U16(ctx.r10.u32 + ctx.r30.u32, ctx.r9.u16);
loc_829B6E04:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x829b6dd8
	if (cr6.lt) goto loc_829B6DD8;
	// lwz r10,400(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6E1C:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829b6e38
	if (!cr6.eq) goto loc_829B6E38;
	// bl 0x829b8970
	ctx.lr = 0x829B6E28;
	sub_829B8970(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b9860
	ctx.lr = 0x829B6E30;
	sub_829B9860(ctx, base);
	// lwz r10,404(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 404);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6E38:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x829b6e54
	if (!cr6.eq) goto loc_829B6E54;
	// bl 0x829b8e70
	ctx.lr = 0x829B6E44;
	sub_829B8E70(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b96d8
	ctx.lr = 0x829B6E4C;
	sub_829B96D8(ctx, base);
	// lwz r10,408(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 408);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6E54:
	// bl 0x829b9158
	ctx.lr = 0x829B6E58;
	sub_829B9158(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b94f8
	ctx.lr = 0x829B6E60;
	sub_829B94F8(ctx, base);
	// lwz r10,412(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 412);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6E68:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x829b6f3c
	if (!cr6.eq) goto loc_829B6F3C;
	// bl 0x829b7820
	ctx.lr = 0x829B6E74;
	sub_829B7820(ctx, base);
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// li r5,4
	ctx.r5.s64 = 4;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x829b6ed4
	if (!cr6.eq) goto loc_829B6ED4;
	// bl 0x829b7a58
	ctx.lr = 0x829B6E8C;
	sub_829B7A58(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_829B6E90:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lhax r10,r10,r9
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32));
	// cmpwi cr6,r10,29
	cr6.compare<int32_t>(ctx.r10.s32, 29, xer);
	// blt cr6,0x829b6ebc
	if (cr6.lt) goto loc_829B6EBC;
	// cmpwi cr6,r10,40
	cr6.compare<int32_t>(ctx.r10.s32, 40, xer);
	// bgt cr6,0x829b6ebc
	if (cr6.gt) goto loc_829B6EBC;
	// addi r10,r11,226
	ctx.r10.s64 = ctx.r11.s64 + 226;
	// li r9,10
	ctx.r9.s64 = 10;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r10,r30
	PPC_STORE_U16(ctx.r10.u32 + ctx.r30.u32, ctx.r9.u16);
loc_829B6EBC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x829b6e90
	if (cr6.lt) goto loc_829B6E90;
	// lwz r10,416(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 416);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6ED4:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x829b6ef0
	if (!cr6.eq) goto loc_829B6EF0;
	// bl 0x829b8358
	ctx.lr = 0x829B6EE0;
	sub_829B8358(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b9860
	ctx.lr = 0x829B6EE8;
	sub_829B9860(ctx, base);
	// lwz r10,420(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 420);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6EF0:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829b6f0c
	if (!cr6.eq) goto loc_829B6F0C;
	// bl 0x829b8970
	ctx.lr = 0x829B6EFC;
	sub_829B8970(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b96d8
	ctx.lr = 0x829B6F04;
	sub_829B96D8(ctx, base);
	// lwz r10,424(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 424);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6F0C:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x829b6f28
	if (!cr6.eq) goto loc_829B6F28;
	// bl 0x829b8e70
	ctx.lr = 0x829B6F18;
	sub_829B8E70(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b94f8
	ctx.lr = 0x829B6F20;
	sub_829B94F8(ctx, base);
	// lwz r10,428(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 428);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6F28:
	// bl 0x829b9158
	ctx.lr = 0x829B6F2C;
	sub_829B9158(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b9270
	ctx.lr = 0x829B6F34;
	sub_829B9270(ctx, base);
	// lwz r10,432(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6F3C:
	// bl 0x829b79a8
	ctx.lr = 0x829B6F40;
	sub_829B79A8(ctx, base);
	// extsh r11,r29
	ctx.r11.s64 = ctx.r29.s16;
	// li r5,3
	ctx.r5.s64 = 3;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x829b6f68
	if (!cr6.eq) goto loc_829B6F68;
	// bl 0x829b7a58
	ctx.lr = 0x829B6F58;
	sub_829B7A58(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b9860
	ctx.lr = 0x829B6F60;
	sub_829B9860(ctx, base);
	// lwz r10,436(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 436);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6F68:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x829b6f84
	if (!cr6.eq) goto loc_829B6F84;
	// bl 0x829b8358
	ctx.lr = 0x829B6F74;
	sub_829B8358(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b96d8
	ctx.lr = 0x829B6F7C;
	sub_829B96D8(ctx, base);
	// lwz r10,440(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6F84:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829b6fa0
	if (!cr6.eq) goto loc_829B6FA0;
	// bl 0x829b8970
	ctx.lr = 0x829B6F90;
	sub_829B8970(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b94f8
	ctx.lr = 0x829B6F98;
	sub_829B94F8(ctx, base);
	// lwz r10,444(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// b 0x829b6fb0
	goto loc_829B6FB0;
loc_829B6FA0:
	// bl 0x829b8e70
	ctx.lr = 0x829B6FA4;
	sub_829B8E70(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829b9270
	ctx.lr = 0x829B6FAC;
	sub_829B9270(ctx, base);
	// lwz r10,448(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 448);
loc_829B6FB0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B6FCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B6FD4"))) PPC_WEAK_FUNC(sub_829B6FD4);
PPC_FUNC_IMPL(__imp__sub_829B6FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B6FD8"))) PPC_WEAK_FUNC(sub_829B6FD8);
PPC_FUNC_IMPL(__imp__sub_829B6FD8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,292(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	// lwz r10,340(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B6FF0"))) PPC_WEAK_FUNC(sub_829B6FF0);
PPC_FUNC_IMPL(__imp__sub_829B6FF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829B6FF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_829B7008:
	// addi r11,r29,74
	ctx.r11.s64 = ctx.r29.s64 + 74;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b7030
	if (cr6.eq) goto loc_829B7030;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B702C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stwx r28,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r28.u32);
loc_829B7030:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x829b7008
	if (cr6.lt) goto loc_829B7008;
	// lwz r3,288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b7060
	if (cr6.eq) goto loc_829B7060;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B705C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r28.u32);
loc_829B7060:
	// lwz r3,292(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b7080
	if (cr6.eq) goto loc_829B7080;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B707C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r28.u32);
loc_829B7080:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B7094;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B70A0"))) PPC_WEAK_FUNC(sub_829B70A0);
PPC_FUNC_IMPL(__imp__sub_829B70A0) {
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
	// lhz r11,312(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 312);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829b715c
	if (cr6.eq) goto loc_829B715C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829b7124
	if (cr6.eq) goto loc_829B7124;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829b70ec
	if (cr6.eq) goto loc_829B70EC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x829b71a8
	if (!cr6.eq) goto loc_829B71A8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B70E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b71a8
	goto loc_829B71A8;
loc_829B70EC:
	// bl 0x822dca78
	ctx.lr = 0x829B70F0;
	sub_822DCA78(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829b7104
	if (cr6.eq) goto loc_829B7104;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// b 0x829b7108
	goto loc_829B7108;
loc_829B7104:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
loc_829B7108:
	// lwz r10,276(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x829b71a8
	if (cr6.lt) goto loc_829B71A8;
	// lwz r10,284(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// ld r4,276(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 276);
	// b 0x829b7190
	goto loc_829B7190;
loc_829B7124:
	// bl 0x822dca78
	ctx.lr = 0x829B7128;
	sub_822DCA78(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829b713c
	if (cr6.eq) goto loc_829B713C;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// b 0x829b7140
	goto loc_829B7140;
loc_829B713C:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
loc_829B7140:
	// lwz r10,264(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x829b71a8
	if (cr6.lt) goto loc_829B71A8;
	// lwz r10,272(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// ld r4,264(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 264);
	// b 0x829b7190
	goto loc_829B7190;
loc_829B715C:
	// bl 0x822dca78
	ctx.lr = 0x829B7160;
	sub_822DCA78(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829b7174
	if (cr6.eq) goto loc_829B7174;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// b 0x829b7178
	goto loc_829B7178;
loc_829B7174:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
loc_829B7178:
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x829b71a8
	if (cr6.lt) goto loc_829B71A8;
	// lwz r10,260(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// ld r4,252(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 252);
loc_829B7190:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rldicr r5,r10,32,63
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B71A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B71A8:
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

__attribute__((alias("__imp__sub_829B71C0"))) PPC_WEAK_FUNC(sub_829B71C0);
PPC_FUNC_IMPL(__imp__sub_829B71C0) {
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
	// std r4,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r4.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// std r5,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r5.u64);
	// beq cr6,0x829b7204
	if (cr6.eq) goto loc_829B7204;
	// lwz r3,288(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B7204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B7204:
	// lwz r11,136(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829b7214
	if (cr6.eq) goto loc_829B7214;
	// sth r11,312(r31)
	PPC_STORE_U16(ctx.r31.u32 + 312, ctx.r11.u16);
loc_829B7214:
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

__attribute__((alias("__imp__sub_829B7228"))) PPC_WEAK_FUNC(sub_829B7228);
PPC_FUNC_IMPL(__imp__sub_829B7228) {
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
	ctx.lr = 0x829B7258;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b7294
	if (!cr0.eq) goto loc_829B7294;
	// lbz r11,310(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 310);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b7294
	if (cr0.eq) goto loc_829B7294;
	// lwz r3,292(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B728C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,310(r31)
	PPC_STORE_U8(ctx.r31.u32 + 310, ctx.r11.u8);
loc_829B7294:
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

__attribute__((alias("__imp__sub_829B72A8"))) PPC_WEAK_FUNC(sub_829B72A8);
PPC_FUNC_IMPL(__imp__sub_829B72A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbz r11,73(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 73);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lbz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b72dc
	if (cr0.eq) goto loc_829B72DC;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,5
	ctx.r10.s64 = 5;
	// stb r11,310(r3)
	PPC_STORE_U8(ctx.r3.u32 + 310, ctx.r11.u8);
	// sth r10,312(r3)
	PPC_STORE_U16(ctx.r3.u32 + 312, ctx.r10.u16);
	// blr 
	return;
loc_829B72DC:
	// lwz r11,292(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,380(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829B7300"))) PPC_WEAK_FUNC(sub_829B7300);
PPC_FUNC_IMPL(__imp__sub_829B7300) {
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
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r11,r11,20485
	ctx.r11.u64 = ctx.r11.u64 | 20485;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829b7384
	if (!cr6.eq) goto loc_829B7384;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-8193
	xer.ca = ctx.r11.u32 > 8192;
	ctx.r11.s64 = ctx.r11.s64 + -8193;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b7374
	if (cr0.eq) goto loc_829B7374;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829b735c
	if (cr6.eq) goto loc_829B735C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829b7354
	if (cr6.eq) goto loc_829B7354;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x829b7384
	if (!cr6.eq) goto loc_829B7384;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// b 0x829b737c
	goto loc_829B737C;
loc_829B7354:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x829b7360
	goto loc_829B7360;
loc_829B735C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829B7360:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B7370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b7384
	goto loc_829B7384;
loc_829B7374:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
loc_829B737C:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B7384;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829B7384:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B7398"))) PPC_WEAK_FUNC(sub_829B7398);
PPC_FUNC_IMPL(__imp__sub_829B7398) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x829B73A0;
	__savegprlr_20(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B73A8:
	// addi r9,r1,-144
	ctx.r9.s64 = ctx.r1.s64 + -144;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-128
	ctx.r6.s64 = ctx.r1.s64 + -128;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// blt cr6,0x829b73a8
	if (cr6.lt) goto loc_829B73A8;
	// lbz r29,-139(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + -139);
	// mr r20,r10
	ctx.r20.u64 = ctx.r10.u64;
	// lbz r5,-140(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + -140);
	// li r24,5
	ctx.r24.s64 = 5;
	// lbz r6,-141(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + -141);
	// li r8,1
	ctx.r8.s64 = 1;
	// lbz r7,-142(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + -142);
	// li r21,4
	ctx.r21.s64 = 4;
	// lbz r27,-143(r1)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + -143);
	// li r22,3
	ctx.r22.s64 = 3;
	// lhz r26,-118(r1)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r1.u32 + -118);
	// li r23,2
	ctx.r23.s64 = 2;
	// lhz r30,-120(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + -120);
	// lhz r31,-122(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + -122);
	// lhz r28,-124(r1)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r1.u32 + -124);
	// lhz r25,-126(r1)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r1.u32 + -126);
loc_829B7410:
	// rlwinm r11,r20,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// bgt cr6,0x829b75a8
	if (cr6.gt) goto loc_829B75A8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829b75c0
	if (cr6.eq) goto loc_829B75C0;
	// bdz 0x829b757c
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B757C;
	// bdz 0x829b75dc
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B75DC;
	// bdz 0x829b75dc
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B75DC;
	// bdz 0x829b75dc
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B75DC;
	// bdz 0x829b754c
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B754C;
	// bdz 0x829b7610
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B7610;
	// bdz 0x829b74cc
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B74CC;
	// clrlwi. r9,r27,24
	ctx.r9.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b74bc
	if (cr0.eq) goto loc_829B74BC;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b74a8
	if (cr0.eq) goto loc_829B74A8;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7494
	if (cr0.eq) goto loc_829B7494;
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7480
	if (cr0.eq) goto loc_829B7480;
	// extsh r9,r30
	ctx.r9.s64 = ctx.r30.s16;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// sthx r24,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r24.u16);
loc_829B7480:
	// extsh r9,r31
	ctx.r9.s64 = ctx.r31.s16;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// sthx r21,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r21.u16);
loc_829B7494:
	// extsh r9,r28
	ctx.r9.s64 = ctx.r28.s16;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// sthx r22,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r22.u16);
loc_829B74A8:
	// extsh r9,r25
	ctx.r9.s64 = ctx.r25.s16;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// sthx r23,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r23.u16);
loc_829B74BC:
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// sthx r8,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r8.u16);
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// b 0x829b75a8
	goto loc_829B75A8;
loc_829B74CC:
	// clrlwi. r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b753c
	if (cr0.eq) goto loc_829B753C;
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7528
	if (cr0.eq) goto loc_829B7528;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7514
	if (cr0.eq) goto loc_829B7514;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7500
	if (cr0.eq) goto loc_829B7500;
	// extsh r9,r28
	ctx.r9.s64 = ctx.r28.s16;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r25,r28
	ctx.r25.u64 = ctx.r28.u64;
	// sthx r8,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r8.u16);
loc_829B7500:
	// extsh r9,r31
	ctx.r9.s64 = ctx.r31.s16;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// sthx r23,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r23.u16);
loc_829B7514:
	// extsh r9,r30
	ctx.r9.s64 = ctx.r30.s16;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// sthx r22,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r22.u16);
loc_829B7528:
	// extsh r9,r26
	ctx.r9.s64 = ctx.r26.s16;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// sthx r21,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r21.u16);
loc_829B753C:
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// sthx r24,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r24.u16);
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// b 0x829b75a8
	goto loc_829B75A8;
loc_829B754C:
	// clrlwi. r9,r27,24
	ctx.r9.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b74bc
	if (cr0.eq) goto loc_829B74BC;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b759c
	if (cr0.eq) goto loc_829B759C;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b762c
	if (cr0.eq) goto loc_829B762C;
loc_829B7564:
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829b753c
	if (!cr0.eq) goto loc_829B753C;
loc_829B756C:
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// sthx r21,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r21.u16);
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// b 0x829b75a8
	goto loc_829B75A8;
loc_829B757C:
	// clrlwi. r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b753c
	if (cr0.eq) goto loc_829B753C;
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b756c
	if (cr0.eq) goto loc_829B756C;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7600
	if (cr0.eq) goto loc_829B7600;
loc_829B7594:
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829b74bc
	if (!cr0.eq) goto loc_829B74BC;
loc_829B759C:
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// sthx r23,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r23.u16);
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
loc_829B75A8:
	// addi r11,r20,1
	ctx.r11.s64 = ctx.r20.s64 + 1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr r20,r10
	ctx.r20.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x829b7410
	if (cr6.lt) goto loc_829B7410;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
loc_829B75C0:
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b756c
	if (cr0.eq) goto loc_829B756C;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7600
	if (cr0.eq) goto loc_829B7600;
	// clrlwi. r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b753c
	if (cr0.eq) goto loc_829B753C;
	// b 0x829b7594
	goto loc_829B7594;
loc_829B75DC:
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7600
	if (cr0.eq) goto loc_829B7600;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b759c
	if (cr0.eq) goto loc_829B759C;
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b756c
	if (cr0.eq) goto loc_829B756C;
	// clrlwi. r9,r27,24
	ctx.r9.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b74bc
	if (cr0.eq) goto loc_829B74BC;
	// b 0x829b753c
	goto loc_829B753C;
loc_829B7600:
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// sthx r22,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r22.u16);
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// b 0x829b75a8
	goto loc_829B75A8;
loc_829B7610:
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b759c
	if (cr0.eq) goto loc_829B759C;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b762c
	if (cr0.eq) goto loc_829B762C;
	// clrlwi. r9,r27,24
	ctx.r9.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b74bc
	if (cr0.eq) goto loc_829B74BC;
	// b 0x829b7564
	goto loc_829B7564;
loc_829B762C:
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// sthx r22,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r22.u16);
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// b 0x829b75a8
	goto loc_829B75A8;
}

__attribute__((alias("__imp__sub_829B763C"))) PPC_WEAK_FUNC(sub_829B763C);
PPC_FUNC_IMPL(__imp__sub_829B763C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B7640"))) PPC_WEAK_FUNC(sub_829B7640);
PPC_FUNC_IMPL(__imp__sub_829B7640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x829B7648;
	__savegprlr_23(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_829B7650:
	// addi r10,r1,-128
	ctx.r10.s64 = ctx.r1.s64 + -128;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-112
	ctx.r6.s64 = ctx.r1.s64 + -112;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r9,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r9,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r9.u16);
	// blt cr6,0x829b7650
	if (cr6.lt) goto loc_829B7650;
	// lbz r30,-124(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + -124);
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// lbz r5,-125(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + -125);
	// li r26,4
	ctx.r26.s64 = 4;
	// lbz r31,-126(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + -126);
	// li r8,1
	ctx.r8.s64 = 1;
	// lbz r28,-127(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + -127);
	// li r24,3
	ctx.r24.s64 = 3;
	// lhz r29,-104(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + -104);
	// li r25,2
	ctx.r25.s64 = 2;
	// lhz r7,-106(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + -106);
	// lhz r6,-108(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + -108);
	// lhz r27,-110(r1)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r1.u32 + -110);
loc_829B76AC:
	// rlwinm r11,r23,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829b7804
	if (cr0.eq) goto loc_829B7804;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// ble cr6,0x829b77dc
	if (!cr6.gt) goto loc_829B77DC;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// ble cr6,0x829b77a4
	if (!cr6.gt) goto loc_829B77A4;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// beq cr6,0x829b7740
	if (cr6.eq) goto loc_829B7740;
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// bne cr6,0x829b7804
	if (!cr6.eq) goto loc_829B7804;
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b7730
	if (cr0.eq) goto loc_829B7730;
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b771c
	if (cr0.eq) goto loc_829B771C;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b7708
	if (cr0.eq) goto loc_829B7708;
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// sthx r26,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r26.u16);
loc_829B7708:
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// sthx r24,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r24.u16);
loc_829B771C:
	// extsh r10,r27
	ctx.r10.s64 = ctx.r27.s16;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// sthx r25,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r25.u16);
loc_829B7730:
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// sthx r8,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r8.u16);
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// b 0x829b7804
	goto loc_829B7804;
loc_829B7740:
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b7794
	if (cr0.eq) goto loc_829B7794;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b7780
	if (cr0.eq) goto loc_829B7780;
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b776c
	if (cr0.eq) goto loc_829B776C;
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// sthx r8,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r8.u16);
loc_829B776C:
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// sthx r25,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r25.u16);
loc_829B7780:
	// extsh r10,r29
	ctx.r10.s64 = ctx.r29.s16;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// sthx r24,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r24.u16);
loc_829B7794:
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// sthx r26,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r26.u16);
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// b 0x829b7804
	goto loc_829B7804;
loc_829B77A4:
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b77cc
	if (cr0.eq) goto loc_829B77CC;
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b7730
	if (cr0.eq) goto loc_829B7730;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b77f8
	if (cr0.eq) goto loc_829B77F8;
loc_829B77BC:
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// sthx r26,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r26.u16);
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// b 0x829b7804
	goto loc_829B7804;
loc_829B77CC:
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// sthx r25,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r25.u16);
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// b 0x829b7804
	goto loc_829B7804;
loc_829B77DC:
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b77f8
	if (cr0.eq) goto loc_829B77F8;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b77bc
	if (cr0.eq) goto loc_829B77BC;
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b77cc
	if (cr0.eq) goto loc_829B77CC;
	// b 0x829b7730
	goto loc_829B7730;
loc_829B77F8:
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// sthx r24,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r24.u16);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
loc_829B7804:
	// addi r11,r23,1
	ctx.r11.s64 = ctx.r23.s64 + 1;
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,11
	cr6.compare<int32_t>(ctx.r9.s32, 11, xer);
	// blt cr6,0x829b76ac
	if (cr6.lt) goto loc_829B76AC;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B781C"))) PPC_WEAK_FUNC(sub_829B781C);
PPC_FUNC_IMPL(__imp__sub_829B781C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B7820"))) PPC_WEAK_FUNC(sub_829B7820);
PPC_FUNC_IMPL(__imp__sub_829B7820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829B7828;
	__savegprlr_26(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B7830:
	// addi r9,r1,-96
	ctx.r9.s64 = ctx.r1.s64 + -96;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-80
	ctx.r6.s64 = ctx.r1.s64 + -80;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// blt cr6,0x829b7830
	if (cr6.lt) goto loc_829B7830;
	// lbz r5,-93(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + -93);
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// lbz r6,-94(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + -94);
	// li r28,3
	ctx.r28.s64 = 3;
	// lbz r29,-95(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + -95);
	// li r8,1
	ctx.r8.s64 = 1;
	// lhz r31,-74(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + -74);
	// li r27,2
	ctx.r27.s64 = 2;
	// lhz r7,-76(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + -76);
	// lhz r30,-78(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + -78);
loc_829B7880:
	// rlwinm r11,r26,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// bgt cr6,0x829b7990
	if (cr6.gt) goto loc_829B7990;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829b7904
	if (cr6.eq) goto loc_829B7904;
	// bdz 0x829b7904
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B7904;
	// bdz 0x829b7924
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B7924;
	// bdz 0x829b7924
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B7924;
	// bdz 0x829b7924
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B7924;
	// bdz 0x829b7938
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B7938;
	// bdz 0x829b7938
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B7938;
	// bdz 0x829b794c
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_829B794C;
	// clrlwi. r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b78f4
	if (cr0.eq) goto loc_829B78F4;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b78e0
	if (cr0.eq) goto loc_829B78E0;
	// extsh r9,r7
	ctx.r9.s64 = ctx.r7.s16;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// sthx r28,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r28.u16);
loc_829B78E0:
	// extsh r9,r30
	ctx.r9.s64 = ctx.r30.s16;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// sthx r27,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r27.u16);
loc_829B78F4:
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// sthx r8,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r8.u16);
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// b 0x829b7990
	goto loc_829B7990;
loc_829B7904:
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7984
	if (cr0.eq) goto loc_829B7984;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829b78f4
	if (!cr0.eq) goto loc_829B78F4;
loc_829B7914:
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// sthx r27,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r27.u16);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// b 0x829b7990
	goto loc_829B7990;
loc_829B7924:
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7914
	if (cr0.eq) goto loc_829B7914;
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7984
	if (cr0.eq) goto loc_829B7984;
	// b 0x829b78f4
	goto loc_829B78F4;
loc_829B7938:
	// clrlwi. r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b78f4
	if (cr0.eq) goto loc_829B78F4;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829b7984
	if (!cr0.eq) goto loc_829B7984;
	// b 0x829b7914
	goto loc_829B7914;
loc_829B794C:
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7984
	if (cr0.eq) goto loc_829B7984;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b7970
	if (cr0.eq) goto loc_829B7970;
	// extsh r9,r7
	ctx.r9.s64 = ctx.r7.s16;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// sthx r8,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r8.u16);
loc_829B7970:
	// extsh r9,r31
	ctx.r9.s64 = ctx.r31.s16;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// sthx r27,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r27.u16);
loc_829B7984:
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// sthx r28,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r28.u16);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
loc_829B7990:
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x829b7880
	if (cr6.lt) goto loc_829B7880;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B79A8"))) PPC_WEAK_FUNC(sub_829B79A8);
PPC_FUNC_IMPL(__imp__sub_829B79A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B79B0:
	// addi r9,r1,-48
	ctx.r9.s64 = ctx.r1.s64 + -48;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-32
	ctx.r6.s64 = ctx.r1.s64 + -32;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// blt cr6,0x829b79b0
	if (cr6.lt) goto loc_829B79B0;
	// lbz r8,-46(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + -46);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// lbz r6,-47(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + -47);
	// li r7,2
	ctx.r7.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
loc_829B79EC:
	// rlwinm r11,r5,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829b7a40
	if (cr0.eq) goto loc_829B7A40;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// ble cr6,0x829b7a30
	if (!cr6.gt) goto loc_829B7A30;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// ble cr6,0x829b7a1c
	if (!cr6.gt) goto loc_829B7A1C;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// beq cr6,0x829b7a30
	if (cr6.eq) goto loc_829B7A30;
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// bne cr6,0x829b7a40
	if (!cr6.eq) goto loc_829B7A40;
loc_829B7A1C:
	// clrlwi. r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829b7a38
	if (!cr0.eq) goto loc_829B7A38;
loc_829B7A24:
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// sthx r9,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r9.u16);
	// b 0x829b7a40
	goto loc_829B7A40;
loc_829B7A30:
	// clrlwi. r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829b7a24
	if (!cr0.eq) goto loc_829B7A24;
loc_829B7A38:
	// sthx r7,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r7.u16);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
loc_829B7A40:
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x829b79ec
	if (cr6.lt) goto loc_829B79EC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B7A58"))) PPC_WEAK_FUNC(sub_829B7A58);
PPC_FUNC_IMPL(__imp__sub_829B7A58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829B7A60;
	__savegprlr_25(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B7A68:
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-96
	ctx.r6.s64 = ctx.r1.s64 + -96;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// blt cr6,0x829b7a68
	if (cr6.lt) goto loc_829B7A68;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829B7A9C:
	// rlwinm r8,r6,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r8,r3
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r3.u32);
	// addi r10,r10,-10
	ctx.r10.s64 = ctx.r10.s64 + -10;
	// cmplwi cr6,r10,18
	cr6.compare<uint32_t>(ctx.r10.u32, 18, xer);
	// bgt cr6,0x829b833c
	if (cr6.gt) goto loc_829B833C;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// rlwinm r0,r10,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,30776
	ctx.r12.s64 = ctx.r12.s64 + 30776;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32101
	ctx.r12.s64 = -2103771136;
	// addi r12,r12,31448
	ctx.r12.s64 = ctx.r12.s64 + 31448;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_829B7AD8;
	case 1:
		goto loc_829B7AD8;
	case 2:
		goto loc_829B7AD8;
	case 3:
		goto loc_829B7AD8;
	case 4:
		goto loc_829B7AD8;
	case 5:
		goto loc_829B7C7C;
	case 6:
		goto loc_829B7E0C;
	case 7:
		goto loc_829B7F9C;
	case 8:
		goto loc_829B7F9C;
	case 9:
		goto loc_829B7F9C;
	case 10:
		goto loc_829B7F9C;
	case 11:
		goto loc_829B7F9C;
	case 12:
		goto loc_829B7C7C;
	case 13:
		goto loc_829B7E0C;
	case 14:
		goto loc_829B8018;
	case 15:
		goto loc_829B8018;
	case 16:
		goto loc_829B8018;
	case 17:
		goto loc_829B819C;
	case 18:
		goto loc_829B819C;
	default:
		return;
	}
loc_829B7AD8:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b7c64
	if (cr0.eq) goto loc_829B7C64;
	// addi r31,r1,-110
	ctx.r31.s64 = ctx.r1.s64 + -110;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b7c2c
	if (cr0.eq) goto loc_829B7C2C;
	// addi r31,r1,-108
	ctx.r31.s64 = ctx.r1.s64 + -108;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b7bec
	if (cr0.eq) goto loc_829B7BEC;
	// addi r31,r1,-107
	ctx.r31.s64 = ctx.r1.s64 + -107;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b7bac
	if (cr0.eq) goto loc_829B7BAC;
	// addi r31,r1,-111
	ctx.r31.s64 = ctx.r1.s64 + -111;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b7b6c
	if (cr0.eq) goto loc_829B7B6C;
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,3
	ctx.r29.s64 = ctx.r10.s64 + 3;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B7B6C:
	// addi r31,r10,5
	ctx.r31.s64 = ctx.r10.s64 + 5;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,1
	ctx.r29.s64 = ctx.r10.s64 + 1;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B7BAC:
	// addi r31,r10,4
	ctx.r31.s64 = ctx.r10.s64 + 4;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,5
	ctx.r29.s64 = ctx.r10.s64 + 5;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B7BEC:
	// addi r31,r10,2
	ctx.r31.s64 = ctx.r10.s64 + 2;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,4
	ctx.r29.s64 = ctx.r10.s64 + 4;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B7C2C:
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,2
	ctx.r29.s64 = ctx.r10.s64 + 2;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B7C64:
	// sthx r5,r8,r4
	PPC_STORE_U16(ctx.r8.u32 + ctx.r4.u32, ctx.r5.u16);
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,-96
	ctx.r8.s64 = ctx.r1.s64 + -96;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
	// sthx r7,r31,r8
	PPC_STORE_U16(ctx.r31.u32 + ctx.r8.u32, ctx.r7.u16);
	// b 0x829b833c
	goto loc_829B833C;
loc_829B7C7C:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7e04
	if (cr0.eq) goto loc_829B7E04;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7dc4
	if (cr0.eq) goto loc_829B7DC4;
	// addi r9,r1,-107
	ctx.r9.s64 = ctx.r1.s64 + -107;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7d84
	if (cr0.eq) goto loc_829B7D84;
	// addi r9,r1,-108
	ctx.r9.s64 = ctx.r1.s64 + -108;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7d44
	if (cr0.eq) goto loc_829B7D44;
	// addi r9,r1,-111
	ctx.r9.s64 = ctx.r1.s64 + -111;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7d04
	if (cr0.eq) goto loc_829B7D04;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r1,-112
	ctx.r30.s64 = ctx.r1.s64 + -112;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r10,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r28,r1,-96
	ctx.r28.s64 = ctx.r1.s64 + -96;
	// stbx r11,r10,r30
	PPC_STORE_U8(ctx.r10.u32 + ctx.r30.u32, ctx.r11.u8);
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r29,r28
	PPC_STORE_U16(ctx.r29.u32 + ctx.r28.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B7D04:
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,1
	ctx.r30.s64 = ctx.r10.s64 + 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B7D44:
	// addi r9,r10,5
	ctx.r9.s64 = ctx.r10.s64 + 5;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,4
	ctx.r30.s64 = ctx.r10.s64 + 4;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B7D84:
	// addi r9,r10,2
	ctx.r9.s64 = ctx.r10.s64 + 2;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,5
	ctx.r30.s64 = ctx.r10.s64 + 5;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B7DC4:
	// addi r9,r10,3
	ctx.r9.s64 = ctx.r10.s64 + 3;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,2
	ctx.r30.s64 = ctx.r10.s64 + 2;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B7E04:
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// b 0x829b831c
	goto loc_829B831C;
loc_829B7E0C:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-111
	ctx.r9.s64 = ctx.r1.s64 + -111;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7f94
	if (cr0.eq) goto loc_829B7F94;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7f54
	if (cr0.eq) goto loc_829B7F54;
	// addi r9,r1,-108
	ctx.r9.s64 = ctx.r1.s64 + -108;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7f14
	if (cr0.eq) goto loc_829B7F14;
	// addi r9,r1,-107
	ctx.r9.s64 = ctx.r1.s64 + -107;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7ed4
	if (cr0.eq) goto loc_829B7ED4;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b7e94
	if (cr0.eq) goto loc_829B7E94;
	// addi r9,r10,3
	ctx.r9.s64 = ctx.r10.s64 + 3;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r1,-112
	ctx.r30.s64 = ctx.r1.s64 + -112;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r10,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r28,r1,-96
	ctx.r28.s64 = ctx.r1.s64 + -96;
	// stbx r11,r10,r30
	PPC_STORE_U8(ctx.r10.u32 + ctx.r30.u32, ctx.r11.u8);
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r29,r28
	PPC_STORE_U16(ctx.r29.u32 + ctx.r28.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B7E94:
	// addi r9,r10,5
	ctx.r9.s64 = ctx.r10.s64 + 5;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,3
	ctx.r30.s64 = ctx.r10.s64 + 3;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B7ED4:
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,5
	ctx.r30.s64 = ctx.r10.s64 + 5;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B7F14:
	// addi r9,r10,2
	ctx.r9.s64 = ctx.r10.s64 + 2;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,4
	ctx.r30.s64 = ctx.r10.s64 + 4;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B7F54:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,2
	ctx.r30.s64 = ctx.r10.s64 + 2;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B7F94:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x829b831c
	goto loc_829B831C;
loc_829B7F9C:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8010
	if (cr0.eq) goto loc_829B8010;
	// addi r9,r1,-108
	ctx.r9.s64 = ctx.r1.s64 + -108;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8318
	if (cr0.eq) goto loc_829B8318;
	// addi r9,r1,-107
	ctx.r9.s64 = ctx.r1.s64 + -107;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// beq 0x829b8008
	if (cr0.eq) goto loc_829B8008;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b7c64
	if (cr0.eq) goto loc_829B7C64;
	// addi r9,r1,-111
	ctx.r9.s64 = ctx.r1.s64 + -111;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// beq 0x829b8000
	if (cr0.eq) goto loc_829B8000;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// b 0x829b8324
	goto loc_829B8324;
loc_829B8000:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x829b8324
	goto loc_829B8324;
loc_829B8008:
	// addi r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 + 5;
	// b 0x829b8320
	goto loc_829B8320;
loc_829B8010:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// b 0x829b831c
	goto loc_829B831C;
loc_829B8018:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-107
	ctx.r9.s64 = ctx.r1.s64 + -107;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8194
	if (cr0.eq) goto loc_829B8194;
	// addi r9,r1,-108
	ctx.r9.s64 = ctx.r1.s64 + -108;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8154
	if (cr0.eq) goto loc_829B8154;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8114
	if (cr0.eq) goto loc_829B8114;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b80e4
	if (cr0.eq) goto loc_829B80E4;
	// addi r31,r1,-109
	ctx.r31.s64 = ctx.r1.s64 + -109;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b80ac
	if (cr0.eq) goto loc_829B80AC;
	// addi r31,r10,3
	ctx.r31.s64 = ctx.r10.s64 + 3;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,1
	ctx.r29.s64 = ctx.r10.s64 + 1;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B80AC:
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,3
	ctx.r29.s64 = ctx.r10.s64 + 3;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B80E4:
	// addi r31,r10,2
	ctx.r31.s64 = ctx.r10.s64 + 2;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
	// addi r9,r1,-96
	ctx.r9.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// rlwinm r30,r10,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r1,-96
	ctx.r29.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r9.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r30,r29
	PPC_STORE_U16(ctx.r30.u32 + ctx.r29.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B8114:
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,2
	ctx.r30.s64 = ctx.r10.s64 + 2;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B8154:
	// addi r9,r10,5
	ctx.r9.s64 = ctx.r10.s64 + 5;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,4
	ctx.r30.s64 = ctx.r10.s64 + 4;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B8194:
	// addi r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 + 5;
	// b 0x829b831c
	goto loc_829B831C;
loc_829B819C:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-108
	ctx.r9.s64 = ctx.r1.s64 + -108;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8318
	if (cr0.eq) goto loc_829B8318;
	// addi r9,r1,-107
	ctx.r9.s64 = ctx.r1.s64 + -107;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b82d8
	if (cr0.eq) goto loc_829B82D8;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8298
	if (cr0.eq) goto loc_829B8298;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8268
	if (cr0.eq) goto loc_829B8268;
	// addi r31,r1,-111
	ctx.r31.s64 = ctx.r1.s64 + -111;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8230
	if (cr0.eq) goto loc_829B8230;
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,3
	ctx.r29.s64 = ctx.r10.s64 + 3;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8230:
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,1
	ctx.r29.s64 = ctx.r10.s64 + 1;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8268:
	// addi r31,r10,2
	ctx.r31.s64 = ctx.r10.s64 + 2;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
	// addi r9,r1,-96
	ctx.r9.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// rlwinm r30,r10,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r1,-96
	ctx.r29.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r9.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r30,r29
	PPC_STORE_U16(ctx.r30.u32 + ctx.r29.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B8298:
	// addi r9,r10,5
	ctx.r9.s64 = ctx.r10.s64 + 5;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,2
	ctx.r30.s64 = ctx.r10.s64 + 2;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B82D8:
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,5
	ctx.r30.s64 = ctx.r10.s64 + 5;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B8318:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_829B831C:
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
loc_829B8320:
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
loc_829B8324:
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// sthx r10,r8,r4
	PPC_STORE_U16(ctx.r8.u32 + ctx.r4.u32, ctx.r10.u16);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stbx r11,r30,r9
	PPC_STORE_U8(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u8);
	// sthx r7,r10,r31
	PPC_STORE_U16(ctx.r10.u32 + ctx.r31.u32, ctx.r7.u16);
loc_829B833C:
	// addi r10,r6,1
	ctx.r10.s64 = ctx.r6.s64 + 1;
	// extsh r7,r10
	ctx.r7.s64 = ctx.r10.s16;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// cmpwi cr6,r7,11
	cr6.compare<int32_t>(ctx.r7.s32, 11, xer);
	// blt cr6,0x829b7a9c
	if (cr6.lt) goto loc_829B7A9C;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B8354"))) PPC_WEAK_FUNC(sub_829B8354);
PPC_FUNC_IMPL(__imp__sub_829B8354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B8358"))) PPC_WEAK_FUNC(sub_829B8358);
PPC_FUNC_IMPL(__imp__sub_829B8358) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829B8360;
	__savegprlr_25(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B8368:
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-96
	ctx.r6.s64 = ctx.r1.s64 + -96;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// blt cr6,0x829b8368
	if (cr6.lt) goto loc_829B8368;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829B839C:
	// rlwinm r8,r6,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r8,r3
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r3.u32);
	// addi r10,r10,-10
	ctx.r10.s64 = ctx.r10.s64 + -10;
	// cmplwi cr6,r10,18
	cr6.compare<uint32_t>(ctx.r10.u32, 18, xer);
	// bgt cr6,0x829b8954
	if (cr6.gt) goto loc_829B8954;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// rlwinm r0,r10,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,30736
	ctx.r12.s64 = ctx.r12.s64 + 30736;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32100
	ctx.r12.s64 = -2103705600;
	// addi r12,r12,-31784
	ctx.r12.s64 = ctx.r12.s64 + -31784;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_829B83D8;
	case 1:
		goto loc_829B83D8;
	case 2:
		goto loc_829B83D8;
	case 3:
		goto loc_829B83D8;
	case 4:
		goto loc_829B83D8;
	case 5:
		goto loc_829B8590;
	case 6:
		goto loc_829B86C4;
	case 7:
		goto loc_829B852C;
	case 8:
		goto loc_829B852C;
	case 9:
		goto loc_829B852C;
	case 10:
		goto loc_829B852C;
	case 11:
		goto loc_829B852C;
	case 12:
		goto loc_829B8590;
	case 13:
		goto loc_829B86C4;
	case 14:
		goto loc_829B87F8;
	case 15:
		goto loc_829B87F8;
	case 16:
		goto loc_829B87F8;
	case 17:
		goto loc_829B87F8;
	case 18:
		goto loc_829B87F8;
	default:
		return;
	}
loc_829B83D8:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8514
	if (cr0.eq) goto loc_829B8514;
	// addi r31,r1,-109
	ctx.r31.s64 = ctx.r1.s64 + -109;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b84dc
	if (cr0.eq) goto loc_829B84DC;
	// addi r31,r1,-108
	ctx.r31.s64 = ctx.r1.s64 + -108;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b849c
	if (cr0.eq) goto loc_829B849C;
	// addi r31,r1,-111
	ctx.r31.s64 = ctx.r1.s64 + -111;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b845c
	if (cr0.eq) goto loc_829B845C;
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,2
	ctx.r29.s64 = ctx.r10.s64 + 2;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B845C:
	// addi r31,r10,4
	ctx.r31.s64 = ctx.r10.s64 + 4;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,1
	ctx.r29.s64 = ctx.r10.s64 + 1;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B849C:
	// addi r31,r10,3
	ctx.r31.s64 = ctx.r10.s64 + 3;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,4
	ctx.r29.s64 = ctx.r10.s64 + 4;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B84DC:
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,3
	ctx.r29.s64 = ctx.r10.s64 + 3;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8514:
	// sthx r5,r8,r4
	PPC_STORE_U16(ctx.r8.u32 + ctx.r4.u32, ctx.r5.u16);
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,-96
	ctx.r8.s64 = ctx.r1.s64 + -96;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
	// sthx r7,r31,r8
	PPC_STORE_U16(ctx.r31.u32 + ctx.r8.u32, ctx.r7.u16);
	// b 0x829b8954
	goto loc_829B8954;
loc_829B852C:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8514
	if (cr0.eq) goto loc_829B8514;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8588
	if (cr0.eq) goto loc_829B8588;
	// addi r9,r1,-108
	ctx.r9.s64 = ctx.r1.s64 + -108;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8930
	if (cr0.eq) goto loc_829B8930;
	// addi r9,r1,-111
	ctx.r9.s64 = ctx.r1.s64 + -111;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// beq 0x829b8580
	if (cr0.eq) goto loc_829B8580;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// b 0x829b893c
	goto loc_829B893C;
loc_829B8580:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x829b893c
	goto loc_829B893C;
loc_829B8588:
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// b 0x829b8934
	goto loc_829B8934;
loc_829B8590:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b86bc
	if (cr0.eq) goto loc_829B86BC;
	// addi r9,r1,-108
	ctx.r9.s64 = ctx.r1.s64 + -108;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b867c
	if (cr0.eq) goto loc_829B867C;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b863c
	if (cr0.eq) goto loc_829B863C;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b860c
	if (cr0.eq) goto loc_829B860C;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,1
	ctx.r29.s64 = ctx.r10.s64 + 1;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B860C:
	// addi r31,r10,3
	ctx.r31.s64 = ctx.r10.s64 + 3;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
	// addi r9,r1,-96
	ctx.r9.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// rlwinm r30,r10,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r1,-96
	ctx.r29.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r9.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r30,r29
	PPC_STORE_U16(ctx.r30.u32 + ctx.r29.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B863C:
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,3
	ctx.r30.s64 = ctx.r10.s64 + 3;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B867C:
	// addi r9,r10,2
	ctx.r9.s64 = ctx.r10.s64 + 2;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,4
	ctx.r30.s64 = ctx.r10.s64 + 4;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B86BC:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// b 0x829b8934
	goto loc_829B8934;
loc_829B86C4:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-111
	ctx.r9.s64 = ctx.r1.s64 + -111;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b87f0
	if (cr0.eq) goto loc_829B87F0;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b87b0
	if (cr0.eq) goto loc_829B87B0;
	// addi r9,r1,-108
	ctx.r9.s64 = ctx.r1.s64 + -108;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8770
	if (cr0.eq) goto loc_829B8770;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8740
	if (cr0.eq) goto loc_829B8740;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,2
	ctx.r29.s64 = ctx.r10.s64 + 2;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8740:
	// addi r31,r10,4
	ctx.r31.s64 = ctx.r10.s64 + 4;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
	// addi r9,r1,-96
	ctx.r9.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// rlwinm r30,r10,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r1,-96
	ctx.r29.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r9.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r30,r29
	PPC_STORE_U16(ctx.r30.u32 + ctx.r29.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B8770:
	// addi r9,r10,3
	ctx.r9.s64 = ctx.r10.s64 + 3;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,4
	ctx.r30.s64 = ctx.r10.s64 + 4;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B87B0:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,3
	ctx.r30.s64 = ctx.r10.s64 + 3;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B87F0:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x829b8934
	goto loc_829B8934;
loc_829B87F8:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-108
	ctx.r9.s64 = ctx.r1.s64 + -108;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8930
	if (cr0.eq) goto loc_829B8930;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b88f0
	if (cr0.eq) goto loc_829B88F0;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b88b0
	if (cr0.eq) goto loc_829B88B0;
	// addi r9,r1,-111
	ctx.r9.s64 = ctx.r1.s64 + -111;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8870
	if (cr0.eq) goto loc_829B8870;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r1,-112
	ctx.r30.s64 = ctx.r1.s64 + -112;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r10,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r28,r1,-96
	ctx.r28.s64 = ctx.r1.s64 + -96;
	// stbx r11,r10,r30
	PPC_STORE_U8(ctx.r10.u32 + ctx.r30.u32, ctx.r11.u8);
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r29,r28
	PPC_STORE_U16(ctx.r29.u32 + ctx.r28.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B8870:
	// addi r9,r10,2
	ctx.r9.s64 = ctx.r10.s64 + 2;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,1
	ctx.r30.s64 = ctx.r10.s64 + 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B88B0:
	// addi r9,r10,3
	ctx.r9.s64 = ctx.r10.s64 + 3;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,2
	ctx.r30.s64 = ctx.r10.s64 + 2;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B88F0:
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,3
	ctx.r30.s64 = ctx.r10.s64 + 3;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B8930:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_829B8934:
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
loc_829B893C:
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// sthx r10,r8,r4
	PPC_STORE_U16(ctx.r8.u32 + ctx.r4.u32, ctx.r10.u16);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stbx r11,r30,r9
	PPC_STORE_U8(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u8);
	// sthx r7,r10,r31
	PPC_STORE_U16(ctx.r10.u32 + ctx.r31.u32, ctx.r7.u16);
loc_829B8954:
	// addi r10,r6,1
	ctx.r10.s64 = ctx.r6.s64 + 1;
	// extsh r7,r10
	ctx.r7.s64 = ctx.r10.s16;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// cmpwi cr6,r7,11
	cr6.compare<int32_t>(ctx.r7.s32, 11, xer);
	// blt cr6,0x829b839c
	if (cr6.lt) goto loc_829B839C;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B896C"))) PPC_WEAK_FUNC(sub_829B896C);
PPC_FUNC_IMPL(__imp__sub_829B896C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B8970"))) PPC_WEAK_FUNC(sub_829B8970);
PPC_FUNC_IMPL(__imp__sub_829B8970) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829B8978;
	__savegprlr_25(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B8980:
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-96
	ctx.r6.s64 = ctx.r1.s64 + -96;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// blt cr6,0x829b8980
	if (cr6.lt) goto loc_829B8980;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829B89B4:
	// rlwinm r8,r6,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r8,r3
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r3.u32);
	// addi r10,r10,-10
	ctx.r10.s64 = ctx.r10.s64 + -10;
	// cmplwi cr6,r10,18
	cr6.compare<uint32_t>(ctx.r10.u32, 18, xer);
	// bgt cr6,0x829b8e58
	if (cr6.gt) goto loc_829B8E58;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// rlwinm r0,r10,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,30696
	ctx.r12.s64 = ctx.r12.s64 + 30696;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32100
	ctx.r12.s64 = -2103705600;
	// addi r12,r12,-30224
	ctx.r12.s64 = ctx.r12.s64 + -30224;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_829B8BB8;
	case 1:
		goto loc_829B8BB8;
	case 2:
		goto loc_829B8BB8;
	case 3:
		goto loc_829B8BB8;
	case 4:
		goto loc_829B8BB8;
	case 5:
		goto loc_829B89F0;
	case 6:
		goto loc_829B8AD4;
	case 7:
		goto loc_829B8CBC;
	case 8:
		goto loc_829B8CBC;
	case 9:
		goto loc_829B8CBC;
	case 10:
		goto loc_829B8D08;
	case 11:
		goto loc_829B8D08;
	case 12:
		goto loc_829B89F0;
	case 13:
		goto loc_829B8AD4;
	case 14:
		goto loc_829B8D4C;
	case 15:
		goto loc_829B8D4C;
	case 16:
		goto loc_829B8D4C;
	case 17:
		goto loc_829B8D4C;
	case 18:
		goto loc_829B8D4C;
	default:
		return;
	}
loc_829B89F0:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8acc
	if (cr0.eq) goto loc_829B8ACC;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8a8c
	if (cr0.eq) goto loc_829B8A8C;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8a5c
	if (cr0.eq) goto loc_829B8A5C;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,1
	ctx.r29.s64 = ctx.r10.s64 + 1;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8A5C:
	// addi r31,r10,3
	ctx.r31.s64 = ctx.r10.s64 + 3;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
	// addi r9,r1,-96
	ctx.r9.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// rlwinm r30,r10,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r1,-96
	ctx.r29.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r9.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r30,r29
	PPC_STORE_U16(ctx.r30.u32 + ctx.r29.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B8A8C:
	// addi r9,r10,2
	ctx.r9.s64 = ctx.r10.s64 + 2;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,3
	ctx.r30.s64 = ctx.r10.s64 + 3;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B8ACC:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// b 0x829b8e38
	goto loc_829B8E38;
loc_829B8AD4:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-111
	ctx.r9.s64 = ctx.r1.s64 + -111;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8bb0
	if (cr0.eq) goto loc_829B8BB0;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8b70
	if (cr0.eq) goto loc_829B8B70;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8b40
	if (cr0.eq) goto loc_829B8B40;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,2
	ctx.r29.s64 = ctx.r10.s64 + 2;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8B40:
	// addi r31,r10,3
	ctx.r31.s64 = ctx.r10.s64 + 3;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
	// addi r9,r1,-96
	ctx.r9.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// rlwinm r30,r10,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r1,-96
	ctx.r29.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r9.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r30,r29
	PPC_STORE_U16(ctx.r30.u32 + ctx.r29.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B8B70:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,3
	ctx.r30.s64 = ctx.r10.s64 + 3;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B8BB0:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x829b8e38
	goto loc_829B8E38;
loc_829B8BB8:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8ca4
	if (cr0.eq) goto loc_829B8CA4;
	// addi r31,r1,-109
	ctx.r31.s64 = ctx.r1.s64 + -109;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8c6c
	if (cr0.eq) goto loc_829B8C6C;
	// addi r31,r1,-111
	ctx.r31.s64 = ctx.r1.s64 + -111;
	// lbzx r31,r10,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8c2c
	if (cr0.eq) goto loc_829B8C2C;
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,2
	ctx.r29.s64 = ctx.r10.s64 + 2;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8C2C:
	// addi r31,r10,3
	ctx.r31.s64 = ctx.r10.s64 + 3;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r10,1
	ctx.r29.s64 = ctx.r10.s64 + 1;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8C6C:
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,3
	ctx.r29.s64 = ctx.r10.s64 + 3;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8CA4:
	// sthx r5,r8,r4
	PPC_STORE_U16(ctx.r8.u32 + ctx.r4.u32, ctx.r5.u16);
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,-96
	ctx.r8.s64 = ctx.r1.s64 + -96;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
	// sthx r7,r31,r8
	PPC_STORE_U16(ctx.r31.u32 + ctx.r8.u32, ctx.r7.u16);
	// b 0x829b8e58
	goto loc_829B8E58;
loc_829B8CBC:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8ca4
	if (cr0.eq) goto loc_829B8CA4;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8acc
	if (cr0.eq) goto loc_829B8ACC;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// beq 0x829b8d00
	if (cr0.eq) goto loc_829B8D00;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x829b8e40
	goto loc_829B8E40;
loc_829B8D00:
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// b 0x829b8e40
	goto loc_829B8E40;
loc_829B8D08:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8ca4
	if (cr0.eq) goto loc_829B8CA4;
	// addi r9,r1,-111
	ctx.r9.s64 = ctx.r1.s64 + -111;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8bb0
	if (cr0.eq) goto loc_829B8BB0;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// beq 0x829b8d00
	if (cr0.eq) goto loc_829B8D00;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// b 0x829b8e40
	goto loc_829B8E40;
loc_829B8D4C:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r9,r1,-109
	ctx.r9.s64 = ctx.r1.s64 + -109;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8e34
	if (cr0.eq) goto loc_829B8E34;
	// addi r9,r1,-110
	ctx.r9.s64 = ctx.r1.s64 + -110;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8df4
	if (cr0.eq) goto loc_829B8DF4;
	// addi r9,r1,-111
	ctx.r9.s64 = ctx.r1.s64 + -111;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829b8db4
	if (cr0.eq) goto loc_829B8DB4;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r1,-112
	ctx.r30.s64 = ctx.r1.s64 + -112;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r10,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r28,r1,-96
	ctx.r28.s64 = ctx.r1.s64 + -96;
	// stbx r11,r10,r30
	PPC_STORE_U8(ctx.r10.u32 + ctx.r30.u32, ctx.r11.u8);
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r29,r28
	PPC_STORE_U16(ctx.r29.u32 + ctx.r28.u32, ctx.r9.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B8DB4:
	// addi r9,r10,2
	ctx.r9.s64 = ctx.r10.s64 + 2;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,1
	ctx.r30.s64 = ctx.r10.s64 + 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B8DF4:
	// addi r9,r10,3
	ctx.r9.s64 = ctx.r10.s64 + 3;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// addi r30,r10,2
	ctx.r30.s64 = ctx.r10.s64 + 2;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B8E34:
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
loc_829B8E38:
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
loc_829B8E40:
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// sthx r10,r8,r4
	PPC_STORE_U16(ctx.r8.u32 + ctx.r4.u32, ctx.r10.u16);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stbx r11,r30,r9
	PPC_STORE_U8(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u8);
	// sthx r7,r10,r31
	PPC_STORE_U16(ctx.r10.u32 + ctx.r31.u32, ctx.r7.u16);
loc_829B8E58:
	// addi r10,r6,1
	ctx.r10.s64 = ctx.r6.s64 + 1;
	// extsh r7,r10
	ctx.r7.s64 = ctx.r10.s16;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// cmpwi cr6,r7,11
	cr6.compare<int32_t>(ctx.r7.s32, 11, xer);
	// blt cr6,0x829b89b4
	if (cr6.lt) goto loc_829B89B4;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B8E70"))) PPC_WEAK_FUNC(sub_829B8E70);
PPC_FUNC_IMPL(__imp__sub_829B8E70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829B8E78;
	__savegprlr_25(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_829B8E80:
	// addi r10,r1,-112
	ctx.r10.s64 = ctx.r1.s64 + -112;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-96
	ctx.r6.s64 = ctx.r1.s64 + -96;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r9,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r9.u16);
	// blt cr6,0x829b8e80
	if (cr6.lt) goto loc_829B8E80;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829B8EB0:
	// rlwinm r10,r6,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r10,r3
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r3.u32);
	// addi r8,r8,-10
	ctx.r8.s64 = ctx.r8.s64 + -10;
	// cmplwi cr6,r8,18
	cr6.compare<uint32_t>(ctx.r8.u32, 18, xer);
	// bgt cr6,0x829b8f9c
	if (cr6.gt) goto loc_829B8F9C;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30672
	ctx.r12.s64 = ctx.r12.s64 + 30672;
	// lbzx r0,r12,r8
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r8.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32100
	ctx.r12.s64 = -2103705600;
	// nop 
	// addi r12,r12,-28948
	ctx.r12.s64 = ctx.r12.s64 + -28948;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r8.u32) {
	case 0:
		goto loc_829B9074;
	case 1:
		goto loc_829B9074;
	case 2:
		goto loc_829B8EEC;
	case 3:
		goto loc_829B90F4;
	case 4:
		goto loc_829B90F4;
	case 5:
		goto loc_829B8FB4;
	case 6:
		goto loc_829B8EEC;
	case 7:
		goto loc_829B9074;
	case 8:
		goto loc_829B9074;
	case 9:
		goto loc_829B90C4;
	case 10:
		goto loc_829B9128;
	case 11:
		goto loc_829B9128;
	case 12:
		goto loc_829B8FB4;
	case 13:
		goto loc_829B8EEC;
	case 14:
		goto loc_829B9074;
	case 15:
		goto loc_829B9074;
	case 16:
		goto loc_829B90C4;
	case 17:
		goto loc_829B9128;
	case 18:
		goto loc_829B9128;
	default:
		return;
	}
loc_829B8EEC:
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// addi r7,r1,-112
	ctx.r7.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r8,r7
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8f88
	if (cr0.eq) goto loc_829B8F88;
	// addi r31,r1,-111
	ctx.r31.s64 = ctx.r1.s64 + -111;
	// lbzx r31,r8,r31
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r31.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8f50
	if (cr0.eq) goto loc_829B8F50;
	// addi r31,r8,1
	ctx.r31.s64 = ctx.r8.s64 + 1;
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// addi r29,r8,2
	ctx.r29.s64 = ctx.r8.s64 + 2;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-112
	ctx.r27.s64 = ctx.r1.s64 + -112;
	// rlwinm r26,r29,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r1,-96
	ctx.r25.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// stbx r11,r29,r27
	PPC_STORE_U8(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u8);
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r26,r25
	PPC_STORE_U16(ctx.r26.u32 + ctx.r25.u32, ctx.r31.u16);
	// sthx r29,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8F50:
	// addi r30,r1,-96
	ctx.r30.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r8,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r8,1
	ctx.r29.s64 = ctx.r8.s64 + 1;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// addi r27,r1,-96
	ctx.r27.s64 = ctx.r1.s64 + -96;
	// lhzx r31,r31,r30
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r25,r29,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsh r26,r31
	ctx.r26.s64 = ctx.r31.s16;
	// stbx r11,r29,r28
	PPC_STORE_U8(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r26,r26,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r25,r27
	PPC_STORE_U16(ctx.r25.u32 + ctx.r27.u32, ctx.r31.u16);
	// sthx r29,r26,r4
	PPC_STORE_U16(ctx.r26.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B8F88:
	// sthx r5,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r5.u16);
	// addi r10,r1,-96
	ctx.r10.s64 = ctx.r1.s64 + -96;
	// rlwinm r31,r8,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r31,r10
	PPC_STORE_U16(ctx.r31.u32 + ctx.r10.u32, ctx.r9.u16);
loc_829B8F98:
	// stbx r11,r8,r7
	PPC_STORE_U8(ctx.r8.u32 + ctx.r7.u32, ctx.r11.u8);
loc_829B8F9C:
	// addi r10,r6,1
	ctx.r10.s64 = ctx.r6.s64 + 1;
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,11
	cr6.compare<int32_t>(ctx.r9.s32, 11, xer);
	// blt cr6,0x829b8eb0
	if (cr6.lt) goto loc_829B8EB0;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_829B8FB4:
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// addi r7,r1,-110
	ctx.r7.s64 = ctx.r1.s64 + -110;
	// lbzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x829b904c
	if (cr0.eq) goto loc_829B904C;
	// addi r7,r1,-111
	ctx.r7.s64 = ctx.r1.s64 + -111;
	// lbzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x829b900c
	if (cr0.eq) goto loc_829B900C;
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// addi r30,r1,-112
	ctx.r30.s64 = ctx.r1.s64 + -112;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r8,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r28,r1,-96
	ctx.r28.s64 = ctx.r1.s64 + -96;
	// stbx r11,r8,r30
	PPC_STORE_U8(ctx.r8.u32 + ctx.r30.u32, ctx.r11.u8);
	// lhzx r7,r7,r31
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r31.u32);
	// extsh r31,r7
	ctx.r31.s64 = ctx.r7.s16;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r7,r29,r28
	PPC_STORE_U16(ctx.r29.u32 + ctx.r28.u32, ctx.r7.u16);
	// sthx r5,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r5.u16);
loc_829B900C:
	// addi r7,r8,2
	ctx.r7.s64 = ctx.r8.s64 + 2;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// addi r30,r8,1
	ctx.r30.s64 = ctx.r8.s64 + 1;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// addi r28,r1,-112
	ctx.r28.s64 = ctx.r1.s64 + -112;
	// rlwinm r27,r30,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r1,-96
	ctx.r26.s64 = ctx.r1.s64 + -96;
	// lhzx r7,r7,r31
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r31.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// extsh r31,r7
	ctx.r31.s64 = ctx.r7.s16;
	// stbx r11,r30,r28
	PPC_STORE_U8(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u8);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r7,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r7.u16);
	// sthx r30,r31,r4
	PPC_STORE_U16(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u16);
loc_829B904C:
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
loc_829B9050:
	// addi r7,r1,-112
	ctx.r7.s64 = ctx.r1.s64 + -112;
loc_829B9054:
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
loc_829B9058:
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sthx r8,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r8.u16);
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// stbx r11,r8,r7
	PPC_STORE_U8(ctx.r8.u32 + ctx.r7.u32, ctx.r11.u8);
	// sthx r9,r10,r31
	PPC_STORE_U16(ctx.r10.u32 + ctx.r31.u32, ctx.r9.u16);
	// b 0x829b8f9c
	goto loc_829B8F9C;
loc_829B9074:
	// addi r7,r1,-110
	ctx.r7.s64 = ctx.r1.s64 + -110;
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// lbzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x829b90b8
	if (cr0.eq) goto loc_829B90B8;
	// addi r7,r1,-111
	ctx.r7.s64 = ctx.r1.s64 + -111;
	// lbzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// addi r7,r1,-112
	ctx.r7.s64 = ctx.r1.s64 + -112;
	// beq 0x829b90b0
	if (cr0.eq) goto loc_829B90B0;
	// sthx r5,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r5.u16);
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r10,r31
	PPC_STORE_U16(ctx.r10.u32 + ctx.r31.u32, ctx.r9.u16);
	// b 0x829b8f98
	goto loc_829B8F98;
loc_829B90B0:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// b 0x829b9058
	goto loc_829B9058;
loc_829B90B8:
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// addi r7,r1,-112
	ctx.r7.s64 = ctx.r1.s64 + -112;
	// b 0x829b9058
	goto loc_829B9058;
loc_829B90C4:
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// addi r7,r1,-111
	ctx.r7.s64 = ctx.r1.s64 + -111;
	// lbzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// addi r7,r1,-112
	ctx.r7.s64 = ctx.r1.s64 + -112;
	// beq 0x829b90ec
	if (cr0.eq) goto loc_829B90EC;
	// lbzx r31,r8,r7
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8f88
	if (cr0.eq) goto loc_829B8F88;
	// b 0x829b904c
	goto loc_829B904C;
loc_829B90EC:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// b 0x829b9054
	goto loc_829B9054;
loc_829B90F4:
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// addi r7,r1,-112
	ctx.r7.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r8,r7
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8f88
	if (cr0.eq) goto loc_829B8F88;
	// addi r7,r1,-111
	ctx.r7.s64 = ctx.r1.s64 + -111;
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// lbzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// addi r7,r1,-112
	ctx.r7.s64 = ctx.r1.s64 + -112;
	// beq 0x829b90b0
	if (cr0.eq) goto loc_829B90B0;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// b 0x829b9058
	goto loc_829B9058;
loc_829B9128:
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// addi r7,r1,-112
	ctx.r7.s64 = ctx.r1.s64 + -112;
	// lbzx r31,r8,r7
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829b8f88
	if (cr0.eq) goto loc_829B8F88;
	// addi r7,r1,-111
	ctx.r7.s64 = ctx.r1.s64 + -111;
	// lbzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x829b904c
	if (!cr0.eq) goto loc_829B904C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// b 0x829b9050
	goto loc_829B9050;
}

__attribute__((alias("__imp__sub_829B9154"))) PPC_WEAK_FUNC(sub_829B9154);
PPC_FUNC_IMPL(__imp__sub_829B9154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B9158"))) PPC_WEAK_FUNC(sub_829B9158);
PPC_FUNC_IMPL(__imp__sub_829B9158) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_829B9168:
	// addi r10,r1,-64
	ctx.r10.s64 = ctx.r1.s64 + -64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-48
	ctx.r6.s64 = ctx.r1.s64 + -48;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r9,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r9,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r9.u16);
	// blt cr6,0x829b9168
	if (cr6.lt) goto loc_829B9168;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// li r7,1
	ctx.r7.s64 = 1;
loc_829B9198:
	// rlwinm r11,r6,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// addi r10,r10,-10
	ctx.r10.s64 = ctx.r10.s64 + -10;
	// cmplwi cr6,r10,18
	cr6.compare<uint32_t>(ctx.r10.u32, 18, xer);
	// bgt cr6,0x829b924c
	if (cr6.gt) goto loc_829B924C;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30648
	ctx.r12.s64 = ctx.r12.s64 + 30648;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32100
	ctx.r12.s64 = -2103705600;
	// nop 
	// addi r12,r12,-28204
	ctx.r12.s64 = ctx.r12.s64 + -28204;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_829B9200;
	case 1:
		goto loc_829B9200;
	case 2:
		goto loc_829B91D4;
	case 3:
		goto loc_829B91D4;
	case 4:
		goto loc_829B91D4;
	case 5:
		goto loc_829B9200;
	case 6:
		goto loc_829B91D4;
	case 7:
		goto loc_829B9200;
	case 8:
		goto loc_829B9200;
	case 9:
		goto loc_829B9200;
	case 10:
		goto loc_829B91D4;
	case 11:
		goto loc_829B91D4;
	case 12:
		goto loc_829B9200;
	case 13:
		goto loc_829B91D4;
	case 14:
		goto loc_829B9200;
	case 15:
		goto loc_829B9200;
	case 16:
		goto loc_829B9200;
	case 17:
		goto loc_829B91D4;
	case 18:
		goto loc_829B91D4;
	default:
		return;
	}
loc_829B91D4:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r8,r1,-64
	ctx.r8.s64 = ctx.r1.s64 + -64;
	// lbzx r31,r10,r8
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x829b9228
	if (!cr0.eq) goto loc_829B9228;
	// sthx r5,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r5.u16);
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r1,-48
	ctx.r11.s64 = ctx.r1.s64 + -48;
	// stbx r7,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r7.u8);
	// sthx r9,r31,r11
	PPC_STORE_U16(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u16);
	// b 0x829b924c
	goto loc_829B924C;
loc_829B9200:
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// addi r8,r1,-63
	ctx.r8.s64 = ctx.r1.s64 + -63;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x829b9228
	if (cr0.eq) goto loc_829B9228;
	// addi r8,r1,-64
	ctx.r8.s64 = ctx.r1.s64 + -64;
	// sthx r5,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r5.u16);
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stbx r7,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r7.u8);
	// b 0x829b9244
	goto loc_829B9244;
loc_829B9228:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r1,-64
	ctx.r8.s64 = ctx.r1.s64 + -64;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// sthx r10,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r10.u16);
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stbx r7,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r7.u8);
loc_829B9244:
	// addi r31,r1,-48
	ctx.r31.s64 = ctx.r1.s64 + -48;
	// sthx r9,r11,r31
	PPC_STORE_U16(ctx.r11.u32 + ctx.r31.u32, ctx.r9.u16);
loc_829B924C:
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,11
	cr6.compare<int32_t>(ctx.r9.s32, 11, xer);
	// blt cr6,0x829b9198
	if (cr6.lt) goto loc_829B9198;
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B926C"))) PPC_WEAK_FUNC(sub_829B926C);
PPC_FUNC_IMPL(__imp__sub_829B926C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B9270"))) PPC_WEAK_FUNC(sub_829B9270);
PPC_FUNC_IMPL(__imp__sub_829B9270) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x829B9278;
	__savegprlr_20(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B9280:
	// addi r9,r1,-144
	ctx.r9.s64 = ctx.r1.s64 + -144;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-128
	ctx.r6.s64 = ctx.r1.s64 + -128;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// blt cr6,0x829b9280
	if (cr6.lt) goto loc_829B9280;
	// lbz r28,-134(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + -134);
	// mr r20,r10
	ctx.r20.u64 = ctx.r10.u64;
	// lbz r6,-135(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + -135);
	// li r24,10
	ctx.r24.s64 = 10;
	// lbz r7,-136(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + -136);
	// li r21,9
	ctx.r21.s64 = 9;
	// lbz r8,-137(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + -137);
	// li r22,8
	ctx.r22.s64 = 8;
	// lbz r5,-138(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + -138);
	// li r23,7
	ctx.r23.s64 = 7;
	// lhz r26,-108(r1)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r1.u32 + -108);
	// li r25,6
	ctx.r25.s64 = 6;
	// lhz r29,-110(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + -110);
	// lhz r30,-112(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + -112);
	// lhz r31,-114(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + -114);
	// lhz r27,-116(r1)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r1.u32 + -116);
loc_829B92E8:
	// rlwinm r11,r20,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// addi r9,r9,-29
	ctx.r9.s64 = ctx.r9.s64 + -29;
	// cmplwi cr6,r9,11
	cr6.compare<uint32_t>(ctx.r9.u32, 11, xer);
	// bgt cr6,0x829b9450
	if (cr6.gt) goto loc_829B9450;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30632
	ctx.r12.s64 = ctx.r12.s64 + 30632;
	// lbzx r0,r12,r9
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r9.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32100
	ctx.r12.s64 = -2103705600;
	// nop 
	// addi r12,r12,-27868
	ctx.r12.s64 = ctx.r12.s64 + -27868;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_829B93A4;
	case 1:
		goto loc_829B9324;
	case 2:
		goto loc_829B9468;
	case 3:
		goto loc_829B9424;
	case 4:
		goto loc_829B948C;
	case 5:
		goto loc_829B94C0;
	case 6:
		goto loc_829B94E4;
	case 7:
		goto loc_829B9468;
	case 8:
		goto loc_829B9424;
	case 9:
		goto loc_829B948C;
	case 10:
		goto loc_829B94C0;
	case 11:
		goto loc_829B94E4;
	default:
		return;
	}
loc_829B9324:
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9394
	if (cr0.eq) goto loc_829B9394;
	// clrlwi. r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9380
	if (cr0.eq) goto loc_829B9380;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b936c
	if (cr0.eq) goto loc_829B936C;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9358
	if (cr0.eq) goto loc_829B9358;
	// extsh r9,r29
	ctx.r9.s64 = ctx.r29.s16;
	// li r28,1
	ctx.r28.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
	// sthx r24,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r24.u16);
loc_829B9358:
	// extsh r9,r30
	ctx.r9.s64 = ctx.r30.s16;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// sthx r21,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r21.u16);
loc_829B936C:
	// extsh r9,r31
	ctx.r9.s64 = ctx.r31.s16;
	// li r7,1
	ctx.r7.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// sthx r22,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r22.u16);
loc_829B9380:
	// extsh r9,r27
	ctx.r9.s64 = ctx.r27.s16;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// sthx r23,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r23.u16);
loc_829B9394:
	// li r5,1
	ctx.r5.s64 = 1;
	// sthx r25,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r25.u16);
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// b 0x829b9450
	goto loc_829B9450;
loc_829B93A4:
	// clrlwi. r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9414
	if (cr0.eq) goto loc_829B9414;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9400
	if (cr0.eq) goto loc_829B9400;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b93ec
	if (cr0.eq) goto loc_829B93EC;
	// clrlwi. r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b93d8
	if (cr0.eq) goto loc_829B93D8;
	// extsh r9,r31
	ctx.r9.s64 = ctx.r31.s16;
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// sthx r25,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r25.u16);
loc_829B93D8:
	// extsh r9,r30
	ctx.r9.s64 = ctx.r30.s16;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// sthx r23,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r23.u16);
loc_829B93EC:
	// extsh r9,r29
	ctx.r9.s64 = ctx.r29.s16;
	// li r7,1
	ctx.r7.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// sthx r22,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r22.u16);
loc_829B9400:
	// extsh r9,r26
	ctx.r9.s64 = ctx.r26.s16;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// sthx r21,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r21.u16);
loc_829B9414:
	// li r28,1
	ctx.r28.s64 = 1;
	// sthx r24,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r24.u16);
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// b 0x829b9450
	goto loc_829B9450;
loc_829B9424:
	// clrlwi. r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9414
	if (cr0.eq) goto loc_829B9414;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b947c
	if (cr0.eq) goto loc_829B947C;
loc_829B9434:
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b94b0
	if (cr0.eq) goto loc_829B94B0;
	// clrlwi. r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829b9394
	if (!cr0.eq) goto loc_829B9394;
loc_829B9444:
	// li r8,1
	ctx.r8.s64 = 1;
	// sthx r23,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r23.u16);
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
loc_829B9450:
	// addi r11,r20,1
	ctx.r11.s64 = ctx.r20.s64 + 1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr r20,r10
	ctx.r20.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x829b92e8
	if (cr6.lt) goto loc_829B92E8;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
loc_829B9468:
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b947c
	if (cr0.eq) goto loc_829B947C;
	// clrlwi. r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9414
	if (cr0.eq) goto loc_829B9414;
	// b 0x829b9434
	goto loc_829B9434;
loc_829B947C:
	// li r6,1
	ctx.r6.s64 = 1;
	// sthx r21,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r21.u16);
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// b 0x829b9450
	goto loc_829B9450;
loc_829B948C:
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b94b0
	if (cr0.eq) goto loc_829B94B0;
	// clrlwi. r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9444
	if (cr0.eq) goto loc_829B9444;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b947c
	if (cr0.eq) goto loc_829B947C;
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9394
	if (cr0.eq) goto loc_829B9394;
	// b 0x829b9414
	goto loc_829B9414;
loc_829B94B0:
	// li r7,1
	ctx.r7.s64 = 1;
	// sthx r22,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r22.u16);
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// b 0x829b9450
	goto loc_829B9450;
loc_829B94C0:
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9394
	if (cr0.eq) goto loc_829B9394;
	// clrlwi. r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9444
	if (cr0.eq) goto loc_829B9444;
loc_829B94D0:
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b94b0
	if (cr0.eq) goto loc_829B94B0;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b947c
	if (cr0.eq) goto loc_829B947C;
	// b 0x829b9414
	goto loc_829B9414;
loc_829B94E4:
	// clrlwi. r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9444
	if (cr0.eq) goto loc_829B9444;
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9394
	if (cr0.eq) goto loc_829B9394;
	// b 0x829b94d0
	goto loc_829B94D0;
}

__attribute__((alias("__imp__sub_829B94F8"))) PPC_WEAK_FUNC(sub_829B94F8);
PPC_FUNC_IMPL(__imp__sub_829B94F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x829B9500;
	__savegprlr_23(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_829B9508:
	// addi r10,r1,-128
	ctx.r10.s64 = ctx.r1.s64 + -128;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-112
	ctx.r6.s64 = ctx.r1.s64 + -112;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r9,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r9,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r9.u16);
	// blt cr6,0x829b9508
	if (cr6.lt) goto loc_829B9508;
	// lbz r30,-118(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + -118);
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// lbz r5,-119(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + -119);
	// li r26,10
	ctx.r26.s64 = 10;
	// lbz r6,-120(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + -120);
	// li r24,9
	ctx.r24.s64 = 9;
	// lbz r31,-121(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + -121);
	// li r25,8
	ctx.r25.s64 = 8;
	// lhz r28,-92(r1)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r1.u32 + -92);
	// li r27,7
	ctx.r27.s64 = 7;
	// lhz r7,-94(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + -94);
	// lhz r8,-96(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + -96);
	// lhz r29,-98(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + -98);
loc_829B9564:
	// rlwinm r11,r23,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// addi r10,r10,-29
	ctx.r10.s64 = ctx.r10.s64 + -29;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// bgt cr6,0x829b96bc
	if (cr6.gt) goto loc_829B96BC;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30616
	ctx.r12.s64 = ctx.r12.s64 + 30616;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32100
	ctx.r12.s64 = -2103705600;
	// nop 
	// addi r12,r12,-27232
	ctx.r12.s64 = ctx.r12.s64 + -27232;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_829B9604;
	case 1:
		goto loc_829B95A0;
	case 2:
		goto loc_829B9668;
	case 3:
		goto loc_829B9668;
	case 4:
		goto loc_829B9694;
	case 5:
		goto loc_829B9694;
	case 6:
		goto loc_829B9694;
	case 7:
		goto loc_829B9668;
	case 8:
		goto loc_829B9668;
	case 9:
		goto loc_829B9668;
	case 10:
		goto loc_829B9694;
	case 11:
		goto loc_829B9694;
	default:
		return;
	}
loc_829B95A0:
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b95f4
	if (cr0.eq) goto loc_829B95F4;
	// clrlwi. r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b95e0
	if (cr0.eq) goto loc_829B95E0;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b95cc
	if (cr0.eq) goto loc_829B95CC;
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// li r30,1
	ctx.r30.s64 = 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// sthx r26,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r26.u16);
loc_829B95CC:
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// sthx r24,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r24.u16);
loc_829B95E0:
	// extsh r10,r29
	ctx.r10.s64 = ctx.r29.s16;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// sthx r25,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r25.u16);
loc_829B95F4:
	// li r31,1
	ctx.r31.s64 = 1;
	// sthx r27,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r27.u16);
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// b 0x829b96bc
	goto loc_829B96BC;
loc_829B9604:
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b9658
	if (cr0.eq) goto loc_829B9658;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b9644
	if (cr0.eq) goto loc_829B9644;
	// clrlwi. r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b9630
	if (cr0.eq) goto loc_829B9630;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// li r31,1
	ctx.r31.s64 = 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// sthx r27,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r27.u16);
loc_829B9630:
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// sthx r25,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r25.u16);
loc_829B9644:
	// extsh r10,r28
	ctx.r10.s64 = ctx.r28.s16;
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// sthx r24,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r24.u16);
loc_829B9658:
	// li r30,1
	ctx.r30.s64 = 1;
	// sthx r26,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r26.u16);
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
	// b 0x829b96bc
	goto loc_829B96BC;
loc_829B9668:
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b9684
	if (cr0.eq) goto loc_829B9684;
	// clrlwi. r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b96b0
	if (cr0.eq) goto loc_829B96B0;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b9658
	if (cr0.eq) goto loc_829B9658;
	// b 0x829b95f4
	goto loc_829B95F4;
loc_829B9684:
	// li r5,1
	ctx.r5.s64 = 1;
	// sthx r24,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r24.u16);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// b 0x829b96bc
	goto loc_829B96BC;
loc_829B9694:
	// clrlwi. r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b96b0
	if (cr0.eq) goto loc_829B96B0;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b9684
	if (cr0.eq) goto loc_829B9684;
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829b95f4
	if (cr0.eq) goto loc_829B95F4;
	// b 0x829b9658
	goto loc_829B9658;
loc_829B96B0:
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// sthx r25,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r25.u16);
	// li r6,1
	ctx.r6.s64 = 1;
loc_829B96BC:
	// addi r11,r23,1
	ctx.r11.s64 = ctx.r23.s64 + 1;
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,11
	cr6.compare<int32_t>(ctx.r9.s32, 11, xer);
	// blt cr6,0x829b9564
	if (cr6.lt) goto loc_829B9564;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B96D4"))) PPC_WEAK_FUNC(sub_829B96D4);
PPC_FUNC_IMPL(__imp__sub_829B96D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B96D8"))) PPC_WEAK_FUNC(sub_829B96D8);
PPC_FUNC_IMPL(__imp__sub_829B96D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829B96E0;
	__savegprlr_26(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B96E8:
	// addi r9,r1,-96
	ctx.r9.s64 = ctx.r1.s64 + -96;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-80
	ctx.r6.s64 = ctx.r1.s64 + -80;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// blt cr6,0x829b96e8
	if (cr6.lt) goto loc_829B96E8;
	// lbz r6,-86(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + -86);
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// lbz r7,-87(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + -87);
	// li r28,10
	ctx.r28.s64 = 10;
	// lbz r30,-88(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + -88);
	// li r27,9
	ctx.r27.s64 = 9;
	// lhz r31,-60(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + -60);
	// li r29,8
	ctx.r29.s64 = 8;
	// lhz r8,-62(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + -62);
	// lhz r5,-64(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + -64);
loc_829B9738:
	// rlwinm r11,r26,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// addi r9,r9,-29
	ctx.r9.s64 = ctx.r9.s64 + -29;
	// cmplwi cr6,r9,11
	cr6.compare<uint32_t>(ctx.r9.u32, 11, xer);
	// bgt cr6,0x829b97b8
	if (cr6.gt) goto loc_829B97B8;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30600
	ctx.r12.s64 = ctx.r12.s64 + 30600;
	// lbzx r0,r12,r9
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r9.u32);
	// lis r12,-32100
	ctx.r12.s64 = -2103705600;
	// nop 
	// addi r12,r12,-26764
	ctx.r12.s64 = ctx.r12.s64 + -26764;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_829B97D0;
	case 1:
		goto loc_829B9774;
	case 2:
		goto loc_829B9818;
	case 3:
		goto loc_829B9818;
	case 4:
		goto loc_829B9838;
	case 5:
		goto loc_829B984C;
	case 6:
		goto loc_829B984C;
	case 7:
		goto loc_829B9818;
	case 8:
		goto loc_829B9818;
	case 9:
		goto loc_829B9838;
	case 10:
		goto loc_829B984C;
	case 11:
		goto loc_829B984C;
	default:
		return;
	}
loc_829B9774:
	// clrlwi. r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b97ac
	if (cr0.eq) goto loc_829B97AC;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9798
	if (cr0.eq) goto loc_829B9798;
	// extsh r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// sthx r28,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r28.u16);
loc_829B9798:
	// extsh r9,r5
	ctx.r9.s64 = ctx.r5.s16;
	// li r7,1
	ctx.r7.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// sthx r27,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r27.u16);
loc_829B97AC:
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// sthx r29,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r29.u16);
	// li r30,1
	ctx.r30.s64 = 1;
loc_829B97B8:
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x829b9738
	if (cr6.lt) goto loc_829B9738;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_829B97D0:
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9808
	if (cr0.eq) goto loc_829B9808;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b97f4
	if (cr0.eq) goto loc_829B97F4;
	// extsh r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	// li r30,1
	ctx.r30.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// sthx r29,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r29.u16);
loc_829B97F4:
	// extsh r9,r31
	ctx.r9.s64 = ctx.r31.s16;
	// li r7,1
	ctx.r7.s64 = 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// sthx r27,r9,r4
	PPC_STORE_U16(ctx.r9.u32 + ctx.r4.u32, ctx.r27.u16);
loc_829B9808:
	// li r6,1
	ctx.r6.s64 = 1;
	// sthx r28,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r28.u16);
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// b 0x829b97b8
	goto loc_829B97B8;
loc_829B9818:
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9808
	if (cr0.eq) goto loc_829B9808;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829b97ac
	if (!cr0.eq) goto loc_829B97AC;
loc_829B9828:
	// li r7,1
	ctx.r7.s64 = 1;
	// sthx r27,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r27.u16);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// b 0x829b97b8
	goto loc_829B97B8;
loc_829B9838:
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9828
	if (cr0.eq) goto loc_829B9828;
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829b97ac
	if (!cr0.eq) goto loc_829B97AC;
	// b 0x829b9808
	goto loc_829B9808;
loc_829B984C:
	// clrlwi. r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b97ac
	if (cr0.eq) goto loc_829B97AC;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829b9828
	if (cr0.eq) goto loc_829B9828;
	// b 0x829b9808
	goto loc_829B9808;
}

__attribute__((alias("__imp__sub_829B9860"))) PPC_WEAK_FUNC(sub_829B9860);
PPC_FUNC_IMPL(__imp__sub_829B9860) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829B9868:
	// addi r9,r1,-48
	ctx.r9.s64 = ctx.r1.s64 + -48;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,-32
	ctx.r6.s64 = ctx.r1.s64 + -32;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// blt cr6,0x829b9868
	if (cr6.lt) goto loc_829B9868;
	// lbz r9,-38(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + -38);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// lbz r8,-39(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + -39);
	// li r6,10
	ctx.r6.s64 = 10;
	// li r7,9
	ctx.r7.s64 = 9;
loc_829B98A4:
	// rlwinm r11,r5,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// addi r10,r10,-29
	ctx.r10.s64 = ctx.r10.s64 + -29;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// bgt cr6,0x829b9904
	if (cr6.gt) goto loc_829B9904;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30584
	ctx.r12.s64 = ctx.r12.s64 + 30584;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32100
	ctx.r12.s64 = -2103705600;
	// nop 
	// addi r12,r12,-26400
	ctx.r12.s64 = ctx.r12.s64 + -26400;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_829B98F4;
	case 1:
		goto loc_829B98E0;
	case 2:
		goto loc_829B98F4;
	case 3:
		goto loc_829B98F4;
	case 4:
		goto loc_829B98E0;
	case 5:
		goto loc_829B98E0;
	case 6:
		goto loc_829B98E0;
	case 7:
		goto loc_829B98F4;
	case 8:
		goto loc_829B98F4;
	case 9:
		goto loc_829B98F4;
	case 10:
		goto loc_829B98E0;
	case 11:
		goto loc_829B98E0;
	default:
		return;
	}
loc_829B98E0:
	// clrlwi. r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829b98fc
	if (!cr0.eq) goto loc_829B98FC;
loc_829B98E8:
	// li r8,1
	ctx.r8.s64 = 1;
	// sthx r7,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r7.u16);
	// b 0x829b9904
	goto loc_829B9904;
loc_829B98F4:
	// clrlwi. r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829b98e8
	if (!cr0.eq) goto loc_829B98E8;
loc_829B98FC:
	// sthx r6,r11,r4
	PPC_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r6.u16);
	// li r9,1
	ctx.r9.s64 = 1;
loc_829B9904:
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x829b98a4
	if (cr6.lt) goto loc_829B98A4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829B991C"))) PPC_WEAK_FUNC(sub_829B991C);
PPC_FUNC_IMPL(__imp__sub_829B991C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B9920"))) PPC_WEAK_FUNC(sub_829B9920);
PPC_FUNC_IMPL(__imp__sub_829B9920) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829B9928;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x829b9940
	if (!cr6.eq) goto loc_829B9940;
loc_829B9938:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829b99f8
	goto loc_829B99F8;
loc_829B9940:
	// li r3,10608
	ctx.r3.s64 = 10608;
	// bl 0x821b0158
	ctx.lr = 0x829B9948;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829b9998
	if (cr0.eq) goto loc_829B9998;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246da38
	ctx.lr = 0x829B995C;
	sub_8246DA38(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,23456
	ctx.r11.s64 = ctx.r11.s64 + 23456;
	// addi r10,r10,14240
	ctx.r10.s64 = ctx.r10.s64 + 14240;
	// stw r30,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r30.u32);
	// addi r9,r9,23444
	ctx.r9.s64 = ctx.r9.s64 + 23444;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stb r30,10600(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10600, ctx.r30.u8);
	// stw r30,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r30.u32);
	// stb r30,10601(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10601, ctx.r30.u8);
	// b 0x829b99a0
	goto loc_829B99A0;
loc_829B9998:
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829B99A0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829b9938
	if (cr6.eq) goto loc_829B9938;
	// bl 0x8227a2d0
	ctx.lr = 0x829B99AC;
	sub_8227A2D0(ctx, base);
	// bl 0x8227aa38
	ctx.lr = 0x829B99B0;
	sub_8227AA38(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B99C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b99e4
	if (!cr0.eq) goto loc_829B99E4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B99E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b9938
	goto loc_829B9938;
loc_829B99E4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829B99F0;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,10600(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10600, ctx.r30.u8);
loc_829B99F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B9A00"))) PPC_WEAK_FUNC(sub_829B9A00);
PPC_FUNC_IMPL(__imp__sub_829B9A00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829B9A08;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829b9a28
	if (!cr6.eq) goto loc_829B9A28;
	// bl 0x8247bf30
	ctx.lr = 0x829B9A24;
	sub_8247BF30(ctx, base);
	// b 0x829b9a2c
	goto loc_829B9A2C;
loc_829B9A28:
	// bl 0x8247bf90
	ctx.lr = 0x829B9A2C;
	sub_8247BF90(ctx, base);
loc_829B9A2C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,10601(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10601);
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r10,-20652(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// blt cr6,0x829b9a60
	if (cr6.lt) goto loc_829B9A60;
	// beq cr6,0x829b9ad0
	if (cr6.eq) goto loc_829B9AD0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829b9af4
	if (cr6.lt) goto loc_829B9AF4;
	// bne cr6,0x829b9b4c
	if (!cr6.eq) goto loc_829B9B4C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829b9b58
	ctx.lr = 0x829B9A5C;
	sub_829B9B58(ctx, base);
	// b 0x829b9b4c
	goto loc_829B9B4C;
loc_829B9A60:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829b9ac8
	if (cr6.eq) goto loc_829B9AC8;
	// lwz r11,32464(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32464);
	// addi r30,r10,944
	ctx.r30.s64 = ctx.r10.s64 + 944;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b9ab0
	if (cr0.eq) goto loc_829B9AB0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829B9A80:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// rlwinm r10,r31,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0x3FC;
	// mulli r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 * 112;
	// lwzx r3,r10,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r4,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r4.u16);
	// bl 0x82274378
	ctx.lr = 0x829B9AA4;
	sub_82274378(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x829b9a80
	if (cr6.lt) goto loc_829B9A80;
loc_829B9AB0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,120(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// sth r10,118(r11)
	PPC_STORE_U16(ctx.r11.u32 + 118, ctx.r10.u16);
	// sth r9,116(r11)
	PPC_STORE_U16(ctx.r11.u32 + 116, ctx.r9.u16);
loc_829B9AC8:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10601(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10601, ctx.r11.u8);
loc_829B9AD0:
	// lwz r3,32464(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32464);
	// bl 0x82979e08
	ctx.lr = 0x829B9AD8;
	sub_82979E08(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,10604(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10604, ctx.r4.u32);
	// beq 0x829b9aec
	if (cr0.eq) goto loc_829B9AEC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829B9AEC;
	sub_821B1B88(ctx, base);
loc_829B9AEC:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,10601(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10601, ctx.r11.u8);
loc_829B9AF4:
	// lwz r11,10604(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10604);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b9b4c
	if (cr0.eq) goto loc_829B9B4C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B9B20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,10604(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10604);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b9b44
	if (cr6.eq) goto loc_829B9B44;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B9B3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10604(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10604, ctx.r11.u32);
loc_829B9B44:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,10601(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10601, ctx.r11.u8);
loc_829B9B4C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B9B54"))) PPC_WEAK_FUNC(sub_829B9B54);
PPC_FUNC_IMPL(__imp__sub_829B9B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B9B58"))) PPC_WEAK_FUNC(sub_829B9B58);
PPC_FUNC_IMPL(__imp__sub_829B9B58) {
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
	ctx.lr = 0x829B9B60;
	__savegprlr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8246ea28
	ctx.lr = 0x829B9B6C;
	sub_8246EA28(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8246e968
	ctx.lr = 0x829B9B74;
	sub_8246E968(ctx, base);
	// lwz r11,124(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 124);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829b9d48
	if (cr6.eq) goto loc_829B9D48;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829b9bec
	if (cr6.eq) goto loc_829B9BEC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x829b9d84
	if (!cr6.eq) goto loc_829B9D84;
	// lwz r11,10596(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10596);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829b9d84
	if (cr6.eq) goto loc_829B9D84;
	// lbz r11,109(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 109);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829b9d84
	if (!cr0.eq) goto loc_829B9D84;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// beq cr6,0x829b9be4
	if (cr6.eq) goto loc_829B9BE4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x829B9BE4;
	sub_821B14C8(ctx, base);
loc_829B9BE4:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x829b9d30
	goto loc_829B9D30;
loc_829B9BEC:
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
	ctx.lr = 0x829B9C08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b9d84
	if (cr0.eq) goto loc_829B9D84;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r3,32448(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32448);
	// li r11,-1
	ctx.r11.s64 = -1;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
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
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// stw r8,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// beq cr6,0x829b9c88
	if (cr6.eq) goto loc_829B9C88;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x829B9C84;
	sub_821B14C8(ctx, base);
	// lwz r3,32448(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32448);
loc_829B9C88:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// lis r10,516
	ctx.r10.s64 = 33816576;
	// stb r30,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r30.u8);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// stw r31,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r31.u32);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r31.u32);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r31.u32);
	// stw r31,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r31.u32);
	// stw r31,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r31.u32);
	// stw r31,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r31.u32);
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
	// stw r31,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r31.u32);
	// stw r31,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r31.u32);
	// stw r30,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r30.u32);
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// beq cr6,0x829b9d00
	if (cr6.eq) goto loc_829B9D00;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x821b14c8
	ctx.lr = 0x829B9D00;
	sub_821B14C8(ctx, base);
loc_829B9D00:
	// bl 0x821b3fd0
	ctx.lr = 0x829B9D04;
	sub_821B3FD0(ctx, base);
	// lbz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 56);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b9d2c
	if (cr0.eq) goto loc_829B9D2C;
	// lbz r11,57(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b9d24
	if (cr0.eq) goto loc_829B9D24;
	// stb r31,57(r3)
	PPC_STORE_U8(ctx.r3.u32 + 57, ctx.r31.u8);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
loc_829B9D24:
	// stb r31,56(r3)
	PPC_STORE_U8(ctx.r3.u32 + 56, ctx.r31.u8);
	// bl 0x8240f100
	ctx.lr = 0x829B9D2C;
	sub_8240F100(ctx, base);
loc_829B9D2C:
	// li r4,10
	ctx.r4.s64 = 10;
loc_829B9D30:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B9D44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b9d84
	goto loc_829B9D84;
loc_829B9D48:
	// lbz r11,217(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 217);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829b9d84
	if (!cr0.eq) goto loc_829B9D84;
	// bl 0x82473998
	ctx.lr = 0x829B9D58;
	sub_82473998(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829b9d84
	if (cr0.eq) goto loc_829B9D84;
	// lwz r3,10596(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b9d84
	if (cr6.eq) goto loc_829B9D84;
	// li r6,0
	ctx.r6.s64 = 0;
	// lbz r5,10600(r28)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + 10600);
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x82521da8
	ctx.lr = 0x829B9D7C;
	sub_82521DA8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,217(r28)
	PPC_STORE_U8(ctx.r28.u32 + 217, ctx.r11.u8);
loc_829B9D84:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829B9D8C"))) PPC_WEAK_FUNC(sub_829B9D8C);
PPC_FUNC_IMPL(__imp__sub_829B9D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829B9D90"))) PPC_WEAK_FUNC(sub_829B9D90);
PPC_FUNC_IMPL(__imp__sub_829B9D90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x829B9D98;
	__savegprlr_19(ctx, base);
	// stwu r1,-1936(r1)
	ea = -1936 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829b9dc0
	if (!cr6.eq) goto loc_829B9DC0;
	// bl 0x8247bf30
	ctx.lr = 0x829B9DBC;
	sub_8247BF30(ctx, base);
	// b 0x829b9dc4
	goto loc_829B9DC4;
loc_829B9DC0:
	// bl 0x8247bf90
	ctx.lr = 0x829B9DC4;
	sub_8247BF90(ctx, base);
loc_829B9DC4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r23,1
	ctx.r23.s64 = 1;
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// lwz r26,-20652(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// cmplwi r26,0
	cr0.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq 0x829b9f68
	if (cr0.eq) goto loc_829B9F68;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// addi r31,r26,944
	ctx.r31.s64 = ctx.r26.s64 + 944;
	// lwz r29,32468(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// addis r30,r29,6
	ctx.r30.s64 = ctx.r29.s64 + 393216;
	// addi r30,r30,7992
	ctx.r30.s64 = ctx.r30.s64 + 7992;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829B9E00;
	sub_82A12C20(ctx, base);
	// lwz r3,4364(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4364);
	// bl 0x8227e878
	ctx.lr = 0x829B9E08;
	sub_8227E878(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,310(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 310);
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r11,20(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x829b9e24
	if (cr6.lt) goto loc_829B9E24;
	// li r3,15
	ctx.r3.s64 = 15;
loc_829B9E24:
	// stb r3,310(r1)
	PPC_STORE_U8(ctx.r1.u32 + 310, ctx.r3.u8);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822741a0
	ctx.lr = 0x829B9E34;
	sub_822741A0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32528);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x829b9e54
	if (!cr6.eq) goto loc_829B9E54;
	// bl 0x822883c8
	ctx.lr = 0x829B9E48;
	sub_822883C8(ctx, base);
	// lwz r29,32468(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32468);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829b9e64
	if (cr6.eq) goto loc_829B9E64;
loc_829B9E54:
	// lis r5,16
	ctx.r5.s64 = 1048576;
	// addi r4,r31,6128
	ctx.r4.s64 = ctx.r31.s64 + 6128;
	// ori r5,r5,544
	ctx.r5.u64 = ctx.r5.u64 | 544;
	// bl 0x82a12c20
	ctx.lr = 0x829B9E64;
	sub_82A12C20(ctx, base);
loc_829B9E64:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,3408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3408);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r9,r9,25788
	ctx.r9.s64 = ctx.r9.s64 + 25788;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// stw r10,6576(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6576, ctx.r10.u32);
	// lwz r11,3416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3416);
	// stw r11,68(r9)
	PPC_STORE_U32(ctx.r9.u32 + 68, ctx.r11.u32);
	// lwz r10,3412(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3412);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r26
	PPC_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r10.u32);
	// lbz r11,6120(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6120);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829b9f0c
	if (cr0.eq) goto loc_829B9F0C;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
	// bl 0x82307640
	ctx.lr = 0x829B9EB4;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b9f0c
	if (cr0.eq) goto loc_829B9F0C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x829b9f0c
	if (!cr6.lt) goto loc_829B9F0C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r10,4
	ctx.r10.s64 = 4;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// ori r9,r9,15492
	ctx.r9.u64 = ctx.r9.u64 | 15492;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r8,32
	ctx.r8.s64 = 32;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// subfc r10,r8,r11
	xer.ca = ctx.r11.u32 >= ctx.r8.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r8.s64;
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
	// lbz r11,25069(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25069);
	// stb r11,4987(r26)
	PPC_STORE_U8(ctx.r26.u32 + 4987, ctx.r11.u8);
loc_829B9F0C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32448(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32448);
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// stw r24,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r24.u32);
	// addi r31,r31,3136
	ctx.r31.s64 = ctx.r31.s64 + 3136;
	// stb r23,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r23.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r24,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r24.u8);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x829b9f4c
	if (cr6.eq) goto loc_829B9F4C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x829B9F4C;
	sub_821B14C8(ctx, base);
loc_829B9F4C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82473bf0
	ctx.lr = 0x829B9F58;
	sub_82473BF0(ctx, base);
	// bl 0x8236b3a8
	ctx.lr = 0x829B9F5C;
	sub_8236B3A8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
loc_829B9F68:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq 0x829b9fa8
	if (cr0.eq) goto loc_829B9FA8;
	// beq cr6,0x829b9fac
	if (cr6.eq) goto loc_829B9FAC;
	// li r3,6224
	ctx.r3.s64 = 6224;
	// bl 0x821b0158
	ctx.lr = 0x829B9F80;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829b9fd4
	if (cr0.eq) goto loc_829B9FD4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82521978
	ctx.lr = 0x829B9F94;
	sub_82521978(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r23,6220(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6220, ctx.r23.u8);
	// addi r11,r11,24384
	ctx.r11.s64 = ctx.r11.s64 + 24384;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x829b9fd8
	goto loc_829B9FD8;
loc_829B9FA8:
	// bne cr6,0x829b9fb4
	if (!cr6.eq) goto loc_829B9FB4;
loc_829B9FAC:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x829ba038
	goto loc_829BA038;
loc_829B9FB4:
	// li r3,6220
	ctx.r3.s64 = 6220;
	// bl 0x821b0158
	ctx.lr = 0x829B9FBC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829b9fd4
	if (cr0.eq) goto loc_829B9FD4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82521978
	ctx.lr = 0x829B9FCC;
	sub_82521978(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x829b9fd8
	goto loc_829B9FD8;
loc_829B9FD4:
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
loc_829B9FD8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829b9fac
	if (cr6.eq) goto loc_829B9FAC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829B9FF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829ba018
	if (!cr0.eq) goto loc_829BA018;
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
	ctx.lr = 0x829BA014;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829b9fac
	goto loc_829B9FAC;
loc_829BA018:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BA024;
	sub_821B1B88(ctx, base);
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r10.u32);
	// stb r23,50(r31)
	PPC_STORE_U8(ctx.r31.u32 + 50, ctx.r23.u8);
loc_829BA038:
	// stw r11,10596(r22)
	PPC_STORE_U32(ctx.r22.u32 + 10596, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829ba050
	if (cr6.eq) goto loc_829BA050;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r10,103(r11)
	PPC_STORE_U8(ctx.r11.u32 + 103, ctx.r10.u8);
loc_829BA050:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8246e7f0
	ctx.lr = 0x829BA058;
	sub_8246E7F0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// lwz r3,32448(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32448);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r24,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r24.u32);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stb r23,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r23.u8);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// beq cr6,0x829ba08c
	if (cr6.eq) goto loc_829BA08C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x829BA08C;
	sub_821B14C8(ctx, base);
loc_829BA08C:
	// bl 0x821b3fd0
	ctx.lr = 0x829BA090;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829ba1ec
	if (cr0.eq) goto loc_829BA1EC;
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
loc_829BA0A0:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821b74b8
	ctx.lr = 0x829BA0A8;
	sub_821B74B8(ctx, base);
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r10,r11,112
	ctx.r10.s64 = ctx.r11.s64 * 112;
	// add r31,r10,r26
	ctx.r31.u64 = ctx.r10.u64 + ctx.r26.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lbz r4,1024(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1024);
	// bl 0x82287b80
	ctx.lr = 0x829BA0C4;
	sub_82287B80(ctx, base);
	// lwz r11,4352(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4352);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x829ba0dc
	if (cr6.lt) goto loc_829BA0DC;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// li r7,1
	ctx.r7.s64 = 1;
	// ble cr6,0x829ba0e0
	if (!cr6.gt) goto loc_829BA0E0;
loc_829BA0DC:
	// li r7,0
	ctx.r7.s64 = 0;
loc_829BA0E0:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r5,952(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 952);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82219a90
	ctx.lr = 0x829BA0F4;
	sub_82219A90(ctx, base);
	// lwz r3,32496(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32496);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x829ba108
	if (!cr0.eq) goto loc_829BA108;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// b 0x829ba118
	goto loc_829BA118;
loc_829BA108:
	// lwz r11,952(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 952);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8227caf8
	ctx.lr = 0x829BA114;
	sub_8227CAF8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_829BA118:
	// bl 0x821b3fd0
	ctx.lr = 0x829BA11C;
	sub_821B3FD0(ctx, base);
	// addi r10,r28,50
	ctx.r10.s64 = ctx.r28.s64 + 50;
	// rlwinm r11,r28,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// lhz r9,168(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 168);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// mulli r29,r29,11
	ctx.r29.s64 = ctx.r29.s64 * 11;
	// sthx r9,r10,r3
	PPC_STORE_U16(ctx.r10.u32 + ctx.r3.u32, ctx.r9.u16);
	// stw r30,404(r11)
	PPC_STORE_U32(ctx.r11.u32 + 404, ctx.r30.u32);
loc_829BA140:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// bne cr6,0x829ba150
	if (!cr6.eq) goto loc_829BA150;
	// addi r11,r31,11
	ctx.r11.s64 = ctx.r31.s64 + 11;
loc_829BA150:
	// mulli r11,r11,132
	ctx.r11.s64 = ctx.r11.s64 * 132;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// extsb r25,r31
	ctx.r25.s64 = ctx.r31.s8;
	// addi r30,r11,1176
	ctx.r30.s64 = ctx.r11.s64 + 1176;
	// lwz r10,1228(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1228);
	// lbz r9,1242(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1242);
	// lbz r21,1240(r11)
	ctx.r21.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1240);
	// clrlwi r20,r10,24
	ctx.r20.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r19,r9,28
	ctx.r19.u64 = ctx.r9.u32 & 0xF;
	// bl 0x821b3fd0
	ctx.lr = 0x829BA178;
	sub_821B3FD0(ctx, base);
	// add r11,r25,r29
	ctx.r11.u64 = ctx.r25.u64 + ctx.r29.u64;
	// addi r9,r30,67
	ctx.r9.s64 = ctx.r30.s64 + 67;
	// mulli r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 * 12;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// add r11,r10,r3
	ctx.r11.u64 = ctx.r10.u64 + ctx.r3.u64;
	// mulli r10,r8,12
	ctx.r10.s64 = ctx.r8.s64 * 12;
	// stb r21,136(r11)
	PPC_STORE_U8(ctx.r11.u32 + 136, ctx.r21.u8);
	// stb r20,137(r11)
	PPC_STORE_U8(ctx.r11.u32 + 137, ctx.r20.u8);
	// stw r9,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r9.u32);
	// stbx r19,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r19.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x829ba140
	if (cr6.lt) goto loc_829BA140;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x829ba0a0
	if (cr6.lt) goto loc_829BA0A0;
	// bl 0x821b3fd0
	ctx.lr = 0x829BA1BC;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240e808
	ctx.lr = 0x829BA1C4;
	sub_8240E808(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x829BA1C8;
	sub_821B3FD0(ctx, base);
	// lbz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 56);
	// stb r23,63(r3)
	PPC_STORE_U8(ctx.r3.u32 + 63, ctx.r23.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829ba1ec
	if (!cr0.eq) goto loc_829BA1EC;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r23,61(r3)
	PPC_STORE_U8(ctx.r3.u32 + 61, ctx.r23.u8);
	// stb r24,62(r3)
	PPC_STORE_U8(ctx.r3.u32 + 62, ctx.r24.u8);
	// stb r24,53(r3)
	PPC_STORE_U8(ctx.r3.u32 + 53, ctx.r24.u8);
	// stw r11,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
loc_829BA1EC:
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BA204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,1936
	ctx.r1.s64 = ctx.r1.s64 + 1936;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BA20C"))) PPC_WEAK_FUNC(sub_829BA20C);
PPC_FUNC_IMPL(__imp__sub_829BA20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BA210"))) PPC_WEAK_FUNC(sub_829BA210);
PPC_FUNC_IMPL(__imp__sub_829BA210) {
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
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-4
	xer.ca = ctx.r11.u32 > 3;
	ctx.r11.s64 = ctx.r11.s64 + -4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ba294
	if (cr0.eq) goto loc_829BA294;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// beq cr6,0x829ba288
	if (cr6.eq) goto loc_829BA288;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x829ba280
	if (cr6.eq) goto loc_829BA280;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// beq cr6,0x829ba26c
	if (cr6.eq) goto loc_829BA26C;
	// cmplwi cr6,r11,54
	cr6.compare<uint32_t>(ctx.r11.u32, 54, xer);
	// beq cr6,0x829ba264
	if (cr6.eq) goto loc_829BA264;
	// cmplwi cr6,r11,57
	cr6.compare<uint32_t>(ctx.r11.u32, 57, xer);
	// bne cr6,0x829ba2ac
	if (!cr6.eq) goto loc_829BA2AC;
loc_829BA264:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// b 0x829ba270
	goto loc_829BA270;
loc_829BA26C:
	// lwz r3,10596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
loc_829BA270:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829ba280
	if (cr6.eq) goto loc_829BA280;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829BA280;
	sub_821B14C8(ctx, base);
loc_829BA280:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829ba2b8
	goto loc_829BA2B8;
loc_829BA288:
	// lbz r11,10600(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10600);
	// stb r11,16(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16, ctx.r11.u8);
	// b 0x829ba2ac
	goto loc_829BA2AC;
loc_829BA294:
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
	ctx.lr = 0x829BA2AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829BA2AC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824711e8
	ctx.lr = 0x829BA2B8;
	sub_824711E8(ctx, base);
loc_829BA2B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BA2D0"))) PPC_WEAK_FUNC(sub_829BA2D0);
PPC_FUNC_IMPL(__imp__sub_829BA2D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829BA2D8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x829ba300
	if (!cr6.eq) goto loc_829BA300;
loc_829BA2F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829ba3d0
	goto loc_829BA3D0;
loc_829BA300:
	// li r3,10612
	ctx.r3.s64 = 10612;
	// bl 0x821b0158
	ctx.lr = 0x829BA308;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829ba384
	if (cr0.eq) goto loc_829BA384;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246da38
	ctx.lr = 0x829BA31C;
	sub_8246DA38(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stb r29,10607(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10607, ctx.r29.u8);
	// addi r11,r11,23664
	ctx.r11.s64 = ctx.r11.s64 + 23664;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,14240
	ctx.r10.s64 = ctx.r10.s64 + 14240;
	// addi r9,r9,23652
	ctx.r9.s64 = ctx.r9.s64 + 23652;
	// stw r30,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r30.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stb r30,10600(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10600, ctx.r30.u8);
	// stb r30,10604(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10604, ctx.r30.u8);
	// stb r30,10605(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10605, ctx.r30.u8);
	// stb r11,10606(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10606, ctx.r11.u8);
	// stb r30,10608(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10608, ctx.r30.u8);
	// stb r30,10609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10609, ctx.r30.u8);
	// bl 0x8227a2d0
	ctx.lr = 0x829BA36C;
	sub_8227A2D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829ba38c
	if (cr0.eq) goto loc_829BA38C;
	// bl 0x8227a2d0
	ctx.lr = 0x829BA378;
	sub_8227A2D0(ctx, base);
	// lwz r11,844(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 844);
	// stb r11,10608(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10608, ctx.r11.u8);
	// b 0x829ba38c
	goto loc_829BA38C;
loc_829BA384:
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829BA38C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829ba2f8
	if (cr6.eq) goto loc_829BA2F8;
	// stb r27,216(r31)
	PPC_STORE_U8(ctx.r31.u32 + 216, ctx.r27.u8);
	// cmpwi cr6,r28,9
	cr6.compare<int32_t>(ctx.r28.s32, 9, xer);
	// bne cr6,0x829ba3a8
	if (!cr6.eq) goto loc_829BA3A8;
	// stb r25,10609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10609, ctx.r25.u8);
	// b 0x829ba3ac
	goto loc_829BA3AC;
loc_829BA3A8:
	// stb r30,10609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10609, ctx.r30.u8);
loc_829BA3AC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BA3C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BA3CC;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829BA3D0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BA3D8"))) PPC_WEAK_FUNC(sub_829BA3D8);
PPC_FUNC_IMPL(__imp__sub_829BA3D8) {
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
	// bl 0x8246ea28
	ctx.lr = 0x829BA3F0;
	sub_8246EA28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e968
	ctx.lr = 0x829BA3F8;
	sub_8246E968(ctx, base);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x829ba444
	if (cr6.eq) goto loc_829BA444;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// beq cr6,0x829ba418
	if (cr6.eq) goto loc_829BA418;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82475ac8
	ctx.lr = 0x829BA414;
	sub_82475AC8(ctx, base);
	// b 0x829ba44c
	goto loc_829BA44C;
loc_829BA418:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829ba44c
	if (!cr6.eq) goto loc_829BA44C;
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
	ctx.lr = 0x829BA440;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829ba44c
	goto loc_829BA44C;
loc_829BA444:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829bab98
	ctx.lr = 0x829BA44C;
	sub_829BAB98(ctx, base);
loc_829BA44C:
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

__attribute__((alias("__imp__sub_829BA460"))) PPC_WEAK_FUNC(sub_829BA460);
PPC_FUNC_IMPL(__imp__sub_829BA460) {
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
	// bl 0x82473b28
	ctx.lr = 0x829BA478;
	sub_82473B28(ctx, base);
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829ba4f8
	if (!cr6.eq) goto loc_829BA4F8;
	// lbz r11,10609(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10609);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829ba4f8
	if (cr0.eq) goto loc_829BA4F8;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829ba4f8
	if (cr6.eq) goto loc_829BA4F8;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829ba4f8
	if (cr6.eq) goto loc_829BA4F8;
	// li r11,8
	ctx.r11.s64 = 8;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829BA4B4:
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,208(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829ba4f0
	if (cr6.eq) goto loc_829BA4F0;
	// lbz r10,193(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 193);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829ba4e8
	if (cr0.eq) goto loc_829BA4E8;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x829ba4f0
	if (!cr6.eq) goto loc_829BA4F0;
loc_829BA4E8:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,197(r11)
	PPC_STORE_U8(ctx.r11.u32 + 197, ctx.r10.u8);
loc_829BA4F0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x829ba4b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BA4B4;
loc_829BA4F8:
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

__attribute__((alias("__imp__sub_829BA50C"))) PPC_WEAK_FUNC(sub_829BA50C);
PPC_FUNC_IMPL(__imp__sub_829BA50C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BA510"))) PPC_WEAK_FUNC(sub_829BA510);
PPC_FUNC_IMPL(__imp__sub_829BA510) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,57
	ctx.r10.u64 = ctx.r10.u64 | 57;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829ba6e4
	if (cr6.gt) goto loc_829BA6E4;
	// beq cr6,0x829ba6c8
	if (cr6.eq) goto loc_829BA6C8;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-13
	xer.ca = ctx.r11.u32 > 12;
	ctx.r11.s64 = ctx.r11.s64 + -13;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ba680
	if (cr0.eq) goto loc_829BA680;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829ba638
	if (cr6.eq) goto loc_829BA638;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829ba624
	if (cr6.eq) goto loc_829BA624;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829ba614
	if (cr6.eq) goto loc_829BA614;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// beq cr6,0x829ba59c
	if (cr6.eq) goto loc_829BA59C;
	// cmplwi cr6,r11,43
	cr6.compare<uint32_t>(ctx.r11.u32, 43, xer);
	// beq cr6,0x829ba630
	if (cr6.eq) goto loc_829BA630;
loc_829BA578:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82475b18
	ctx.lr = 0x829BA584;
	sub_82475B18(ctx, base);
loc_829BA584:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_829BA59C:
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// li r5,2
	ctx.r5.s64 = 2;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x829ba5b4
	if (!cr6.eq) goto loc_829BA5B4;
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x829ba5d8
	goto loc_829BA5D8;
loc_829BA5B4:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829ba5d4
	if (cr6.eq) goto loc_829BA5D4;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x829ba5d4
	if (cr6.eq) goto loc_829BA5D4;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829ba5d8
	if (!cr6.eq) goto loc_829BA5D8;
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x829ba5d8
	goto loc_829BA5D8;
loc_829BA5D4:
	// li r5,1
	ctx.r5.s64 = 1;
loc_829BA5D8:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x829ba5f8
	if (cr6.eq) goto loc_829BA5F8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// stb r10,2560(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2560, ctx.r10.u8);
	// b 0x829ba630
	goto loc_829BA630;
loc_829BA5F8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
loc_829BA600:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x829BA610;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829ba630
	goto loc_829BA630;
loc_829BA614:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,10605(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10605, ctx.r11.u8);
	// b 0x829ba584
	goto loc_829BA584;
loc_829BA624:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829bb0c0
	ctx.lr = 0x829BA630;
	sub_829BB0C0(ctx, base);
loc_829BA630:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829ba584
	goto loc_829BA584;
loc_829BA638:
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// li r5,2
	ctx.r5.s64 = 2;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x829ba650
	if (!cr6.eq) goto loc_829BA650;
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x829ba674
	goto loc_829BA674;
loc_829BA650:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829ba670
	if (cr6.eq) goto loc_829BA670;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x829ba670
	if (cr6.eq) goto loc_829BA670;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829ba674
	if (!cr6.eq) goto loc_829BA674;
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x829ba674
	goto loc_829BA674;
loc_829BA670:
	// li r5,1
	ctx.r5.s64 = 1;
loc_829BA674:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// b 0x829ba600
	goto loc_829BA600;
loc_829BA680:
	// lbz r11,10605(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10605);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829ba630
	if (!cr0.eq) goto loc_829BA630;
	// lwz r10,124(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r10,37
	cr6.compare<int32_t>(ctx.r10.s32, 37, xer);
	// beq cr6,0x829ba6b8
	if (cr6.eq) goto loc_829BA6B8;
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// cmpwi cr6,r11,37
	cr6.compare<int32_t>(ctx.r11.s32, 37, xer);
	// beq cr6,0x829ba6b8
	if (cr6.eq) goto loc_829BA6B8;
	// cmpwi cr6,r10,39
	cr6.compare<int32_t>(ctx.r10.s32, 39, xer);
	// beq cr6,0x829ba6b8
	if (cr6.eq) goto loc_829BA6B8;
	// cmpwi cr6,r11,39
	cr6.compare<int32_t>(ctx.r11.s32, 39, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x829ba6bc
	if (!cr6.eq) goto loc_829BA6BC;
loc_829BA6B8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BA6BC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ba578
	if (cr0.eq) goto loc_829BA578;
	// b 0x829ba630
	goto loc_829BA630;
loc_829BA6C8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,5764
	ctx.r5.s64 = 5764;
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// bl 0x82a12c20
	ctx.lr = 0x829BA6E0;
	sub_82A12C20(ctx, base);
	// b 0x829ba630
	goto loc_829BA630;
loc_829BA6E4:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,25
	ctx.r10.u64 = ctx.r10.u64 | 25;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x829ba578
	if (cr6.lt) goto loc_829BA578;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,26
	ctx.r10.u64 = ctx.r10.u64 | 26;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x829ba578
	if (!cr6.gt) goto loc_829BA578;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,40
	ctx.r10.u64 = ctx.r10.u64 | 40;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829ba578
	if (cr6.eq) goto loc_829BA578;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829ba7a0
	if (cr6.eq) goto loc_829BA7A0;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,43
	ctx.r10.u64 = ctx.r10.u64 | 43;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829ba578
	if (cr6.eq) goto loc_829BA578;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,20482
	ctx.r10.u64 = ctx.r10.u64 | 20482;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829ba578
	if (!cr6.eq) goto loc_829BA578;
	// lwz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829ba578
	if (cr6.eq) goto loc_829BA578;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829ba790
	if (cr6.eq) goto loc_829BA790;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829ba790
	if (cr6.eq) goto loc_829BA790;
	// lbz r10,257(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 257);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829ba784
	if (cr0.eq) goto loc_829BA784;
	// lbz r11,12661(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12661);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x829ba788
	if (!cr0.eq) goto loc_829BA788;
loc_829BA784:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829BA788:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x829ba794
	goto loc_829BA794;
loc_829BA790:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BA794:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829ba578
	if (!cr0.eq) goto loc_829BA578;
	// b 0x829ba630
	goto loc_829BA630;
loc_829BA7A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829bad58
	ctx.lr = 0x829BA7A8;
	sub_829BAD58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// beq 0x829ba7c0
	if (cr0.eq) goto loc_829BA7C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82473ed8
	ctx.lr = 0x829BA7BC;
	sub_82473ED8(ctx, base);
	// b 0x829ba630
	goto loc_829BA630;
loc_829BA7C0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BA7D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829ba630
	goto loc_829BA630;
}

__attribute__((alias("__imp__sub_829BA7D8"))) PPC_WEAK_FUNC(sub_829BA7D8);
PPC_FUNC_IMPL(__imp__sub_829BA7D8) {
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
	// bne cr6,0x829ba7fc
	if (!cr6.eq) goto loc_829BA7FC;
	// bl 0x8246f600
	ctx.lr = 0x829BA7FC;
	sub_8246F600(ctx, base);
loc_829BA7FC:
	// lbz r11,10605(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10605);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829ba914
	if (cr0.eq) goto loc_829BA914;
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829ba864
	if (cr6.eq) goto loc_829BA864;
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829ba858
	if (cr6.eq) goto loc_829BA858;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829ba858
	if (cr6.eq) goto loc_829BA858;
	// lbz r10,257(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 257);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829ba84c
	if (cr0.eq) goto loc_829BA84C;
	// lbz r11,12661(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12661);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x829ba850
	if (!cr0.eq) goto loc_829BA850;
loc_829BA84C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_829BA850:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x829ba85c
	goto loc_829BA85C;
loc_829BA858:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BA85C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ba94c
	if (cr0.eq) goto loc_829BA94C;
loc_829BA864:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829ba87c
	if (cr6.eq) goto loc_829BA87C;
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829ba94c
	if (!cr6.eq) goto loc_829BA94C;
loc_829BA87C:
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829ba894
	if (!cr6.eq) goto loc_829BA894;
	// lbz r10,10606(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10606);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829ba8a0
	if (cr0.eq) goto loc_829BA8A0;
loc_829BA894:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// bne cr6,0x829ba8a4
	if (!cr6.eq) goto loc_829BA8A4;
loc_829BA8A0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BA8A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ba8f8
	if (cr0.eq) goto loc_829BA8F8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829ba8f8
	if (cr6.eq) goto loc_829BA8F8;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lbz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r9,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r9.u8);
	// ori r9,r8,54
	ctx.r9.u64 = ctx.r8.u64 | 54;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// bl 0x821b14c8
	ctx.lr = 0x829BA8EC;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_829BA8F8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BA910;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829ba94c
	goto loc_829BA94C;
loc_829BA914:
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829ba92c
	if (!cr6.eq) goto loc_829BA92C;
	// lbz r10,10606(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10606);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829ba938
	if (cr0.eq) goto loc_829BA938;
loc_829BA92C:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x829ba93c
	if (!cr6.eq) goto loc_829BA93C;
loc_829BA938:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BA93C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ba94c
	if (cr0.eq) goto loc_829BA94C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829ba9d8
	ctx.lr = 0x829BA94C;
	sub_829BA9D8(ctx, base);
loc_829BA94C:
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

__attribute__((alias("__imp__sub_829BA960"))) PPC_WEAK_FUNC(sub_829BA960);
PPC_FUNC_IMPL(__imp__sub_829BA960) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8246f520
	ctx.lr = 0x829BA978;
	sub_8246F520(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829ba9c0
	if (cr6.eq) goto loc_829BA9C0;
	// lbz r10,10608(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,54
	ctx.r8.u64 = ctx.r8.u64 | 54;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r10.u8);
	// stb r7,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r7.u8);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x829BA9C0;
	sub_821B14C8(ctx, base);
loc_829BA9C0:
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

__attribute__((alias("__imp__sub_829BA9D4"))) PPC_WEAK_FUNC(sub_829BA9D4);
PPC_FUNC_IMPL(__imp__sub_829BA9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BA9D8"))) PPC_WEAK_FUNC(sub_829BA9D8);
PPC_FUNC_IMPL(__imp__sub_829BA9D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829BA9E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bab8c
	if (cr6.eq) goto loc_829BAB8C;
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829bab8c
	if (cr6.eq) goto loc_829BAB8C;
	// li r3,16
	ctx.r3.s64 = 16;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82307580
	ctx.lr = 0x829BAA0C;
	sub_82307580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829baae0
	if (cr0.eq) goto loc_829BAAE0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lbz r10,17(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lbz r9,-24681(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
	// beq 0x829baa50
	if (cr0.eq) goto loc_829BAA50;
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829baa50
	if (!cr0.eq) goto loc_829BAA50;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// ble cr6,0x829baa50
	if (!cr6.gt) goto loc_829BAA50;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r11,r11,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
	// b 0x829baa54
	goto loc_829BAA54;
loc_829BAA50:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829BAA54:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829baa74
	if (cr0.eq) goto loc_829BAA74;
	// lbz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829baac8
	if (cr0.eq) goto loc_829BAAC8;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x829baac4
	goto loc_829BAAC4;
loc_829BAA74:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829baaa4
	if (cr6.eq) goto loc_829BAAA4;
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829baaa4
	if (!cr0.eq) goto loc_829BAAA4;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// ble cr6,0x829baaa4
	if (!cr6.gt) goto loc_829BAAA4;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x829baaa8
	goto loc_829BAAA8;
loc_829BAAA4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829BAAA8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829baac8
	if (cr0.eq) goto loc_829BAAC8;
	// lbz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x829baac8
	if (!cr6.lt) goto loc_829BAAC8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r30,2
	ctx.r30.s64 = 2;
loc_829BAAC4:
	// stb r11,10608(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10608, ctx.r11.u8);
loc_829BAAC8:
	// bl 0x8227a2d0
	ctx.lr = 0x829BAACC;
	sub_8227A2D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829baae0
	if (cr0.eq) goto loc_829BAAE0;
	// lbz r29,10608(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// bl 0x8227a2d0
	ctx.lr = 0x829BAADC;
	sub_8227A2D0(ctx, base);
	// stw r29,844(r3)
	PPC_STORE_U32(ctx.r3.u32 + 844, ctx.r29.u32);
loc_829BAAE0:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bab44
	if (cr0.eq) goto loc_829BAB44;
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bab44
	if (cr6.eq) goto loc_829BAB44;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lbz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r30,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r30.u8);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,55
	ctx.r9.u64 = ctx.r9.u64 | 55;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x829BAB30;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// stb r11,10608(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10608, ctx.r11.u8);
loc_829BAB44:
	// lbz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829bab7c
	if (cr6.eq) goto loc_829BAB7C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829bab6c
	if (cr6.eq) goto loc_829BAB6C;
	// bl 0x82305bc8
	ctx.lr = 0x829BAB5C;
	sub_82305BC8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r11,r11,-6068
	ctx.r11.s64 = ctx.r11.s64 + -6068;
	// lfs f1,-8280(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8280);
	ctx.f1.f64 = double(temp.f32);
	// b 0x829bab88
	goto loc_829BAB88;
loc_829BAB6C:
	// bl 0x82305bc8
	ctx.lr = 0x829BAB70;
	sub_82305BC8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-6068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -6068);
	ctx.f1.f64 = double(temp.f32);
	// b 0x829bab88
	goto loc_829BAB88;
loc_829BAB7C:
	// bl 0x82305bc8
	ctx.lr = 0x829BAB80;
	sub_82305BC8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,9948(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9948);
	ctx.f1.f64 = double(temp.f32);
loc_829BAB88:
	// bl 0x82305e98
	ctx.lr = 0x829BAB8C;
	sub_82305E98(ctx, base);
loc_829BAB8C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BAB94"))) PPC_WEAK_FUNC(sub_829BAB94);
PPC_FUNC_IMPL(__imp__sub_829BAB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BAB98"))) PPC_WEAK_FUNC(sub_829BAB98);
PPC_FUNC_IMPL(__imp__sub_829BAB98) {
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
	// lwz r3,164(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829babd4
	if (cr6.eq) goto loc_829BABD4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BABD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
loc_829BABD4:
	// lwz r3,180(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829babf4
	if (cr6.eq) goto loc_829BABF4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BABF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
loc_829BABF4:
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bac14
	if (cr6.eq) goto loc_829BAC14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BAC10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r30.u32);
loc_829BAC14:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bac34
	if (cr6.eq) goto loc_829BAC34;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BAC30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r30.u32);
loc_829BAC34:
	// lwz r3,160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bac54
	if (cr6.eq) goto loc_829BAC54;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BAC50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
loc_829BAC54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82473fa8
	ctx.lr = 0x829BAC5C;
	sub_82473FA8(ctx, base);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bac70
	if (cr6.eq) goto loc_829BAC70;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r10.u8);
loc_829BAC70:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BAC88;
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

__attribute__((alias("__imp__sub_829BACA0"))) PPC_WEAK_FUNC(sub_829BACA0);
PPC_FUNC_IMPL(__imp__sub_829BACA0) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,9474
	ctx.r10.u64 = ctx.r10.u64 | 9474;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829bacdc
	if (!cr6.eq) goto loc_829BACDC;
	// li r30,1
	ctx.r30.s64 = 1;
loc_829BACDC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,31
	ctx.r5.s64 = 31;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// beq cr6,0x829bacf8
	if (cr6.eq) goto loc_829BACF8;
	// li r5,38
	ctx.r5.s64 = 38;
loc_829BACF8:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r4,224(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c1b18
	ctx.lr = 0x829BAD08;
	sub_828C1B18(ctx, base);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r30.u8);
	// bne 0x829bad20
	if (!cr0.eq) goto loc_829BAD20;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829bad3c
	goto loc_829BAD3C;
loc_829BAD20:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x829BAD28;
	sub_8246B908(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bad38
	if (cr6.eq) goto loc_829BAD38;
	// bl 0x828692a0
	ctx.lr = 0x829BAD38;
	sub_828692A0(ctx, base);
loc_829BAD38:
	// li r3,1
	ctx.r3.s64 = 1;
loc_829BAD3C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BAD54"))) PPC_WEAK_FUNC(sub_829BAD54);
PPC_FUNC_IMPL(__imp__sub_829BAD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BAD58"))) PPC_WEAK_FUNC(sub_829BAD58);
PPC_FUNC_IMPL(__imp__sub_829BAD58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829BAD60;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,224(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// li r28,255
	ctx.r28.s64 = 255;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// lwz r27,32464(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bne cr6,0x829bae3c
	if (!cr6.eq) goto loc_829BAE3C;
	// bl 0x8227a2d0
	ctx.lr = 0x829BAD80;
	sub_8227A2D0(ctx, base);
	// lbz r11,848(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 848);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829bae3c
	if (!cr0.eq) goto loc_829BAE3C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_829BAD90:
	// li r30,0
	ctx.r30.s64 = 0;
loc_829BAD94:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x829bada4
	if (!cr6.eq) goto loc_829BADA4;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// b 0x829badb8
	goto loc_829BADB8;
loc_829BADA4:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x829badb4
	if (!cr6.eq) goto loc_829BADB4;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// b 0x829badb8
	goto loc_829BADB8;
loc_829BADB4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829BADB8:
	// clrlwi r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	// mulli r10,r31,376
	ctx.r10.s64 = ctx.r31.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r26,204(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// bl 0x8227a2d0
	ctx.lr = 0x829BADCC;
	sub_8227A2D0(ctx, base);
	// lwz r11,840(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// beq cr6,0x829bade8
	if (cr6.eq) goto loc_829BADE8;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// blt cr6,0x829bad94
	if (cr6.lt) goto loc_829BAD94;
	// b 0x829badec
	goto loc_829BADEC;
loc_829BADE8:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_829BADEC:
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x829bae14
	if (!cr6.eq) goto loc_829BAE14;
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x829bad90
	if (cr6.lt) goto loc_829BAD90;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x829bae3c
	if (cr6.eq) goto loc_829BAE3C;
loc_829BAE14:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mulli r9,r29,7572
	ctx.r9.s64 = ctx.r29.s64 * 7572;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// mulli r10,r10,228
	ctx.r10.s64 = ctx.r10.s64 * 228;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 276);
	// rlwinm r3,r11,28,4,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFFFFFF;
	// b 0x829bae40
	goto loc_829BAE40;
loc_829BAE3C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BAE40:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BAE48"))) PPC_WEAK_FUNC(sub_829BAE48);
PPC_FUNC_IMPL(__imp__sub_829BAE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x829BAE50;
	__savegprlr_24(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// bl 0x824744b0
	ctx.lr = 0x829BAE5C;
	sub_824744B0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r24,32464(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// cmplwi r24,0
	cr0.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq 0x829baf18
	if (cr0.eq) goto loc_829BAF18;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821b7450
	ctx.lr = 0x829BAE74;
	sub_821B7450(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
loc_829BAE78:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829bae88
	if (!cr0.eq) goto loc_829BAE88;
	// lwz r27,0(r24)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// b 0x829bae9c
	goto loc_829BAE9C;
loc_829BAE88:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829bae98
	if (!cr6.eq) goto loc_829BAE98;
	// lwz r27,4(r24)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// b 0x829bae9c
	goto loc_829BAE9C;
loc_829BAE98:
	// li r27,0
	ctx.r27.s64 = 0;
loc_829BAE9C:
	// li r31,0
	ctx.r31.s64 = 0;
	// rlwinm r28,r25,5,0,26
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 5) & 0xFFFFFFE0;
loc_829BAEA4:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r29,r11,4
	ctx.r29.s64 = ctx.r11.s64 + 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821b7738
	ctx.lr = 0x829BAEC0;
	sub_821B7738(ctx, base);
	// add r11,r28,r31
	ctx.r11.u64 = ctx.r28.u64 + ctx.r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r30,r11,r26
	ctx.r30.u64 = ctx.r11.u64 + ctx.r26.u64;
	// li r5,56
	ctx.r5.s64 = 56;
	// addi r4,r30,20292
	ctx.r4.s64 = ctx.r30.s64 + 20292;
	// ld r11,20348(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 20348);
	// std r11,140(r1)
	PPC_STORE_U64(ctx.r1.u32 + 140, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x829BAEE4;
	sub_82A12C20(ctx, base);
	// lwz r11,20476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20476);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,20524(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20524);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r11.u32);
	// stw r10,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r10.u32);
	// bl 0x821b7738
	ctx.lr = 0x829BAF00;
	sub_821B7738(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	cr6.compare<int32_t>(ctx.r31.s32, 32, xer);
	// blt cr6,0x829baea4
	if (cr6.lt) goto loc_829BAEA4;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// blt cr6,0x829bae78
	if (cr6.lt) goto loc_829BAE78;
loc_829BAF18:
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BAF20"))) PPC_WEAK_FUNC(sub_829BAF20);
PPC_FUNC_IMPL(__imp__sub_829BAF20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x829BAF28;
	__savegprlr_24(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// ori r28,r8,54
	ctx.r28.u64 = ctx.r8.u64 | 54;
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r24,r25
	ctx.r24.u64 = ctx.r25.u64;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// addi r27,r9,-13460
	ctx.r27.s64 = ctx.r9.s64 + -13460;
	// addi r26,r10,-13460
	ctx.r26.s64 = ctx.r10.s64 + -13460;
	// beq cr6,0x829bafc8
	if (cr6.eq) goto loc_829BAFC8;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// bne cr6,0x829bb02c
	if (!cr6.eq) goto loc_829BB02C;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x829bb02c
	if (!cr6.eq) goto loc_829BB02C;
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829bb02c
	if (!cr0.eq) goto loc_829BB02C;
	// lwz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829baf9c
	if (!cr6.eq) goto loc_829BAF9C;
	// lbz r10,10606(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10606);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bafa8
	if (cr0.eq) goto loc_829BAFA8;
loc_829BAF9C:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// bne cr6,0x829bafac
	if (!cr6.eq) goto loc_829BAFAC;
loc_829BAFA8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_829BAFAC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb02c
	if (cr0.eq) goto loc_829BB02C;
	// lbz r11,31(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 31);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// mr r24,r29
	ctx.r24.u64 = ctx.r29.u64;
	// stb r11,10606(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10606, ctx.r11.u8);
	// b 0x829bb02c
	goto loc_829BB02C;
loc_829BAFC8:
	// lbz r11,26(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 26);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,10606(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10606, ctx.r11.u8);
	// beq cr6,0x829bb02c
	if (cr6.eq) goto loc_829BB02C;
	// lwz r10,224(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bne cr6,0x829baff4
	if (!cr6.eq) goto loc_829BAFF4;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb000
	if (cr0.eq) goto loc_829BB000;
loc_829BAFF4:
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// bne cr6,0x829bb004
	if (!cr6.eq) goto loc_829BB004;
loc_829BB000:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_829BB004:
	// lbz r10,10608(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// stw r25,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r25.u32);
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// stb r10,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r10.u8);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x829BB028;
	sub_821B14C8(ctx, base);
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
loc_829BB02C:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb0b8
	if (cr0.eq) goto loc_829BB0B8;
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829bb04c
	if (!cr6.eq) goto loc_829BB04C;
	// lbz r10,10606(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10606);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bb058
	if (cr0.eq) goto loc_829BB058;
loc_829BB04C:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// bne cr6,0x829bb05c
	if (!cr6.eq) goto loc_829BB05C;
loc_829BB058:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_829BB05C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb080
	if (cr0.eq) goto loc_829BB080;
	// bl 0x82305bc8
	ctx.lr = 0x829BB068;
	sub_82305BC8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,36(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// bl 0x82305dd8
	ctx.lr = 0x829BB074;
	sub_82305DD8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829ba9d8
	ctx.lr = 0x829BB07C;
	sub_829BA9D8(ctx, base);
	// b 0x829bb0b8
	goto loc_829BB0B8;
loc_829BB080:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb0b4
	if (cr0.eq) goto loc_829BB0B4;
	// lbz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// stw r25,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r25.u32);
	// stb r29,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r29.u8);
	// stb r11,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r11.u8);
	// stb r25,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r25.u8);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// bl 0x821b14c8
	ctx.lr = 0x829BB0B0;
	sub_821B14C8(ctx, base);
	// stw r27,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
loc_829BB0B4:
	// bl 0x8237c1c0
	ctx.lr = 0x829BB0B8;
	sub_8237C1C0(ctx, base);
loc_829BB0B8:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BB0C0"))) PPC_WEAK_FUNC(sub_829BB0C0);
PPC_FUNC_IMPL(__imp__sub_829BB0C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829BB0C8;
	__savegprlr_25(ctx, base);
	// stwu r1,-2912(r1)
	ea = -2912 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r26,32464(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// cmplwi r26,0
	cr0.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq 0x829bb17c
	if (cr0.eq) goto loc_829BB17C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_829BB0E8:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// bne 0x829bb0fc
	if (!cr0.eq) goto loc_829BB0FC;
	// lwz r30,0(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x829bb110
	goto loc_829BB110;
loc_829BB0FC:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x829bb10c
	if (!cr6.eq) goto loc_829BB10C;
	// lwz r30,4(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x829bb110
	goto loc_829BB110;
loc_829BB10C:
	// li r30,0
	ctx.r30.s64 = 0;
loc_829BB110:
	// li r3,1256
	ctx.r3.s64 = 1256;
	// bl 0x821b0158
	ctx.lr = 0x829BB118;
	sub_821B0158(ctx, base);
	// mulli r11,r31,5100
	ctx.r11.s64 = ctx.r31.s64 * 5100;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// addi r31,r11,1836
	ctx.r31.s64 = ctx.r11.s64 + 1836;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829BB134;
	sub_82A12C20(ctx, base);
	// addi r30,r30,12036
	ctx.r30.s64 = ctx.r30.s64 + 12036;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x829BB148;
	sub_82A12C20(ctx, base);
	// addi r3,r1,1528
	ctx.r3.s64 = ctx.r1.s64 + 1528;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829BB158;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829BB168;
	sub_82A12C20(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BB170;
	sub_82A10550(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x829bb0e8
	if (cr6.lt) goto loc_829BB0E8;
loc_829BB17C:
	// lbz r31,16(r28)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r30,20(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r4,224(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 224);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x828c1b18
	ctx.lr = 0x829BB198;
	sub_828C1B18(ctx, base);
	// stw r30,236(r27)
	PPC_STORE_U32(ctx.r27.u32 + 236, ctx.r30.u32);
	// stw r3,156(r27)
	PPC_STORE_U32(ctx.r27.u32 + 156, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,240(r27)
	PPC_STORE_U8(ctx.r27.u32 + 240, ctx.r31.u8);
	// beq 0x829bb1c4
	if (cr0.eq) goto loc_829BB1C4;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8246b908
	ctx.lr = 0x829BB1B4;
	sub_8246B908(ctx, base);
	// lwz r3,152(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bb1c4
	if (cr6.eq) goto loc_829BB1C4;
	// bl 0x828692a0
	ctx.lr = 0x829BB1C4;
	sub_828692A0(ctx, base);
loc_829BB1C4:
	// addi r1,r1,2912
	ctx.r1.s64 = ctx.r1.s64 + 2912;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BB1CC"))) PPC_WEAK_FUNC(sub_829BB1CC);
PPC_FUNC_IMPL(__imp__sub_829BB1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BB1D0"))) PPC_WEAK_FUNC(sub_829BB1D0);
PPC_FUNC_IMPL(__imp__sub_829BB1D0) {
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
	// lwz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829bb1fc
	if (!cr6.eq) goto loc_829BB1FC;
	// lbz r10,10606(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10606);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bb204
	if (cr0.eq) goto loc_829BB204;
loc_829BB1FC:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x829bb27c
	if (!cr6.eq) goto loc_829BB27C;
loc_829BB204:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bb27c
	if (cr6.eq) goto loc_829BB27C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829bb224
	if (!cr6.eq) goto loc_829BB224;
	// lbz r10,10606(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10606);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bb230
	if (cr0.eq) goto loc_829BB230;
loc_829BB224:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x829bb234
	if (!cr6.eq) goto loc_829BB234;
loc_829BB230:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BB234:
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lbz r10,10608(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10608);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// ori r8,r8,54
	ctx.r8.u64 = ctx.r8.u64 | 54;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stb r10,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// bl 0x821b14c8
	ctx.lr = 0x829BB270;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_829BB27C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246fb48
	ctx.lr = 0x829BB284;
	sub_8246FB48(ctx, base);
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

__attribute__((alias("__imp__sub_829BB298"))) PPC_WEAK_FUNC(sub_829BB298);
PPC_FUNC_IMPL(__imp__sub_829BB298) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r9,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r9.u32);
	// stw r11,-30688(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30688, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x829BB2E0;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb2f0
	if (cr0.eq) goto loc_829BB2F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BB2F0;
	sub_82A10550(ctx, base);
loc_829BB2F0:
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

__attribute__((alias("__imp__sub_829BB30C"))) PPC_WEAK_FUNC(sub_829BB30C);
PPC_FUNC_IMPL(__imp__sub_829BB30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BB310"))) PPC_WEAK_FUNC(sub_829BB310);
PPC_FUNC_IMPL(__imp__sub_829BB310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829BB318;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x829bb33c
	if (!cr6.eq) goto loc_829BB33C;
loc_829BB334:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829bb3f8
	goto loc_829BB3F8;
loc_829BB33C:
	// li r3,10608
	ctx.r3.s64 = 10608;
	// bl 0x821b0158
	ctx.lr = 0x829BB344;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829bb390
	if (cr0.eq) goto loc_829BB390;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246da38
	ctx.lr = 0x829BB358;
	sub_8246DA38(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r29,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r29.u32);
	// addi r11,r11,23880
	ctx.r11.s64 = ctx.r11.s64 + 23880;
	// stb r28,10600(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10600, ctx.r28.u8);
	// addi r10,r10,14240
	ctx.r10.s64 = ctx.r10.s64 + 14240;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,23864
	ctx.r11.s64 = ctx.r11.s64 + 23864;
	// stw r10,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x829bb394
	goto loc_829BB394;
loc_829BB390:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829BB394:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829bb334
	if (cr6.eq) goto loc_829BB334;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BB3B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829bb3d4
	if (!cr0.eq) goto loc_829BB3D4;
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
	ctx.lr = 0x829BB3D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829bb334
	goto loc_829BB334;
loc_829BB3D4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BB3E0;
	sub_821B1B88(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BB3F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829BB3F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BB400"))) PPC_WEAK_FUNC(sub_829BB400);
PPC_FUNC_IMPL(__imp__sub_829BB400) {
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
	ctx.lr = 0x829BB418;
	sub_8246EA28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e968
	ctx.lr = 0x829BB420;
	sub_8246E968(ctx, base);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// beq cr6,0x829bb438
	if (cr6.eq) goto loc_829BB438;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x829BB434;
	sub_8246EAC0(ctx, base);
	// b 0x829bb554
	goto loc_829BB554;
loc_829BB438:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bb4f8
	if (cr6.eq) goto loc_829BB4F8;
	// lwz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bb49c
	if (cr6.eq) goto loc_829BB49C;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829bb490
	if (cr6.eq) goto loc_829BB490;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bb490
	if (cr6.eq) goto loc_829BB490;
	// lbz r10,257(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 257);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bb484
	if (cr0.eq) goto loc_829BB484;
	// lbz r11,12661(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12661);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x829bb488
	if (!cr0.eq) goto loc_829BB488;
loc_829BB484:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829BB488:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x829bb494
	goto loc_829BB494;
loc_829BB490:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BB494:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb554
	if (cr0.eq) goto loc_829BB554;
loc_829BB49C:
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bb4c4
	if (cr6.eq) goto loc_829BB4C4;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BB4BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb554
	if (cr0.eq) goto loc_829BB554;
loc_829BB4C4:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r10,212(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x829bb554
	if (!cr6.eq) goto loc_829BB554;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r10.u8);
	// bl 0x821b3fd0
	ctx.lr = 0x829BB4E0;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bb554
	if (cr0.eq) goto loc_829BB554;
	// bl 0x821b3fd0
	ctx.lr = 0x829BB4EC;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240f020
	ctx.lr = 0x829BB4F4;
	sub_8240F020(ctx, base);
	// b 0x829bb554
	goto loc_829BB554;
loc_829BB4F8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26752
	ctx.r11.s64 = ctx.r11.s64 + -26752;
	// lwz r11,4448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4448);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829bb554
	if (!cr6.eq) goto loc_829BB554;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// beq cr6,0x829bb53c
	if (cr6.eq) goto loc_829BB53C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x829BB53C;
	sub_821B14C8(ctx, base);
loc_829BB53C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BB554;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829BB554:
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

__attribute__((alias("__imp__sub_829BB568"))) PPC_WEAK_FUNC(sub_829BB568);
PPC_FUNC_IMPL(__imp__sub_829BB568) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829BB570;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,10600(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10600);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bb5b0
	if (cr0.eq) goto loc_829BB5B0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,10596(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10596);
	// bl 0x829e0e18
	ctx.lr = 0x829BB594;
	sub_829E0E18(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bb5d8
	if (cr0.eq) goto loc_829BB5D8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x829BB5AC;
	sub_8246B908(ctx, base);
	// b 0x829bb5f8
	goto loc_829BB5F8;
loc_829BB5B0:
	// lwz r29,10596(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
	// lwz r4,224(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x828c1b18
	ctx.lr = 0x829BB5C0;
	sub_828C1B18(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r29.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// stb r30,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r30.u8);
	// bne 0x829bb5e0
	if (!cr0.eq) goto loc_829BB5E0;
loc_829BB5D8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x829bb5fc
	goto loc_829BB5FC;
loc_829BB5E0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x829BB5E8;
	sub_8246B908(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bb5f8
	if (cr6.eq) goto loc_829BB5F8;
	// bl 0x828692a0
	ctx.lr = 0x829BB5F8;
	sub_828692A0(ctx, base);
loc_829BB5F8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BB5FC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb678
	if (cr0.eq) goto loc_829BB678;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e7f0
	ctx.lr = 0x829BB60C;
	sub_8246E7F0(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bb61c
	if (cr6.eq) goto loc_829BB61C;
	// bl 0x828692a0
	ctx.lr = 0x829BB61C;
	sub_828692A0(ctx, base);
loc_829BB61C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BB634;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x821b3fd0
	ctx.lr = 0x829BB638;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bb678
	if (cr0.eq) goto loc_829BB678;
	// bl 0x821b3fd0
	ctx.lr = 0x829BB644;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240e808
	ctx.lr = 0x829BB64C;
	sub_8240E808(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x829BB650;
	sub_821B3FD0(ctx, base);
	// lbz r10,56(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 56);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stb r11,63(r3)
	PPC_STORE_U8(ctx.r3.u32 + 63, ctx.r11.u8);
	// bne 0x829bb678
	if (!cr0.eq) goto loc_829BB678;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r30,62(r3)
	PPC_STORE_U8(ctx.r3.u32 + 62, ctx.r30.u8);
	// stb r30,53(r3)
	PPC_STORE_U8(ctx.r3.u32 + 53, ctx.r30.u8);
	// stb r11,61(r3)
	PPC_STORE_U8(ctx.r3.u32 + 61, ctx.r11.u8);
	// stw r10,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
loc_829BB678:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BB680"))) PPC_WEAK_FUNC(sub_829BB680);
PPC_FUNC_IMPL(__imp__sub_829BB680) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x829bb298
	sub_829BB298(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BB688"))) PPC_WEAK_FUNC(sub_829BB688);
PPC_FUNC_IMPL(__imp__sub_829BB688) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829BB690;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8246da38
	ctx.lr = 0x829BB6A4;
	sub_8246DA38(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// addi r11,r11,13976
	ctx.r11.s64 = ctx.r11.s64 + 13976;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r8,24300
	ctx.r11.s64 = ctx.r8.s64 + 24300;
	// addi r10,r10,-29316
	ctx.r10.s64 = ctx.r10.s64 + -29316;
	// stw r30,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r30.u32);
	// addi r9,r9,24096
	ctx.r9.s64 = ctx.r9.s64 + 24096;
	// stb r30,10600(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10600, ctx.r30.u8);
	// addi r8,r7,24308
	ctx.r8.s64 = ctx.r7.s64 + 24308;
	// stw r10,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r10.u32);
	// stw r30,10608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10608, ctx.r30.u32);
	// stw r30,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r30.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r8,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r8.u32);
	// bl 0x822dca78
	ctx.lr = 0x829BB6F8;
	sub_822DCA78(ctx, base);
	// stw r3,10616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10616, ctx.r3.u32);
	// stw r30,10620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10620, ctx.r30.u32);
	// addi r3,r31,10648
	ctx.r3.s64 = ctx.r31.s64 + 10648;
	// bl 0x82276a18
	ctx.lr = 0x829BB708;
	sub_82276A18(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,120
	ctx.r11.s64 = 120;
	// stw r30,10628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10628, ctx.r30.u32);
	// addi r10,r10,24076
	ctx.r10.s64 = ctx.r10.s64 + 24076;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,10632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10632, ctx.r11.u32);
	// stw r11,10636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10636, ctx.r11.u32);
	// addi r11,r31,10632
	ctx.r11.s64 = ctx.r31.s64 + 10632;
	// stb r29,216(r31)
	PPC_STORE_U8(ctx.r31.u32 + 216, ctx.r29.u8);
	// stb r30,10624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10624, ctx.r30.u8);
	// stb r30,10644(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10644, ctx.r30.u8);
	// stw r30,10640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10640, ctx.r30.u32);
	// stw r30,16640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16640, ctx.r30.u32);
	// stw r31,-20536(r9)
	PPC_STORE_U32(ctx.r9.u32 + -20536, ctx.r31.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BB750"))) PPC_WEAK_FUNC(sub_829BB750);
PPC_FUNC_IMPL(__imp__sub_829BB750) {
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
	// bl 0x829bb7a8
	ctx.lr = 0x829BB770;
	sub_829BB7A8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bb788
	if (cr0.eq) goto loc_829BB788;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829bb788
	if (cr6.eq) goto loc_829BB788;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BB788;
	sub_82A10550(ctx, base);
loc_829BB788:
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

__attribute__((alias("__imp__sub_829BB7A4"))) PPC_WEAK_FUNC(sub_829BB7A4);
PPC_FUNC_IMPL(__imp__sub_829BB7A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BB7A8"))) PPC_WEAK_FUNC(sub_829BB7A8);
PPC_FUNC_IMPL(__imp__sub_829BB7A8) {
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
	// lwz r3,16640(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16640);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,24096
	ctx.r11.s64 = ctx.r11.s64 + 24096;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r10,r10,24300
	ctx.r10.s64 = ctx.r10.s64 + 24300;
	// addi r9,r9,24308
	ctx.r9.s64 = ctx.r9.s64 + 24308;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// stw r9,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,-20536(r8)
	PPC_STORE_U32(ctx.r8.u32 + -20536, ctx.r11.u32);
	// beq cr6,0x829bb804
	if (cr6.eq) goto loc_829BB804;
	// bl 0x82a10550
	ctx.lr = 0x829BB7FC;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,16640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16640, ctx.r11.u32);
loc_829BB804:
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r31,10648
	ctx.r10.s64 = ctx.r31.s64 + 10648;
	// addi r10,r10,2712
	ctx.r10.s64 = ctx.r10.s64 + 2712;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
loc_829BB81C:
	// stwu r11,-1352(r10)
	ea = -1352 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829bb81c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BB81C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r7,r11,-29316
	ctx.r7.s64 = ctx.r11.s64 + -29316;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lwz r11,-30688(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30688);
	// addi r9,r9,12552
	ctx.r9.s64 = ctx.r9.s64 + 12552;
	// addi r8,r8,-11392
	ctx.r8.s64 = ctx.r8.s64 + -11392;
	// stw r7,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r7.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r8,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,-30688(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30688, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x829BB860;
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

__attribute__((alias("__imp__sub_829BB874"))) PPC_WEAK_FUNC(sub_829BB874);
PPC_FUNC_IMPL(__imp__sub_829BB874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BB878"))) PPC_WEAK_FUNC(sub_829BB878);
PPC_FUNC_IMPL(__imp__sub_829BB878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829BB880;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8246dc20
	ctx.lr = 0x829BB88C;
	sub_8246DC20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829bb89c
	if (!cr0.eq) goto loc_829BB89C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829bb958
	goto loc_829BB958;
loc_829BB89C:
	// bl 0x82305bc8
	ctx.lr = 0x829BB8A0;
	sub_82305BC8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,36(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// bl 0x82305dd8
	ctx.lr = 0x829BB8AC;
	sub_82305DD8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x829bb954
	if (cr6.eq) goto loc_829BB954;
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x821b0158
	ctx.lr = 0x829BB8BC;
	sub_821B0158(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bb8d4
	if (cr0.eq) goto loc_829BB8D4;
	// bl 0x82978298
	ctx.lr = 0x829BB8CC;
	sub_82978298(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829bb8d8
	goto loc_829BB8D8;
loc_829BB8D4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_829BB8D8:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829bb8e8
	if (cr6.eq) goto loc_829BB8E8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BB8E8;
	sub_821B1B88(ctx, base);
loc_829BB8E8:
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0158
	ctx.lr = 0x829BB8F0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829bb940
	if (cr0.eq) goto loc_829BB940;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x829BB908;
	sub_821B1C50(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,5996
	ctx.r11.s64 = ctx.r11.s64 + 5996;
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821bd230
	ctx.lr = 0x829BB924;
	sub_821BD230(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r30,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r30.u8);
	// stb r30,117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 117, ctx.r30.u8);
	// stw r31,-20560(r11)
	PPC_STORE_U32(ctx.r11.u32 + -20560, ctx.r31.u32);
	// b 0x829bb944
	goto loc_829BB944;
loc_829BB940:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_829BB944:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829bb954
	if (cr6.eq) goto loc_829BB954;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BB954;
	sub_821B1B88(ctx, base);
loc_829BB954:
	// li r3,1
	ctx.r3.s64 = 1;
loc_829BB958:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BB960"))) PPC_WEAK_FUNC(sub_829BB960);
PPC_FUNC_IMPL(__imp__sub_829BB960) {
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
	// bne cr6,0x829bba14
	if (!cr6.eq) goto loc_829BBA14;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x829bb998
	if (!cr6.eq) goto loc_829BB998;
loc_829BB990:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829bba14
	goto loc_829BBA14;
loc_829BB998:
	// li r3,3232
	ctx.r3.s64 = 3232;
	// bl 0x821b0158
	ctx.lr = 0x829BB9A0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bb9b4
	if (cr0.eq) goto loc_829BB9B4;
	// bl 0x829da2d8
	ctx.lr = 0x829BB9AC;
	sub_829DA2D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x829bb9b8
	goto loc_829BB9B8;
loc_829BB9B4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829BB9B8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829bb990
	if (cr6.eq) goto loc_829BB990;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BB9D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829bb9f8
	if (!cr0.eq) goto loc_829BB9F8;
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
	ctx.lr = 0x829BB9F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829bb990
	goto loc_829BB990;
loc_829BB9F8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BBA04;
	sub_821B1B88(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x829BBA10;
	sub_8246B908(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829BBA14:
	// stw r3,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r3.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x829bba2c
	if (cr6.eq) goto loc_829BBA2C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x829BBA28;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_829BBA2C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BBA44"))) PPC_WEAK_FUNC(sub_829BBA44);
PPC_FUNC_IMPL(__imp__sub_829BBA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BBA48"))) PPC_WEAK_FUNC(sub_829BBA48);
PPC_FUNC_IMPL(__imp__sub_829BBA48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829BBA50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x8273bac0
	ctx.lr = 0x829BBA64;
	sub_8273BAC0(ctx, base);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r3,-31904(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31904);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x829BBA80;
	sub_823B4828(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x829BBA90;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r10,-1
	ctx.r10.s64 = -1;
	// beq 0x829bbaa0
	if (cr0.eq) goto loc_829BBAA0;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_829BBAA0:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x829bbac0
	if (cr6.eq) goto loc_829BBAC0;
	// lwz r11,-31904(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31904);
	// lbz r9,256(r5)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + 256);
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x829bbac0
	if (!cr6.eq) goto loc_829BBAC0;
	// lbz r10,257(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 257);
loc_829BBAC0:
	// stw r10,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r10.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lbz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 20);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BBAE8;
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
	ctx.lr = 0x829BBB00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BBB08"))) PPC_WEAK_FUNC(sub_829BBB08);
PPC_FUNC_IMPL(__imp__sub_829BBB08) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823b34d8
	ctx.lr = 0x829BBB28;
	sub_823B34D8(ctx, base);
	// addi r11,r3,2658
	ctx.r11.s64 = ctx.r3.s64 + 2658;
	// li r3,10944
	ctx.r3.s64 = 10944;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r7
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BBB3C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bbb54
	if (cr0.eq) goto loc_829BBB54;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x829fe850
	ctx.lr = 0x829BBB50;
	sub_829FE850(ctx, base);
	// b 0x829bbb58
	goto loc_829BBB58;
loc_829BBB54:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BBB58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BBB70"))) PPC_WEAK_FUNC(sub_829BBB70);
PPC_FUNC_IMPL(__imp__sub_829BBB70) {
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
	// bl 0x829d9bc8
	ctx.lr = 0x829BBB8C;
	sub_829D9BC8(ctx, base);
	// stw r3,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bbba4
	if (cr0.eq) goto loc_829BBBA4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x829BBBA0;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_829BBBA4:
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

__attribute__((alias("__imp__sub_829BBBB8"))) PPC_WEAK_FUNC(sub_829BBBB8);
PPC_FUNC_IMPL(__imp__sub_829BBBB8) {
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
	// li r5,7
	ctx.r5.s64 = 7;
	// lwz r4,224(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82867fd0
	ctx.lr = 0x829BBBD8;
	sub_82867FD0(ctx, base);
	// stw r3,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bbbf0
	if (cr0.eq) goto loc_829BBBF0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x829BBBEC;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_829BBBF0:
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

__attribute__((alias("__imp__sub_829BBC04"))) PPC_WEAK_FUNC(sub_829BBC04);
PPC_FUNC_IMPL(__imp__sub_829BBC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BBC08"))) PPC_WEAK_FUNC(sub_829BBC08);
PPC_FUNC_IMPL(__imp__sub_829BBC08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829BBC10;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x824730a8
	ctx.lr = 0x829BBC1C;
	sub_824730A8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bbc80
	if (cr0.eq) goto loc_829BBC80;
	// addis r30,r11,6
	ctx.r30.s64 = ctx.r11.s64 + 393216;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r30,9500
	ctx.r30.s64 = ctx.r30.s64 + 9500;
	// lbz r11,4560(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4560);
	// stb r11,10624(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10624, ctx.r11.u8);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_829BBC48:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bbc74
	if (cr6.eq) goto loc_829BBC74;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// clrlwi r5,r31,24
	ctx.r5.u64 = ctx.r31.u32 & 0xFF;
	// mulli r11,r5,40
	ctx.r11.s64 = ctx.r5.s64 * 40;
	// lwz r10,448(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 448);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r4,r11,2748
	ctx.r4.s64 = ctx.r11.s64 + 2748;
	// bctrl 
	ctx.lr = 0x829BBC70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_829BBC74:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// blt cr6,0x829bbc48
	if (cr6.lt) goto loc_829BBC48;
loc_829BBC80:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20920(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20920);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bbca0
	if (cr6.eq) goto loc_829BBCA0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BBCA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829BBCA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BBCA8"))) PPC_WEAK_FUNC(sub_829BBCA8);
PPC_FUNC_IMPL(__imp__sub_829BBCA8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,10628(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10628, ctx.r4.u32);
	// addi r3,r3,10604
	ctx.r3.s64 = ctx.r3.s64 + 10604;
	// b 0x829bd7d8
	sub_829BD7D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BBCB4"))) PPC_WEAK_FUNC(sub_829BBCB4);
PPC_FUNC_IMPL(__imp__sub_829BBCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BBCB8"))) PPC_WEAK_FUNC(sub_829BBCB8);
PPC_FUNC_IMPL(__imp__sub_829BBCB8) {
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
	ctx.lr = 0x829BBCC0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,32468(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x829bbf78
	if (cr0.eq) goto loc_829BBF78;
	// addis r29,r30,6
	ctx.r29.s64 = ctx.r30.s64 + 393216;
	// addis r4,r30,6
	ctx.r4.s64 = ctx.r30.s64 + 393216;
	// addi r29,r29,7992
	ctx.r29.s64 = ctx.r29.s64 + 7992;
	// addi r4,r4,12568
	ctx.r4.s64 = ctx.r4.s64 + 12568;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822741a0
	ctx.lr = 0x829BBCF0;
	sub_822741A0(ctx, base);
	// addis r4,r30,6
	ctx.r4.s64 = ctx.r30.s64 + 393216;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r4,12588
	ctx.r4.s64 = ctx.r4.s64 + 12588;
	// bl 0x8227de60
	ctx.lr = 0x829BBD00;
	sub_8227DE60(ctx, base);
	// addis r27,r30,6
	ctx.r27.s64 = ctx.r30.s64 + 393216;
	// addic. r27,r27,9500
	xer.ca = ctx.r27.u32 > 4294957795;
	ctx.r27.s64 = ctx.r27.s64 + 9500;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x829bbf78
	if (cr0.eq) goto loc_829BBF78;
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x829bbde8
	if (cr6.eq) goto loc_829BBDE8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r30,32464(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r9,15003(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15003);
	// lbz r8,15003(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 15003);
	// lbz r11,15006(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15006);
	// lbz r10,15006(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 15006);
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// stb r8,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
	// bl 0x82295c08
	ctx.lr = 0x829BBD54;
	sub_82295C08(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829BBD60:
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,82
	ctx.r8.s64 = ctx.r1.s64 + 82;
	// lwzx r7,r10,r30
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// lbzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// lbzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r9,15003(r7)
	PPC_STORE_U8(ctx.r7.u32 + 15003, ctx.r9.u8);
	// stb r9,15155(r7)
	PPC_STORE_U8(ctx.r7.u32 + 15155, ctx.r9.u8);
	// lwzx r10,r10,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// stb r8,15006(r10)
	PPC_STORE_U8(ctx.r10.u32 + 15006, ctx.r8.u8);
	// stb r8,15158(r10)
	PPC_STORE_U8(ctx.r10.u32 + 15158, ctx.r8.u8);
	// bdnz 0x829bbd60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BBD60;
	// lwz r10,4564(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4564);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// lwz r11,-32688(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r31,5732(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 5732);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BBDC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32688(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32688);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BBDE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829bbf78
	goto loc_829BBF78;
loc_829BBDE8:
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r24,r31,-10299
	ctx.r24.s64 = ctx.r31.s64 + -10299;
	// addi r25,r31,28
	ctx.r25.s64 = ctx.r31.s64 + 28;
	// addi r29,r31,-8428
	ctx.r29.s64 = ctx.r31.s64 + -8428;
loc_829BBDF8:
	// clrlwi r30,r26,24
	ctx.r30.u64 = ctx.r26.u32 & 0xFF;
	// addi r3,r29,8
	ctx.r3.s64 = ctx.r29.s64 + 8;
	// mulli r11,r30,1352
	ctx.r11.s64 = ctx.r30.s64 * 1352;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// addi r31,r11,8
	ctx.r31.s64 = ctx.r11.s64 + 8;
	// addi r28,r29,-12
	ctx.r28.s64 = ctx.r29.s64 + -12;
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// bl 0x82a12c20
	ctx.lr = 0x829BBE1C;
	sub_82A12C20(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r31,1318
	ctx.r9.s64 = ctx.r31.s64 + 1318;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829BBE2C:
	// lbzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// stbx r11,r10,r29
	PPC_STORE_U8(ctx.r10.u32 + ctx.r29.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x829bbe2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BBE2C;
	// addi r4,r31,1260
	ctx.r4.s64 = ctx.r31.s64 + 1260;
	// addi r3,r28,1276
	ctx.r3.s64 = ctx.r28.s64 + 1276;
	// li r5,58
	ctx.r5.s64 = 58;
	// bl 0x82a12c20
	ctx.lr = 0x829BBE4C;
	sub_82A12C20(ctx, base);
	// li r10,32
	ctx.r10.s64 = 32;
	// add r9,r30,r27
	ctx.r9.u64 = ctx.r30.u64 + ctx.r27.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,2714(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2714);
	// stw r10,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r10.u32);
loc_829BBE64:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,1320(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1320);
	// stbx r10,r24,r11
	PPC_STORE_U8(ctx.r24.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x829bbe64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BBE64;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// addi r29,r29,5100
	ctx.r29.s64 = ctx.r29.s64 + 5100;
	// addi r24,r24,32
	ctx.r24.s64 = ctx.r24.s64 + 32;
	// cmpwi cr6,r26,2
	cr6.compare<int32_t>(ctx.r26.s32, 2, xer);
	// blt cr6,0x829bbdf8
	if (cr6.lt) goto loc_829BBDF8;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r30,5732(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 5732);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,-32688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BBEB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32688);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BBED4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
loc_829BBEDC:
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
	// beq 0x829bbedc
	if (cr0.eq) goto loc_829BBEDC;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20920(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20920);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BBF34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r31,0
	ctx.r31.s64 = 0;
loc_829BBF40:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bbf6c
	if (cr6.eq) goto loc_829BBF6C;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// clrlwi r5,r31,24
	ctx.r5.u64 = ctx.r31.u32 & 0xFF;
	// mulli r11,r5,40
	ctx.r11.s64 = ctx.r5.s64 * 40;
	// lwz r10,448(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 448);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r4,r11,2748
	ctx.r4.s64 = ctx.r11.s64 + 2748;
	// bctrl 
	ctx.lr = 0x829BBF68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_829BBF6C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// blt cr6,0x829bbf40
	if (cr6.lt) goto loc_829BBF40;
loc_829BBF78:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BBF80"))) PPC_WEAK_FUNC(sub_829BBF80);
PPC_FUNC_IMPL(__imp__sub_829BBF80) {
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
	// addi r31,r3,10648
	ctx.r31.s64 = ctx.r3.s64 + 10648;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82295968
	ctx.lr = 0x829BBFA4;
	sub_82295968(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bbfcc
	if (cr0.eq) goto loc_829BBFCC;
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addic. r4,r4,9500
	xer.ca = ctx.r4.u32 > 4294957795;
	ctx.r4.s64 = ctx.r4.s64 + 9500;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x829bbfcc
	if (cr0.eq) goto loc_829BBFCC;
	// li r5,5992
	ctx.r5.s64 = 5992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829BBFCC;
	sub_82A12C20(ctx, base);
loc_829BBFCC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829bc01c
	if (!cr6.eq) goto loc_829BC01C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b7a98
	ctx.lr = 0x829BBFE4;
	sub_821B7A98(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829bc01c
	if (cr0.eq) goto loc_829BC01C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8258
	ctx.lr = 0x829BBFF8;
	sub_821B8258(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8c90
	ctx.lr = 0x829BC004;
	sub_821B8C90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8258
	ctx.lr = 0x829BC010;
	sub_821B8258(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8c90
	ctx.lr = 0x829BC01C;
	sub_821B8C90(ctx, base);
loc_829BC01C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82475c40
	ctx.lr = 0x829BC024;
	sub_82475C40(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BC03C"))) PPC_WEAK_FUNC(sub_829BC03C);
PPC_FUNC_IMPL(__imp__sub_829BC03C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BC040"))) PPC_WEAK_FUNC(sub_829BC040);
PPC_FUNC_IMPL(__imp__sub_829BC040) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829BC048;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82475dd0
	ctx.lr = 0x829BC054;
	sub_82475DD0(ctx, base);
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829bc0f0
	if (cr6.eq) goto loc_829BC0F0;
	// lwz r10,224(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 224);
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// bne cr6,0x829bc0f0
	if (!cr6.eq) goto loc_829BC0F0;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lwz r10,-31904(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -31904);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829bc0f0
	if (cr6.eq) goto loc_829BC0F0;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829bc0f0
	if (cr6.eq) goto loc_829BC0F0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_829BC08C:
	// lwz r10,120(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,208(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829bc0e4
	if (cr6.eq) goto loc_829BC0E4;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// lwz r3,-31904(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -31904);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x829BC0BC;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bc0e4
	if (cr0.eq) goto loc_829BC0E4;
	// lbz r10,147(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 147);
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// rlwinm r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	// stb r10,196(r31)
	PPC_STORE_U8(ctx.r31.u32 + 196, ctx.r10.u8);
	// bne cr6,0x829bc0e0
	if (!cr6.eq) goto loc_829BC0E0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BC0E0:
	// stb r11,197(r31)
	PPC_STORE_U8(ctx.r31.u32 + 197, ctx.r11.u8);
loc_829BC0E4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// blt cr6,0x829bc08c
	if (cr6.lt) goto loc_829BC08C;
loc_829BC0F0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r8,-31957
	ctx.r8.s64 = -2094333952;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// stb r10,-25802(r8)
	PPC_STORE_U8(ctx.r8.u32 + -25802, ctx.r10.u8);
	// stb r9,-31983(r7)
	PPC_STORE_U8(ctx.r7.u32 + -31983, ctx.r9.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bc158
	if (cr0.eq) goto loc_829BC158;
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r4,9464
	ctx.r4.s64 = ctx.r4.s64 + 9464;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a12c20
	ctx.lr = 0x829BC12C;
	sub_82A12C20(ctx, base);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-15852
	ctx.r9.s64 = ctx.r10.s64 + -15852;
loc_829BC138:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lbzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// blt cr6,0x829bc138
	if (cr6.lt) goto loc_829BC138;
loc_829BC158:
	// lwz r3,120(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// li r4,2000
	ctx.r4.s64 = 2000;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC170;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,120(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// li r4,300
	ctx.r4.s64 = 300;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC188;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x823b34d8
	ctx.lr = 0x829BC18C;
	sub_823B34D8(ctx, base);
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r11,r11,-30240
	ctx.r11.s64 = ctx.r11.s64 + -30240;
	// stw r3,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r3.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BC1A0"))) PPC_WEAK_FUNC(sub_829BC1A0);
PPC_FUNC_IMPL(__imp__sub_829BC1A0) {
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
	// li r5,30
	ctx.r5.s64 = 30;
	// lwz r4,224(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828c0758
	ctx.lr = 0x829BC1C0;
	sub_828C0758(ctx, base);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bc1d8
	if (cr0.eq) goto loc_829BC1D8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x829BC1D4;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_829BC1D8:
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

__attribute__((alias("__imp__sub_829BC1EC"))) PPC_WEAK_FUNC(sub_829BC1EC);
PPC_FUNC_IMPL(__imp__sub_829BC1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BC1F0"))) PPC_WEAK_FUNC(sub_829BC1F0);
PPC_FUNC_IMPL(__imp__sub_829BC1F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829BC1F8;
	__savegprlr_25(ctx, base);
	// stwu r1,-1504(r1)
	ea = -1504 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r31,32468(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lwz r30,32464(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829bc394
	if (cr0.eq) goto loc_829BC394;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822785c8
	ctx.lr = 0x829BC220;
	sub_822785C8(ctx, base);
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x829bc280
	if (cr6.eq) goto loc_829BC280;
	// addis r31,r31,6
	ctx.r31.s64 = ctx.r31.s64 + 393216;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r31,r31,9500
	ctx.r31.s64 = ctx.r31.s64 + 9500;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82295ab8
	ctx.lr = 0x829BC240;
	sub_82295AB8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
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
	ctx.lr = 0x829BC25C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,22325
	ctx.r11.s64 = 1463091200;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// ori r11,r11,29527
	ctx.r11.u64 = ctx.r11.u64 | 29527;
	// divwu r9,r3,r11
	ctx.r9.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5732, ctx.r11.u32);
	// b 0x829bc388
	goto loc_829BC388;
loc_829BC280:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addis r28,r31,6
	ctx.r28.s64 = ctx.r31.s64 + 393216;
	// addi r28,r28,9500
	ctx.r28.s64 = ctx.r28.s64 + 9500;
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
	ctx.lr = 0x829BC2A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,22325
	ctx.r11.s64 = 1463091200;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// ori r11,r11,29527
	ctx.r11.u64 = ctx.r11.u64 | 29527;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// divwu r9,r3,r11
	ctx.r9.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5732(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5732, ctx.r11.u32);
	// bl 0x82294d88
	ctx.lr = 0x829BC2D4;
	sub_82294D88(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r25,r29,24
	ctx.r25.s64 = ctx.r29.s64 + 24;
	// addi r26,r29,-10299
	ctx.r26.s64 = ctx.r29.s64 + -10299;
	// addi r31,r29,-8428
	ctx.r31.s64 = ctx.r29.s64 + -8428;
loc_829BC2E4:
	// addi r4,r31,8
	ctx.r4.s64 = ctx.r31.s64 + 8;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// addi r27,r31,-12
	ctx.r27.s64 = ctx.r31.s64 + -12;
	// bl 0x82a12c20
	ctx.lr = 0x829BC2F8;
	sub_82A12C20(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829BC304:
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// addi r9,r1,1398
	ctx.r9.s64 = ctx.r1.s64 + 1398;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x829bc304
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BC304;
	// addi r4,r27,1276
	ctx.r4.s64 = ctx.r27.s64 + 1276;
	// addi r3,r1,1340
	ctx.r3.s64 = ctx.r1.s64 + 1340;
	// li r5,58
	ctx.r5.s64 = 58;
	// bl 0x82a12c20
	ctx.lr = 0x829BC328;
	sub_82A12C20(ctx, base);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829BC334:
	// lbzx r10,r26,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r11.u32);
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// addi r8,r1,1400
	ctx.r8.s64 = ctx.r1.s64 + 1400;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stbx r10,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u8);
	// bdnz 0x829bc334
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BC334;
	// clrlwi r27,r30,24
	ctx.r27.u64 = ctx.r30.u32 & 0xFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mulli r11,r27,1352
	ctx.r11.s64 = ctx.r27.s64 * 1352;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82373228
	ctx.lr = 0x829BC364;
	sub_82373228(ctx, base);
	// lwzu r11,4(r25)
	ea = 4 + ctx.r25.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r25.u32 = ea;
	// add r10,r27,r28
	ctx.r10.u64 = ctx.r27.u64 + ctx.r28.u64;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r31,r31,5100
	ctx.r31.s64 = ctx.r31.s64 + 5100;
	// addi r26,r26,32
	ctx.r26.s64 = ctx.r26.s64 + 32;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// stb r11,2714(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2714, ctx.r11.u8);
	// blt cr6,0x829bc2e4
	if (cr6.lt) goto loc_829BC2E4;
loc_829BC388:
	// addi r4,r29,-10604
	ctx.r4.s64 = ctx.r29.s64 + -10604;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829bd8c8
	ctx.lr = 0x829BC394;
	sub_829BD8C8(ctx, base);
loc_829BC394:
	// addi r1,r1,1504
	ctx.r1.s64 = ctx.r1.s64 + 1504;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BC39C"))) PPC_WEAK_FUNC(sub_829BC39C);
PPC_FUNC_IMPL(__imp__sub_829BC39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BC3A0"))) PPC_WEAK_FUNC(sub_829BC3A0);
PPC_FUNC_IMPL(__imp__sub_829BC3A0) {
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
	ctx.lr = 0x829BC3A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x823085b8
	ctx.lr = 0x829BC3B4;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// bne 0x829bc404
	if (!cr0.eq) goto loc_829BC404;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,1120
	ctx.r31.s64 = ctx.r11.s64 + 1120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x829BC3D0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// bl 0x823ddc78
	ctx.lr = 0x829BC3D4;
	sub_823DDC78(ctx, base);
	// clrlwi. r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x829bc3e8
	if (cr0.eq) goto loc_829BC3E8;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,1104
	ctx.r11.s64 = ctx.r11.s64 + 1104;
	// ld r29,8(r11)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
loc_829BC3E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x829BC3F0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829bc75c
	if (cr6.eq) goto loc_829BC75C;
	// li r11,1000
	ctx.r11.s64 = 1000;
	// divdu r11,r29,r11
	ctx.r11.u64 = PPCDivide(ctx.r29.u64, ctx.r11.u64);
	// b 0x829bc754
	goto loc_829BC754;
loc_829BC404:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x829bc424
	if (cr6.eq) goto loc_829BC424;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// beq cr6,0x829bc424
	if (cr6.eq) goto loc_829BC424;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x829bc428
	if (!cr6.eq) goto loc_829BC428;
loc_829BC424:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_829BC428:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829bc464
	if (cr0.eq) goto loc_829BC464;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x829bc464
	if (cr6.eq) goto loc_829BC464;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// beq cr6,0x829bc464
	if (cr6.eq) goto loc_829BC464;
	// cmpwi cr6,r11,29
	cr6.compare<int32_t>(ctx.r11.s32, 29, xer);
	// beq cr6,0x829bc464
	if (cr6.eq) goto loc_829BC464;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bc464
	if (cr6.eq) goto loc_829BC464;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,732(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 732);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC464;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829BC464:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x829bc5b8
	if (cr6.eq) goto loc_829BC5B8;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x829bc524
	if (cr6.eq) goto loc_829BC524;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829bc524
	if (cr6.eq) goto loc_829BC524;
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(ctx.r11.s32, 23, xer);
	// bne cr6,0x829bc5d8
	if (!cr6.eq) goto loc_829BC5D8;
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
	ctx.lr = 0x829BC4AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bc5e0
	if (cr0.eq) goto loc_829BC5E0;
	// lwz r3,10640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bc4d4
	if (cr6.eq) goto loc_829BC4D4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC4D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,10640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10640, ctx.r29.u32);
loc_829BC4D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC4EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bc5e0
	if (cr0.eq) goto loc_829BC5E0;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(ctx.r11.s32, 23, xer);
	// bne cr6,0x829bc5d8
	if (!cr6.eq) goto loc_829BC5D8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20560(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20560);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bc5d8
	if (cr6.eq) goto loc_829BC5D8;
	// lbz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 116);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bc5d8
	if (cr0.eq) goto loc_829BC5D8;
	// stb r29,116(r11)
	PPC_STORE_U8(ctx.r11.u32 + 116, ctx.r29.u8);
	// b 0x829bc5d8
	goto loc_829BC5D8;
loc_829BC524:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC53C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bc5e0
	if (cr0.eq) goto loc_829BC5E0;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829bc564
	if (!cr6.eq) goto loc_829BC564;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x829bc564
	if (cr6.eq) goto loc_829BC564;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82873ba8
	ctx.lr = 0x829BC564;
	sub_82873BA8(ctx, base);
loc_829BC564:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(ctx.r11.s32, 23, xer);
	// bne cr6,0x829bc590
	if (!cr6.eq) goto loc_829BC590;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20560(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20560);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bc590
	if (cr6.eq) goto loc_829BC590;
	// lbz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 116);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bc590
	if (cr0.eq) goto loc_829BC590;
	// stb r29,116(r11)
	PPC_STORE_U8(ctx.r11.u32 + 116, ctx.r29.u8);
loc_829BC590:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x829bc5d8
	if (!cr6.eq) goto loc_829BC5D8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,36
	ctx.r4.s64 = 36;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC5B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829bc5d8
	goto loc_829BC5D8;
loc_829BC5B8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC5D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bc5e0
	if (cr0.eq) goto loc_829BC5E0;
loc_829BC5D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82475ac8
	ctx.lr = 0x829BC5E0;
	sub_82475AC8(ctx, base);
loc_829BC5E0:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x829bc600
	if (cr6.eq) goto loc_829BC600;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// beq cr6,0x829bc600
	if (cr6.eq) goto loc_829BC600;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x829bc604
	if (!cr6.eq) goto loc_829BC604;
loc_829BC600:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_829BC604:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bc62c
	if (cr0.eq) goto loc_829BC62C;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bc62c
	if (cr6.eq) goto loc_829BC62C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC62C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829BC62C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829bc65c
	if (!cr6.eq) goto loc_829BC65C;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bc65c
	if (cr6.eq) goto loc_829BC65C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC65C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829BC65C:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,29
	cr6.compare<int32_t>(ctx.r11.s32, 29, xer);
	// bne cr6,0x829bc688
	if (!cr6.eq) goto loc_829BC688;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bc688
	if (cr6.eq) goto loc_829BC688;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,192(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC688;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829BC688:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,29
	cr6.compare<int32_t>(ctx.r11.s32, 29, xer);
	// beq cr6,0x829bc6b4
	if (cr6.eq) goto loc_829BC6B4;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bc6b4
	if (cr6.eq) goto loc_829BC6B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,196(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 196);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BC6B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829BC6B4:
	// lbz r11,10644(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10644);
	// li r28,1000
	ctx.r28.s64 = 1000;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bc718
	if (cr0.eq) goto loc_829BC718;
	// bl 0x822dca78
	ctx.lr = 0x829BC6C8;
	sub_822DCA78(ctx, base);
	// lwz r11,10616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// lwz r10,10620(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10620);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// subf. r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x829bc6fc
	if (cr0.lt) goto loc_829BC6FC;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-31944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829bc718
	if (cr6.eq) goto loc_829BC718;
	// addi r11,r11,999
	ctx.r11.s64 = ctx.r11.s64 + 999;
	// li r3,1
	ctx.r3.s64 = 1;
	// divw r4,r11,r28
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// b 0x829bc714
	goto loc_829BC714;
loc_829BC6FC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bc718
	if (cr6.eq) goto loc_829BC718;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BC714:
	// bl 0x829bd0b0
	ctx.lr = 0x829BC718;
	sub_829BD0B0(ctx, base);
loc_829BC718:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,1120
	ctx.r31.s64 = ctx.r11.s64 + 1120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x829BC728;
	__imp__RtlEnterCriticalSection(ctx, base);
	// bl 0x823ddc78
	ctx.lr = 0x829BC72C;
	sub_823DDC78(ctx, base);
	// clrlwi. r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x829bc740
	if (cr0.eq) goto loc_829BC740;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,1104
	ctx.r11.s64 = ctx.r11.s64 + 1104;
	// ld r29,8(r11)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
loc_829BC740:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x829BC748;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829bc75c
	if (cr6.eq) goto loc_829BC75C;
	// divdu r11,r29,r28
	ctx.r11.u64 = PPCDivide(ctx.r29.u64, ctx.r28.u64);
loc_829BC754:
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82a38568
	ctx.lr = 0x829BC75C;
	sub_82A38568(ctx, base);
loc_829BC75C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BC764"))) PPC_WEAK_FUNC(sub_829BC764);
PPC_FUNC_IMPL(__imp__sub_829BC764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BC768"))) PPC_WEAK_FUNC(sub_829BC768);
PPC_FUNC_IMPL(__imp__sub_829BC768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829BC770;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,8708
	ctx.r3.s64 = 8708;
	// lbz r28,222(r26)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r26.u32 + 222);
	// lwz r27,224(r26)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + 224);
	// bl 0x821b0158
	ctx.lr = 0x829BC788;
	sub_821B0158(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bc7a0
	if (cr0.eq) goto loc_829BC7A0;
	// bl 0x824680b0
	ctx.lr = 0x829BC798;
	sub_824680B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x829bc7a4
	goto loc_829BC7A4;
loc_829BC7A0:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_829BC7A4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x829bc7b4
	if (!cr6.eq) goto loc_829BC7B4;
loc_829BC7AC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x829bc830
	goto loc_829BC830;
loc_829BC7B4:
	// li r3,10392
	ctx.r3.s64 = 10392;
	// bl 0x821b0158
	ctx.lr = 0x829BC7BC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829bc814
	if (cr0.eq) goto loc_829BC814;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82475ea0
	ctx.lr = 0x829BC7D8;
	sub_82475EA0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r29,10384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10384, ctx.r29.u32);
	// addi r11,r11,-29316
	ctx.r11.s64 = ctx.r11.s64 + -29316;
	// stw r29,10388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10388, ctx.r29.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r11,10380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10380, ctx.r11.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r10,r10,24336
	ctx.r10.s64 = ctx.r10.s64 + 24336;
	// addi r9,r9,24372
	ctx.r9.s64 = ctx.r9.s64 + 24372;
	// addi r11,r11,24320
	ctx.r11.s64 = ctx.r11.s64 + 24320;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,10380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10380, ctx.r9.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x829bc818
	goto loc_829BC818;
loc_829BC814:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_829BC818:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829bc7ac
	if (cr6.eq) goto loc_829BC7AC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BC82C;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829BC830:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BC838"))) PPC_WEAK_FUNC(sub_829BC838);
PPC_FUNC_IMPL(__imp__sub_829BC838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829BC840;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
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
	ctx.lr = 0x829BC860;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// addi r4,r30,5116
	ctx.r4.s64 = ctx.r30.s64 + 5116;
	// addi r3,r31,5472
	ctx.r3.s64 = ctx.r31.s64 + 5472;
	// bl 0x82a12c20
	ctx.lr = 0x829BC870;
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
	ctx.lr = 0x829BC888;
	sub_822741A0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x829BC894;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r28,-1
	ctx.r28.s64 = -1;
	// beq 0x829bc8a4
	if (cr0.eq) goto loc_829BC8A4;
	// lwz r28,4(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_829BC8A4:
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r30,r31,10616
	ctx.r30.s64 = ctx.r31.s64 + 10616;
	// stb r11,10644(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10644, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x829BC8B4;
	sub_822DCA78(ctx, base);
	// li r11,30000
	ctx.r11.s64 = 30000;
	// stw r3,10616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10616, ctx.r3.u32);
	// li r3,1900
	ctx.r3.s64 = 1900;
	// stw r11,10620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10620, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BC8C8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bc8dc
	if (cr0.eq) goto loc_829BC8DC;
	// bl 0x829d5e68
	ctx.lr = 0x829BC8D4;
	sub_829D5E68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829bc8e0
	goto loc_829BC8E0;
loc_829BC8DC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829BC8E0:
	// stw r4,10640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10640, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829bc8f4
	if (cr6.eq) goto loc_829BC8F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BC8F4;
	sub_821B1B88(ctx, base);
loc_829BC8F4:
	// bl 0x822dca78
	ctx.lr = 0x829BC8F8;
	sub_822DCA78(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r9,3
	ctx.r9.s64 = 3;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r5,r31,224
	ctx.r5.s64 = ctx.r31.s64 + 224;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829d6210
	ctx.lr = 0x829BC930;
	sub_829D6210(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r3.u32);
	// lwz r3,-31944(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31944);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bc97c
	if (cr6.eq) goto loc_829BC97C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31982(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31982);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bc960
	if (cr0.eq) goto loc_829BC960;
	// lbz r11,285(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 285);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stb r11,285(r3)
	PPC_STORE_U8(ctx.r3.u32 + 285, ctx.r11.u8);
loc_829BC960:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x8238e0b0
	ctx.lr = 0x829BC96C;
	sub_8238E0B0(ctx, base);
	// li r3,30000
	ctx.r3.s64 = 30000;
	// bl 0x8238e208
	ctx.lr = 0x829BC974;
	sub_8238E208(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c8b498
	ctx.lr = 0x829BC97C;
	sub_82C8B498(ctx, base);
loc_829BC97C:
	// lwz r4,176(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829bc99c
	if (cr6.eq) goto loc_829BC99C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BC990;
	sub_821B1B88(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// bl 0x8246b908
	ctx.lr = 0x829BC99C;
	sub_8246B908(ctx, base);
loc_829BC99C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BC9A4"))) PPC_WEAK_FUNC(sub_829BC9A4);
PPC_FUNC_IMPL(__imp__sub_829BC9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BC9A8"))) PPC_WEAK_FUNC(sub_829BC9A8);
PPC_FUNC_IMPL(__imp__sub_829BC9A8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x824744b0
	ctx.lr = 0x829BC9C8;
	sub_824744B0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829bca08
	if (cr6.eq) goto loc_829BCA08;
	// lwz r11,16640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16640);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829bc9ec
	if (!cr6.eq) goto loc_829BC9EC;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,49992
	ctx.r3.u64 = ctx.r3.u64 | 49992;
	// bl 0x821b0158
	ctx.lr = 0x829BC9E8;
	sub_821B0158(ctx, base);
	// stw r3,16640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16640, ctx.r3.u32);
loc_829BC9EC:
	// lwz r3,16640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16640);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bca08
	if (cr6.eq) goto loc_829BCA08;
	// lis r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r5,r5,49992
	ctx.r5.u64 = ctx.r5.u64 | 49992;
	// bl 0x82a12c20
	ctx.lr = 0x829BCA08;
	sub_82A12C20(ctx, base);
loc_829BCA08:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BCA20"))) PPC_WEAK_FUNC(sub_829BCA20);
PPC_FUNC_IMPL(__imp__sub_829BCA20) {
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
	// li r3,17856
	ctx.r3.s64 = 17856;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x829BCA3C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bca50
	if (cr0.eq) goto loc_829BCA50;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a01280
	ctx.lr = 0x829BCA4C;
	sub_82A01280(ctx, base);
	// b 0x829bca54
	goto loc_829BCA54;
loc_829BCA50:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BCA54:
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

__attribute__((alias("__imp__sub_829BCA68"))) PPC_WEAK_FUNC(sub_829BCA68);
PPC_FUNC_IMPL(__imp__sub_829BCA68) {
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
	ctx.lr = 0x829BCA70;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,58
	ctx.r10.u64 = ctx.r10.u64 | 58;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829bcdcc
	if (cr6.gt) goto loc_829BCDCC;
	// beq cr6,0x829bcd38
	if (cr6.eq) goto loc_829BCD38;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,23
	ctx.r10.u64 = ctx.r10.u64 | 23;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829bcd14
	if (cr6.gt) goto loc_829BCD14;
	// beq cr6,0x829bccf8
	if (cr6.eq) goto loc_829BCCF8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829bcca4
	if (cr6.eq) goto loc_829BCCA4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829bcc14
	if (cr6.eq) goto loc_829BCC14;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bcbe8
	if (cr0.eq) goto loc_829BCBE8;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x829bcb98
	if (!cr6.eq) goto loc_829BCB98;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// lwz r11,-20568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20568);
	// bne cr6,0x829bcb38
	if (!cr6.eq) goto loc_829BCB38;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bcb98
	if (cr6.eq) goto loc_829BCB98;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82c94258
	ctx.lr = 0x829BCAF0;
	sub_82C94258(ctx, base);
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bcb98
	if (cr0.eq) goto loc_829BCB98;
	// bl 0x82c94258
	ctx.lr = 0x829BCB08;
	sub_82C94258(ctx, base);
	// addi r29,r30,128
	ctx.r29.s64 = ctx.r30.s64 + 128;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x829BCB18;
	__imp__RtlEnterCriticalSection(ctx, base);
	// addi r11,r28,-1
	ctx.r11.s64 = ctx.r28.s64 + -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,124(r30)
	PPC_STORE_U8(ctx.r30.u32 + 124, ctx.r11.u8);
	// bl 0x832539ac
	ctx.lr = 0x829BCB30;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x829bcb8c
	goto loc_829BCB8C;
loc_829BCB38:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bcb98
	if (cr6.eq) goto loc_829BCB98;
	// lwz r30,-20568(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20568);
	// bl 0x82c94258
	ctx.lr = 0x829BCB48;
	sub_82C94258(ctx, base);
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bcb98
	if (cr0.eq) goto loc_829BCB98;
	// bl 0x82c94258
	ctx.lr = 0x829BCB60;
	sub_82C94258(ctx, base);
	// addi r29,r30,128
	ctx.r29.s64 = ctx.r30.s64 + 128;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x829BCB70;
	__imp__RtlEnterCriticalSection(ctx, base);
	// addi r11,r28,-1
	ctx.r11.s64 = ctx.r28.s64 + -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,124(r30)
	PPC_STORE_U8(ctx.r30.u32 + 124, ctx.r11.u8);
	// bl 0x832539ac
	ctx.lr = 0x829BCB88;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
loc_829BCB8C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,164(r30)
	PPC_STORE_U32(ctx.r30.u32 + 164, ctx.r10.u32);
	// stb r11,160(r30)
	PPC_STORE_U8(ctx.r30.u32 + 160, ctx.r11.u8);
loc_829BCB98:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829bcbbc
	if (cr6.eq) goto loc_829BCBBC;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,46
	ctx.r10.u64 = ctx.r10.u64 | 46;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829bcbd8
	if (!cr6.eq) goto loc_829BCBD8;
loc_829BCBBC:
	// lwz r11,-20568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20568);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BCBD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829BCBD8:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82475b18
	ctx.lr = 0x829BCBE4;
	sub_82475B18(ctx, base);
	// b 0x829bd0a8
	goto loc_829BD0A8;
loc_829BCBE8:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82475b18
	ctx.lr = 0x829BCBF4;
	sub_82475B18(ctx, base);
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r10,r27,20
	ctx.r10.s64 = ctx.r27.s64 + 20;
	// addi r11,r31,10628
	ctx.r11.s64 = ctx.r31.s64 + 10628;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829BCC04:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829bcc04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BCC04;
	// b 0x829bd0a4
	goto loc_829BD0A4;
loc_829BCC14:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x829bcc74
	if (cr6.eq) goto loc_829BCC74;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x829bcb98
	if (!cr6.eq) goto loc_829BCB98;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,10644(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10644, ctx.r10.u8);
	// lwz r11,-31944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bcc4c
	if (cr6.eq) goto loc_829BCC4C;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x829bd0b0
	ctx.lr = 0x829BCC4C;
	sub_829BD0B0(ctx, base);
loc_829BCC4C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20560(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20560);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bcb98
	if (cr6.eq) goto loc_829BCB98;
	// lbz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 116);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x829bcb98
	if (!cr0.eq) goto loc_829BCB98;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,116(r11)
	PPC_STORE_U8(ctx.r11.u32 + 116, ctx.r10.u8);
	// b 0x829bcb98
	goto loc_829BCB98;
loc_829BCC74:
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// lwz r11,10904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 10904);
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 & ctx.r10.u64;
	// bl 0x823b34d8
	ctx.lr = 0x829BCC94;
	sub_823B34D8(ctx, base);
	// addi r11,r3,2658
	ctx.r11.s64 = ctx.r3.s64 + 2658;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r7,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r7.u32);
	// b 0x829bcb98
	goto loc_829BCB98;
loc_829BCCA4:
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// addi r9,r31,10604
	ctx.r9.s64 = ctx.r31.s64 + 10604;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bccd8
	if (cr6.eq) goto loc_829BCCD8;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829bccd0
	goto loc_829BCCD0;
loc_829BCCC0:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r31
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r31.u32, xer);
	// beq cr6,0x829bccf0
	if (cr6.eq) goto loc_829BCCF0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829BCCD0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829bccc0
	if (!cr6.eq) goto loc_829BCCC0;
loc_829BCCD8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829BCCDC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829bcb98
	if (!cr0.eq) goto loc_829BCB98;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// b 0x829bcb98
	goto loc_829BCB98;
loc_829BCCF0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829bccdc
	goto loc_829BCCDC;
loc_829BCCF8:
	// lwz r11,-20568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20568);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bcb98
	if (cr6.eq) goto loc_829BCB98;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,161(r11)
	PPC_STORE_U8(ctx.r11.u32 + 161, ctx.r10.u8);
	// b 0x829bcb98
	goto loc_829BCB98;
loc_829BCD14:
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-30
	xer.ca = ctx.r11.u32 > 29;
	ctx.r11.s64 = ctx.r11.s64 + -30;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bcd7c
	if (cr0.eq) goto loc_829BCD7C;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x829bcb98
	if (cr6.eq) goto loc_829BCB98;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x829bcd50
	if (cr6.eq) goto loc_829BCD50;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x829bcb98
	if (!cr6.eq) goto loc_829BCB98;
loc_829BCD38:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bcb98
	if (cr6.eq) goto loc_829BCB98;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829BCD4C;
	sub_821B14C8(ctx, base);
	// b 0x829bcb98
	goto loc_829BCB98;
loc_829BCD50:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bd0a4
	if (cr6.eq) goto loc_829BD0A4;
	// lwz r11,24(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// lbz r3,16(r27)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r27.u32 + 16);
	// addi r11,r11,999
	ctx.r11.s64 = ctx.r11.s64 + 999;
	// divw r4,r11,r10
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x829bd0b0
	ctx.lr = 0x829BCD78;
	sub_829BD0B0(ctx, base);
	// b 0x829bd0a4
	goto loc_829BD0A4;
loc_829BCD7C:
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x829bcd90
	if (!cr6.eq) goto loc_829BCD90;
	// li r5,7
	ctx.r5.s64 = 7;
loc_829BCD90:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x829bcdb0
	if (cr6.eq) goto loc_829BCDB0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// stb r10,2560(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2560, ctx.r10.u8);
	// b 0x829bd0a4
	goto loc_829BD0A4;
loc_829BCDB0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BCDC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829bd0a4
	goto loc_829BD0A4;
loc_829BCDCC:
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// ori r10,r10,14
	ctx.r10.u64 = ctx.r10.u64 | 14;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// bgt cr6,0x829bcf98
	if (cr6.gt) goto loc_829BCF98;
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x829bd0a4
	if (!cr6.lt) goto loc_829BD0A4;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,61
	ctx.r10.u64 = ctx.r10.u64 | 61;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x829bcb98
	if (cr6.lt) goto loc_829BCB98;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,62
	ctx.r10.u64 = ctx.r10.u64 | 62;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x829bcd38
	if (!cr6.gt) goto loc_829BCD38;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,74
	ctx.r10.u64 = ctx.r10.u64 | 74;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829bcf88
	if (cr6.eq) goto loc_829BCF88;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,27
	ctx.r10.u64 = ctx.r10.u64 | 27;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829bcf30
	if (cr6.eq) goto loc_829BCF30;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,44
	ctx.r10.u64 = ctx.r10.u64 | 44;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829bcb98
	if (!cr6.eq) goto loc_829BCB98;
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bce50
	if (cr6.eq) goto loc_829BCE50;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829BCE50;
	sub_821B14C8(ctx, base);
loc_829BCE50:
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// lwz r10,224(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bne cr6,0x829bcea8
	if (!cr6.eq) goto loc_829BCEA8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bce94
	if (cr6.eq) goto loc_829BCE94;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 832);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BCE90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829bce98
	goto loc_829BCE98;
loc_829BCE94:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BCE98:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 & ctx.r30.u64;
loc_829BCEA8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6068(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6068);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bcec0
	if (cr6.eq) goto loc_829BCEC0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829bcec4
	goto loc_829BCEC4;
loc_829BCEC0:
	// li r11,13
	ctx.r11.s64 = 13;
loc_829BCEC4:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// blt cr6,0x829bcee4
	if (cr6.lt) goto loc_829BCEE4;
	// li r10,11
	ctx.r10.s64 = 11;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r9
	temp.u8 = (~ctx.r10.u32 + ctx.r9.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 & ctx.r30.u64;
loc_829BCEE4:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lwz r10,16(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// bne cr6,0x829bcef8
	if (!cr6.eq) goto loc_829BCEF8;
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
loc_829BCEF8:
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r30,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r30.u8);
	// stb r9,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r9.u8);
	// li r4,27
	ctx.r4.s64 = 27;
	// stb r11,98(r31)
	PPC_STORE_U8(ctx.r31.u32 + 98, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BCF2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829bd0a4
	goto loc_829BD0A4;
loc_829BCF30:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bd0a4
	if (cr0.eq) goto loc_829BD0A4;
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// addi r9,r11,52
	ctx.r9.s64 = ctx.r11.s64 + 52;
	// lbz r9,52(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 52);
	// lbz r10,759(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 759);
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addis r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 131072;
	// addi r10,r10,-29714
	ctx.r10.s64 = ctx.r10.s64 + -29714;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// lbz r10,53(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 53);
	// stb r10,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r10.u8);
	// lbz r10,54(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 54);
	// stb r10,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, ctx.r10.u8);
	// lbz r11,55(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 55);
	// stb r11,3(r8)
	PPC_STORE_U8(ctx.r8.u32 + 3, ctx.r11.u8);
	// b 0x829bcb98
	goto loc_829BCB98;
loc_829BCF88:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823c1608
	ctx.lr = 0x829BCF94;
	sub_823C1608(ctx, base);
	// b 0x829bd0a4
	goto loc_829BD0A4;
loc_829BCF98:
	// ori r10,r10,15
	ctx.r10.u64 = ctx.r10.u64 | 15;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829bd068
	if (cr6.eq) goto loc_829BD068;
	// ble cr6,0x829bcb98
	if (!cr6.gt) goto loc_829BCB98;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// ori r10,r10,18
	ctx.r10.u64 = ctx.r10.u64 | 18;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x829bd0a4
	if (!cr6.gt) goto loc_829BD0A4;
	// lis r10,2048
	ctx.r10.s64 = 134217728;
	// ori r10,r10,59
	ctx.r10.u64 = ctx.r10.u64 | 59;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829bcff4
	if (cr6.eq) goto loc_829BCFF4;
	// lis r10,2560
	ctx.r10.s64 = 167772160;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829bcb98
	if (!cr6.eq) goto loc_829BCB98;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BCFF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829bcb98
	goto loc_829BCB98;
loc_829BCFF4:
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// lwz r10,10640(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829bd030
	if (!cr6.eq) goto loc_829BD030;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829bd030
	if (cr6.eq) goto loc_829BD030;
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// addi r3,r27,20
	ctx.r3.s64 = ctx.r27.s64 + 20;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// mulli r11,r11,5100
	ctx.r11.s64 = ctx.r11.s64 * 5100;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,372
	ctx.r4.s64 = ctx.r11.s64 + 372;
	// bl 0x829d5b20
	ctx.lr = 0x829BD028;
	sub_829D5B20(ctx, base);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// b 0x829bd094
	goto loc_829BD094;
loc_829BD030:
	// lwz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829bd0a4
	if (!cr6.eq) goto loc_829BD0A4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829bd0a4
	if (cr6.eq) goto loc_829BD0A4;
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// addi r3,r27,20
	ctx.r3.s64 = ctx.r27.s64 + 20;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// mulli r11,r11,5100
	ctx.r11.s64 = ctx.r11.s64 * 5100;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,372
	ctx.r4.s64 = ctx.r11.s64 + 372;
	// bl 0x829d5b20
	ctx.lr = 0x829BD060;
	sub_829D5B20(ctx, base);
	// lwz r3,10640(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// b 0x829bd094
	goto loc_829BD094;
loc_829BD068:
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bd07c
	if (cr6.eq) goto loc_829BD07C;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829BD07C;
	sub_821B14C8(ctx, base);
loc_829BD07C:
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bd090
	if (cr6.eq) goto loc_829BD090;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829BD090;
	sub_821B14C8(ctx, base);
loc_829BD090:
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
loc_829BD094:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bd0a4
	if (cr6.eq) goto loc_829BD0A4;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829BD0A4;
	sub_821B14C8(ctx, base);
loc_829BD0A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BD0A8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BD0B0"))) PPC_WEAK_FUNC(sub_829BD0B0);
PPC_FUNC_IMPL(__imp__sub_829BD0B0) {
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
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bd0f8
	if (cr0.eq) goto loc_829BD0F8;
	// mulli r31,r4,1000
	ctx.r31.s64 = ctx.r4.s64 * 1000;
	// bl 0x8238e170
	ctx.lr = 0x829BD0D0;
	sub_8238E170(ctx, base);
	// subf r11,r31,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r31.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// ble cr6,0x829bd124
	if (!cr6.gt) goto loc_829BD124;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238e208
	ctx.lr = 0x829BD0F0;
	sub_8238E208(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829bd120
	goto loc_829BD120;
loc_829BD0F8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31982(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31982);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bd11c
	if (cr0.eq) goto loc_829BD11C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31944);
	// lbz r10,285(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 285);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r10,285(r11)
	PPC_STORE_U8(ctx.r11.u32 + 285, ctx.r10.u8);
loc_829BD11C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BD120:
	// bl 0x82c8b498
	ctx.lr = 0x829BD124;
	sub_82C8B498(ctx, base);
loc_829BD124:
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

__attribute__((alias("__imp__sub_829BD138"))) PPC_WEAK_FUNC(sub_829BD138);
PPC_FUNC_IMPL(__imp__sub_829BD138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829BD140;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bgt cr6,0x829bd57c
	if (cr6.gt) goto loc_829BD57C;
	// beq cr6,0x829bd4cc
	if (cr6.eq) goto loc_829BD4CC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829bd3f4
	if (cr6.eq) goto loc_829BD3F4;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x829bd390
	if (cr6.eq) goto loc_829BD390;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x829bd338
	if (cr6.eq) goto loc_829BD338;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x829bd230
	if (cr6.eq) goto loc_829BD230;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x829bd1f4
	if (cr6.eq) goto loc_829BD1F4;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x829bd5c4
	if (!cr6.eq) goto loc_829BD5C4;
	// lwz r11,52(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,56(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x829bd1a8
	if (!cr6.lt) goto loc_829BD1A8;
	// li r28,1
	ctx.r28.s64 = 1;
loc_829BD1A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82d64e78
	ctx.lr = 0x829BD1B0;
	sub_82D64E78(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bd1bc
	if (cr0.eq) goto loc_829BD1BC;
	// stw r28,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r28.u32);
loc_829BD1BC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// ori r10,r10,73
	ctx.r10.u64 = ctx.r10.u64 | 73;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// beq cr6,0x829bd5c4
	if (cr6.eq) goto loc_829BD5C4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_829BD1EC:
	// bl 0x821b14c8
	ctx.lr = 0x829BD1F0;
	sub_821B14C8(ctx, base);
	// b 0x829bd5c4
	goto loc_829BD5C4;
loc_829BD1F4:
	// bl 0x823c1530
	ctx.lr = 0x829BD1F8;
	sub_823C1530(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,73
	ctx.r10.u64 = ctx.r10.u64 | 73;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// beq cr6,0x829bd5c4
	if (cr6.eq) goto loc_829BD5C4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// b 0x829bd1ec
	goto loc_829BD1EC;
loc_829BD230:
	// lbz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 48);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bd280
	if (cr0.eq) goto loc_829BD280;
	// bl 0x823c1530
	ctx.lr = 0x829BD240;
	sub_823C1530(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,73
	ctx.r10.u64 = ctx.r10.u64 | 73;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// beq cr6,0x829bd278
	if (cr6.eq) goto loc_829BD278;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x829BD278;
	sub_821B14C8(ctx, base);
loc_829BD278:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x829bd56c
	goto loc_829BD56C;
loc_829BD280:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r30,10644(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10644, ctx.r30.u8);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lbz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// clrlwi r8,r9,25
	ctx.r8.u64 = ctx.r9.u32 & 0x7F;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// rlwinm r9,r9,25,7,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0x1FFFFFF;
	// addi r10,r10,4996
	ctx.r10.s64 = ctx.r10.s64 + 4996;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// extsb r11,r31
	ctx.r11.s64 = ctx.r31.s8;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829bd2e8
	if (cr6.lt) goto loc_829BD2E8;
	// beq cr6,0x829bd2e0
	if (cr6.eq) goto loc_829BD2E0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829bd2d8
	if (cr6.lt) goto loc_829BD2D8;
	// bne cr6,0x829bd2ec
	if (!cr6.eq) goto loc_829BD2EC;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x829bd2ec
	goto loc_829BD2EC;
loc_829BD2D8:
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x829bd2ec
	goto loc_829BD2EC;
loc_829BD2E0:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x829bd2ec
	goto loc_829BD2EC;
loc_829BD2E8:
	// li r3,2
	ctx.r3.s64 = 2;
loc_829BD2EC:
	// bl 0x823c1200
	ctx.lr = 0x829BD2F0;
	sub_823C1200(ctx, base);
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// blt cr6,0x829bd330
	if (cr6.lt) goto loc_829BD330;
	// addi r10,r10,-30240
	ctx.r10.s64 = ctx.r10.s64 + -30240;
	// beq cr6,0x829bd328
	if (cr6.eq) goto loc_829BD328;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x829bd320
	if (cr6.lt) goto loc_829BD320;
	// beq cr6,0x829bd318
	if (cr6.eq) goto loc_829BD318;
loc_829BD310:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x829bd574
	goto loc_829BD574;
loc_829BD318:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x829bd574
	goto loc_829BD574;
loc_829BD320:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x829bd574
	goto loc_829BD574;
loc_829BD328:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x829bd574
	goto loc_829BD574;
loc_829BD330:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x829bd570
	goto loc_829BD570;
loc_829BD338:
	// lbz r11,65(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 65);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r30,28(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,68(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// lwz r8,72(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// beq cr6,0x829bd358
	if (cr6.eq) goto loc_829BD358;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
loc_829BD358:
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823c1308
	ctx.lr = 0x829BD36C;
	sub_823C1308(ctx, base);
	// addic r11,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// subfe. r11,r11,r30
	temp.u8 = (~ctx.r11.u32 + ctx.r30.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r30.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r30.u64 + xer.ca;
	xer.ca = temp.u8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_829BD374:
	// bne 0x829bd3d4
	if (!cr0.eq) goto loc_829BD3D4;
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r10,r11,-30240
	ctx.r10.s64 = ctx.r11.s64 + -30240;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, ctx.r11.u32);
	// b 0x829bd5c4
	goto loc_829BD5C4;
loc_829BD390:
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r5,0
	ctx.r5.s64 = 0;
	// lbz r11,65(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 65);
	// cntlzw r10,r9
	ctx.r10.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// lwz r6,68(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// rlwinm r31,r10,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// beq cr6,0x829bd3b4
	if (cr6.eq) goto loc_829BD3B4;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
loc_829BD3B4:
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823c1308
	ctx.lr = 0x829BD3C8;
	sub_823C1308(ctx, base);
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// subfe. r11,r11,r31
	temp.u8 = (~ctx.r11.u32 + ctx.r31.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r31.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r31.u64 + xer.ca;
	xer.ca = temp.u8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x829bd374
	goto loc_829BD374;
loc_829BD3D4:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829bd5c4
	if (!cr6.eq) goto loc_829BD5C4;
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r10,r11,-30240
	ctx.r10.s64 = ctx.r11.s64 + -30240;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r11.u32);
	// b 0x829bd5c4
	goto loc_829BD5C4;
loc_829BD3F4:
	// ld r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 68);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r27,28(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r26,76(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r29,64(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 64);
	// addi r28,r31,68
	ctx.r28.s64 = ctx.r31.s64 + 68;
	// lwz r25,80(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// bl 0x82298ff0
	ctx.lr = 0x829BD420;
	sub_82298FF0(ctx, base);
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829bd430
	if (!cr0.eq) goto loc_829BD430;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x829bd440
	goto loc_829BD440;
loc_829BD430:
	// subfic r11,r11,20
	xer.ca = ctx.r11.u32 <= 20;
	ctx.r11.s64 = 20 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_829BD440:
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// beq cr6,0x829bd45c
	if (cr6.eq) goto loc_829BD45C;
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
loc_829BD45C:
	// lbz r10,34(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 34);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bd470
	if (cr0.eq) goto loc_829BD470;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x829bd49c
	goto loc_829BD49C;
loc_829BD470:
	// lbz r10,35(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 35);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bd484
	if (cr0.eq) goto loc_829BD484;
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x829bd49c
	goto loc_829BD49C;
loc_829BD484:
	// lbz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829bd498
	if (cr0.eq) goto loc_829BD498;
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x829bd49c
	goto loc_829BD49C;
loc_829BD498:
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
loc_829BD49C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r10,r27
	ctx.r10.u64 = ctx.r27.u32 == 0 ? 32 : __builtin_clz(ctx.r27.u32);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// rlwinm r7,r10,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// and r8,r11,r25
	ctx.r8.u64 = ctx.r11.u64 & ctx.r25.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823c13c8
	ctx.lr = 0x829BD4C8;
	sub_823C13C8(ctx, base);
	// b 0x829bd5c4
	goto loc_829BD5C4;
loc_829BD4CC:
	// lbz r31,24(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// li r3,0
	ctx.r3.s64 = 0;
	// extsb r11,r31
	ctx.r11.s64 = ctx.r31.s8;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829bd518
	if (cr6.lt) goto loc_829BD518;
	// beq cr6,0x829bd510
	if (cr6.eq) goto loc_829BD510;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829bd508
	if (cr6.lt) goto loc_829BD508;
	// beq cr6,0x829bd500
	if (cr6.eq) goto loc_829BD500;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x829bd51c
	if (!cr6.lt) goto loc_829BD51C;
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x829bd51c
	goto loc_829BD51C;
loc_829BD500:
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x829bd51c
	goto loc_829BD51C;
loc_829BD508:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x829bd51c
	goto loc_829BD51C;
loc_829BD510:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x829bd51c
	goto loc_829BD51C;
loc_829BD518:
	// li r3,1
	ctx.r3.s64 = 1;
loc_829BD51C:
	// bl 0x823c1200
	ctx.lr = 0x829BD520;
	sub_823C1200(ctx, base);
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x829bd568
	if (cr6.lt) goto loc_829BD568;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// beq cr6,0x829bd560
	if (cr6.eq) goto loc_829BD560;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x829bd558
	if (cr6.lt) goto loc_829BD558;
	// addi r10,r10,-30240
	ctx.r10.s64 = ctx.r10.s64 + -30240;
	// beq cr6,0x829bd550
	if (cr6.eq) goto loc_829BD550;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// bge cr6,0x829bd310
	if (!cr6.lt) goto loc_829BD310;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x829bd574
	goto loc_829BD574;
loc_829BD550:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x829bd574
	goto loc_829BD574;
loc_829BD558:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x829bd570
	goto loc_829BD570;
loc_829BD560:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x829bd570
	goto loc_829BD570;
loc_829BD568:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BD56C:
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
loc_829BD570:
	// addi r10,r10,-30240
	ctx.r10.s64 = ctx.r10.s64 + -30240;
loc_829BD574:
	// stw r11,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, ctx.r11.u32);
	// b 0x829bd5c4
	goto loc_829BD5C4;
loc_829BD57C:
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x829bd5ac
	if (cr6.eq) goto loc_829BD5AC;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// beq cr6,0x829bd678
	if (cr6.eq) goto loc_829BD678;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// beq cr6,0x829bd630
	if (cr6.eq) goto loc_829BD630;
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// beq cr6,0x829bd618
	if (cr6.eq) goto loc_829BD618;
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(ctx.r11.s32, 34, xer);
	// beq cr6,0x829bd5cc
	if (cr6.eq) goto loc_829BD5CC;
	// cmpwi cr6,r11,69
	cr6.compare<int32_t>(ctx.r11.s32, 69, xer);
	// bne cr6,0x829bd5c4
	if (!cr6.eq) goto loc_829BD5C4;
loc_829BD5AC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20568);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bd5c4
	if (cr6.eq) goto loc_829BD5C4;
loc_829BD5BC:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,161(r11)
	PPC_STORE_U8(ctx.r11.u32 + 161, ctx.r10.u8);
loc_829BD5C4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_829BD5CC:
	// lbz r11,29(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 29);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bd5c4
	if (cr0.eq) goto loc_829BD5C4;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x829bd5c4
	if (!cr6.lt) goto loc_829BD5C4;
	// lbz r11,37(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 37);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r6,40(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829bd5fc
	if (cr6.eq) goto loc_829BD5FC;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
loc_829BD5FC:
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x823c1308
	ctx.lr = 0x829BD614;
	sub_823C1308(ctx, base);
	// b 0x829bd5c4
	goto loc_829BD5C4;
loc_829BD618:
	// lbz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bd5c4
	if (cr0.eq) goto loc_829BD5C4;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x823c1200
	ctx.lr = 0x829BD62C;
	sub_823C1200(ctx, base);
	// b 0x829bd5c4
	goto loc_829BD5C4;
loc_829BD630:
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829bd5c4
	if (!cr6.eq) goto loc_829BD5C4;
	// bl 0x823c1530
	ctx.lr = 0x829BD640;
	sub_823C1530(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,73
	ctx.r10.u64 = ctx.r10.u64 | 73;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r30.u32);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// stb r30,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r30.u8);
	// beq cr6,0x829bd5c4
	if (cr6.eq) goto loc_829BD5C4;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// b 0x829bd1ec
	goto loc_829BD1EC;
loc_829BD678:
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r10,7
	ctx.r10.s64 = 7;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x829bd6c0
	if (cr6.eq) goto loc_829BD6C0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829bd6b8
	if (cr6.eq) goto loc_829BD6B8;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// beq cr6,0x829bd6b0
	if (cr6.eq) goto loc_829BD6B0;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// bne cr6,0x829bd6b0
	if (!cr6.eq) goto loc_829BD6B0;
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x829bd6d4
	goto loc_829BD6D4;
loc_829BD6B0:
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// b 0x829bd6d4
	goto loc_829BD6D4;
loc_829BD6B8:
	// li r10,7
	ctx.r10.s64 = 7;
	// b 0x829bd6d4
	goto loc_829BD6D4;
loc_829BD6C0:
	// bl 0x823b34d8
	ctx.lr = 0x829BD6C4;
	sub_823B34D8(ctx, base);
	// lbz r11,29(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 29);
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r10,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_829BD6D4:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bd5c4
	if (cr0.eq) goto loc_829BD5C4;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// bne 0x829bd798
	if (!cr0.eq) goto loc_829BD798;
	// lwz r28,-20568(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20568);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x829bd5c4
	if (cr6.eq) goto loc_829BD5C4;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x829bd5c4
	if (cr6.eq) goto loc_829BD5C4;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x829bd744
	if (cr6.lt) goto loc_829BD744;
	// beq cr6,0x829bd740
	if (cr6.eq) goto loc_829BD740;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x829bd730
	if (cr6.lt) goto loc_829BD730;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x829bd738
	if (cr6.eq) goto loc_829BD738;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x829bd730
	if (cr6.eq) goto loc_829BD730;
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// beq cr6,0x829bd730
	if (cr6.eq) goto loc_829BD730;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
loc_829BD730:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x829bd744
	goto loc_829BD744;
loc_829BD738:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x829bd744
	goto loc_829BD744;
loc_829BD740:
	// li r30,1
	ctx.r30.s64 = 1;
loc_829BD744:
	// bl 0x82c94258
	ctx.lr = 0x829BD748;
	sub_82C94258(ctx, base);
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bd5c4
	if (cr0.eq) goto loc_829BD5C4;
	// bl 0x82c94258
	ctx.lr = 0x829BD760;
	sub_82C94258(ctx, base);
	// addi r31,r28,128
	ctx.r31.s64 = ctx.r28.s64 + 128;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x829BD770;
	__imp__RtlEnterCriticalSection(ctx, base);
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,124(r28)
	PPC_STORE_U8(ctx.r28.u32 + 124, ctx.r11.u8);
	// bl 0x832539ac
	ctx.lr = 0x829BD788;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,164(r28)
	PPC_STORE_U32(ctx.r28.u32 + 164, ctx.r30.u32);
	// stb r11,160(r28)
	PPC_STORE_U8(ctx.r28.u32 + 160, ctx.r11.u8);
	// b 0x829bd5c4
	goto loc_829BD5C4;
loc_829BD798:
	// lwz r11,-20568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20568);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bd5c4
	if (cr6.eq) goto loc_829BD5C4;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x829bd5bc
	if (cr6.eq) goto loc_829BD5BC;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x829bd5bc
	if (cr6.eq) goto loc_829BD5BC;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x829bd5bc
	if (cr6.eq) goto loc_829BD5BC;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// bne cr6,0x829bd5c4
	if (!cr6.eq) goto loc_829BD5C4;
	// b 0x829bd5bc
	goto loc_829BD5BC;
}

__attribute__((alias("__imp__sub_829BD7C8"))) PPC_WEAK_FUNC(sub_829BD7C8);
PPC_FUNC_IMPL(__imp__sub_829BD7C8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x829bb750
	sub_829BB750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BD7D0"))) PPC_WEAK_FUNC(sub_829BD7D0);
PPC_FUNC_IMPL(__imp__sub_829BD7D0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-10604
	ctx.r3.s64 = ctx.r3.s64 + -10604;
	// b 0x829bb750
	sub_829BB750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BD7D8"))) PPC_WEAK_FUNC(sub_829BD7D8);
PPC_FUNC_IMPL(__imp__sub_829BD7D8) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r3,-31904(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// blt cr6,0x829bd880
	if (cr6.lt) goto loc_829BD880;
	// beq cr6,0x829bd854
	if (cr6.eq) goto loc_829BD854;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x829bd894
	if (!cr6.lt) goto loc_829BD894;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829bd894
	if (!cr6.eq) goto loc_829BD894;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BD82C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// lwz r3,-31932(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31932);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bd84c
	if (cr6.eq) goto loc_829BD84C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x829BD84C;
	sub_8238EA98(ctx, base);
loc_829BD84C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829bd8b0
	goto loc_829BD8B0;
loc_829BD854:
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x823b6080
	ctx.lr = 0x829BD85C;
	sub_823B6080(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bd894
	if (cr0.eq) goto loc_829BD894;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BD878;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x829bd890
	goto loc_829BD890;
loc_829BD880:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x823b5f88
	ctx.lr = 0x829BD88C;
	sub_823B5F88(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BD890:
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_829BD894:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31932(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31932);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bd8ac
	if (cr6.eq) goto loc_829BD8AC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238ea98
	ctx.lr = 0x829BD8AC;
	sub_8238EA98(ctx, base);
loc_829BD8AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BD8B0:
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

__attribute__((alias("__imp__sub_829BD8C4"))) PPC_WEAK_FUNC(sub_829BD8C4);
PPC_FUNC_IMPL(__imp__sub_829BD8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BD8C8"))) PPC_WEAK_FUNC(sub_829BD8C8);
PPC_FUNC_IMPL(__imp__sub_829BD8C8) {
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
	// li r3,11900
	ctx.r3.s64 = 11900;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x829BD8EC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bd900
	if (cr0.eq) goto loc_829BD900;
	// bl 0x829e61f0
	ctx.lr = 0x829BD8F8;
	sub_829E61F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829bd904
	goto loc_829BD904;
loc_829BD900:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829BD904:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r4,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r4.u32);
	// beq 0x829bd918
	if (cr0.eq) goto loc_829BD918;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BD918;
	sub_821B1B88(ctx, base);
loc_829BD918:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8246b908
	ctx.lr = 0x829BD924;
	sub_8246B908(ctx, base);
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

__attribute__((alias("__imp__sub_829BD940"))) PPC_WEAK_FUNC(sub_829BD940);
PPC_FUNC_IMPL(__imp__sub_829BD940) {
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
	// addi r11,r11,24336
	ctx.r11.s64 = ctx.r11.s64 + 24336;
	// addi r10,r10,-29316
	ctx.r10.s64 = ctx.r10.s64 + -29316;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,10380(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10380, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82475fc8
	ctx.lr = 0x829BD978;
	sub_82475FC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bd988
	if (cr0.eq) goto loc_829BD988;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BD988;
	sub_82A10550(ctx, base);
loc_829BD988:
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

__attribute__((alias("__imp__sub_829BD9A4"))) PPC_WEAK_FUNC(sub_829BD9A4);
PPC_FUNC_IMPL(__imp__sub_829BD9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BD9A8"))) PPC_WEAK_FUNC(sub_829BD9A8);
PPC_FUNC_IMPL(__imp__sub_829BD9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829bd9d0
	if (cr6.eq) goto loc_829BD9D0;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,44
	ctx.r10.u64 = ctx.r10.u64 | 44;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829bda18
	if (!cr6.eq) goto loc_829BDA18;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// stw r11,10376(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10376, ctx.r11.u32);
	// b 0x829bda18
	goto loc_829BDA18;
loc_829BD9D0:
	// lwz r11,10384(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10384);
	// addi r9,r3,10380
	ctx.r9.s64 = ctx.r3.s64 + 10380;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bda04
	if (cr6.eq) goto loc_829BDA04;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829bd9fc
	goto loc_829BD9FC;
loc_829BD9EC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x829bda1c
	if (cr6.eq) goto loc_829BDA1C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829BD9FC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829bd9ec
	if (!cr6.eq) goto loc_829BD9EC;
loc_829BDA04:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829BDA08:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829bda18
	if (!cr0.eq) goto loc_829BDA18;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
loc_829BDA18:
	// b 0x824760e0
	sub_824760E0(ctx, base);
	return;
loc_829BDA1C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829bda08
	goto loc_829BDA08;
}

__attribute__((alias("__imp__sub_829BDA24"))) PPC_WEAK_FUNC(sub_829BDA24);
PPC_FUNC_IMPL(__imp__sub_829BDA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BDA28"))) PPC_WEAK_FUNC(sub_829BDA28);
PPC_FUNC_IMPL(__imp__sub_829BDA28) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x829bda50
	if (cr6.eq) goto loc_829BDA50;
	// bl 0x82476270
	ctx.lr = 0x829BDA4C;
	sub_82476270(ctx, base);
	// b 0x829bda78
	goto loc_829BDA78;
loc_829BDA50:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x829bda78
	if (cr6.eq) goto loc_829BDA78;
	// addi r3,r31,10380
	ctx.r3.s64 = ctx.r31.s64 + 10380;
	// bl 0x829bd7d8
	ctx.lr = 0x829BDA68;
	sub_829BD7D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bda78
	if (cr0.eq) goto loc_829BDA78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824764b8
	ctx.lr = 0x829BDA78;
	sub_824764B8(ctx, base);
loc_829BDA78:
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

__attribute__((alias("__imp__sub_829BDA8C"))) PPC_WEAK_FUNC(sub_829BDA8C);
PPC_FUNC_IMPL(__imp__sub_829BDA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BDA90"))) PPC_WEAK_FUNC(sub_829BDA90);
PPC_FUNC_IMPL(__imp__sub_829BDA90) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,10944
	ctx.r3.s64 = 10944;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r30,100(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x821b0158
	ctx.lr = 0x829BDAB8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bdad0
	if (cr0.eq) goto loc_829BDAD0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a06940
	ctx.lr = 0x829BDACC;
	sub_82A06940(ctx, base);
	// b 0x829bdad4
	goto loc_829BDAD4;
loc_829BDAD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BDAD4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BDAEC"))) PPC_WEAK_FUNC(sub_829BDAEC);
PPC_FUNC_IMPL(__imp__sub_829BDAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BDAF0"))) PPC_WEAK_FUNC(sub_829BDAF0);
PPC_FUNC_IMPL(__imp__sub_829BDAF0) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,11040
	ctx.r3.s64 = 11040;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r30,100(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x821b0158
	ctx.lr = 0x829BDB18;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bdb30
	if (cr0.eq) goto loc_829BDB30;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a026c8
	ctx.lr = 0x829BDB2C;
	sub_82A026C8(ctx, base);
	// b 0x829bdb34
	goto loc_829BDB34;
loc_829BDB30:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BDB34:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-20380
	ctx.r11.s64 = ctx.r11.s64 + -20380;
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

__attribute__((alias("__imp__sub_829BDB58"))) PPC_WEAK_FUNC(sub_829BDB58);
PPC_FUNC_IMPL(__imp__sub_829BDB58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829BDB60;
	__savegprlr_27(ctx, base);
	// stwu r1,-1488(r1)
	ea = -1488 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r31,32468(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829bdc1c
	if (cr0.eq) goto loc_829BDC1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822785c8
	ctx.lr = 0x829BDB80;
	sub_822785C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addis r28,r31,6
	ctx.r28.s64 = ctx.r31.s64 + 393216;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r28,r28,9500
	ctx.r28.s64 = ctx.r28.s64 + 9500;
	// bl 0x82294d88
	ctx.lr = 0x829BDB9C;
	sub_82294D88(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r27,-8404
	ctx.r31.s64 = ctx.r27.s64 + -8404;
loc_829BDBA4:
	// addi r4,r31,8
	ctx.r4.s64 = ctx.r31.s64 + 8;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// addi r29,r31,-12
	ctx.r29.s64 = ctx.r31.s64 + -12;
	// bl 0x82a12c20
	ctx.lr = 0x829BDBB8;
	sub_82A12C20(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829BDBC4:
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// addi r9,r1,1398
	ctx.r9.s64 = ctx.r1.s64 + 1398;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x829bdbc4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BDBC4;
	// addi r4,r29,1276
	ctx.r4.s64 = ctx.r29.s64 + 1276;
	// addi r3,r1,1340
	ctx.r3.s64 = ctx.r1.s64 + 1340;
	// li r5,58
	ctx.r5.s64 = 58;
	// bl 0x82a12c20
	ctx.lr = 0x829BDBE8;
	sub_82A12C20(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mulli r11,r11,1352
	ctx.r11.s64 = ctx.r11.s64 * 1352;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82373228
	ctx.lr = 0x829BDC00;
	sub_82373228(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,5100
	ctx.r31.s64 = ctx.r31.s64 + 5100;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x829bdba4
	if (cr6.lt) goto loc_829BDBA4;
	// addi r4,r27,-10380
	ctx.r4.s64 = ctx.r27.s64 + -10380;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x829bd8c8
	ctx.lr = 0x829BDC1C;
	sub_829BD8C8(ctx, base);
loc_829BDC1C:
	// addi r1,r1,1488
	ctx.r1.s64 = ctx.r1.s64 + 1488;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BDC24"))) PPC_WEAK_FUNC(sub_829BDC24);
PPC_FUNC_IMPL(__imp__sub_829BDC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BDC28"))) PPC_WEAK_FUNC(sub_829BDC28);
PPC_FUNC_IMPL(__imp__sub_829BDC28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829BDC30;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,32468(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829bdce4
	if (cr0.eq) goto loc_829BDCE4;
	// addis r29,r31,6
	ctx.r29.s64 = ctx.r31.s64 + 393216;
	// addis r4,r31,6
	ctx.r4.s64 = ctx.r31.s64 + 393216;
	// addi r29,r29,7992
	ctx.r29.s64 = ctx.r29.s64 + 7992;
	// addi r4,r4,12568
	ctx.r4.s64 = ctx.r4.s64 + 12568;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822741a0
	ctx.lr = 0x829BDC60;
	sub_822741A0(ctx, base);
	// addis r4,r31,6
	ctx.r4.s64 = ctx.r31.s64 + 393216;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r4,12588
	ctx.r4.s64 = ctx.r4.s64 + 12588;
	// bl 0x8227de60
	ctx.lr = 0x829BDC70;
	sub_8227DE60(ctx, base);
	// addis r27,r31,6
	ctx.r27.s64 = ctx.r31.s64 + 393216;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r27,r27,9500
	ctx.r27.s64 = ctx.r27.s64 + 9500;
	// addi r31,r30,-8404
	ctx.r31.s64 = ctx.r30.s64 + -8404;
loc_829BDC80:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// mulli r11,r11,1352
	ctx.r11.s64 = ctx.r11.s64 * 1352;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// addi r28,r31,-12
	ctx.r28.s64 = ctx.r31.s64 + -12;
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// bl 0x82a12c20
	ctx.lr = 0x829BDCA4;
	sub_82A12C20(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,1318
	ctx.r9.s64 = ctx.r30.s64 + 1318;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829BDCB4:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x829bdcb4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BDCB4;
	// addi r4,r30,1260
	ctx.r4.s64 = ctx.r30.s64 + 1260;
	// addi r3,r28,1276
	ctx.r3.s64 = ctx.r28.s64 + 1276;
	// li r5,58
	ctx.r5.s64 = 58;
	// bl 0x82a12c20
	ctx.lr = 0x829BDCD4;
	sub_82A12C20(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,5100
	ctx.r31.s64 = ctx.r31.s64 + 5100;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x829bdc80
	if (cr6.lt) goto loc_829BDC80;
loc_829BDCE4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BDCEC"))) PPC_WEAK_FUNC(sub_829BDCEC);
PPC_FUNC_IMPL(__imp__sub_829BDCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BDCF0"))) PPC_WEAK_FUNC(sub_829BDCF0);
PPC_FUNC_IMPL(__imp__sub_829BDCF0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-10380
	ctx.r3.s64 = ctx.r3.s64 + -10380;
	// b 0x829bd940
	sub_829BD940(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BDCF8"))) PPC_WEAK_FUNC(sub_829BDCF8);
PPC_FUNC_IMPL(__imp__sub_829BDCF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829BDD00;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// li r3,8
	ctx.r3.s64 = 8;
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BDD20;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829bddc0
	if (cr0.eq) goto loc_829BDDC0;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r29,r28,28
	ctx.r29.s64 = ctx.r28.s64 + 28;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
	// li r3,8
	ctx.r3.s64 = 8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stw r31,28(r28)
	PPC_STORE_U32(ctx.r28.u32 + 28, ctx.r31.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BDD64;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bdda8
	if (cr0.eq) goto loc_829BDDA8;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// ld r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// stw r31,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r31.u32);
	// stw r31,52(r28)
	PPC_STORE_U32(ctx.r28.u32 + 52, ctx.r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_829BDDA8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829BDDC0;
	sub_821B13E0(ctx, base);
loc_829BDDC0:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829BDDD8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829BDDD8"))) PPC_WEAK_FUNC(sub_829BDDD8);
PPC_FUNC_IMPL(__imp__sub_829BDDD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829bde00
	if (cr6.eq) goto loc_829BDE00;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,75
	ctx.r10.u64 = ctx.r10.u64 | 75;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829bde14
	if (!cr6.eq) goto loc_829BDE14;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// stb r11,6220(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6220, ctx.r11.u8);
	// b 0x829bde14
	goto loc_829BDE14;
loc_829BDE00:
	// lwz r11,6164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bde14
	if (cr6.eq) goto loc_829BDE14;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,140(r3)
	PPC_STORE_U8(ctx.r3.u32 + 140, ctx.r11.u8);
loc_829BDE14:
	// b 0x82522ea0
	sub_82522EA0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BDE18"))) PPC_WEAK_FUNC(sub_829BDE18);
PPC_FUNC_IMPL(__imp__sub_829BDE18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,103(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 103);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829bde3c
	if (cr6.eq) goto loc_829BDE3C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// ble cr6,0x829bde3c
	if (!cr6.gt) goto loc_829BDE3C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_829BDE3C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,105(r3)
	PPC_STORE_U8(ctx.r3.u32 + 105, ctx.r11.u8);
	// stb r11,106(r3)
	PPC_STORE_U8(ctx.r3.u32 + 106, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BDE4C"))) PPC_WEAK_FUNC(sub_829BDE4C);
PPC_FUNC_IMPL(__imp__sub_829BDE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BDE50"))) PPC_WEAK_FUNC(sub_829BDE50);
PPC_FUNC_IMPL(__imp__sub_829BDE50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829BDE58;
	__savegprlr_29(ctx, base);
	// stwu r1,-1984(r1)
	ea = -1984 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r11,24
	ctx.r11.s64 = 24;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// li r7,3
	ctx.r7.s64 = 3;
	// stb r29,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r29.u8);
	// ori r9,r8,24
	ctx.r9.u64 = ctx.r8.u64 | 24;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r29,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r29.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r31.u8);
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// stb r31,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r31.u8);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// beq cr6,0x829bdee4
	if (cr6.eq) goto loc_829BDEE4;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x829BDEE4;
	sub_821B14C8(ctx, base);
loc_829BDEE4:
	// lbz r11,103(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 103);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829bdf0c
	if (cr6.eq) goto loc_829BDF0C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// ble cr6,0x829bdf00
	if (!cr6.gt) goto loc_829BDF00;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// ble cr6,0x829bdf0c
	if (!cr6.gt) goto loc_829BDF0C;
loc_829BDF00:
	// stb r29,6181(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6181, ctx.r29.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x829bdf14
	goto loc_829BDF14;
loc_829BDF0C:
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
loc_829BDF14:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BDF28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,6180(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6180);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829bdf3c
	if (cr0.eq) goto loc_829BDF3C;
	// stb r29,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r29.u8);
	// b 0x829bdf9c
	goto loc_829BDF9C;
loc_829BDF3C:
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// stb r31,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r31.u8);
	// bl 0x8287b1c8
	ctx.lr = 0x829BDF48;
	sub_8287B1C8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bdf60
	if (cr6.eq) goto loc_829BDF60;
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x829bdf64
	goto loc_829BDF64;
loc_829BDF60:
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
loc_829BDF64:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bdf74
	if (cr6.eq) goto loc_829BDF74;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// bl 0x821b14c8
	ctx.lr = 0x829BDF74;
	sub_821B14C8(ctx, base);
loc_829BDF74:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82521768
	ctx.lr = 0x829BDF80;
	sub_82521768(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1558
	ctx.lr = 0x829BDF8C;
	sub_821B1558(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// stw r11,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r11.u32);
loc_829BDF9C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825258b8
	ctx.lr = 0x829BDFA4;
	sub_825258B8(ctx, base);
	// addi r1,r1,1984
	ctx.r1.s64 = ctx.r1.s64 + 1984;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BDFAC"))) PPC_WEAK_FUNC(sub_829BDFAC);
PPC_FUNC_IMPL(__imp__sub_829BDFAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BDFB0"))) PPC_WEAK_FUNC(sub_829BDFB0);
PPC_FUNC_IMPL(__imp__sub_829BDFB0) {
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
	// lhz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 98);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r10,90(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 90);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829bdfe0
	if (cr6.eq) goto loc_829BDFE0;
	// lwz r11,6160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6160);
	// lfs f1,316(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523578
	ctx.lr = 0x829BDFE0;
	sub_82523578(ctx, base);
loc_829BDFE0:
	// lhz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829be000
	if (cr0.eq) goto loc_829BE000;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r11.u16);
	// b 0x829be004
	goto loc_829BE004;
loc_829BE000:
	// li r10,1
	ctx.r10.s64 = 1;
loc_829BE004:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829be024
	if (cr0.eq) goto loc_829BE024;
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829be024
	if (!cr6.eq) goto loc_829BE024;
loc_829BE01C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829be050
	goto loc_829BE050;
loc_829BE024:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BE038;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829be04c
	if (cr0.eq) goto loc_829BE04C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825255d8
	ctx.lr = 0x829BE048;
	sub_825255D8(ctx, base);
	// b 0x829be01c
	goto loc_829BE01C;
loc_829BE04C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829BE050:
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

__attribute__((alias("__imp__sub_829BE064"))) PPC_WEAK_FUNC(sub_829BE064);
PPC_FUNC_IMPL(__imp__sub_829BE064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BE068"))) PPC_WEAK_FUNC(sub_829BE068);
PPC_FUNC_IMPL(__imp__sub_829BE068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,6220(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6220);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829be07c
	if (!cr0.eq) goto loc_829BE07C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_829BE07C:
	// b 0x8252b730
	sub_8252B730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BE080"))) PPC_WEAK_FUNC(sub_829BE080);
PPC_FUNC_IMPL(__imp__sub_829BE080) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,6160(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6160);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,9
	ctx.r9.s64 = 9;
	// li r8,6
	ctx.r8.s64 = 6;
	// li r4,20
	ctx.r4.s64 = 20;
	// stb r10,103(r11)
	PPC_STORE_U8(ctx.r11.u32 + 103, ctx.r10.u8);
	// stb r9,104(r11)
	PPC_STORE_U8(ctx.r11.u32 + 104, ctx.r9.u8);
	// stb r8,125(r11)
	PPC_STORE_U8(ctx.r11.u32 + 125, ctx.r8.u8);
	// b 0x8275e8d8
	sub_8275E8D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BE0A8"))) PPC_WEAK_FUNC(sub_829BE0A8);
PPC_FUNC_IMPL(__imp__sub_829BE0A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829BE0B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30680(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829be0d0
	if (!cr6.eq) goto loc_829BE0D0;
	// bl 0x8247bf30
	ctx.lr = 0x829BE0CC;
	sub_8247BF30(ctx, base);
	// b 0x829be0d4
	goto loc_829BE0D4;
loc_829BE0D0:
	// bl 0x8247bf90
	ctx.lr = 0x829BE0D4;
	sub_8247BF90(ctx, base);
loc_829BE0D4:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r5,132(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// lwz r30,-20652(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20652);
	// beq cr6,0x829be128
	if (cr6.eq) goto loc_829BE128;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828da500
	ctx.lr = 0x829BE100;
	sub_828DA500(ctx, base);
	// lwz r11,-30680(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829be114
	if (!cr6.eq) goto loc_829BE114;
	// bl 0x8247bf30
	ctx.lr = 0x829BE110;
	sub_8247BF30(ctx, base);
	// b 0x829be118
	goto loc_829BE118;
loc_829BE114:
	// bl 0x8247bf90
	ctx.lr = 0x829BE118;
	sub_8247BF90(ctx, base);
loc_829BE118:
	// lwz r11,-20652(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20652);
	// addi r10,r11,104
	ctx.r10.s64 = ctx.r11.s64 + 104;
	// stw r27,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r27.u32);
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
loc_829BE128:
	// stb r27,4986(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4986, ctx.r27.u8);
	// lwz r3,100(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// bl 0x828da010
	ctx.lr = 0x829BE134;
	sub_828DA010(ctx, base);
	// lwz r4,6164(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6164);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829be194
	if (cr6.eq) goto loc_829BE194;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829BE148;
	sub_821B1B88(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,6164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6164);
	// bl 0x8246b908
	ctx.lr = 0x829BE154;
	sub_8246B908(ctx, base);
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829be194
	if (cr6.eq) goto loc_829BE194;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r11,r11,224
	ctx.r11.s64 = ctx.r11.s64 + 224;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// addi r8,r11,48
	ctx.r8.s64 = ctx.r11.s64 + 48;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829BE178:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r7,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r7.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x829be178
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BE178;
loc_829BE194:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BE19C"))) PPC_WEAK_FUNC(sub_829BE19C);
PPC_FUNC_IMPL(__imp__sub_829BE19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BE1A0"))) PPC_WEAK_FUNC(sub_829BE1A0);
PPC_FUNC_IMPL(__imp__sub_829BE1A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,24476
	ctx.r3.s64 = ctx.r11.s64 + 24476;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BE1AC"))) PPC_WEAK_FUNC(sub_829BE1AC);
PPC_FUNC_IMPL(__imp__sub_829BE1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BE1B0"))) PPC_WEAK_FUNC(sub_829BE1B0);
PPC_FUNC_IMPL(__imp__sub_829BE1B0) {
	PPC_FUNC_PROLOGUE();
	// li r3,9088
	ctx.r3.s64 = 9088;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BE1B8"))) PPC_WEAK_FUNC(sub_829BE1B8);
PPC_FUNC_IMPL(__imp__sub_829BE1B8) {
	PPC_FUNC_PROLOGUE();
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// b 0x829bf030
	sub_829BF030(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BE1C0"))) PPC_WEAK_FUNC(sub_829BE1C0);
PPC_FUNC_IMPL(__imp__sub_829BE1C0) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x829bf1a0
	ctx.lr = 0x829BE1D4;
	sub_829BF1A0(ctx, base);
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

__attribute__((alias("__imp__sub_829BE1E8"))) PPC_WEAK_FUNC(sub_829BE1E8);
PPC_FUNC_IMPL(__imp__sub_829BE1E8) {
	PPC_FUNC_PROLOGUE();
	// b 0x829bedd8
	sub_829BEDD8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BE1EC"))) PPC_WEAK_FUNC(sub_829BE1EC);
PPC_FUNC_IMPL(__imp__sub_829BE1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BE1F0"))) PPC_WEAK_FUNC(sub_829BE1F0);
PPC_FUNC_IMPL(__imp__sub_829BE1F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,24484
	ctx.r3.s64 = ctx.r11.s64 + 24484;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BE1FC"))) PPC_WEAK_FUNC(sub_829BE1FC);
PPC_FUNC_IMPL(__imp__sub_829BE1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BE200"))) PPC_WEAK_FUNC(sub_829BE200);
PPC_FUNC_IMPL(__imp__sub_829BE200) {
	PPC_FUNC_PROLOGUE();
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,51328
	ctx.r3.u64 = ctx.r3.u64 | 51328;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BE20C"))) PPC_WEAK_FUNC(sub_829BE20C);
PPC_FUNC_IMPL(__imp__sub_829BE20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BE210"))) PPC_WEAK_FUNC(sub_829BE210);
PPC_FUNC_IMPL(__imp__sub_829BE210) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829be264
	if (cr6.eq) goto loc_829BE264;
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r30,r11,-26680
	ctx.r30.s64 = ctx.r11.s64 + -26680;
	// li r5,128
	ctx.r5.s64 = 128;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r4,r11,25668
	ctx.r4.s64 = ctx.r11.s64 + 25668;
	// bl 0x82a12c20
	ctx.lr = 0x829BE24C;
	sub_82A12C20(ctx, base);
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// ori r5,r5,51200
	ctx.r5.u64 = ctx.r5.u64 | 51200;
	// addi r4,r11,-25532
	ctx.r4.s64 = ctx.r11.s64 + -25532;
	// bl 0x82a12c20
	ctx.lr = 0x829BE264;
	sub_82A12C20(ctx, base);
loc_829BE264:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829BE27C"))) PPC_WEAK_FUNC(sub_829BE27C);
PPC_FUNC_IMPL(__imp__sub_829BE27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BE280"))) PPC_WEAK_FUNC(sub_829BE280);
PPC_FUNC_IMPL(__imp__sub_829BE280) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829be2d0
	if (cr6.eq) goto loc_829BE2D0;
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r30,r11,-26680
	ctx.r30.s64 = ctx.r11.s64 + -26680;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r3,r11,25668
	ctx.r3.s64 = ctx.r11.s64 + 25668;
	// bl 0x82a12c20
	ctx.lr = 0x829BE2B8;
	sub_82A12C20(ctx, base);
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,128
	ctx.r4.s64 = ctx.r31.s64 + 128;
	// ori r5,r5,51200
	ctx.r5.u64 = ctx.r5.u64 | 51200;
	// addi r3,r11,-25532
	ctx.r3.s64 = ctx.r11.s64 + -25532;
	// bl 0x82a12c20
	ctx.lr = 0x829BE2D0;
	sub_82A12C20(ctx, base);
loc_829BE2D0:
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

__attribute__((alias("__imp__sub_829BE2EC"))) PPC_WEAK_FUNC(sub_829BE2EC);
PPC_FUNC_IMPL(__imp__sub_829BE2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BE2F0"))) PPC_WEAK_FUNC(sub_829BE2F0);
PPC_FUNC_IMPL(__imp__sub_829BE2F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x829BE2F8;
	__savegprlr_19(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// addi r31,r11,-30576
	ctx.r31.s64 = ctx.r11.s64 + -30576;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r11,r31,10048
	ctx.r11.s64 = ctx.r31.s64 + 10048;
	// stw r11,10052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10052, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE318;
	sub_821B0158(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// stb r27,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r27.u8);
	// stb r27,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r27.u8);
	// stb r27,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r27.u8);
	// stb r27,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r27.u8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,10048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10048, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829BE338;
	sub_82A10550(ctx, base);
	// addi r11,r31,9728
	ctx.r11.s64 = ctx.r31.s64 + 9728;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,9744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9744, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE348;
	sub_821B0158(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE358;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,9728
	ctx.r3.s64 = ctx.r31.s64 + 9728;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x829BE368;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BE370;
	sub_82A10550(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r22,1
	ctx.r22.s64 = 1;
	// addi r29,r11,6452
	ctx.r29.s64 = ctx.r11.s64 + 6452;
	// addi r10,r31,10064
	ctx.r10.s64 = ctx.r31.s64 + 10064;
	// stb r22,9729(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9729, ctx.r22.u8);
	// li r21,-1
	ctx.r21.s64 = -1;
	// stw r29,9716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9716, ctx.r29.u32);
	// stw r10,10084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10084, ctx.r10.u32);
	// li r3,36
	ctx.r3.s64 = 36;
	// stb r22,9728(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9728, ctx.r22.u8);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r21,10080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10080, ctx.r21.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// bl 0x821b0158
	ctx.lr = 0x829BE3AC;
	sub_821B0158(ctx, base);
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE3BC;
	sub_82A0FBE0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r9,r29,-4
	ctx.r9.s64 = ctx.r29.s64 + -4;
	// addi r10,r30,-4
	ctx.r10.s64 = ctx.r30.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829BE3CC:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x829be3cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BE3CC;
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r11.u32);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// stw r11,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r11.u32);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// stw r11,32(r29)
	PPC_STORE_U32(ctx.r29.u32 + 32, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829BE3F8;
	sub_82A10550(ctx, base);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r26,-1
	ctx.r26.s64 = -1;
	// stw r27,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r27.u32);
	// lis r9,-32192
	ctx.r9.s64 = -2109734912;
	// addi r30,r8,7640
	ctx.r30.s64 = ctx.r8.s64 + 7640;
	// stw r26,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r26.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// addi r11,r9,-26200
	ctx.r11.s64 = ctx.r9.s64 + -26200;
	// stw r30,9712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9712, ctx.r30.u32);
	// addi r9,r29,20
	ctx.r9.s64 = ctx.r29.s64 + 20;
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r11,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,32(r29)
	PPC_STORE_U32(ctx.r29.u32 + 32, ctx.r9.u32);
	// addi r3,r30,92
	ctx.r3.s64 = ctx.r30.s64 + 92;
	// sth r27,88(r30)
	PPC_STORE_U16(ctx.r30.u32 + 88, ctx.r27.u16);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// sth r27,86(r30)
	PPC_STORE_U16(ctx.r30.u32 + 86, ctx.r27.u16);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE448;
	sub_82A0FBE0(ctx, base);
	// li r23,255
	ctx.r23.s64 = 255;
	// stb r23,91(r30)
	PPC_STORE_U8(ctx.r30.u32 + 91, ctx.r23.u8);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stb r23,90(r30)
	PPC_STORE_U8(ctx.r30.u32 + 90, ctx.r23.u8);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// bl 0x827887a8
	ctx.lr = 0x829BE460;
	sub_827887A8(ctx, base);
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// addi r9,r30,232
	ctx.r9.s64 = ctx.r30.s64 + 232;
	// stw r27,236(r30)
	PPC_STORE_U32(ctx.r30.u32 + 236, ctx.r27.u32);
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
	// stw r9,244(r30)
	PPC_STORE_U32(ctx.r30.u32 + 244, ctx.r9.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r10,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r10.u32);
	// bl 0x82788090
	ctx.lr = 0x829BE480;
	sub_82788090(ctx, base);
	// bl 0x827881e0
	ctx.lr = 0x829BE484;
	sub_827881E0(ctx, base);
	// bl 0x827884a0
	ctx.lr = 0x829BE488;
	sub_827884A0(ctx, base);
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r9,r30,228
	ctx.r9.s64 = ctx.r30.s64 + 228;
	// addi r28,r11,17832
	ctx.r28.s64 = ctx.r11.s64 + 17832;
	// addi r8,r30,228
	ctx.r8.s64 = ctx.r30.s64 + 228;
	// li r7,12
	ctx.r7.s64 = 12;
	// stw r28,10156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10156, ctx.r28.u32);
	// li r3,88
	ctx.r3.s64 = 88;
	// lwz r11,-20784(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// lwz r10,484(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// lbz r10,556(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stbx r22,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r22.u8);
	// lwz r11,528(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 528);
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stbx r7,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r7.u8);
	// bl 0x821b0158
	ctx.lr = 0x829BE4E8;
	sub_821B0158(ctx, base);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE4F8;
	sub_82A0FBE0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x829BE508;
	sub_82A12C20(ctx, base);
	// lwz r11,76(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// stw r11,76(r28)
	PPC_STORE_U32(ctx.r28.u32 + 76, ctx.r11.u32);
	// lwz r11,80(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	// stw r11,80(r28)
	PPC_STORE_U32(ctx.r28.u32 + 80, ctx.r11.u32);
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// stw r11,84(r28)
	PPC_STORE_U32(ctx.r28.u32 + 84, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BE528;
	sub_82A10550(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// addi r30,r28,4
	ctx.r30.s64 = ctx.r28.s64 + 4;
	// addi r25,r11,25788
	ctx.r25.s64 = ctx.r11.s64 + 25788;
loc_829BE538:
	// lbz r11,32(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 32);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// clrlwi r19,r29,24
	ctx.r19.u64 = ctx.r29.u32 & 0xFF;
	// mulli r11,r11,5000
	ctx.r11.s64 = ctx.r11.s64 * 5000;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// stw r11,-4(r30)
	PPC_STORE_U32(ctx.r30.u32 + -4, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829d8548
	ctx.lr = 0x829BE55C;
	sub_829D8548(ctx, base);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r30,24
	ctx.r3.s64 = ctx.r30.s64 + 24;
	// bl 0x829d85c8
	ctx.lr = 0x829BE568;
	sub_829D85C8(ctx, base);
	// addi r30,r30,36
	ctx.r30.s64 = ctx.r30.s64 + 36;
	// addi r11,r28,76
	ctx.r11.s64 = ctx.r28.s64 + 76;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x829be538
	if (cr6.lt) goto loc_829BE538;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lis r9,-32192
	ctx.r9.s64 = -2109734912;
	// lis r29,-31889
	ctx.r29.s64 = -2089877504;
	// stw r27,76(r28)
	PPC_STORE_U32(ctx.r28.u32 + 76, ctx.r27.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r30,r29,7904
	ctx.r30.s64 = ctx.r29.s64 + 7904;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r11,r9,-26200
	ctx.r11.s64 = ctx.r9.s64 + -26200;
	// addi r9,r28,72
	ctx.r9.s64 = ctx.r28.s64 + 72;
	// stw r30,9720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9720, ctx.r30.u32);
	// stw r11,80(r28)
	PPC_STORE_U32(ctx.r28.u32 + 80, ctx.r11.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r9,84(r28)
	PPC_STORE_U32(ctx.r28.u32 + 84, ctx.r9.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// bl 0x821b0158
	ctx.lr = 0x829BE5B8;
	sub_821B0158(ctx, base);
	// stb r27,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r27.u8);
	// stb r27,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r27.u8);
	// stb r27,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r27.u8);
	// stb r27,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r27.u8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,7904(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7904, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829BE5D4;
	sub_82A10550(ctx, base);
	// lis r25,-31948
	ctx.r25.s64 = -2093744128;
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// stw r27,236(r30)
	PPC_STORE_U32(ctx.r30.u32 + 236, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r11,r30,232
	ctx.r11.s64 = ctx.r30.s64 + 232;
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
	// addi r29,r25,17940
	ctx.r29.s64 = ctx.r25.s64 + 17940;
	// stw r11,244(r30)
	PPC_STORE_U32(ctx.r30.u32 + 244, ctx.r11.u32);
	// stw r10,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r10.u32);
	// li r3,20
	ctx.r3.s64 = 20;
	// stw r29,10164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10164, ctx.r29.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE604;
	sub_821B0158(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE614;
	sub_82A0FBE0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,17940(r25)
	PPC_STORE_U32(ctx.r25.u32 + 17940, ctx.r11.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829BE63C;
	sub_82A10550(ctx, base);
	// lis r25,-31948
	ctx.r25.s64 = -2093744128;
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// stw r27,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
	// addi r30,r25,17812
	ctx.r30.s64 = ctx.r25.s64 + 17812;
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// stw r10,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r10.u32);
	// li r3,20
	ctx.r3.s64 = 20;
	// stw r30,10152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10152, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE66C;
	sub_821B0158(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE67C;
	sub_82A0FBE0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,17812(r25)
	PPC_STORE_U32(ctx.r25.u32 + 17812, ctx.r11.u32);
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829BE6A4;
	sub_82A10550(ctx, base);
	// lis r9,-32192
	ctx.r9.s64 = -2109734912;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stb r23,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r23.u8);
	// lis r25,-31948
	ctx.r25.s64 = -2093744128;
	// addi r11,r9,-26200
	ctx.r11.s64 = ctx.r9.s64 + -26200;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// addi r9,r30,4
	ctx.r9.s64 = ctx.r30.s64 + 4;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// addi r29,r25,17920
	ctx.r29.s64 = ctx.r25.s64 + 17920;
	// stw r27,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r27.u32);
	// stw r9,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r9.u32);
	// li r3,20
	ctx.r3.s64 = 20;
	// stw r29,10160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10160, ctx.r29.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE6DC;
	sub_821B0158(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE6EC;
	sub_82A0FBE0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,17920(r25)
	PPC_STORE_U32(ctx.r25.u32 + 17920, ctx.r11.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829BE714;
	sub_82A10550(ctx, base);
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// stw r27,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
	// addi r30,r9,17960
	ctx.r30.s64 = ctx.r9.s64 + 17960;
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// stw r10,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r10.u32);
	// li r3,48
	ctx.r3.s64 = 48;
	// stw r30,10168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10168, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE744;
	sub_821B0158(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE754;
	sub_82A0FBE0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x829BE764;
	sub_82A12C20(ctx, base);
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r11.u32);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// stw r11,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r11.u32);
	// lwz r11,44(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// stw r11,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829BE784;
	sub_82A10550(ctx, base);
	// lis r25,-31948
	ctx.r25.s64 = -2093744128;
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// stw r27,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r11,r30,32
	ctx.r11.s64 = ctx.r30.s64 + 32;
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
	// addi r29,r25,17736
	ctx.r29.s64 = ctx.r25.s64 + 17736;
	// stw r11,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r11.u32);
	// stw r10,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r10.u32);
	// li r3,28
	ctx.r3.s64 = 28;
	// stw r29,10144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10144, ctx.r29.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE7B4;
	sub_821B0158(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE7C4;
	sub_82A0FBE0(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r10,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r10.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// stw r11,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r11.u32);
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// stw r11,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829BE800;
	sub_82A10550(ctx, base);
	// lis r8,-31948
	ctx.r8.s64 = -2093744128;
	// stw r26,17736(r25)
	PPC_STORE_U32(ctx.r25.u32 + 17736, ctx.r26.u32);
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// stw r27,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r27.u32);
	// addi r9,r29,12
	ctx.r9.s64 = ctx.r29.s64 + 12;
	// stw r26,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r26.u32);
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
	// addi r30,r8,17764
	ctx.r30.s64 = ctx.r8.s64 + 17764;
	// stw r9,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r9.u32);
	// stw r10,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r10.u32);
	// li r3,48
	ctx.r3.s64 = 48;
	// stw r30,10148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10148, ctx.r30.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bl 0x821b0158
	ctx.lr = 0x829BE83C;
	sub_821B0158(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE84C;
	sub_82A0FBE0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x829BE85C;
	sub_82A12C20(ctx, base);
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r11.u32);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// stw r11,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r11.u32);
	// lwz r11,44(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// stw r11,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829BE87C;
	sub_82A10550(ctx, base);
	// lis r8,-32192
	ctx.r8.s64 = -2109734912;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stb r27,23(r30)
	PPC_STORE_U8(ctx.r30.u32 + 23, ctx.r27.u8);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stb r23,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r23.u8);
	// addi r11,r8,-26200
	ctx.r11.s64 = ctx.r8.s64 + -26200;
	// stw r27,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r27.u32);
	// addi r10,r30,32
	ctx.r10.s64 = ctx.r30.s64 + 32;
	// stw r11,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r11.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r10,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r10.u32);
	// bl 0x8253bc10
	ctx.lr = 0x829BE8AC;
	sub_8253BC10(ctx, base);
	// addi r11,r31,1192
	ctx.r11.s64 = ctx.r31.s64 + 1192;
	// li r3,8452
	ctx.r3.s64 = 8452;
	// stw r11,9644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9644, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE8BC;
	sub_821B0158(ctx, base);
	// li r5,8452
	ctx.r5.s64 = 8452;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE8CC;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,1192
	ctx.r3.s64 = ctx.r31.s64 + 1192;
	// li r5,8452
	ctx.r5.s64 = 8452;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829BE8DC;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829be8ec
	if (cr6.eq) goto loc_829BE8EC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BE8EC;
	sub_82A10550(ctx, base);
loc_829BE8EC:
	// addi r11,r31,1192
	ctx.r11.s64 = ctx.r31.s64 + 1192;
	// addi r10,r11,152
	ctx.r10.s64 = ctx.r11.s64 + 152;
loc_829BE8F4:
	// li r9,18
	ctx.r9.s64 = 18;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829BE900:
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bge cr6,0x829be914
	if (!cr6.lt) goto loc_829BE914;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// b 0x829be918
	goto loc_829BE918;
loc_829BE914:
	// stbx r23,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r23.u8);
loc_829BE918:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x829be900
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BE900;
	// addi r11,r31,1192
	ctx.r11.s64 = ctx.r31.s64 + 1192;
	// addi r10,r10,18
	ctx.r10.s64 = ctx.r10.s64 + 18;
	// addi r11,r11,188
	ctx.r11.s64 = ctx.r11.s64 + 188;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x829be8f4
	if (cr6.lt) goto loc_829BE8F4;
	// addi r11,r31,10088
	ctx.r11.s64 = ctx.r31.s64 + 10088;
	// li r3,36
	ctx.r3.s64 = 36;
	// stw r11,10124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10124, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE944;
	sub_821B0158(ctx, base);
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE954;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,10088
	ctx.r3.s64 = ctx.r31.s64 + 10088;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x829BE964;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BE96C;
	sub_82A10550(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r3,1656
	ctx.r3.s64 = 1656;
	// addi r30,r11,4920
	ctx.r30.s64 = ctx.r11.s64 + 4920;
	// stw r30,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BE980;
	sub_821B0158(ctx, base);
	// li r5,1656
	ctx.r5.s64 = 1656;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BE990;
	sub_82A0FBE0(ctx, base);
	// addi r3,r30,32
	ctx.r3.s64 = ctx.r30.s64 + 32;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,1656
	ctx.r5.s64 = 1656;
	// bl 0x82a12c20
	ctx.lr = 0x829BE9A0;
	sub_82A12C20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BE9A8;
	sub_82A10550(ctx, base);
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lbz r10,-30610(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + -30610);
loc_829BE9B4:
	// li r8,18
	ctx.r8.s64 = 18;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_829BE9C0:
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,5,19,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1FE0;
	// add r6,r9,r11
	ctx.r6.u64 = ctx.r9.u64 + ctx.r11.u64;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// addi r8,r30,108
	ctx.r8.s64 = ctx.r30.s64 + 108;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// rlwinm r5,r10,29,27,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 ^ ctx.r10.u64;
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r5.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r5,r10,8,16,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF00;
	// srawi r5,r5,8
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFF) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 8;
	// addze r5,r5
	temp.s64 = ctx.r5.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r5.u32;
	ctx.r5.s64 = temp.s64;
	// subfic r5,r5,128
	xer.ca = ctx.r5.u32 <= 128;
	ctx.r5.s64 = 128 - ctx.r5.s64;
	// extsw r5,r5
	ctx.r5.s64 = ctx.r5.s32;
	// std r5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfsx f0,r6,r8
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + ctx.r8.u32, temp.u32);
	// bdnz 0x829be9c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BE9C0;
	// addi r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 + 828;
	// cmpwi cr6,r9,1656
	cr6.compare<int32_t>(ctx.r9.s32, 1656, xer);
	// blt cr6,0x829be9b4
	if (cr6.lt) goto loc_829BE9B4;
	// lwz r3,-20784(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// stb r10,-30610(r7)
	PPC_STORE_U8(ctx.r7.u32 + -30610, ctx.r10.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829bea5c
	if (cr6.eq) goto loc_829BEA5C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BEA4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829bea5c
	if (!cr0.eq) goto loc_829BEA5C;
	// bl 0x82530330
	ctx.lr = 0x829BEA58;
	sub_82530330(ctx, base);
	// bl 0x829c1f98
	ctx.lr = 0x829BEA5C;
	sub_829C1F98(ctx, base);
loc_829BEA5C:
	// addi r11,r31,392
	ctx.r11.s64 = ctx.r31.s64 + 392;
	// li r3,796
	ctx.r3.s64 = 796;
	// stw r11,1188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1188, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BEA6C;
	sub_821B0158(ctx, base);
	// li r5,796
	ctx.r5.s64 = 796;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BEA7C;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,796
	ctx.r5.s64 = 796;
	// bl 0x82a12c20
	ctx.lr = 0x829BEA8C;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BEA94;
	sub_82A10550(ctx, base);
	// li r11,121
	ctx.r11.s64 = 121;
	// addi r10,r31,392
	ctx.r10.s64 = ctx.r31.s64 + 392;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829BEAA4:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829beaa4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BEAA4;
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r21,880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 880, ctx.r21.u32);
	// stw r21,884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 884, ctx.r21.u32);
	// addi r10,r31,392
	ctx.r10.s64 = ctx.r31.s64 + 392;
	// stw r21,888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 888, ctx.r21.u32);
	// addi r11,r31,392
	ctx.r11.s64 = ctx.r31.s64 + 392;
	// stw r21,892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 892, ctx.r21.u32);
	// addi r10,r10,628
	ctx.r10.s64 = ctx.r10.s64 + 628;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829BEAD0:
	// stw r21,-124(r10)
	PPC_STORE_U32(ctx.r10.u32 + -124, ctx.r21.u32);
	// stwu r21,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r21.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829bead0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BEAD0;
	// li r10,18
	ctx.r10.s64 = 18;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829BEAE8:
	// addi r10,r31,392
	ctx.r10.s64 = ctx.r31.s64 + 392;
	// addi r10,r10,778
	ctx.r10.s64 = ctx.r10.s64 + 778;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r23,-18(r10)
	PPC_STORE_U8(ctx.r10.u32 + -18, ctx.r23.u8);
	// stb r23,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r23.u8);
	// bdnz 0x829beae8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BEAE8;
	// addi r11,r31,80
	ctx.r11.s64 = ctx.r31.s64 + 80;
	// li r3,288
	ctx.r3.s64 = 288;
	// stw r11,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x829BEB14;
	sub_821B0158(ctx, base);
	// li r5,288
	ctx.r5.s64 = 288;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829BEB24;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,288
	ctx.r5.s64 = 288;
	// bl 0x82a12c20
	ctx.lr = 0x829BEB34;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x829BEB3C;
	sub_82A10550(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r11,r31,-12
	ctx.r11.s64 = ctx.r31.s64 + -12;
	// stw r31,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829BEB4C:
	// stw r21,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r21.u32);
	// stw r21,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r21.u32);
	// stwu r27,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r27.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829beb4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BEB4C;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x829bfaa0
	ctx.lr = 0x829BEB64;
	sub_829BFAA0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82788b08
	ctx.lr = 0x829BEB6C;
	sub_82788B08(ctx, base);
	// stb r27,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r27.u8);
	// stb r27,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r27.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,98
	ctx.r3.s64 = ctx.r1.s64 + 98;
	// bl 0x829d8548
	ctx.lr = 0x829BEB80;
	sub_829D8548(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x829d85c8
	ctx.lr = 0x829BEB8C;
	sub_829D85C8(ctx, base);
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// mulli r8,r10,18
	ctx.r8.s64 = ctx.r10.s64 * 18;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
loc_829BEBA8:
	// add r6,r8,r11
	ctx.r6.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lhzu r7,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r7.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r7,r6,r28
	PPC_STORE_U16(ctx.r6.u32 + ctx.r28.u32, ctx.r7.u16);
	// bdnz 0x829beba8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BEBA8;
	// ld r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// mulli r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 * 36;
	// addi r9,r28,28
	ctx.r9.s64 = ctx.r28.s64 + 28;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r28,72
	ctx.r3.s64 = ctx.r28.s64 + 72;
	// stdx r11,r10,r9
	PPC_STORE_U64(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u64);
	// bl 0x8278c120
	ctx.lr = 0x829BEBE0;
	sub_8278C120(ctx, base);
	// stb r22,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r22.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,98
	ctx.r3.s64 = ctx.r1.s64 + 98;
	// bl 0x829d8548
	ctx.lr = 0x829BEBF0;
	sub_829D8548(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x829d85c8
	ctx.lr = 0x829BEBFC;
	sub_829D85C8(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// lbz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mulli r11,r9,18
	ctx.r11.s64 = ctx.r9.s64 * 18;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
loc_829BEC14:
	// add r7,r11,r27
	ctx.r7.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lhzu r8,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r8.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r8,r7,r28
	PPC_STORE_U16(ctx.r7.u32 + ctx.r28.u32, ctx.r8.u16);
	// bdnz 0x829bec14
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829BEC14;
	// mulli r10,r9,36
	ctx.r10.s64 = ctx.r9.s64 * 36;
	// ld r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// addi r9,r28,28
	ctx.r9.s64 = ctx.r28.s64 + 28;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r28,72
	ctx.r3.s64 = ctx.r28.s64 + 72;
	// stdx r11,r10,r9
	PPC_STORE_U64(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u64);
	// bl 0x8278c120
	ctx.lr = 0x829BEC4C;
	sub_8278C120(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BEC54"))) PPC_WEAK_FUNC(sub_829BEC54);
PPC_FUNC_IMPL(__imp__sub_829BEC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BEC58"))) PPC_WEAK_FUNC(sub_829BEC58);
PPC_FUNC_IMPL(__imp__sub_829BEC58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829BEC60;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BEC7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829becac
	if (cr0.eq) goto loc_829BECAC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829d9010
	ctx.lr = 0x829BEC8C;
	sub_829D9010(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x829bedcc
	if (cr0.eq) goto loc_829BEDCC;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,17920
	ctx.r11.s64 = ctx.r11.s64 + 17920;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x8278c120
	ctx.lr = 0x829BECA8;
	sub_8278C120(ctx, base);
	// b 0x829bedcc
	goto loc_829BEDCC;
loc_829BECAC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r30,r11,-20848
	ctx.r30.s64 = ctx.r11.s64 + -20848;
	// addi r27,r10,26320
	ctx.r27.s64 = ctx.r10.s64 + 26320;
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// lbz r10,1832(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 1832);
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// stb r10,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r10.u8);
	// bl 0x82788998
	ctx.lr = 0x829BECD0;
	sub_82788998(ctx, base);
	// bl 0x82787cf8
	ctx.lr = 0x829BECD4;
	sub_82787CF8(ctx, base);
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829becf0
	if (!cr0.eq) goto loc_829BECF0;
	// lbz r11,280(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 280);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x829becf4
	if (!cr6.eq) goto loc_829BECF4;
loc_829BECF0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829BECF4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bed70
	if (cr0.eq) goto loc_829BED70;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r28,1000
	ctx.r28.s64 = 1000;
	// addi r29,r11,25788
	ctx.r29.s64 = ctx.r11.s64 + 25788;
	// addi r31,r10,17832
	ctx.r31.s64 = ctx.r10.s64 + 17832;
	// lwz r11,17832(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 17832);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,17832(r10)
	PPC_STORE_U32(ctx.r10.u32 + 17832, ctx.r11.u32);
	// bgt 0x829bed3c
	if (cr0.gt) goto loc_829BED3C;
	// lbz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mulli r11,r11,5000
	ctx.r11.s64 = ctx.r11.s64 * 5000;
	// divw r11,r11,r28
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x829d8740
	ctx.lr = 0x829BED3C;
	sub_829D8740(ctx, base);
loc_829BED3C:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// bgt 0x829bed68
	if (cr0.gt) goto loc_829BED68;
	// lbz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// mulli r11,r11,5000
	ctx.r11.s64 = ctx.r11.s64 * 5000;
	// divw r11,r11,r28
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// bl 0x829d8740
	ctx.lr = 0x829BED68;
	sub_829D8740(ctx, base);
loc_829BED68:
	// bl 0x829d95f0
	ctx.lr = 0x829BED6C;
	sub_829D95F0(ctx, base);
	// bl 0x829d8398
	ctx.lr = 0x829BED70;
	sub_829D8398(ctx, base);
loc_829BED70:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x829d9010
	ctx.lr = 0x829BED78;
	sub_829D9010(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x829bed94
	if (cr0.eq) goto loc_829BED94;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,17920
	ctx.r11.s64 = ctx.r11.s64 + 17920;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x8278c120
	ctx.lr = 0x829BED94;
	sub_8278C120(ctx, base);
loc_829BED94:
	// bl 0x829d9a20
	ctx.lr = 0x829BED98;
	sub_829D9A20(ctx, base);
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829bedb4
	if (!cr0.eq) goto loc_829BEDB4;
	// lbz r11,280(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 280);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x829bedb8
	if (!cr6.eq) goto loc_829BEDB8;
loc_829BEDB4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829BEDB8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bedc4
	if (cr0.eq) goto loc_829BEDC4;
	// bl 0x829d7ea0
	ctx.lr = 0x829BEDC4;
	sub_829D7EA0(ctx, base);
loc_829BEDC4:
	// bl 0x82788e20
	ctx.lr = 0x829BEDC8;
	sub_82788E20(ctx, base);
	// bl 0x8253afc8
	ctx.lr = 0x829BEDCC;
	sub_8253AFC8(ctx, base);
loc_829BEDCC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829BEDD4"))) PPC_WEAK_FUNC(sub_829BEDD4);
PPC_FUNC_IMPL(__imp__sub_829BEDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829BEDD8"))) PPC_WEAK_FUNC(sub_829BEDD8);
PPC_FUNC_IMPL(__imp__sub_829BEDD8) {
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
	ctx.lr = 0x829BEDE0;
	__savegprlr_24(ctx, base);
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,236(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 236);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829BEE00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82787b80
	ctx.lr = 0x829BEE08;
	sub_82787B80(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827883d0
	ctx.lr = 0x829BEE10;
	sub_827883D0(ctx, base);
	// bl 0x827884a0
	ctx.lr = 0x829BEE14;
	sub_827884A0(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r27,20
	ctx.r27.s64 = 20;
	// addi r11,r11,6544
	ctx.r11.s64 = ctx.r11.s64 + 6544;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,1408
	ctx.r30.s64 = ctx.r11.s64 + 1408;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r28,r11,7904
	ctx.r28.s64 = ctx.r11.s64 + 7904;
loc_829BEE30:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829beeac
	if (cr0.eq) goto loc_829BEEAC;
	// lbz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// mr. r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829bee54
	if (cr0.eq) goto loc_829BEE54;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829bee58
	if (cr6.lt) goto loc_829BEE58;
loc_829BEE54:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_829BEE58:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829beeac
	if (cr0.eq) goto loc_829BEEAC;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829bee70
	if (cr6.lt) goto loc_829BEE70;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829BEE70:
	// addi r9,r11,120
	ctx.r9.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// addi r10,r28,96
	ctx.r10.s64 = ctx.r28.s64 + 96;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 * 68;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829BEEAC;
	sub_82A12C20(ctx, base);
loc_829BEEAC:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r30,r30,-68
	ctx.r30.s64 = ctx.r30.s64 + -68;
	// bne 0x829bee30
	if (!cr0.eq) goto loc_829BEE30;
	// bl 0x8253c290
	ctx.lr = 0x829BEEBC;
	sub_8253C290(ctx, base);
	// bl 0x825401a0
	ctx.lr = 0x829BEEC0;
	sub_825401A0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,26268
	ctx.r11.s64 = ctx.r11.s64 + 26268;
	// addi r7,r10,26320
	ctx.r7.s64 = ctx.r10.s64 + 26320;
	// addi r3,r7,2176
	ctx.r3.s64 = ctx.r7.s64 + 2176;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82881498
	ctx.lr = 0x829BEEE4;
	sub_82881498(ctx, base);
	// addi r10,r1,81
	ctx.r10.s64 = ctx.r1.s64 + 81;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// li r9,128
	ctx.r9.s64 = 128;
	// lwz r11,2212(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2212);
	// clrlwi r8,r3,25
	ctx.r8.u64 = ctx.r3.u32 & 0x7F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stb r31,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r31.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r31,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r31.u8);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r31,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r31.u8);
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// or r30,r8,r11
	ctx.r30.u64 = ctx.r8.u64 | ctx.r11.u64;
	// bl 0x82534510
	ctx.lr = 0x829BEF20;
	sub_82534510(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// clrlwi r9,r30,25
	ctx.r9.u64 = ctx.r30.u32 & 0x7F;
	// addi r10,r10,23928
	ctx.r10.s64 = ctx.r10.s64 + 23928;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,480(r10)
	PPC_STORE_U32(ctx.r10.u32 + 480, ctx.r31.u32);
	// bl 0x82534510
	ctx.lr = 0x829BEF44;
	sub_82534510(ctx, base);
	// bl 0x828d8408
	ctx.lr = 0x829BEF48;
	sub_828D8408(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x829bf020
	if (cr0.eq) goto loc_829BF020;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r28,16(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r26,r11,244
	ctx.r26.s64 = ctx.r11.s64 + 244;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// lfs f31,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// addi r25,r11,16460
	ctx.r25.s64 = ctx.r11.s64 + 16460;
	// addi r24,r10,16472
	ctx.r24.s64 = ctx.r10.s64 + 16472;
loc_829BEF7C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829bef9c
	if (cr6.eq) goto loc_829BEF9C;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// b 0x829befa0
	goto loc_829BEFA0;
loc_829BEF9C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_829BEFA0:
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x829bf004
	if (!cr6.lt) goto loc_829BF004;
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f31,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r31,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r31.u8);
	// stb r31,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r31.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r31,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r31.u8);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stb r31,106(r1)
	PPC_STORE_U8(ctx.r1.u32 + 106, ctx.r31.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r10,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r10.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r9,107(r1)
	PPC_STORE_U8(ctx.r1.u32 + 107, ctx.r9.u8);
	// bl 0x828db3a8
	ctx.lr = 0x829BEFFC;
	sub_828DB3A8(ctx, base);
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// b 0x829bef7c
	goto loc_829BEF7C;
loc_829BF004:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// addi r26,r26,7572
	ctx.r26.s64 = ctx.r26.s64 + 7572;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x829bef7c
	if (cr6.lt) goto loc_829BEF7C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d85a0
	ctx.lr = 0x829BF020;
	sub_828D85A0(ctx, base);
loc_829BF020:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

