#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82A1D538"))) PPC_WEAK_FUNC(sub_82A1D538);
PPC_FUNC_IMPL(__imp__sub_82A1D538) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r11,r11,15736
	ctx.r11.s64 = ctx.r11.s64 + 15736;
	// stw r11,-23088(r10)
	PPC_STORE_U32(ctx.r10.u32 + -23088, ctx.r11.u32);
	// bl 0x82a2d9a0
	ctx.lr = 0x82A1D55C;
	sub_82A2D9A0(ctx, base);
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r11,-23084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -23084);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a1d65c
	if (!cr6.eq) goto loc_82A1D65C;
	// bl 0x82a222c0
	ctx.lr = 0x82A1D570;
	sub_82A222C0(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A1D574;
	sub_82E10E90(ctx, base);
	// bl 0x82a2d338
	ctx.lr = 0x82A1D578;
	sub_82A2D338(ctx, base);
	// bl 0x82a2c6f8
	ctx.lr = 0x82A1D57C;
	sub_82A2C6F8(ctx, base);
	// bl 0x82a2b9b8
	ctx.lr = 0x82A1D580;
	sub_82A2B9B8(ctx, base);
	// bl 0x82a274e8
	ctx.lr = 0x82A1D584;
	sub_82A274E8(ctx, base);
	// bl 0x82a2a6b8
	ctx.lr = 0x82A1D588;
	sub_82A2A6B8(ctx, base);
	// bl 0x82a29508
	ctx.lr = 0x82A1D58C;
	sub_82A29508(ctx, base);
	// bl 0x82a29358
	ctx.lr = 0x82A1D590;
	sub_82A29358(ctx, base);
	// bl 0x82a21a58
	ctx.lr = 0x82A1D594;
	sub_82A21A58(ctx, base);
	// bl 0x82a29238
	ctx.lr = 0x82A1D598;
	sub_82A29238(ctx, base);
	// bl 0x82a226c0
	ctx.lr = 0x82A1D59C;
	sub_82A226C0(ctx, base);
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-11040
	ctx.r3.s64 = ctx.r11.s64 + -11040;
	// bl 0x82e10e90
	ctx.lr = 0x82A1D5AC;
	sub_82E10E90(ctx, base);
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-11040
	ctx.r3.s64 = ctx.r11.s64 + -11040;
	// bl 0x82a29168
	ctx.lr = 0x82A1D5BC;
	sub_82A29168(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r5,6272
	ctx.r5.s64 = 6272;
	// addi r3,r11,-28512
	ctx.r3.s64 = ctx.r11.s64 + -28512;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A1D5D0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32094
	ctx.r10.s64 = -2103312384;
	// addi r7,r11,15856
	ctx.r7.s64 = ctx.r11.s64 + 15856;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r10,-11032
	ctx.r5.s64 = ctx.r10.s64 + -11032;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a22cb8
	ctx.lr = 0x82A1D5F0;
	sub_82A22CB8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32094
	ctx.r10.s64 = -2103312384;
	// addi r6,r11,15840
	ctx.r6.s64 = ctx.r11.s64 + 15840;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,-10992
	ctx.r4.s64 = ctx.r10.s64 + -10992;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82a22b20
	ctx.lr = 0x82A1D60C;
	sub_82A22B20(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32015
	ctx.r9.s64 = -2098135040;
	// addi r6,r10,15820
	ctx.r6.s64 = ctx.r10.s64 + 15820;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,-23068(r11)
	PPC_STORE_U32(ctx.r11.u32 + -23068, ctx.r3.u32);
	// addi r4,r9,-17128
	ctx.r4.s64 = ctx.r9.s64 + -17128;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82a22b20
	ctx.lr = 0x82A1D630;
	sub_82A22B20(ctx, base);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// lis r8,-31946
	ctx.r8.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-23064(r10)
	PPC_STORE_U32(ctx.r10.u32 + -23064, ctx.r11.u32);
	// stw r3,-23076(r9)
	PPC_STORE_U32(ctx.r9.u32 + -23076, ctx.r3.u32);
	// li r3,60
	ctx.r3.s64 = 60;
	// stw r11,-23072(r8)
	PPC_STORE_U32(ctx.r8.u32 + -23072, ctx.r11.u32);
	// bl 0x82a286c8
	ctx.lr = 0x82A1D654;
	sub_82A286C8(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A1D658;
	sub_82E10E90(ctx, base);
	// lwz r11,-23084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -23084);
loc_82A1D65C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-23084(r31)
	PPC_STORE_U32(ctx.r31.u32 + -23084, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A1D678"))) PPC_WEAK_FUNC(sub_82A1D678);
PPC_FUNC_IMPL(__imp__sub_82A1D678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1D680;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,-23084(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23084);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a1d6a4
	if (cr6.gt) goto loc_82A1D6A4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,15920
	ctx.r3.s64 = ctx.r11.s64 + 15920;
	// bl 0x82a22550
	ctx.lr = 0x82A1D6A0;
	sub_82A22550(ctx, base);
	// b 0x82a1d768
	goto loc_82A1D768;
loc_82A1D6A4:
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,-23084(r10)
	PPC_STORE_U32(ctx.r10.u32 + -23084, ctx.r11.u32);
	// bne 0x82a1d768
	if (!cr0.eq) goto loc_82A1D768;
	// bl 0x82a28cc8
	ctx.lr = 0x82A1D6B4;
	sub_82A28CC8(ctx, base);
	// bl 0x82a22220
	ctx.lr = 0x82A1D6B8;
	sub_82A22220(ctx, base);
	// bl 0x82a29440
	ctx.lr = 0x82A1D6BC;
	sub_82A29440(ctx, base);
	// bl 0x82a2a708
	ctx.lr = 0x82A1D6C0;
	sub_82A2A708(ctx, base);
	// bl 0x82a292c0
	ctx.lr = 0x82A1D6C4;
	sub_82A292C0(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A1D6C8;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a22bf8
	ctx.lr = 0x82A1D6D4;
	sub_82A22BF8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r4,-23068(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23068);
	// bl 0x82a22bf8
	ctx.lr = 0x82A1D6E4;
	sub_82A22BF8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,-23076(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23076);
	// bl 0x82a22bf8
	ctx.lr = 0x82A1D6F4;
	sub_82A22BF8(ctx, base);
	// bl 0x82a22750
	ctx.lr = 0x82A1D6F8;
	sub_82A22750(ctx, base);
	// bl 0x82a29560
	ctx.lr = 0x82A1D6FC;
	sub_82A29560(ctx, base);
	// bl 0x82a274e8
	ctx.lr = 0x82A1D700;
	sub_82A274E8(ctx, base);
	// bl 0x82a2ba20
	ctx.lr = 0x82A1D704;
	sub_82A2BA20(ctx, base);
	// bl 0x82a2c770
	ctx.lr = 0x82A1D708;
	sub_82A2C770(ctx, base);
	// bl 0x82a2d3a0
	ctx.lr = 0x82A1D70C;
	sub_82A2D3A0(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A1D710;
	sub_82E10E90(ctx, base);
	// li r31,1024
	ctx.r31.s64 = 1024;
loc_82A1D714:
	// bl 0x82a223a0
	ctx.lr = 0x82A1D718;
	sub_82A223A0(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A1D71C;
	sub_82A223E0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82a1d714
	if (!cr0.eq) goto loc_82A1D714;
	// bl 0x82a22338
	ctx.lr = 0x82A1D728;
	sub_82A22338(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r11,-28512
	ctx.r30.s64 = ctx.r11.s64 + -28512;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r29,r11,15872
	ctx.r29.s64 = ctx.r11.s64 + 15872;
loc_82A1D73C:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82a1d758
	if (cr0.eq) goto loc_82A1D758;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a22550
	ctx.lr = 0x82A1D750;
	sub_82A22550(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a28c90
	ctx.lr = 0x82A1D758;
	sub_82A28C90(ctx, base);
loc_82A1D758:
	// addi r31,r31,196
	ctx.r31.s64 = ctx.r31.s64 + 196;
	// addi r11,r30,6272
	ctx.r11.s64 = ctx.r30.s64 + 6272;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1d73c
	if (cr6.lt) goto loc_82A1D73C;
loc_82A1D768:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1D770"))) PPC_WEAK_FUNC(sub_82A1D770);
PPC_FUNC_IMPL(__imp__sub_82A1D770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r11,-23084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23084);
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

__attribute__((alias("__imp__sub_82A1D784"))) PPC_WEAK_FUNC(sub_82A1D784);
PPC_FUNC_IMPL(__imp__sub_82A1D784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1D788"))) PPC_WEAK_FUNC(sub_82A1D788);
PPC_FUNC_IMPL(__imp__sub_82A1D788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r8,r11,-23060
	ctx.r8.s64 = ctx.r11.s64 + -23060;
loc_82A1D790:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a1d790
	if (!cr0.eq) goto loc_82A1D790;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x82a2dd40
	sub_82A2DD40(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1D7BC"))) PPC_WEAK_FUNC(sub_82A1D7BC);
PPC_FUNC_IMPL(__imp__sub_82A1D7BC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1D7C0"))) PPC_WEAK_FUNC(sub_82A1D7C0);
PPC_FUNC_IMPL(__imp__sub_82A1D7C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r8,r11,-23060
	ctx.r8.s64 = ctx.r11.s64 + -23060;
loc_82A1D7C8:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a1d7c8
	if (!cr0.eq) goto loc_82A1D7C8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x82a2de80
	sub_82A2DE80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1D7F4"))) PPC_WEAK_FUNC(sub_82A1D7F4);
PPC_FUNC_IMPL(__imp__sub_82A1D7F4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1D7F8"))) PPC_WEAK_FUNC(sub_82A1D7F8);
PPC_FUNC_IMPL(__imp__sub_82A1D7F8) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r11,-23060(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23060);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a1d828
	if (cr6.gt) goto loc_82A1D828;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16072
	ctx.r3.s64 = ctx.r11.s64 + 16072;
	// bl 0x82a219e8
	ctx.lr = 0x82A1D820;
	sub_82A219E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a1d834
	goto loc_82A1D834;
loc_82A1D828:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// bl 0x82a2e130
	ctx.lr = 0x82A1D830;
	sub_82A2E130(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82A1D834:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1D844"))) PPC_WEAK_FUNC(sub_82A1D844);
PPC_FUNC_IMPL(__imp__sub_82A1D844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1D848"))) PPC_WEAK_FUNC(sub_82A1D848);
PPC_FUNC_IMPL(__imp__sub_82A1D848) {
	PPC_FUNC_PROLOGUE();
	// b 0x82a2de00
	sub_82A2DE00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1D84C"))) PPC_WEAK_FUNC(sub_82A1D84C);
PPC_FUNC_IMPL(__imp__sub_82A1D84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1D850"))) PPC_WEAK_FUNC(sub_82A1D850);
PPC_FUNC_IMPL(__imp__sub_82A1D850) {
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a2e060
	ctx.lr = 0x82A1D864;
	sub_82A2E060(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1D878"))) PPC_WEAK_FUNC(sub_82A1D878);
PPC_FUNC_IMPL(__imp__sub_82A1D878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r9,-31864
	ctx.r9.s64 = -2088239104;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// lis r10,-31864
	ctx.r10.s64 = -2088239104;
	// addi r8,r11,-8992
	ctx.r8.s64 = ctx.r11.s64 + -8992;
	// addi r31,r10,-9280
	ctx.r31.s64 = ctx.r10.s64 + -9280;
	// lwz r11,-9024(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -9024);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// srawi r10,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 4;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r10,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bne cr6,0x82a1d8c8
	if (!cr6.eq) goto loc_82A1D8C8;
	// rlwinm r31,r3,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r31,r8
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r8.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// sthx r30,r31,r8
	PPC_STORE_U16(ctx.r31.u32 + ctx.r8.u32, ctx.r30.u16);
loc_82A1D8C8:
	// rlwinm r31,r3,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r5,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r6,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r6.u32);
	// stw r7,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r7.u32);
	// stb r3,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r3.u8);
	// stb r4,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r4.u8);
	// lhzx r8,r31,r8
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r8.u32);
	// stw r10,-9024(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9024, ctx.r10.u32);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1D8FC"))) PPC_WEAK_FUNC(sub_82A1D8FC);
PPC_FUNC_IMPL(__imp__sub_82A1D8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1D900"))) PPC_WEAK_FUNC(sub_82A1D900);
PPC_FUNC_IMPL(__imp__sub_82A1D900) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82a1d938
	if (cr6.lt) goto loc_82A1D938;
	// cmpwi cr6,r3,256
	cr6.compare<int32_t>(ctx.r3.s32, 256, xer);
	// bge cr6,0x82a1d938
	if (!cr6.lt) goto loc_82A1D938;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82a1d930
	if (!cr6.eq) goto loc_82A1D930;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16228
	ctx.r3.s64 = ctx.r11.s64 + 16228;
	// b 0x82a1d940
	goto loc_82A1D940;
loc_82A1D930:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a1d948
	goto loc_82A1D948;
loc_82A1D938:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16172
	ctx.r3.s64 = ctx.r11.s64 + 16172;
loc_82A1D940:
	// bl 0x82a27530
	ctx.lr = 0x82A1D944;
	sub_82A27530(ctx, base);
	// li r3,-3
	ctx.r3.s64 = -3;
loc_82A1D948:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1D958"))) PPC_WEAK_FUNC(sub_82A1D958);
PPC_FUNC_IMPL(__imp__sub_82A1D958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,-7904
	ctx.r11.s64 = ctx.r11.s64 + -7904;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82A1D96C:
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82a1d990
	if (cr0.eq) goto loc_82A1D990;
	// addi r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 + 52;
	// addi r8,r11,832
	ctx.r8.s64 = ctx.r11.s64 + 832;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x82a1d96c
	if (cr6.lt) goto loc_82A1D96C;
	// blr 
	return;
loc_82A1D990:
	// mulli r10,r9,52
	ctx.r10.s64 = ctx.r9.s64 * 52;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1D99C"))) PPC_WEAK_FUNC(sub_82A1D99C);
PPC_FUNC_IMPL(__imp__sub_82A1D99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1D9A0"))) PPC_WEAK_FUNC(sub_82A1D9A0);
PPC_FUNC_IMPL(__imp__sub_82A1D9A0) {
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
	// bl 0x82a1d958
	ctx.lr = 0x82A1D9B4;
	sub_82A1D958(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82a1d9d0
	if (!cr0.eq) goto loc_82A1D9D0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16328
	ctx.r3.s64 = ctx.r11.s64 + 16328;
loc_82A1D9C4:
	// bl 0x82a27530
	ctx.lr = 0x82A1D9C8;
	sub_82A27530(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a1da28
	goto loc_82A1DA28;
loc_82A1D9D0:
	// li r4,256
	ctx.r4.s64 = 256;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a2b360
	ctx.lr = 0x82A1D9DC;
	sub_82A2B360(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a1d9f4
	if (!cr0.eq) goto loc_82A1D9F4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16272
	ctx.r3.s64 = ctx.r11.s64 + 16272;
	// b 0x82a1d9c4
	goto loc_82A1D9C4;
loc_82A1D9F4:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,512
	ctx.r9.s64 = 512;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stb r10,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r9,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r9.u32);
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
loc_82A1DA28:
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

__attribute__((alias("__imp__sub_82A1DA3C"))) PPC_WEAK_FUNC(sub_82A1DA3C);
PPC_FUNC_IMPL(__imp__sub_82A1DA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1DA40"))) PPC_WEAK_FUNC(sub_82A1DA40);
PPC_FUNC_IMPL(__imp__sub_82A1DA40) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82a1da6c
	if (!cr6.eq) goto loc_82A1DA6C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16380
	ctx.r3.s64 = ctx.r11.s64 + 16380;
	// bl 0x82a27530
	ctx.lr = 0x82A1DA64;
	sub_82A27530(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1da9c
	goto loc_82A1DA9C;
loc_82A1DA6C:
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// stw r5,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r5.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// li r7,-2048
	ctx.r7.s64 = -2048;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// clrldi r7,r7,22
	ctx.r7.u64 = ctx.r7.u64 & 0x3FFFFFFFFFF;
	// bl 0x82a2b3b0
	ctx.lr = 0x82A1DA98;
	sub_82A2B3B0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A1DA9C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1DAAC"))) PPC_WEAK_FUNC(sub_82A1DAAC);
PPC_FUNC_IMPL(__imp__sub_82A1DAAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1DAB0"))) PPC_WEAK_FUNC(sub_82A1DAB0);
PPC_FUNC_IMPL(__imp__sub_82A1DAB0) {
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
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a1db14
	if (cr6.eq) goto loc_82A1DB14;
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82a1db14
	if (!cr0.eq) goto loc_82A1DB14;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// lwz r11,-9020(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -9020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a1daf8
	if (!cr6.eq) goto loc_82A1DAF8;
	// lwz r4,36(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// bl 0x82e10e90
	ctx.lr = 0x82A1DAF8;
	sub_82E10E90(ctx, base);
loc_82A1DAF8:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1DB14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A1DB14:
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

__attribute__((alias("__imp__sub_82A1DB28"))) PPC_WEAK_FUNC(sub_82A1DB28);
PPC_FUNC_IMPL(__imp__sub_82A1DB28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1DB30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82a2a9e0
	ctx.lr = 0x82A1DB48;
	sub_82A2A9E0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a1db58
	if (cr6.eq) goto loc_82A1DB58;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2b700
	ctx.lr = 0x82A1DB58;
	sub_82A2B700(ctx, base);
loc_82A1DB58:
	// bl 0x82e10e90
	ctx.lr = 0x82A1DB5C;
	sub_82E10E90(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a1db80
	if (!cr6.lt) goto loc_82A1DB80;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82A1DB80:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// bne cr6,0x82a1dba0
	if (!cr6.eq) goto loc_82A1DBA0;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// b 0x82a1dbf8
	goto loc_82A1DBF8;
loc_82A1DBA0:
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2aaf8
	ctx.lr = 0x82A1DBAC;
	sub_82A2AAF8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2b620
	ctx.lr = 0x82A1DBB8;
	sub_82A2B620(ctx, base);
	// lwz r4,40(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2b228
	ctx.lr = 0x82A1DBC4;
	sub_82A2B228(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x82a2b320
	ctx.lr = 0x82A1DBDC;
	sub_82A2B320(ctx, base);
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2aa20
	ctx.lr = 0x82A1DBE8;
	sub_82A2AA20(ctx, base);
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2b498
	ctx.lr = 0x82A1DBF4;
	sub_82A2B498(ctx, base);
	// lwz r30,24(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
loc_82A1DBF8:
	// bl 0x82e10e90
	ctx.lr = 0x82A1DBFC;
	sub_82E10E90(ctx, base);
	// bl 0x82a29078
	ctx.lr = 0x82A1DC00;
	sub_82A29078(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1DC0C"))) PPC_WEAK_FUNC(sub_82A1DC0C);
PPC_FUNC_IMPL(__imp__sub_82A1DC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1DC10"))) PPC_WEAK_FUNC(sub_82A1DC10);
PPC_FUNC_IMPL(__imp__sub_82A1DC10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A1DC18;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82a1d878
	ctx.lr = 0x82A1DC40;
	sub_82A1D878(ctx, base);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82a1dc5c
	if (!cr6.eq) goto loc_82A1DC5C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16676
	ctx.r3.s64 = ctx.r11.s64 + 16676;
loc_82A1DC50:
	// bl 0x82a27530
	ctx.lr = 0x82A1DC54;
	sub_82A27530(ctx, base);
	// li r3,-3
	ctx.r3.s64 = -3;
	// b 0x82a1ddd4
	goto loc_82A1DDD4;
loc_82A1DC5C:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bge cr6,0x82a1dc70
	if (!cr6.lt) goto loc_82A1DC70;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16632
	ctx.r3.s64 = ctx.r11.s64 + 16632;
	// b 0x82a1dc50
	goto loc_82A1DC50;
loc_82A1DC70:
	// lis r11,16
	ctx.r11.s64 = 1048576;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1dc88
	if (cr6.lt) goto loc_82A1DC88;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16584
	ctx.r3.s64 = ctx.r11.s64 + 16584;
	// b 0x82a1dc50
	goto loc_82A1DC50;
loc_82A1DC88:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82a1dc9c
	if (!cr6.eq) goto loc_82A1DC9C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16544
	ctx.r3.s64 = ctx.r11.s64 + 16544;
	// b 0x82a1dc50
	goto loc_82A1DC50;
loc_82A1DC9C:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82a1dcb0
	if (!cr6.eq) goto loc_82A1DCB0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a1ddd4
	goto loc_82A1DDD4;
loc_82A1DCB0:
	// bl 0x82e10e90
	ctx.lr = 0x82A1DCB4;
	sub_82E10E90(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2a770
	ctx.lr = 0x82A1DCBC;
	sub_82A2A770(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2a738
	ctx.lr = 0x82A1DCC8;
	sub_82A2A738(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82A1DCD0;
	sub_82E10E90(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82a1dcf0
	if (!cr6.eq) goto loc_82A1DCF0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82a1dcf0
	if (!cr6.eq) goto loc_82A1DCF0;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// b 0x82a1ddd4
	goto loc_82A1DDD4;
loc_82A1DCF0:
	// bl 0x82e10e90
	ctx.lr = 0x82A1DCF4;
	sub_82E10E90(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a1dd18
	if (cr6.eq) goto loc_82A1DD18;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16500
	ctx.r3.s64 = ctx.r11.s64 + 16500;
	// bl 0x82a27530
	ctx.lr = 0x82A1DD0C;
	sub_82A27530(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A1DD10;
	sub_82E10E90(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1ddd4
	goto loc_82A1DDD4;
loc_82A1DD18:
	// bl 0x82e10e90
	ctx.lr = 0x82A1DD1C;
	sub_82E10E90(ctx, base);
	// rlwinm r30,r27,11,0,20
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 11) & 0xFFFFF800;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a2cde8
	ctx.lr = 0x82A1DD30;
	sub_82A2CDE8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82a1dd40
	if (!cr0.eq) goto loc_82A1DD40;
	// li r3,-2
	ctx.r3.s64 = -2;
	// b 0x82a1ddd4
	goto loc_82A1DDD4;
loc_82A1DD40:
	// bl 0x82e10e90
	ctx.lr = 0x82A1DD44;
	sub_82E10E90(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// stw r28,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r28.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// lwz r11,-9020(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -9020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a1dd6c
	if (!cr6.eq) goto loc_82A1DD6C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82A1DD6C;
	sub_82E10E90(ctx, base);
loc_82A1DD6C:
	// bl 0x82e10e90
	ctx.lr = 0x82A1DD70;
	sub_82E10E90(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a1db28
	ctx.lr = 0x82A1DD80;
	sub_82A1DB28(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// bgt 0x82a1ddb4
	if (cr0.gt) goto loc_82A1DDB4;
	// bl 0x82e10e90
	ctx.lr = 0x82A1DD90;
	sub_82E10E90(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a1ddb0
	if (cr6.eq) goto loc_82A1DDB0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1DDAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
loc_82A1DDB0:
	// bl 0x82e10e90
	ctx.lr = 0x82A1DDB4;
	sub_82E10E90(ctx, base);
loc_82A1DDB4:
	// stb r29,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r29.u8);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82a1d878
	ctx.lr = 0x82A1DDD0;
	sub_82A1D878(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82A1DDD4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1DDDC"))) PPC_WEAK_FUNC(sub_82A1DDDC);
PPC_FUNC_IMPL(__imp__sub_82A1DDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1DDE0"))) PPC_WEAK_FUNC(sub_82A1DDE0);
PPC_FUNC_IMPL(__imp__sub_82A1DDE0) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82a1d878
	ctx.lr = 0x82A1DE0C;
	sub_82A1D878(ctx, base);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82a1de28
	if (!cr6.eq) goto loc_82A1DE28;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16812
	ctx.r3.s64 = ctx.r11.s64 + 16812;
	// bl 0x82a27530
	ctx.lr = 0x82A1DE20;
	sub_82A27530(ctx, base);
	// li r3,-3
	ctx.r3.s64 = -3;
	// b 0x82a1deb8
	goto loc_82A1DEB8;
loc_82A1DE28:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a1deb4
	if (cr6.eq) goto loc_82A1DEB4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82a1de4c
	if (!cr6.eq) goto loc_82A1DE4C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// b 0x82a1deb4
	goto loc_82A1DEB4;
loc_82A1DE4C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a1de6c
	if (!cr6.eq) goto loc_82A1DE6C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16768
	ctx.r3.s64 = ctx.r11.s64 + 16768;
	// bl 0x82a27530
	ctx.lr = 0x82A1DE64;
	sub_82A27530(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1deb8
	goto loc_82A1DEB8;
loc_82A1DE6C:
	// bl 0x82a2b700
	ctx.lr = 0x82A1DE70;
	sub_82A2B700(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A1DE74;
	sub_82E10E90(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2aa78
	ctx.lr = 0x82A1DE7C;
	sub_82A2AA78(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x82a1dab0
	ctx.lr = 0x82A1DE90;
	sub_82A1DAB0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x82e10e90
	ctx.lr = 0x82A1DE9C;
	sub_82E10E90(ctx, base);
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82a1d878
	ctx.lr = 0x82A1DEB4;
	sub_82A1D878(ctx, base);
loc_82A1DEB4:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
loc_82A1DEB8:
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

__attribute__((alias("__imp__sub_82A1DECC"))) PPC_WEAK_FUNC(sub_82A1DECC);
PPC_FUNC_IMPL(__imp__sub_82A1DECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1DED0"))) PPC_WEAK_FUNC(sub_82A1DED0);
PPC_FUNC_IMPL(__imp__sub_82A1DED0) {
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
	// bl 0x82a2a9e0
	ctx.lr = 0x82A1DEF0;
	sub_82A2A9E0(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82a1df08
	if (!cr6.eq) goto loc_82A1DF08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1dab0
	ctx.lr = 0x82A1DF00;
	sub_82A1DAB0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82a1dff0
	goto loc_82A1DFF0;
loc_82A1DF08:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82a1dfac
	if (!cr6.eq) goto loc_82A1DFAC;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x82a1df60
	if (!cr6.eq) goto loc_82A1DF60;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2a738
	ctx.lr = 0x82A1DF30;
	sub_82A2A738(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a1df60
	if (cr0.eq) goto loc_82A1DF60;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2b2a8
	ctx.lr = 0x82A1DF40;
	sub_82A2B2A8(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82a1df60
	if (cr6.gt) goto loc_82A1DF60;
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x82a1dab0
	ctx.lr = 0x82A1DF5C;
	sub_82A1DAB0(ctx, base);
	// b 0x82a1dff4
	goto loc_82A1DFF4;
loc_82A1DF60:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2a9e0
	ctx.lr = 0x82A1DF68;
	sub_82A2A9E0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r30,16(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x82a2aa78
	ctx.lr = 0x82A1DF7C;
	sub_82A2AA78(ctx, base);
	// lbz r10,1(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// subf r11,r30,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r30.s64;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82a1df9c
	if (cr6.eq) goto loc_82A1DF9C;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x82a1dfac
	if (!cr6.eq) goto loc_82A1DFAC;
loc_82A1DF9C:
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x82a1dab0
	ctx.lr = 0x82A1DFAC;
	sub_82A1DAB0(ctx, base);
loc_82A1DFAC:
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a1dff4
	if (!cr6.eq) goto loc_82A1DFF4;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2a9e0
	ctx.lr = 0x82A1DFC0;
	sub_82A2A9E0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a1dff4
	if (!cr6.eq) goto loc_82A1DFF4;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2aa78
	ctx.lr = 0x82A1DFD0;
	sub_82A2AA78(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x82a1dab0
	ctx.lr = 0x82A1DFE4;
	sub_82A1DAB0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r10,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r10.u8);
loc_82A1DFF0:
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
loc_82A1DFF4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1E00C"))) PPC_WEAK_FUNC(sub_82A1E00C);
PPC_FUNC_IMPL(__imp__sub_82A1E00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1E010"))) PPC_WEAK_FUNC(sub_82A1E010);
PPC_FUNC_IMPL(__imp__sub_82A1E010) {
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
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,16460
	ctx.r30.s64 = ctx.r11.s64 + 16460;
loc_82A1E030:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1e044
	if (!cr6.eq) goto loc_82A1E044;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a27530
	ctx.lr = 0x82A1E040;
	sub_82A27530(ctx, base);
	// b 0x82a1e054
	goto loc_82A1E054;
loc_82A1E044:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2a738
	ctx.lr = 0x82A1E04C;
	sub_82A2A738(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a1e070
	if (cr6.eq) goto loc_82A1E070;
loc_82A1E054:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2a770
	ctx.lr = 0x82A1E05C;
	sub_82A2A770(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a1e070
	if (cr0.eq) goto loc_82A1E070;
	// bl 0x82a29078
	ctx.lr = 0x82A1E068;
	sub_82A29078(ctx, base);
	// bl 0x82a28748
	ctx.lr = 0x82A1E06C;
	sub_82A28748(ctx, base);
	// b 0x82a1e030
	goto loc_82A1E030;
loc_82A1E070:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1E088"))) PPC_WEAK_FUNC(sub_82A1E088);
PPC_FUNC_IMPL(__imp__sub_82A1E088) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82a1e0f8
	if (cr6.lt) goto loc_82A1E0F8;
	// cmpwi cr6,r3,256
	cr6.compare<int32_t>(ctx.r3.s32, 256, xer);
	// bge cr6,0x82a1e0f8
	if (!cr6.lt) goto loc_82A1E0F8;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-8928
	ctx.r11.s64 = ctx.r11.s64 + -8928;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a1e0f8
	if (cr6.eq) goto loc_82A1E0F8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a1e0d4
	if (cr6.gt) goto loc_82A1E0D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17056
	ctx.r3.s64 = ctx.r11.s64 + 17056;
	// b 0x82a1e100
	goto loc_82A1E100;
loc_82A1E0D4:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82a1e0ec
	if (cr6.lt) goto loc_82A1E0EC;
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a1e0ec
	if (!cr6.lt) goto loc_82A1E0EC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a1e108
	goto loc_82A1E108;
loc_82A1E0EC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17020
	ctx.r3.s64 = ctx.r11.s64 + 17020;
	// b 0x82a1e100
	goto loc_82A1E100;
loc_82A1E0F8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16980
	ctx.r3.s64 = ctx.r11.s64 + 16980;
loc_82A1E100:
	// bl 0x82a27530
	ctx.lr = 0x82A1E104;
	sub_82A27530(ctx, base);
	// li r3,-3
	ctx.r3.s64 = -3;
loc_82A1E108:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1E118"))) PPC_WEAK_FUNC(sub_82A1E118);
PPC_FUNC_IMPL(__imp__sub_82A1E118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1E120;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A1E130;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1e14c
	if (!cr6.eq) goto loc_82A1E14C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16420
	ctx.r3.s64 = ctx.r11.s64 + 16420;
	// bl 0x82a27530
	ctx.lr = 0x82A1E144;
	sub_82A27530(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82a1e198
	goto loc_82A1E198;
loc_82A1E14C:
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a1d878
	ctx.lr = 0x82A1E164;
	sub_82A1D878(ctx, base);
	// bl 0x82a1d9a0
	ctx.lr = 0x82A1E168;
	sub_82A1D9A0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82a1e180
	if (cr0.eq) goto loc_82A1E180;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1da40
	ctx.lr = 0x82A1E180;
	sub_82A1DA40(ctx, base);
loc_82A1E180:
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a1d878
	ctx.lr = 0x82A1E198;
	sub_82A1D878(ctx, base);
loc_82A1E198:
	// bl 0x82a223e0
	ctx.lr = 0x82A1E19C;
	sub_82A223E0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1E1A8"))) PPC_WEAK_FUNC(sub_82A1E1A8);
PPC_FUNC_IMPL(__imp__sub_82A1E1A8) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1E1C0;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1e1d8
	if (!cr6.eq) goto loc_82A1E1D8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16460
	ctx.r3.s64 = ctx.r11.s64 + 16460;
	// bl 0x82a27530
	ctx.lr = 0x82A1E1D4;
	sub_82A27530(ctx, base);
	// b 0x82a1e1e4
	goto loc_82A1E1E4;
loc_82A1E1D8:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2a738
	ctx.lr = 0x82A1E1E0;
	sub_82A2A738(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82A1E1E4:
	// bl 0x82a223e0
	ctx.lr = 0x82A1E1E8;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A1E200"))) PPC_WEAK_FUNC(sub_82A1E200);
PPC_FUNC_IMPL(__imp__sub_82A1E200) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a1d878
	ctx.lr = 0x82A1E230;
	sub_82A1D878(ctx, base);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a1e2a4
	if (cr6.eq) goto loc_82A1E2A4;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82a1e010
	ctx.lr = 0x82A1E240;
	sub_82A1E010(ctx, base);
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82a1e254
	if (!cr6.eq) goto loc_82A1E254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1dde0
	ctx.lr = 0x82A1E254;
	sub_82A1DDE0(ctx, base);
loc_82A1E254:
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a1e27c
	if (cr6.eq) goto loc_82A1E27C;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a2b7c0
	ctx.lr = 0x82A1E274;
	sub_82A2B7C0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2b830
	ctx.lr = 0x82A1E27C;
	sub_82A2B830(ctx, base);
loc_82A1E27C:
	// li r5,52
	ctx.r5.s64 = 52;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A1E28C;
	sub_82A0FBE0(ctx, base);
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a1d878
	ctx.lr = 0x82A1E2A4;
	sub_82A1D878(ctx, base);
loc_82A1E2A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1E2BC"))) PPC_WEAK_FUNC(sub_82A1E2BC);
PPC_FUNC_IMPL(__imp__sub_82A1E2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1E2C0"))) PPC_WEAK_FUNC(sub_82A1E2C0);
PPC_FUNC_IMPL(__imp__sub_82A1E2C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1E2C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A1E2DC;
	sub_82A223A0(ctx, base);
	// clrlwi. r11,r31,30
	ctx.r11.u64 = ctx.r31.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82a1e2f8
	if (cr0.eq) goto loc_82A1E2F8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16716
	ctx.r3.s64 = ctx.r11.s64 + 16716;
	// bl 0x82a27530
	ctx.lr = 0x82A1E2F0;
	sub_82A27530(ctx, base);
	// li r31,-3
	ctx.r31.s64 = -3;
	// b 0x82a1e30c
	goto loc_82A1E30C;
loc_82A1E2F8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1dc10
	ctx.lr = 0x82A1E308;
	sub_82A1DC10(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82A1E30C:
	// bl 0x82a223e0
	ctx.lr = 0x82A1E310;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1E31C"))) PPC_WEAK_FUNC(sub_82A1E31C);
PPC_FUNC_IMPL(__imp__sub_82A1E31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1E320"))) PPC_WEAK_FUNC(sub_82A1E320);
PPC_FUNC_IMPL(__imp__sub_82A1E320) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1E338;
	sub_82A223A0(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A1E33C;
	sub_82E10E90(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// addi r30,r11,-7904
	ctx.r30.s64 = ctx.r11.s64 + -7904;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A1E348:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a1e35c
	if (!cr6.eq) goto loc_82A1E35C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1ded0
	ctx.lr = 0x82A1E35C;
	sub_82A1DED0(ctx, base);
loc_82A1E35C:
	// addi r31,r31,52
	ctx.r31.s64 = ctx.r31.s64 + 52;
	// addi r11,r30,832
	ctx.r11.s64 = ctx.r30.s64 + 832;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1e348
	if (cr6.lt) goto loc_82A1E348;
	// bl 0x82e10e90
	ctx.lr = 0x82A1E370;
	sub_82E10E90(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A1E374;
	sub_82A223E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1E38C"))) PPC_WEAK_FUNC(sub_82A1E38C);
PPC_FUNC_IMPL(__imp__sub_82A1E38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1E390"))) PPC_WEAK_FUNC(sub_82A1E390);
PPC_FUNC_IMPL(__imp__sub_82A1E390) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a1e3c4
	if (!cr6.eq) goto loc_82A1E3C4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17152
	ctx.r3.s64 = ctx.r11.s64 + 17152;
	// bl 0x82a27530
	ctx.lr = 0x82A1E3BC;
	sub_82A27530(ctx, base);
	// li r3,-3
	ctx.r3.s64 = -3;
	// b 0x82a1e414
	goto loc_82A1E414;
loc_82A1E3C4:
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// ori r30,r11,65535
	ctx.r30.u64 = ctx.r11.u64 | 65535;
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r30.s32, xer);
	// bne cr6,0x82a1e414
	if (!cr6.eq) goto loc_82A1E414;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e010
	ctx.lr = 0x82A1E3E0;
	sub_82A1E010(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2b270
	ctx.lr = 0x82A1E3E8;
	sub_82A2B270(ctx, base);
	// addi r11,r3,2047
	ctx.r11.s64 = ctx.r3.s64 + 2047;
	// sradi r10,r11,10
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x3FF) != 0);
	ctx.r10.s64 = ctx.r11.s64 >> 10;
	// rldicl r10,r10,11,53
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 11) & 0x7FF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sradi r11,r11,11
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r11.s64 >> 11;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// blt cr6,0x82a1e414
	if (cr6.lt) goto loc_82A1E414;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82A1E414:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1E42C"))) PPC_WEAK_FUNC(sub_82A1E42C);
PPC_FUNC_IMPL(__imp__sub_82A1E42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1E430"))) PPC_WEAK_FUNC(sub_82A1E430);
PPC_FUNC_IMPL(__imp__sub_82A1E430) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1E450;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1e474
	if (!cr6.eq) goto loc_82A1E474;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16848
	ctx.r3.s64 = ctx.r11.s64 + 16848;
	// bl 0x82a27530
	ctx.lr = 0x82A1E464;
	sub_82A27530(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r31,-3
	ctx.r31.s64 = -3;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82a1e480
	goto loc_82A1E480;
loc_82A1E474:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r31,24(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
loc_82A1E480:
	// bl 0x82a223e0
	ctx.lr = 0x82A1E484;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A1E4A0"))) PPC_WEAK_FUNC(sub_82A1E4A0);
PPC_FUNC_IMPL(__imp__sub_82A1E4A0) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1E4B8;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1e4d4
	if (!cr6.eq) goto loc_82A1E4D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16892
	ctx.r3.s64 = ctx.r11.s64 + 16892;
	// bl 0x82a27530
	ctx.lr = 0x82A1E4CC;
	sub_82A27530(ctx, base);
	// li r31,-3
	ctx.r31.s64 = -3;
	// b 0x82a1e4d8
	goto loc_82A1E4D8;
loc_82A1E4D4:
	// lwz r31,28(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
loc_82A1E4D8:
	// bl 0x82a223e0
	ctx.lr = 0x82A1E4DC;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A1E4F4"))) PPC_WEAK_FUNC(sub_82A1E4F4);
PPC_FUNC_IMPL(__imp__sub_82A1E4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1E4F8"))) PPC_WEAK_FUNC(sub_82A1E4F8);
PPC_FUNC_IMPL(__imp__sub_82A1E4F8) {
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
	// bl 0x82a29078
	ctx.lr = 0x82A1E510;
	sub_82A29078(ctx, base);
	// bl 0x82a223a0
	ctx.lr = 0x82A1E514;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1e530
	if (!cr6.eq) goto loc_82A1E530;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16940
	ctx.r3.s64 = ctx.r11.s64 + 16940;
	// bl 0x82a27530
	ctx.lr = 0x82A1E528;
	sub_82A27530(ctx, base);
	// li r31,-3
	ctx.r31.s64 = -3;
	// b 0x82a1e538
	goto loc_82A1E538;
loc_82A1E530:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
loc_82A1E538:
	// bl 0x82a223e0
	ctx.lr = 0x82A1E53C;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A1E554"))) PPC_WEAK_FUNC(sub_82A1E554);
PPC_FUNC_IMPL(__imp__sub_82A1E554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1E558"))) PPC_WEAK_FUNC(sub_82A1E558);
PPC_FUNC_IMPL(__imp__sub_82A1E558) {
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
	ctx.lr = 0x82A1E560;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// bl 0x82a1e088
	ctx.lr = 0x82A1E584;
	sub_82A1E088(ctx, base);
	// mr. r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bge 0x82a1e5b4
	if (!cr0.lt) goto loc_82A1E5B4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82a1e59c
	if (cr6.eq) goto loc_82A1E59C;
	// stb r10,0(r25)
	PPC_STORE_U8(ctx.r25.u32 + 0, ctx.r10.u8);
loc_82A1E59C:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r10,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r10.u32);
	// stw r11,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// b 0x82a1e6e4
	goto loc_82A1E6E4;
loc_82A1E5B4:
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-8928
	ctx.r11.s64 = ctx.r11.s64 + -8928;
	// lwzx r29,r10,r11
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r11,15(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 15);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a1e674
	if (!cr6.eq) goto loc_82A1E674;
	// lwz r9,280(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 280);
	// addi r10,r29,280
	ctx.r10.s64 = ctx.r29.s64 + 280;
	// srawi r11,r9,11
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 11;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r8,r9,11
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FF) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 11;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// rlwinm r8,r8,11,0,20
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 11) & 0xFFFFF800;
	// subf. r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x82a1e5f8
	if (!cr0.gt) goto loc_82A1E5F8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82A1E5F8:
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82a1e640
	if (!cr6.gt) goto loc_82A1E640;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// mtctr r31
	ctr.u64 = ctx.r31.u64;
loc_82A1E610:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// srawi r10,r8,11
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 11;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// srawi r7,r8,11
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7FF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 11;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// rlwinm r7,r7,11,0,20
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0xFFFFF800;
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble 0x82a1e634
	if (!cr0.gt) goto loc_82A1E634;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82A1E634:
	// add r30,r10,r30
	ctx.r30.u64 = ctx.r10.u64 + ctx.r30.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82a1e610
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1E610;
loc_82A1E640:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// srawi r10,r8,11
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 11;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// srawi r7,r8,11
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7FF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 11;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// rlwinm r7,r7,11,0,20
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0xFFFFF800;
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble 0x82a1e668
	if (!cr0.gt) goto loc_82A1E668;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82A1E668:
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82a1e6b0
	goto loc_82A1E6B0;
loc_82A1E674:
	// addi r11,r29,280
	ctx.r11.s64 = ctx.r29.s64 + 280;
	// lhz r30,280(r29)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r29.u32 + 280);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// ble cr6,0x82a1e69c
	if (!cr6.gt) goto loc_82A1E69C;
	// addi r11,r10,-2
	ctx.r11.s64 = ctx.r10.s64 + -2;
	// mtctr r31
	ctr.u64 = ctx.r31.u64;
loc_82A1E690:
	// lhzu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// add r30,r9,r30
	ctx.r30.u64 = ctx.r9.u64 + ctx.r30.u64;
	// bdnz 0x82a1e690
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1E690;
loc_82A1E69C:
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// stw r9,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r9.u32);
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// rotlwi r11,r11,11
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 11);
loc_82A1E6B0:
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82a1e6d0
	if (cr6.eq) goto loc_82A1E6D0;
	// li r6,256
	ctx.r6.s64 = 256;
	// addi r5,r29,16
	ctx.r5.s64 = ctx.r29.s64 + 16;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a2d9e8
	ctx.lr = 0x82A1E6D0;
	sub_82A2D9E8(ctx, base);
loc_82A1E6D0:
	// lwz r11,272(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 272);
	// stw r11,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
	// lwz r11,276(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 276);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
loc_82A1E6E4:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1E6F0"))) PPC_WEAK_FUNC(sub_82A1E6F0);
PPC_FUNC_IMPL(__imp__sub_82A1E6F0) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1E708;
	sub_82A223A0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-8928
	ctx.r11.s64 = ctx.r11.s64 + -8928;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82a223e0
	ctx.lr = 0x82A1E71C;
	sub_82A223E0(ctx, base);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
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

__attribute__((alias("__imp__sub_82A1E734"))) PPC_WEAK_FUNC(sub_82A1E734);
PPC_FUNC_IMPL(__imp__sub_82A1E734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1E738"))) PPC_WEAK_FUNC(sub_82A1E738);
PPC_FUNC_IMPL(__imp__sub_82A1E738) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1E750;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1e768
	if (!cr6.eq) goto loc_82A1E768;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17112
	ctx.r3.s64 = ctx.r11.s64 + 17112;
	// bl 0x82a27530
	ctx.lr = 0x82A1E764;
	sub_82A27530(ctx, base);
	// b 0x82a1e774
	goto loc_82A1E774;
loc_82A1E768:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2b2e0
	ctx.lr = 0x82A1E770;
	sub_82A2B2E0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82A1E774:
	// bl 0x82a223e0
	ctx.lr = 0x82A1E778;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A1E790"))) PPC_WEAK_FUNC(sub_82A1E790);
PPC_FUNC_IMPL(__imp__sub_82A1E790) {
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
	// lis r31,-31864
	ctx.r31.s64 = -2088239104;
	// lwz r3,-8960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8960);
	// bl 0x82a1e200
	ctx.lr = 0x82A1E7AC;
	sub_82A1E200(ctx, base);
	// lis r8,-31864
	ctx.r8.s64 = -2088239104;
	// lis r7,-31946
	ctx.r7.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,-8960(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8960, ctx.r11.u32);
	// stw r10,-8956(r8)
	PPC_STORE_U32(ctx.r8.u32 + -8956, ctx.r10.u32);
	// stw r9,-23052(r7)
	PPC_STORE_U32(ctx.r7.u32 + -23052, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82A1E7E0"))) PPC_WEAK_FUNC(sub_82A1E7E0);
PPC_FUNC_IMPL(__imp__sub_82A1E7E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82A1E7E8;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r11,-9312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -9312);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// beq cr6,0x82a1e824
	if (cr6.eq) goto loc_82A1E824;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17428
	ctx.r3.s64 = ctx.r11.s64 + 17428;
	// bl 0x82a27530
	ctx.lr = 0x82A1E81C;
	sub_82A27530(ctx, base);
	// li r3,-3
	ctx.r3.s64 = -3;
	// b 0x82a1ebd8
	goto loc_82A1EBD8;
loc_82A1E824:
	// lis r24,-31864
	ctx.r24.s64 = -2088239104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r22,r10,16940
	ctx.r22.s64 = ctx.r10.s64 + 16940;
	// lwz r3,-8960(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -8960);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a1e894
	if (!cr6.eq) goto loc_82A1E894;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82a1e850
	if (cr6.eq) goto loc_82A1E850;
loc_82A1E844:
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// lwz r3,-9308(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -9308);
	// b 0x82a1ebd8
	goto loc_82A1EBD8;
loc_82A1E850:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82a27530
	ctx.lr = 0x82A1E858;
	sub_82A27530(ctx, base);
	// lwz r3,-8960(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -8960);
	// li r31,-3
	ctx.r31.s64 = -3;
loc_82A1E860:
	// bl 0x82a1e1a8
	ctx.lr = 0x82A1E864;
	sub_82A1E1A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a1e844
	if (cr0.eq) goto loc_82A1E844;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x82a1e8dc
	if (!cr6.eq) goto loc_82A1E8DC;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r5,-23056(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23056);
	// clrlwi. r11,r5,30
	ctx.r11.u64 = ctx.r5.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82a1e8b8
	if (cr0.eq) goto loc_82A1E8B8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16716
	ctx.r3.s64 = ctx.r11.s64 + 16716;
	// bl 0x82a27530
	ctx.lr = 0x82A1E890;
	sub_82A27530(ctx, base);
	// b 0x82a1e8d0
	goto loc_82A1E8D0;
loc_82A1E894:
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// bne cr6,0x82a1e860
	if (!cr6.eq) goto loc_82A1E860;
loc_82A1E8A4:
	// lis r10,-31864
	ctx.r10.s64 = -2088239104;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r11,-9308(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9308, ctx.r11.u32);
	// b 0x82a1ebd8
	goto loc_82A1EBD8;
loc_82A1E8B8:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r3,-8960(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -8960);
	// lwz r4,-23052(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23052);
	// bl 0x82a1dc10
	ctx.lr = 0x82A1E8C8;
	sub_82A1DC10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a1e844
	if (!cr0.lt) goto loc_82A1E844;
loc_82A1E8D0:
	// lwz r3,-8960(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -8960);
	// bl 0x82a1e200
	ctx.lr = 0x82A1E8D8;
	sub_82A1E200(ctx, base);
	// b 0x82a1e8a4
	goto loc_82A1E8A4;
loc_82A1E8DC:
	// lis r26,-31864
	ctx.r26.s64 = -2088239104;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// stw r31,-9308(r26)
	PPC_STORE_U32(ctx.r26.u32 + -9308, ctx.r31.u32);
	// beq cr6,0x82a1e8f4
	if (cr6.eq) goto loc_82A1E8F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82a1ebd8
	goto loc_82A1EBD8;
loc_82A1E8F4:
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-8928
	ctx.r11.s64 = ctx.r11.s64 + -8928;
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r11,15(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 15);
	// extsb r6,r11
	ctx.r6.s64 = ctx.r11.s8;
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x82a1e920
	if (!cr6.eq) goto loc_82A1E920;
	// addi r27,r5,280
	ctx.r27.s64 = ctx.r5.s64 + 280;
	// addi r25,r27,4
	ctx.r25.s64 = ctx.r27.s64 + 4;
	// b 0x82a1e928
	goto loc_82A1E928;
loc_82A1E920:
	// addi r28,r5,280
	ctx.r28.s64 = ctx.r5.s64 + 280;
	// addi r23,r28,2
	ctx.r23.s64 = ctx.r28.s64 + 2;
loc_82A1E928:
	// lwz r11,8(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a1ea50
	if (!cr6.eq) goto loc_82A1EA50;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r9,-23056(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + -23056);
	// addi r10,r11,17108
	ctx.r10.s64 = ctx.r11.s64 + 17108;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// addi r8,r9,3
	ctx.r8.s64 = ctx.r9.s64 + 3;
loc_82A1E94C:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r7,r4,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r4.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82a1e96c
	if (!cr0.eq) goto loc_82A1E96C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82a1e94c
	if (!cr6.eq) goto loc_82A1E94C;
loc_82A1E96C:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82a1e980
	if (cr0.eq) goto loc_82A1E980;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17372
	ctx.r3.s64 = ctx.r11.s64 + 17372;
	// b 0x82a1eb84
	goto loc_82A1EB84;
loc_82A1E980:
	// lbz r10,7(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7);
	// addi r11,r9,4
	ctx.r11.s64 = ctx.r9.s64 + 4;
	// lbz r7,6(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 6);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// lbz r4,5(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 5);
	// lbz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// or r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// ble cr6,0x82a1e9c4
	if (!cr6.gt) goto loc_82A1E9C4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17316
	ctx.r3.s64 = ctx.r11.s64 + 17316;
	// b 0x82a1eb84
	goto loc_82A1EB84;
loc_82A1E9C4:
	// lbz r10,1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,12(r5)
	PPC_STORE_U16(ctx.r5.u32 + 12, ctx.r11.u16);
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// bne cr6,0x82a1e9f4
	if (!cr6.eq) goto loc_82A1E9F4;
	// addi r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 + 72;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x82a1e9fc
	goto loc_82A1E9FC;
loc_82A1E9F4:
	// addi r11,r11,142
	ctx.r11.s64 = ctx.r11.s64 + 142;
	// rlwinm r11,r11,1,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFC;
loc_82A1E9FC:
	// stw r11,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r11.u32);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// lwz r11,-23056(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -23056);
	// lbz r9,10(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// lbz r8,9(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// lbz r10,11(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// bne cr6,0x82a1ea3c
	if (!cr6.eq) goto loc_82A1EA3C;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// b 0x82a1ea48
	goto loc_82A1EA48;
loc_82A1EA3C:
	// srawi r11,r11,11
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 11;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// sth r11,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r11.u16);
loc_82A1EA48:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82a1ea54
	goto loc_82A1EA54;
loc_82A1EA50:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82A1EA54:
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// lwz r4,-23052(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + -23052);
	// rlwinm r11,r4,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 11) & 0xFFFFF800;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// addze r30,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r30.s64 = temp.s64;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// bge cr6,0x82a1eb70
	if (!cr6.lt) goto loc_82A1EB70;
	// lis r9,-31864
	ctx.r9.s64 = -2088239104;
	// rlwinm r8,r31,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-8956(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8956);
loc_82A1EA7C:
	// lbz r10,15(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 15);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lwz r10,-23056(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -23056);
	// bne cr6,0x82a1eac4
	if (!cr6.eq) goto loc_82A1EAC4;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r8,r10
	ctx.r11.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lbzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// lbz r6,3(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// lbz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// rotlwi r6,r6,8
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 8);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// or r6,r6,r4
	ctx.r6.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r6,r6,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 | ctx.r11.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stwx r11,r7,r25
	PPC_STORE_U32(ctx.r7.u32 + ctx.r25.u32, ctx.r11.u32);
	// b 0x82a1eb20
	goto loc_82A1EB20;
loc_82A1EAC4:
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lbz r7,3(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// lbz r6,2(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// rotlwi r7,r7,8
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 8);
	// lbz r4,1(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// or r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 | ctx.r6.u64;
	// rlwinm r7,r7,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r7,r4
	ctx.r7.u64 = ctx.r7.u64 | ctx.r4.u64;
	// rlwinm r7,r7,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 | ctx.r10.u64;
	// srawi r10,r7,11
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r7.s32 >> 11;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// srawi r6,r7,11
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FF) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 11;
	// addze r6,r6
	temp.s64 = ctx.r6.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r6.s64 = temp.s64;
	// rlwinm r6,r6,11,0,20
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 11) & 0xFFFFF800;
	// subf. r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble 0x82a1eb10
	if (!cr0.gt) goto loc_82A1EB10;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82A1EB10:
	// rlwinm. r7,r10,0,0,15
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFF0000;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82a1eb4c
	if (!cr0.eq) goto loc_82A1EB4C;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r10,r11,r23
	PPC_STORE_U16(ctx.r11.u32 + ctx.r23.u32, ctx.r10.u16);
loc_82A1EB20:
	// lwz r11,-8956(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8956);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-8956(r9)
	PPC_STORE_U32(ctx.r9.u32 + -8956, ctx.r11.u32);
	// lwz r10,8(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82a1eb58
	if (!cr6.lt) goto loc_82A1EB58;
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// blt cr6,0x82a1ea7c
	if (cr6.lt) goto loc_82A1EA7C;
	// b 0x82a1eb64
	goto loc_82A1EB64;
loc_82A1EB4C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17248
	ctx.r3.s64 = ctx.r11.s64 + 17248;
	// b 0x82a1eb84
	goto loc_82A1EB84;
loc_82A1EB58:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,-9308(r26)
	PPC_STORE_U32(ctx.r26.u32 + -9308, ctx.r11.u32);
	// bl 0x82a1e790
	ctx.lr = 0x82A1EB64;
	sub_82A1E790(ctx, base);
loc_82A1EB64:
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// blt cr6,0x82a1ebd4
	if (cr6.lt) goto loc_82A1EBD4;
	// lwz r4,-23052(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + -23052);
loc_82A1EB70:
	// lwz r5,-23056(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + -23056);
	// clrlwi. r11,r5,30
	ctx.r11.u64 = ctx.r5.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82a1eb8c
	if (cr0.eq) goto loc_82A1EB8C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,16716
	ctx.r3.s64 = ctx.r11.s64 + 16716;
loc_82A1EB84:
	// bl 0x82a27530
	ctx.lr = 0x82A1EB88;
	sub_82A27530(ctx, base);
	// b 0x82a1eb9c
	goto loc_82A1EB9C;
loc_82A1EB8C:
	// lwz r3,-8960(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -8960);
	// bl 0x82a1dc10
	ctx.lr = 0x82A1EB94;
	sub_82A1DC10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a1ebac
	if (!cr0.lt) goto loc_82A1EBAC;
loc_82A1EB9C:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,-9308(r26)
	PPC_STORE_U32(ctx.r26.u32 + -9308, ctx.r11.u32);
	// bl 0x82a1e790
	ctx.lr = 0x82A1EBA8;
	sub_82A1E790(ctx, base);
	// b 0x82a1ebd4
	goto loc_82A1EBD4;
loc_82A1EBAC:
	// lwz r11,-8960(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -8960);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a1ebc8
	if (!cr6.eq) goto loc_82A1EBC8;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82a27530
	ctx.lr = 0x82A1EBC0;
	sub_82A27530(ctx, base);
	// li r11,-3
	ctx.r11.s64 = -3;
	// b 0x82a1ebd0
	goto loc_82A1EBD0;
loc_82A1EBC8:
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
loc_82A1EBD0:
	// stw r11,-9308(r26)
	PPC_STORE_U32(ctx.r26.u32 + -9308, ctx.r11.u32);
loc_82A1EBD4:
	// lwz r3,-9308(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -9308);
loc_82A1EBD8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1EBE0"))) PPC_WEAK_FUNC(sub_82A1EBE0);
PPC_FUNC_IMPL(__imp__sub_82A1EBE0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r9,r1,92
	ctx.r9.s64 = ctx.r1.s64 + 92;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1e558
	ctx.lr = 0x82A1EC1C;
	sub_82A1E558(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a1ec2c
	if (!cr0.lt) goto loc_82A1EC2C;
	// li r3,-3
	ctx.r3.s64 = -3;
	// b 0x82a1ec90
	goto loc_82A1EC90;
loc_82A1EC2C:
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// stw r6,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r6.u32);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r5,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r5.u32);
	// addi r11,r11,-8928
	ctx.r11.s64 = ctx.r11.s64 + -8928;
	// stw r8,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r8.u32);
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwa r7,92(r1)
	ctx.r7.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 92));
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// bl 0x82a2b698
	ctx.lr = 0x82A1EC6C;
	sub_82A2B698(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2a9e0
	ctx.lr = 0x82A1EC74;
	sub_82A2A9E0(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82a1ec8c
	if (!cr6.eq) goto loc_82A1EC8C;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2b7c0
	ctx.lr = 0x82A1EC84;
	sub_82A2B7C0(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1ec90
	goto loc_82A1EC90;
loc_82A1EC8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A1EC90:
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

__attribute__((alias("__imp__sub_82A1ECA8"))) PPC_WEAK_FUNC(sub_82A1ECA8);
PPC_FUNC_IMPL(__imp__sub_82A1ECA8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r9,r1,92
	ctx.r9.s64 = ctx.r1.s64 + 92;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1e558
	ctx.lr = 0x82A1ECE4;
	sub_82A1E558(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a1ecf4
	if (!cr0.lt) goto loc_82A1ECF4;
	// li r3,-3
	ctx.r3.s64 = -3;
	// b 0x82a1ed38
	goto loc_82A1ED38;
loc_82A1ECF4:
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// stw r6,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r6.u32);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r5,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r5.u32);
	// addi r11,r11,-8928
	ctx.r11.s64 = ctx.r11.s64 + -8928;
	// stw r8,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r8.u32);
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwa r7,92(r1)
	ctx.r7.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 92));
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// bl 0x82a2b3b0
	ctx.lr = 0x82A1ED34;
	sub_82A2B3B0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A1ED38:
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

__attribute__((alias("__imp__sub_82A1ED50"))) PPC_WEAK_FUNC(sub_82A1ED50);
PPC_FUNC_IMPL(__imp__sub_82A1ED50) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1ED68;
	sub_82A223A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e200
	ctx.lr = 0x82A1ED70;
	sub_82A1E200(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A1ED74;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A1ED88"))) PPC_WEAK_FUNC(sub_82A1ED88);
PPC_FUNC_IMPL(__imp__sub_82A1ED88) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1EDA0;
	sub_82A223A0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// addi r30,r11,-7904
	ctx.r30.s64 = ctx.r11.s64 + -7904;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A1EDAC:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a1edc0
	if (!cr6.eq) goto loc_82A1EDC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e200
	ctx.lr = 0x82A1EDC0;
	sub_82A1E200(ctx, base);
loc_82A1EDC0:
	// addi r31,r31,52
	ctx.r31.s64 = ctx.r31.s64 + 52;
	// addi r11,r30,832
	ctx.r11.s64 = ctx.r30.s64 + 832;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1edac
	if (cr6.lt) goto loc_82A1EDAC;
	// bl 0x82a223e0
	ctx.lr = 0x82A1EDD4;
	sub_82A223E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1EDEC"))) PPC_WEAK_FUNC(sub_82A1EDEC);
PPC_FUNC_IMPL(__imp__sub_82A1EDEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1EDF0"))) PPC_WEAK_FUNC(sub_82A1EDF0);
PPC_FUNC_IMPL(__imp__sub_82A1EDF0) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1EE08;
	sub_82A223A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e390
	ctx.lr = 0x82A1EE10;
	sub_82A1E390(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a223e0
	ctx.lr = 0x82A1EE18;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A1EE30"))) PPC_WEAK_FUNC(sub_82A1EE30);
PPC_FUNC_IMPL(__imp__sub_82A1EE30) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1EE48;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1ee64
	if (!cr6.eq) goto loc_82A1EE64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17196
	ctx.r3.s64 = ctx.r11.s64 + 17196;
	// bl 0x82a27530
	ctx.lr = 0x82A1EE5C;
	sub_82A27530(ctx, base);
	// li r31,-3
	ctx.r31.s64 = -3;
	// b 0x82a1ee8c
	goto loc_82A1EE8C;
loc_82A1EE64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e010
	ctx.lr = 0x82A1EE6C;
	sub_82A1E010(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2b270
	ctx.lr = 0x82A1EE74;
	sub_82A2B270(ctx, base);
	// li r11,-2048
	ctx.r11.s64 = -2048;
	// li r31,-1
	ctx.r31.s64 = -1;
	// clrldi r11,r11,22
	ctx.r11.u64 = ctx.r11.u64 & 0x3FFFFFFFFFF;
	// cmpd cr6,r3,r11
	cr6.compare<int64_t>(ctx.r3.s64, ctx.r11.s64, xer);
	// bge cr6,0x82a1ee8c
	if (!cr6.lt) goto loc_82A1EE8C;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82A1EE8C:
	// bl 0x82a223e0
	ctx.lr = 0x82A1EE90;
	sub_82A223E0(ctx, base);
	// extsw r3,r31
	ctx.r3.s64 = ctx.r31.s32;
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

__attribute__((alias("__imp__sub_82A1EEA8"))) PPC_WEAK_FUNC(sub_82A1EEA8);
PPC_FUNC_IMPL(__imp__sub_82A1EEA8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82A1EEB0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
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
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A1EED0;
	sub_82A223A0(ctx, base);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e558
	ctx.lr = 0x82A1EEF0;
	sub_82A1E558(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a223e0
	ctx.lr = 0x82A1EEF8;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1EF04"))) PPC_WEAK_FUNC(sub_82A1EF04);
PPC_FUNC_IMPL(__imp__sub_82A1EF04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1EF08"))) PPC_WEAK_FUNC(sub_82A1EF08);
PPC_FUNC_IMPL(__imp__sub_82A1EF08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82A1EF10;
	__savegprlr_18(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r22,-31864
	ctx.r22.s64 = -2088239104;
	// stw r7,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r7.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lwz r11,-9308(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -9308);
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a1ef5c
	if (!cr6.eq) goto loc_82A1EF5C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17732
	ctx.r3.s64 = ctx.r11.s64 + 17732;
	// bl 0x82a27530
	ctx.lr = 0x82A1EF54;
	sub_82A27530(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1f1b4
	goto loc_82A1F1B4;
loc_82A1EF5C:
	// lis r20,-31864
	ctx.r20.s64 = -2088239104;
	// li r21,0
	ctx.r21.s64 = 0;
	// lwz r3,-8960(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -8960);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a1ef7c
	if (cr6.eq) goto loc_82A1EF7C;
	// bl 0x82a1e200
	ctx.lr = 0x82A1EF74;
	sub_82A1E200(ctx, base);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r21,-8960(r20)
	PPC_STORE_U32(ctx.r20.u32 + -8960, ctx.r21.u32);
loc_82A1EF7C:
	// lis r31,-31864
	ctx.r31.s64 = -2088239104;
	// lwz r19,308(r1)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(ctx.r19.u32, 0, xer);
	// stw r10,-9308(r22)
	PPC_STORE_U32(ctx.r22.u32 + -9308, ctx.r10.u32);
	// stw r11,-9312(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9312, ctx.r11.u32);
	// bne cr6,0x82a1efb8
	if (!cr6.eq) goto loc_82A1EFB8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17688
	ctx.r3.s64 = ctx.r11.s64 + 17688;
loc_82A1EFA4:
	// bl 0x82a27530
	ctx.lr = 0x82A1EFA8;
	sub_82A27530(ctx, base);
	// li r3,-3
	ctx.r3.s64 = -3;
loc_82A1EFAC:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,-9308(r22)
	PPC_STORE_U32(ctx.r22.u32 + -9308, ctx.r11.u32);
	// b 0x82a1f1b4
	goto loc_82A1F1B4;
loc_82A1EFB8:
	// lwz r18,316(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// bgt cr6,0x82a1efd0
	if (cr6.gt) goto loc_82A1EFD0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17648
	ctx.r3.s64 = ctx.r11.s64 + 17648;
	// b 0x82a1efa4
	goto loc_82A1EFA4;
loc_82A1EFD0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a1d900
	ctx.lr = 0x82A1EFDC;
	sub_82A1D900(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82a1efac
	if (cr0.lt) goto loc_82A1EFAC;
	// lwz r11,-9312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82a1f004
	if (cr6.lt) goto loc_82A1F004;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17600
	ctx.r3.s64 = ctx.r11.s64 + 17600;
loc_82A1EFF8:
	// bl 0x82a27530
	ctx.lr = 0x82A1EFFC;
	sub_82A27530(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1efac
	goto loc_82A1EFAC;
loc_82A1F004:
	// lis r9,-31864
	ctx.r9.s64 = -2088239104;
	// stw r29,-9312(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9312, ctx.r29.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r5,284
	ctx.r5.s64 = 284;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,-9308(r22)
	PPC_STORE_U32(ctx.r22.u32 + -9308, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r21,-8956(r9)
	PPC_STORE_U32(ctx.r9.u32 + -8956, ctx.r21.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82A1F02C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-8928
	ctx.r11.s64 = ctx.r11.s64 + -8928;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// stwx r30,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u32);
	// stw r21,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r21.u32);
	// bne cr6,0x82a1f0f4
	if (!cr6.eq) goto loc_82A1F0F4;
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F060;
	sub_82A1D878(ctx, base);
	// bl 0x82a1d9a0
	ctx.lr = 0x82A1F064;
	sub_82A1D9A0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82a1f08c
	if (cr0.eq) goto loc_82A1F08C;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1eca8
	ctx.lr = 0x82A1F07C;
	sub_82A1ECA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a1f08c
	if (!cr0.lt) goto loc_82A1F08C;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
loc_82A1F08C:
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F0A4;
	sub_82A1D878(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// stw r31,-8960(r20)
	PPC_STORE_U32(ctx.r20.u32 + -8960, ctx.r31.u32);
	// bne cr6,0x82a1f0bc
	if (!cr6.eq) goto loc_82A1F0BC;
loc_82A1F0B0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17556
	ctx.r3.s64 = ctx.r11.s64 + 17556;
	// b 0x82a1eff8
	goto loc_82A1EFF8;
loc_82A1F0BC:
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,276
	ctx.r6.s64 = ctx.r1.s64 + 276;
	// addi r5,r30,16
	ctx.r5.s64 = ctx.r30.s64 + 16;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a1e558
	ctx.lr = 0x82A1F0DC;
	sub_82A1E558(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82a1efac
	if (cr0.lt) goto loc_82A1EFAC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r28,276(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// stw r11,276(r30)
	PPC_STORE_U32(ctx.r30.u32 + 276, ctx.r11.u32);
	// b 0x82a1f184
	goto loc_82A1F184;
loc_82A1F0F4:
	// addi r29,r30,16
	ctx.r29.s64 = ctx.r30.s64 + 16;
	// li r6,256
	ctx.r6.s64 = 256;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x82a2d9e8
	ctx.lr = 0x82A1F10C;
	sub_82A2D9E8(ctx, base);
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F124;
	sub_82A1D878(ctx, base);
	// bl 0x82a1d9a0
	ctx.lr = 0x82A1F128;
	sub_82A1D9A0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82a1f15c
	if (cr0.eq) goto loc_82A1F15C;
	// stw r23,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r23.u32);
	// extsw r11,r24
	ctx.r11.s64 = ctx.r24.s32;
	// stw r28,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r28.u32);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// stw r21,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r21.u32);
	// rldicr r7,r11,11,52
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u64, 11) & 0xFFFFFFFFFFFFF800;
	// stw r24,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r24.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a2b3b0
	ctx.lr = 0x82A1F15C;
	sub_82A2B3B0(ctx, base);
loc_82A1F15C:
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F174;
	sub_82A1D878(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// stw r31,-8960(r20)
	PPC_STORE_U32(ctx.r20.u32 + -8960, ctx.r31.u32);
	// beq cr6,0x82a1f0b0
	if (cr6.eq) goto loc_82A1F0B0;
	// stw r23,276(r30)
	PPC_STORE_U32(ctx.r30.u32 + 276, ctx.r23.u32);
loc_82A1F184:
	// lwz r7,324(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// srawi r10,r18,11
	xer.ca = (ctx.r18.s32 < 0) & ((ctx.r18.u32 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r18.s32 >> 11;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// stw r28,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r28.u32);
	// lis r8,-31946
	ctx.r8.s64 = -2093613056;
	// stb r21,14(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14, ctx.r21.u8);
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r11.s64 = temp.s64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r7,15(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15, ctx.r7.u8);
	// stw r19,-23056(r9)
	PPC_STORE_U32(ctx.r9.u32 + -23056, ctx.r19.u32);
	// stw r11,-23052(r8)
	PPC_STORE_U32(ctx.r8.u32 + -23052, ctx.r11.u32);
	// stw r21,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r21.u32);
loc_82A1F1B4:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F1BC"))) PPC_WEAK_FUNC(sub_82A1F1BC);
PPC_FUNC_IMPL(__imp__sub_82A1F1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F1C0"))) PPC_WEAK_FUNC(sub_82A1F1C0);
PPC_FUNC_IMPL(__imp__sub_82A1F1C0) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1F1D0;
	sub_82A223A0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// lwz r3,-8960(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8960);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a1f210
	if (cr6.eq) goto loc_82A1F210;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// lwz r11,-9312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -9312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82a1f210
	if (cr6.lt) goto loc_82A1F210;
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82a1f200
	if (cr6.eq) goto loc_82A1F200;
	// bl 0x82a1dde0
	ctx.lr = 0x82A1F200;
	sub_82A1DDE0(ctx, base);
loc_82A1F200:
	// lis r10,-31864
	ctx.r10.s64 = -2088239104;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,-9308(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9308, ctx.r11.u32);
	// bl 0x82a1e790
	ctx.lr = 0x82A1F210;
	sub_82A1E790(ctx, base);
loc_82A1F210:
	// bl 0x82a223e0
	ctx.lr = 0x82A1F214;
	sub_82A223E0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1F224"))) PPC_WEAK_FUNC(sub_82A1F224);
PPC_FUNC_IMPL(__imp__sub_82A1F224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F228"))) PPC_WEAK_FUNC(sub_82A1F228);
PPC_FUNC_IMPL(__imp__sub_82A1F228) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1F240;
	sub_82A223A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e7e0
	ctx.lr = 0x82A1F248;
	sub_82A1E7E0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a223e0
	ctx.lr = 0x82A1F250;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A1F268"))) PPC_WEAK_FUNC(sub_82A1F268);
PPC_FUNC_IMPL(__imp__sub_82A1F268) {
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
	// bl 0x82a1e118
	ctx.lr = 0x82A1F27C;
	sub_82A1E118(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82a1f2a0
	if (!cr0.eq) goto loc_82A1F2A0;
loc_82A1F284:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a1f2cc
	goto loc_82A1F2CC;
loc_82A1F28C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e1a8
	ctx.lr = 0x82A1F294;
	sub_82A1E1A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a1f2c8
	if (!cr0.eq) goto loc_82A1F2C8;
	// bl 0x82a1ce88
	ctx.lr = 0x82A1F2A0;
	sub_82A1CE88(ctx, base);
loc_82A1F2A0:
	// bl 0x82a1ca80
	ctx.lr = 0x82A1F2A4;
	sub_82A1CA80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e4f8
	ctx.lr = 0x82A1F2AC;
	sub_82A1E4F8(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82a1f28c
	if (!cr6.eq) goto loc_82A1F28C;
	// bl 0x82a223a0
	ctx.lr = 0x82A1F2B8;
	sub_82A223A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e200
	ctx.lr = 0x82A1F2C0;
	sub_82A1E200(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A1F2C4;
	sub_82A223E0(ctx, base);
	// b 0x82a1f284
	goto loc_82A1F284;
loc_82A1F2C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A1F2CC:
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

__attribute__((alias("__imp__sub_82A1F2E0"))) PPC_WEAK_FUNC(sub_82A1F2E0);
PPC_FUNC_IMPL(__imp__sub_82A1F2E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1F2E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A1F2F8;
	sub_82A223A0(ctx, base);
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F310;
	sub_82A1D878(ctx, base);
	// bl 0x82a1d9a0
	ctx.lr = 0x82A1F314;
	sub_82A1D9A0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82a1f340
	if (cr0.eq) goto loc_82A1F340;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1ebe0
	ctx.lr = 0x82A1F32C;
	sub_82A1EBE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a1f340
	if (!cr0.lt) goto loc_82A1F340;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e200
	ctx.lr = 0x82A1F33C;
	sub_82A1E200(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A1F340:
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F358;
	sub_82A1D878(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A1F35C;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F368"))) PPC_WEAK_FUNC(sub_82A1F368);
PPC_FUNC_IMPL(__imp__sub_82A1F368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1F370;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A1F380;
	sub_82A223A0(ctx, base);
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F398;
	sub_82A1D878(ctx, base);
	// bl 0x82a1d9a0
	ctx.lr = 0x82A1F39C;
	sub_82A1D9A0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82a1f3c4
	if (cr0.eq) goto loc_82A1F3C4;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1eca8
	ctx.lr = 0x82A1F3B4;
	sub_82A1ECA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a1f3c4
	if (!cr0.lt) goto loc_82A1F3C4;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
loc_82A1F3C4:
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F3DC;
	sub_82A1D878(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A1F3E0;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F3EC"))) PPC_WEAK_FUNC(sub_82A1F3EC);
PPC_FUNC_IMPL(__imp__sub_82A1F3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F3F0"))) PPC_WEAK_FUNC(sub_82A1F3F0);
PPC_FUNC_IMPL(__imp__sub_82A1F3F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1F3F8;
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1F40C;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1f420
	if (!cr6.eq) goto loc_82A1F420;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17520
	ctx.r3.s64 = ctx.r11.s64 + 17520;
	// b 0x82a1f4ec
	goto loc_82A1F4EC;
loc_82A1F420:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F438;
	sub_82A1D878(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x82a1f458
	if (!cr6.eq) goto loc_82A1F458;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e390
	ctx.lr = 0x82A1F454;
	sub_82A1E390(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82A1F458:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82a1f46c
	if (!cr6.eq) goto loc_82A1F46C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1dde0
	ctx.lr = 0x82A1F46C;
	sub_82A1DDE0(ctx, base);
loc_82A1F46C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82a1f47c
	if (!cr6.eq) goto loc_82A1F47C;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// b 0x82a1f4a0
	goto loc_82A1F4A0;
loc_82A1F47C:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x82a1f48c
	if (!cr6.eq) goto loc_82A1F48C;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// b 0x82a1f498
	goto loc_82A1F498;
loc_82A1F48C:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x82a1f4e4
	if (!cr6.eq) goto loc_82A1F4E4;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
loc_82A1F498:
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A1F4A0:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bge cr6,0x82a1f4b4
	if (!cr6.lt) goto loc_82A1F4B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82a1f4c0
	goto loc_82A1F4C0;
loc_82A1F4B4:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82a1f4c4
	if (!cr6.gt) goto loc_82A1F4C4;
loc_82A1F4C0:
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A1F4C4:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F4DC;
	sub_82A1D878(ctx, base);
	// lwz r31,16(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// b 0x82a1f4f4
	goto loc_82A1F4F4;
loc_82A1F4E4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17480
	ctx.r3.s64 = ctx.r11.s64 + 17480;
loc_82A1F4EC:
	// bl 0x82a27530
	ctx.lr = 0x82A1F4F0;
	sub_82A27530(ctx, base);
	// li r31,-3
	ctx.r31.s64 = -3;
loc_82A1F4F4:
	// bl 0x82a223e0
	ctx.lr = 0x82A1F4F8;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F504"))) PPC_WEAK_FUNC(sub_82A1F504);
PPC_FUNC_IMPL(__imp__sub_82A1F504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F508"))) PPC_WEAK_FUNC(sub_82A1F508);
PPC_FUNC_IMPL(__imp__sub_82A1F508) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A1F510;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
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
	// bl 0x82a223a0
	ctx.lr = 0x82A1F528;
	sub_82A223A0(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,-30592
	ctx.r11.s64 = ctx.r11.s64 + -30592;
	// li r8,2048
	ctx.r8.s64 = 2048;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// lis r9,32767
	ctx.r9.s64 = 2147418112;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1ef08
	ctx.lr = 0x82A1F574;
	sub_82A1EF08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a223e0
	ctx.lr = 0x82A1F57C;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F588"))) PPC_WEAK_FUNC(sub_82A1F588);
PPC_FUNC_IMPL(__imp__sub_82A1F588) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1F590;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r29,r3,2
	ctx.r29.s64 = ctx.r3.s64 + 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// ori r30,r11,8
	ctx.r30.u64 = ctx.r11.u64 | 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a1f5d8
	if (cr6.eq) goto loc_82A1F5D8;
	// lwzx r3,r3,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F5D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82A1F5D8:
	// lwzx r3,r31,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F5EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r3,r31,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F608;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ld r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r11,r11,120
	ctx.r11.u64 = ctx.r11.u64 | 120;
	// stdx r10,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u64);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F624"))) PPC_WEAK_FUNC(sub_82A1F624);
PPC_FUNC_IMPL(__imp__sub_82A1F624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F628"))) PPC_WEAK_FUNC(sub_82A1F628);
PPC_FUNC_IMPL(__imp__sub_82A1F628) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A1F630;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r29,r3,2
	ctx.r29.s64 = ctx.r3.s64 + 131072;
	// addis r28,r3,2
	ctx.r28.s64 = ctx.r3.s64 + 131072;
	// addi r29,r29,112
	ctx.r29.s64 = ctx.r29.s64 + 112;
	// addi r28,r28,56
	ctx.r28.s64 = ctx.r28.s64 + 56;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r30,r9,60
	ctx.r30.u64 = ctx.r9.u64 | 60;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// ori r11,r11,116
	ctx.r11.u64 = ctx.r11.u64 | 116;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82a1f678
	if (!cr6.eq) goto loc_82A1F678;
	// lfsx f0,r3,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r3,r30
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r30.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82a1f6d8
	if (cr6.eq) goto loc_82A1F6D8;
loc_82A1F678:
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lfsx f13,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// ori r10,r9,8
	ctx.r10.u64 = ctx.r9.u64 | 8;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lwzx r3,r31,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// add r27,r31,r11
	ctx.r27.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f0,17972(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17972);
	ctx.f0.f64 = double(temp.f32);
	// lwz r5,-26968(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26968);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bctrl 
	ctx.lr = 0x82A1F6C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r31,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, temp.u32);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_82A1F6D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F6E4"))) PPC_WEAK_FUNC(sub_82A1F6E4);
PPC_FUNC_IMPL(__imp__sub_82A1F6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F6E8"))) PPC_WEAK_FUNC(sub_82A1F6E8);
PPC_FUNC_IMPL(__imp__sub_82A1F6E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A1F6F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r28,r3,2
	ctx.r28.s64 = ctx.r3.s64 + 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addi r28,r28,96
	ctx.r28.s64 = ctx.r28.s64 + 96;
	// ori r11,r11,100
	ctx.r11.u64 = ctx.r11.u64 | 100;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwzx r31,r3,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82a1f75c
	if (!cr6.gt) goto loc_82A1F75C;
	// addis r30,r3,2
	ctx.r30.s64 = ctx.r3.s64 + 131072;
	// addi r30,r30,88
	ctx.r30.s64 = ctx.r30.s64 + 88;
loc_82A1F724:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F73C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// blt cr6,0x82a1f748
	if (cr6.lt) goto loc_82A1F748;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82A1F748:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1f724
	if (cr6.lt) goto loc_82A1F724;
loc_82A1F75C:
	// subfic r11,r31,0
	xer.ca = ctx.r31.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r31.s64;
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// li r3,0
	ctx.r3.s64 = 0;
	// addme r11,r11
	temp.u8 = (ctx.r11.u32 != 0) | (xer.ca != 0);
	ctx.r11.s64 = ctx.r11.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F77C"))) PPC_WEAK_FUNC(sub_82A1F77C);
PPC_FUNC_IMPL(__imp__sub_82A1F77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F780"))) PPC_WEAK_FUNC(sub_82A1F780);
PPC_FUNC_IMPL(__imp__sub_82A1F780) {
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
	ctx.lr = 0x82A1F788;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
	// add r23,r3,r11
	ctx.r23.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lwzx r10,r3,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a1fa24
	if (cr6.eq) goto loc_82A1FA24;
	// addis r25,r3,2
	ctx.r25.s64 = ctx.r3.s64 + 131072;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// addi r25,r25,44
	ctx.r25.s64 = ctx.r25.s64 + 44;
	// addi r31,r31,200
	ctx.r31.s64 = ctx.r31.s64 + 200;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82a1fa24
	if (!cr6.gt) goto loc_82A1FA24;
	// add r28,r3,r11
	ctx.r28.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r26,r10,32812
	ctx.r26.u64 = ctx.r10.u64 | 32812;
	// ori r29,r9,192
	ctx.r29.u64 = ctx.r9.u64 | 192;
	// lfs f31,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lis r24,-31946
	ctx.r24.s64 = -2093613056;
loc_82A1F7EC:
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F804;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-22652(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + -22652);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82a1f834
	if (!cr6.gt) goto loc_82A1F834;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bgt cr6,0x82a1f834
	if (cr6.gt) goto loc_82A1F834;
	// lwz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x82a1f82c
	if (!cr6.lt) goto loc_82A1F82C;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// b 0x82a1f848
	goto loc_82A1F848;
loc_82A1F82C:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82a1f848
	goto loc_82A1F848;
loc_82A1F834:
	// lwz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r6,6
	cr6.compare<uint32_t>(ctx.r6.u32, 6, xer);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// blt cr6,0x82a1f848
	if (cr6.lt) goto loc_82A1F848;
	// li r11,6
	ctx.r11.s64 = 6;
loc_82A1F848:
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// blt cr6,0x82a1f8cc
	if (cr6.lt) goto loc_82A1F8CC;
	// lis r7,0
	ctx.r7.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r7,r7,32800
	ctx.r7.u64 = ctx.r7.u64 | 32800;
loc_82A1F860:
	// li r9,6
	ctx.r9.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r5,-8
	ctx.r10.s64 = ctx.r5.s64 + -8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82A1F870:
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r9,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfsu f0,8(r10)
	ea = 8 + ctx.r10.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a1f870
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F870;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// bge cr6,0x82a1f8b4
	if (!cr6.lt) goto loc_82A1F8B4;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r11,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r11.s64;
	// add r11,r10,r8
	ctx.r11.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_82A1F8AC:
	// stfsu f31,8(r11)
	ctx.fpscr.disableFlushMode();
	ea = 8 + ctx.r11.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82a1f8ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F8AC;
loc_82A1F8B4:
	// addi r7,r7,6
	ctx.r7.s64 = ctx.r7.s64 + 6;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// cmpw cr6,r7,r26
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r26.s32, xer);
	// blt cr6,0x82a1f860
	if (cr6.lt) goto loc_82A1F860;
	// b 0x82a1f9f0
	goto loc_82A1F9F0;
loc_82A1F8CC:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82a1f9b0
	if (cr6.lt) goto loc_82A1F9B0;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82a1f95c
	if (!cr6.eq) goto loc_82A1F95C;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
loc_82A1F8E8:
	// li r9,2
	ctx.r9.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r7,-8
	ctx.r10.s64 = ctx.r7.s64 + -8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82A1F8F8:
	// add r9,r5,r11
	ctx.r9.u64 = ctx.r5.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r9,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfsu f0,8(r10)
	ea = 8 + ctx.r10.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a1f8f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F8F8;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// bge cr6,0x82a1f93c
	if (!cr6.lt) goto loc_82A1F93C;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r11,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r11.s64;
	// add r11,r10,r8
	ctx.r11.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_82A1F934:
	// stfsu f31,8(r11)
	ctx.fpscr.disableFlushMode();
	ea = 8 + ctx.r11.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82a1f934
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F934;
loc_82A1F93C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// ori r11,r11,32816
	ctx.r11.u64 = ctx.r11.u64 | 32816;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1f8e8
	if (cr6.lt) goto loc_82A1F8E8;
	// b 0x82a1f9f0
	goto loc_82A1F9F0;
loc_82A1F95C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// add r8,r30,r29
	ctx.r8.u64 = ctx.r30.u64 + ctx.r29.u64;
	// li r7,2
	ctx.r7.s64 = 2;
loc_82A1F968:
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82A1F974:
	// lfs f0,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfsu f0,8(r10)
	ea = 8 + ctx.r10.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a1f974
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F974;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// ble cr6,0x82a1f99c
	if (!cr6.gt) goto loc_82A1F99C;
	// addi r10,r6,-2
	ctx.r10.s64 = ctx.r6.s64 + -2;
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82A1F994:
	// stfsu f31,8(r9)
	ctx.fpscr.disableFlushMode();
	ea = 8 + ctx.r9.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82a1f994
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F994;
loc_82A1F99C:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x82a1f968
	if (!cr0.eq) goto loc_82A1F968;
	// b 0x82a1f9f0
	goto loc_82A1F9F0;
loc_82A1F9B0:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// add r10,r30,r29
	ctx.r10.u64 = ctx.r30.u64 + ctx.r29.u64;
	// li r9,2
	ctx.r9.s64 = 2;
loc_82A1F9BC:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// ble cr6,0x82a1f9e0
	if (!cr6.gt) goto loc_82A1F9E0;
	// addi r8,r6,-1
	ctx.r8.s64 = ctx.r6.s64 + -1;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82A1F9D8:
	// stfsu f31,8(r7)
	ctx.fpscr.disableFlushMode();
	ea = 8 + ctx.r7.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82a1f9d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F9D8;
loc_82A1F9E0:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x82a1f9bc
	if (!cr0.eq) goto loc_82A1F9BC;
loc_82A1F9F0:
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwzu r4,4(r28)
	ea = 4 + ctx.r28.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FA14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1f7ec
	if (cr6.lt) goto loc_82A1F7EC;
loc_82A1FA24:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1FA34"))) PPC_WEAK_FUNC(sub_82A1FA34);
PPC_FUNC_IMPL(__imp__sub_82A1FA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FA38"))) PPC_WEAK_FUNC(sub_82A1FA38);
PPC_FUNC_IMPL(__imp__sub_82A1FA38) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-22672(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22672, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1FA4C"))) PPC_WEAK_FUNC(sub_82A1FA4C);
PPC_FUNC_IMPL(__imp__sub_82A1FA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FA50"))) PPC_WEAK_FUNC(sub_82A1FA50);
PPC_FUNC_IMPL(__imp__sub_82A1FA50) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-22668(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22668, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1FA64"))) PPC_WEAK_FUNC(sub_82A1FA64);
PPC_FUNC_IMPL(__imp__sub_82A1FA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FA68"))) PPC_WEAK_FUNC(sub_82A1FA68);
PPC_FUNC_IMPL(__imp__sub_82A1FA68) {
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
	ctx.lr = 0x82A1FA70;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// srawi r10,r4,1
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r4.s32 >> 1;
	// ori r11,r11,96
	ctx.r11.u64 = ctx.r11.u64 | 96;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addze r23,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r23.s64 = temp.s64;
	// lwzx r30,r3,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x82a1fa98
	if (cr6.lt) goto loc_82A1FA98;
	// li r30,2
	ctx.r30.s64 = 2;
loc_82A1FA98:
	// addis r24,r31,2
	ctx.r24.s64 = ctx.r31.s64 + 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addi r24,r24,104
	ctx.r24.s64 = ctx.r24.s64 + 104;
	// ori r26,r11,84
	ctx.r26.u64 = ctx.r11.u64 | 84;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// divw r10,r23,r11
	ctx.r10.s32 = PPCDivide(ctx.r23.s32, ctx.r11.s32);
	// mullw r27,r10,r11
	ctx.r27.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// ble cr6,0x82a1fb0c
	if (!cr6.gt) goto loc_82A1FB0C;
	// rlwinm r25,r27,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// add r29,r31,r26
	ctx.r29.u64 = ctx.r31.u64 + ctx.r26.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82A1FAC8:
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FAE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FB04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82a1fac8
	if (!cr0.eq) goto loc_82A1FAC8;
loc_82A1FB0C:
	// addis r28,r31,2
	ctx.r28.s64 = ctx.r31.s64 + 131072;
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r28,r28,72
	ctx.r28.s64 = ctx.r28.s64 + 72;
	// divw r9,r27,r11
	ctx.r9.s32 = PPCDivide(ctx.r27.s32, ctx.r11.s32);
	// ori r8,r10,252
	ctx.r8.u64 = ctx.r10.u64 | 252;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// ld r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwzx r9,r31,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// std r10,0(r28)
	PPC_STORE_U64(ctx.r28.u32 + 0, ctx.r10.u64);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82a1fba8
	if (cr6.eq) goto loc_82A1FBA8;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a1fba8
	if (!cr6.lt) goto loc_82A1FBA8;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82a1fb9c
	if (!cr6.gt) goto loc_82A1FB9C;
	// rlwinm r29,r23,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r31,r26
	ctx.r31.u64 = ctx.r31.u64 + ctx.r26.u64;
loc_82A1FB58:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FB78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r3,4(r31)
	ea = 4 + ctx.r31.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r31.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FB94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82a1fb58
	if (!cr0.eq) goto loc_82A1FB58;
loc_82A1FB9C:
	// ld r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r11,0(r28)
	PPC_STORE_U64(ctx.r28.u32 + 0, ctx.r11.u64);
loc_82A1FBA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1FBB4"))) PPC_WEAK_FUNC(sub_82A1FBB4);
PPC_FUNC_IMPL(__imp__sub_82A1FBB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FBB8"))) PPC_WEAK_FUNC(sub_82A1FBB8);
PPC_FUNC_IMPL(__imp__sub_82A1FBB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-22660
	ctx.r31.s64 = ctx.r11.s64 + -22660;
	// addi r8,r31,-16
	ctx.r8.s64 = ctx.r31.s64 + -16;
loc_82A1FBD4:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a1fbd4
	if (!cr0.eq) goto loc_82A1FBD4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a1fc14
	if (!cr6.eq) goto loc_82A1FC14;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a1fc14
	if (cr6.eq) goto loc_82A1FC14;
	// bl 0x82a2e420
	ctx.lr = 0x82A1FC0C;
	sub_82A2E420(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82A1FC14:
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

__attribute__((alias("__imp__sub_82A1FC2C"))) PPC_WEAK_FUNC(sub_82A1FC2C);
PPC_FUNC_IMPL(__imp__sub_82A1FC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FC30"))) PPC_WEAK_FUNC(sub_82A1FC30);
PPC_FUNC_IMPL(__imp__sub_82A1FC30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82A1FC38;
	__savegprlr_17(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r26,r3,2
	ctx.r26.s64 = ctx.r3.s64 + 131072;
	// rlwinm r11,r4,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 11) & 0xFFFFF800;
	// addi r26,r26,96
	ctx.r26.s64 = ctx.r26.s64 + 96;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r18,r11,8
	ctx.r18.s64 = ctx.r11.s64 + 8;
	// mr r19,r5
	ctx.r19.u64 = ctx.r5.u64;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// rlwinm. r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// ble 0x82a1fe30
	if (!cr0.gt) goto loc_82A1FE30;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// mr r17,r11
	ctx.r17.u64 = ctx.r11.u64;
	// ori r20,r10,88
	ctx.r20.u64 = ctx.r10.u64 | 88;
	// add r21,r3,r20
	ctx.r21.u64 = ctx.r3.u64 + ctx.r20.u64;
loc_82A1FC80:
	// lwz r3,0(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r28,r23,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FCA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82a1fcf8
	if (!cr6.gt) goto loc_82A1FCF8;
	// addi r31,r1,108
	ctx.r31.s64 = ctx.r1.s64 + 108;
	// add r29,r25,r20
	ctx.r29.u64 = ctx.r25.u64 + ctx.r20.u64;
loc_82A1FCC0:
	// lwzu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// addi r6,r31,-4
	ctx.r6.s64 = ctx.r31.s64 + -4;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FCE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1fcc0
	if (cr6.lt) goto loc_82A1FCC0;
loc_82A1FCF8:
	// rlwinm r27,r10,31,1,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmpw cr6,r27,r23
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r23.s32, xer);
	// blt cr6,0x82a1fd08
	if (cr6.lt) goto loc_82A1FD08;
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
loc_82A1FD08:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82a1fd38
	if (!cr6.gt) goto loc_82A1FD38;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r7,-8
	ctx.r10.s64 = ctx.r7.s64 + -8;
loc_82A1FD24:
	// lwzu r7,8(r10)
	ea = 8 + ctx.r10.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// stwu r7,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r7.u32);
	ctx.r8.u32 = ea;
	// blt cr6,0x82a1fd24
	if (cr6.lt) goto loc_82A1FD24;
loc_82A1FD38:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a1fd80
	if (cr6.eq) goto loc_82A1FD80;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a1fda8
	if (!cr6.eq) goto loc_82A1FDA8;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x82a1fda8
	if (!cr6.gt) goto loc_82A1FDA8;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82A1FD60:
	// lhzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// sth r9,0(r24)
	PPC_STORE_U16(ctx.r24.u32 + 0, ctx.r9.u16);
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// sthu r9,2(r24)
	ea = 2 + ctx.r24.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r24.u32 = ea;
	// addi r24,r24,2
	ctx.r24.s64 = ctx.r24.s64 + 2;
	// bdnz 0x82a1fd60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1FD60;
	// b 0x82a1fda8
	goto loc_82A1FDA8;
loc_82A1FD80:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x82a1fda8
	if (!cr6.gt) goto loc_82A1FDA8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
loc_82A1FD94:
	// lhzu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sth r10,0(r24)
	PPC_STORE_U16(ctx.r24.u32 + 0, ctx.r10.u16);
	// sthu r22,2(r24)
	ea = 2 + ctx.r24.u32;
	PPC_STORE_U16(ea, ctx.r22.u16);
	ctx.r24.u32 = ea;
	// addi r24,r24,2
	ctx.r24.s64 = ctx.r24.s64 + 2;
	// bdnz 0x82a1fd94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1FD94;
loc_82A1FDA8:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r28,r27,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82a1fe24
	if (!cr6.gt) goto loc_82A1FE24;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
	// addi r30,r21,-4
	ctx.r30.s64 = ctx.r21.s64 + -4;
loc_82A1FDC4:
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2e5d8
	ctx.lr = 0x82A1FDD8;
	sub_82A2E5D8(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FDF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FE10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1fdc4
	if (cr6.lt) goto loc_82A1FDC4;
loc_82A1FE24:
	// addic. r17,r17,-1
	xer.ca = ctx.r17.u32 > 0;
	ctx.r17.s64 = ctx.r17.s64 + -1;
	cr0.compare<int32_t>(ctx.r17.s32, 0, xer);
	// subf r23,r27,r23
	ctx.r23.s64 = ctx.r23.s64 - ctx.r27.s64;
	// bne 0x82a1fc80
	if (!cr0.eq) goto loc_82A1FC80;
loc_82A1FE30:
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// subf r10,r23,r19
	ctx.r10.s64 = ctx.r19.s64 - ctx.r23.s64;
	// ori r9,r9,8
	ctx.r9.u64 = ctx.r9.u64 | 8;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// std r22,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r22.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// std r22,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r22.u64);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// std r22,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r22.u64);
	// std r22,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r22.u64);
	// lwzx r3,r25,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r9.u32);
	// stw r22,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r22.u32);
	// stw r18,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r18.u32);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FE7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bge 0x82a1feb0
	if (!cr0.lt) goto loc_82A1FEB0;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r31,r11,-22968
	ctx.r31.s64 = ctx.r11.s64 + -22968;
	// addi r5,r10,18432
	ctx.r5.s64 = ctx.r10.s64 + 18432;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x82a2da78
	ctx.lr = 0x82A1FEA0;
	sub_82A2DA78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a219e8
	ctx.lr = 0x82A1FEA8;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1feb4
	goto loc_82A1FEB4;
loc_82A1FEB0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A1FEB4:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1FEBC"))) PPC_WEAK_FUNC(sub_82A1FEBC);
PPC_FUNC_IMPL(__imp__sub_82A1FEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FEC0"))) PPC_WEAK_FUNC(sub_82A1FEC0);
PPC_FUNC_IMPL(__imp__sub_82A1FEC0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FEFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x82a1ffa0
	if (!cr6.lt) goto loc_82A1FFA0;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r9,r9,17860
	ctx.r9.s64 = ctx.r9.s64 + 17860;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// li r7,64
	ctx.r7.s64 = 64;
	// std r11,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r11.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// std r11,16(r10)
	PPC_STORE_U64(ctx.r10.u32 + 16, ctx.r11.u64);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// std r11,24(r10)
	PPC_STORE_U64(ctx.r10.u32 + 24, ctx.r11.u64);
	// stw r11,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FF5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bge 0x82a1ff90
	if (!cr0.lt) goto loc_82A1FF90;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r31,r11,-22968
	ctx.r31.s64 = ctx.r11.s64 + -22968;
	// addi r5,r10,18512
	ctx.r5.s64 = ctx.r10.s64 + 18512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x82a2da78
	ctx.lr = 0x82A1FF80;
	sub_82A2DA78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a219e8
	ctx.lr = 0x82A1FF88;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1ffa4
	goto loc_82A1FFA4;
loc_82A1FF90:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,52
	ctx.r11.u64 = ctx.r11.u64 | 52;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82A1FFA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A1FFA4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1FFBC"))) PPC_WEAK_FUNC(sub_82A1FFBC);
PPC_FUNC_IMPL(__imp__sub_82A1FFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FFC0"))) PPC_WEAK_FUNC(sub_82A1FFC0);
PPC_FUNC_IMPL(__imp__sub_82A1FFC0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-22672
	ctx.r31.s64 = ctx.r11.s64 + -22672;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A1FFE0;
	sub_82A2E4B0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a20004
	if (cr6.eq) goto loc_82A20004;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// lwz r4,-26968(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26968);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20004;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A20004:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a2e548
	ctx.lr = 0x82A2000C;
	sub_82A2E548(ctx, base);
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

__attribute__((alias("__imp__sub_82A20024"))) PPC_WEAK_FUNC(sub_82A20024);
PPC_FUNC_IMPL(__imp__sub_82A20024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20028"))) PPC_WEAK_FUNC(sub_82A20028);
PPC_FUNC_IMPL(__imp__sub_82A20028) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addis r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 131072;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A20050;
	sub_82A0FBE0(ctx, base);
	// li r9,2
	ctx.r9.s64 = 2;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r10,r10,180
	ctx.r10.s64 = ctx.r10.s64 + 180;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,19280(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 19280);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 + 136;
	// lfs f13,19276(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19276);
	ctx.f13.f64 = double(temp.f32);
loc_82A20078:
	// lfs f12,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f12,f11,f0,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fadds f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x82a200a0
	if (!cr6.gt) goto loc_82A200A0;
	// stfs f13,-4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// b 0x82a200a4
	goto loc_82A200A4;
loc_82A200A0:
	// stfs f12,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
loc_82A200A4:
	// lfs f12,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f12,f11,f0,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fadds f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x82a200cc
	if (!cr6.gt) goto loc_82A200CC;
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// b 0x82a200d0
	goto loc_82A200D0;
loc_82A200CC:
	// stfs f12,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
loc_82A200D0:
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x82a20078
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A20078;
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

__attribute__((alias("__imp__sub_82A200F4"))) PPC_WEAK_FUNC(sub_82A200F4);
PPC_FUNC_IMPL(__imp__sub_82A200F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A200F8"))) PPC_WEAK_FUNC(sub_82A200F8);
PPC_FUNC_IMPL(__imp__sub_82A200F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r31,192
	ctx.r31.s64 = ctx.r31.s64 + 192;
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A20128;
	sub_82A0FBE0(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f11,19284(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19284);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 + 136;
	// lfs f0,19280(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 19280);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,19276(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f12.f64 = double(temp.f32);
loc_82A20150:
	// lfs f9,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f10,f10,f0,f9
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f9.f64));
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f9,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f9,f8,f0,f9
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f9.f64));
	// fadds f10,f10,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// fadds f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x82a20190
	if (!cr6.gt) goto loc_82A20190;
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// b 0x82a20194
	goto loc_82A20194;
loc_82A20190:
	// stfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
loc_82A20194:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// bdnz 0x82a20150
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A20150;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A201BC"))) PPC_WEAK_FUNC(sub_82A201BC);
PPC_FUNC_IMPL(__imp__sub_82A201BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A201C0"))) PPC_WEAK_FUNC(sub_82A201C0);
PPC_FUNC_IMPL(__imp__sub_82A201C0) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A201EC;
	sub_82A2E4B0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17976(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17976);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x82a20208
	if (cr6.gt) goto loc_82A20208;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82a20224
	goto loc_82A20224;
loc_82A20208:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,17960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17960);
	ctx.f0.f64 = double(temp.f32);
	// lfd f1,17952(r10)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r10.u32 + 17952);
	// fmuls f2,f31,f0
	ctx.f2.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// bl 0x82a111c0
	ctx.lr = 0x82A20220;
	sub_82A111C0(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
loc_82A20224:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2024c
	if (cr6.eq) goto loc_82A2024C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2024C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2024C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// ori r11,r11,108
	ctx.r11.u64 = ctx.r11.u64 | 108;
	// stfsx f31,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, temp.u32);
	// bl 0x82a2e548
	ctx.lr = 0x82A20260;
	sub_82A2E548(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82A20280"))) PPC_WEAK_FUNC(sub_82A20280);
PPC_FUNC_IMPL(__imp__sub_82A20280) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a20394
	if (cr6.eq) goto loc_82A20394;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a1f6e8
	ctx.lr = 0x82A202B4;
	sub_82A1F6E8(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// ori r11,r11,252
	ctx.r11.u64 = ctx.r11.u64 | 252;
	// ori r30,r10,56
	ctx.r30.u64 = ctx.r10.u64 | 56;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2030c
	if (!cr6.eq) goto loc_82A2030C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwzx r10,r31,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// li r9,15
	ctx.r9.s64 = 15;
	// ori r8,r11,100
	ctx.r8.u64 = ctx.r11.u64 | 100;
	// divw r11,r10,r9
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a20304
	if (!cr6.lt) goto loc_82A20304;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A20304:
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a20394
	if (cr6.lt) goto loc_82A20394;
loc_82A2030C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1fa68
	ctx.lr = 0x82A20314;
	sub_82A1FA68(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82a383e8
	ctx.lr = 0x82A2031C;
	sub_82A383E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a20340
	if (cr0.eq) goto loc_82A20340;
	// ld r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// ble cr6,0x82a20340
	if (!cr6.gt) goto loc_82A20340;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r10,r10,264
	ctx.r10.u64 = ctx.r10.u64 | 264;
	// stdx r11,r31,r10
	PPC_STORE_U64(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u64);
	// b 0x82a20350
	goto loc_82A20350;
loc_82A20340:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,264
	ctx.r11.u64 = ctx.r11.u64 | 264;
	// stdx r10,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u64);
loc_82A20350:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a383c8
	ctx.lr = 0x82A20358;
	sub_82A383C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a2037c
	if (!cr0.eq) goto loc_82A2037C;
	// addis r9,r31,2
	ctx.r9.s64 = ctx.r31.s64 + 131072;
	// lwax r10,r31,r30
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32));
	// addi r9,r9,272
	ctx.r9.s64 = ctx.r9.s64 + 272;
	// ld r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r11.u64);
	// b 0x82a2038c
	goto loc_82A2038C;
loc_82A2037C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ld r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// ori r11,r11,272
	ctx.r11.u64 = ctx.r11.u64 | 272;
	// stdx r10,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u64);
loc_82A2038C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82A20394:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82A203B0"))) PPC_WEAK_FUNC(sub_82A203B0);
PPC_FUNC_IMPL(__imp__sub_82A203B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A203B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82a383c8
	ctx.lr = 0x82A203C8;
	sub_82A383C8(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r10,r11,272
	ctx.r10.u64 = ctx.r11.u64 | 272;
	// ori r11,r9,264
	ctx.r11.u64 = ctx.r9.u64 | 264;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a203f4
	if (!cr0.eq) goto loc_82A203F4;
	// ldx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r10.u32);
	// ldx r8,r31,r11
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r11.u32);
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// std r8,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// b 0x82a203f8
	goto loc_82A203F8;
loc_82A203F4:
	// ld r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
loc_82A203F8:
	// lis r7,2
	ctx.r7.s64 = 131072;
	// ldx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r11.u32);
	// add r9,r31,r10
	ctx.r9.u64 = ctx.r31.u64 + ctx.r10.u64;
	// ori r10,r7,56
	ctx.r10.u64 = ctx.r7.u64 | 56;
	// ld r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// lwzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// subf r7,r7,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r7.s64;
	// extsw r6,r10
	ctx.r6.s64 = ctx.r10.s32;
	// mulld r7,r7,r6
	ctx.r7.s64 = ctx.r7.s64 * ctx.r6.s64;
	// divd r11,r7,r11
	ctx.r11.s64 = PPCDivide(ctx.r7.s64, ctx.r11.s64);
	// extsw. r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x82a20430
	if (!cr0.lt) goto loc_82A20430;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82a2043c
	goto loc_82A2043C;
loc_82A20430:
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82a2043c
	if (!cr6.gt) goto loc_82A2043C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A2043C:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// std r8,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r8.u64);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r10,r10,248
	ctx.r10.u64 = ctx.r10.u64 | 248;
	// ori r30,r9,280
	ctx.r30.u64 = ctx.r9.u64 | 280;
	// lwzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a2046c
	if (!cr6.eq) goto loc_82A2046C;
	// ldx r10,r31,r30
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r30.u32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stdx r11,r31,r30
	PPC_STORE_U64(ctx.r31.u32 + ctx.r30.u32, ctx.r11.u64);
loc_82A2046C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f6e8
	ctx.lr = 0x82A20478;
	sub_82A1F6E8(ctx, base);
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82a20490
	if (!cr6.gt) goto loc_82A20490;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1fa68
	ctx.lr = 0x82A20490;
	sub_82A1FA68(ctx, base);
loc_82A20490:
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,252
	ctx.r11.s64 = ctx.r11.s64 + 252;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a204e4
	if (!cr6.eq) goto loc_82A204E4;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bgt cr6,0x82a204e4
	if (cr6.gt) goto loc_82A204E4;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ldx r9,r31,r30
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r30.u32);
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r10,r10,104
	ctx.r10.u64 = ctx.r10.u64 | 104;
	// ori r8,r8,72
	ctx.r8.u64 = ctx.r8.u64 | 72;
	// lwax r10,r31,r10
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32));
	// ldx r8,r31,r8
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r8.u32);
	// mulld r10,r10,r8
	ctx.r10.s64 = ctx.r10.s64 * ctx.r8.s64;
	// cmpd cr6,r9,r10
	cr6.compare<int64_t>(ctx.r9.s64, ctx.r10.s64, xer);
	// blt cr6,0x82a204e4
	if (cr6.lt) goto loc_82A204E4;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
loc_82A204E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A204F0"))) PPC_WEAK_FUNC(sub_82A204F0);
PPC_FUNC_IMPL(__imp__sub_82A204F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r31,r11,-22712
	ctx.r31.s64 = ctx.r11.s64 + -22712;
	// addi r11,r8,17864
	ctx.r11.s64 = ctx.r8.s64 + 17864;
	// addi r8,r31,36
	ctx.r8.s64 = ctx.r31.s64 + 36;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_82A20518:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a20518
	if (!cr0.eq) goto loc_82A20518;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a2056c
	if (!cr6.eq) goto loc_82A2056C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// bl 0x82a2e340
	ctx.lr = 0x82A2054C;
	sub_82A2E340(ctx, base);
	// stw r3,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a2056c
	if (!cr0.eq) goto loc_82A2056C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17980
	ctx.r3.s64 = ctx.r11.s64 + 17980;
	// bl 0x82a219e8
	ctx.lr = 0x82A20564;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a20570
	goto loc_82A20570;
loc_82A2056C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A20570:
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

__attribute__((alias("__imp__sub_82A20584"))) PPC_WEAK_FUNC(sub_82A20584);
PPC_FUNC_IMPL(__imp__sub_82A20584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20588"))) PPC_WEAK_FUNC(sub_82A20588);
PPC_FUNC_IMPL(__imp__sub_82A20588) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a205bc
	if (!cr6.eq) goto loc_82A205BC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19508
	ctx.r3.s64 = ctx.r11.s64 + 19508;
loc_82A205B0:
	// bl 0x82a219e8
	ctx.lr = 0x82A205B4;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a20690
	goto loc_82A20690;
loc_82A205BC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a205d4
	if (!cr6.eq) goto loc_82A205D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19468
	ctx.r3.s64 = ctx.r11.s64 + 19468;
	// b 0x82a205b0
	goto loc_82A205B0;
loc_82A205D4:
	// addis r31,r30,2
	ctx.r31.s64 = ctx.r30.s64 + 131072;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a20624
	if (cr6.eq) goto loc_82A20624;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r11,r11,288
	ctx.r11.u64 = ctx.r11.u64 | 288;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20600;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a38568
	ctx.lr = 0x82A20608;
	sub_82A38568(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2061C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82A20624:
	// lis r5,2
	ctx.r5.s64 = 131072;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,304
	ctx.r5.u64 = ctx.r5.u64 | 304;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A20638;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-22640
	ctx.r31.s64 = ctx.r11.s64 + -22640;
	// lwz r11,-22640(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22640);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a20678
	if (!cr6.eq) goto loc_82A20678;
	// lwz r3,-16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a20668
	if (!cr6.eq) goto loc_82A20668;
	// bl 0x82a0f578
	ctx.lr = 0x82A2065C;
	sub_82A0F578(ctx, base);
	// stw r3,-16(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a2068c
	if (cr0.eq) goto loc_82A2068C;
loc_82A20668:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0e8c0
	ctx.lr = 0x82A20674;
	sub_82A0E8C0(ctx, base);
	// b 0x82a2068c
	goto loc_82A2068C;
loc_82A20678:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2068C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2068C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A20690:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A206A8"))) PPC_WEAK_FUNC(sub_82A206A8);
PPC_FUNC_IMPL(__imp__sub_82A206A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A206B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A206C4;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a206e0
	if (!cr6.eq) goto loc_82A206E0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18072
	ctx.r3.s64 = ctx.r11.s64 + 18072;
loc_82A206D4:
	// bl 0x82a219e8
	ctx.lr = 0x82A206D8;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a20738
	goto loc_82A20738;
loc_82A206E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a206f8
	if (!cr6.eq) goto loc_82A206F8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18032
	ctx.r3.s64 = ctx.r11.s64 + 18032;
	// b 0x82a206d4
	goto loc_82A206D4;
loc_82A206F8:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r7,r11,72
	ctx.r7.u64 = ctx.r11.u64 | 72;
	// ori r10,r10,280
	ctx.r10.u64 = ctx.r10.u64 | 280;
	// ori r9,r9,252
	ctx.r9.u64 = ctx.r9.u64 | 252;
	// ori r8,r8,52
	ctx.r8.u64 = ctx.r8.u64 | 52;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// stdx r11,r31,r7
	PPC_STORE_U64(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u64);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stdx r11,r31,r10
	PPC_STORE_U64(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u64);
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r11.u32);
	// stw r6,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r6.u32);
loc_82A20738:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20740;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2074C"))) PPC_WEAK_FUNC(sub_82A2074C);
PPC_FUNC_IMPL(__imp__sub_82A2074C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20750"))) PPC_WEAK_FUNC(sub_82A20750);
PPC_FUNC_IMPL(__imp__sub_82A20750) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20758;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2076C;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20788
	if (!cr6.eq) goto loc_82A20788;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18152
	ctx.r3.s64 = ctx.r11.s64 + 18152;
loc_82A2077C:
	// bl 0x82a219e8
	ctx.lr = 0x82A20780;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a207d0
	goto loc_82A207D0;
loc_82A20788:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a207a0
	if (!cr6.eq) goto loc_82A207A0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18112
	ctx.r3.s64 = ctx.r11.s64 + 18112;
	// b 0x82a2077c
	goto loc_82A2077C;
loc_82A207A0:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,72
	ctx.r11.u64 = ctx.r11.u64 | 72;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r10,r10,288
	ctx.r10.u64 = ctx.r10.u64 | 288;
	// stdx r30,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u64);
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A207CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A207D0:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A207D8;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A207E4"))) PPC_WEAK_FUNC(sub_82A207E4);
PPC_FUNC_IMPL(__imp__sub_82A207E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A207E8"))) PPC_WEAK_FUNC(sub_82A207E8);
PPC_FUNC_IMPL(__imp__sub_82A207E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A207F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20804;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20820
	if (!cr6.eq) goto loc_82A20820;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18232
	ctx.r3.s64 = ctx.r11.s64 + 18232;
loc_82A20814:
	// bl 0x82a219e8
	ctx.lr = 0x82A20818;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a2084c
	goto loc_82A2084C;
loc_82A20820:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20838
	if (!cr6.eq) goto loc_82A20838;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18192
	ctx.r3.s64 = ctx.r11.s64 + 18192;
	// b 0x82a20814
	goto loc_82A20814;
loc_82A20838:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// li r30,0
	ctx.r30.s64 = 0;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82A2084C:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20854;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20860"))) PPC_WEAK_FUNC(sub_82A20860);
PPC_FUNC_IMPL(__imp__sub_82A20860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20868;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2087C;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20898
	if (!cr6.eq) goto loc_82A20898;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18312
	ctx.r3.s64 = ctx.r11.s64 + 18312;
loc_82A2088C:
	// bl 0x82a219e8
	ctx.lr = 0x82A20890;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a208c0
	goto loc_82A208C0;
loc_82A20898:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a208b0
	if (!cr6.eq) goto loc_82A208B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18272
	ctx.r3.s64 = ctx.r11.s64 + 18272;
	// b 0x82a2088c
	goto loc_82A2088C;
loc_82A208B0:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
loc_82A208C0:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A208C8;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A208D4"))) PPC_WEAK_FUNC(sub_82A208D4);
PPC_FUNC_IMPL(__imp__sub_82A208D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A208D8"))) PPC_WEAK_FUNC(sub_82A208D8);
PPC_FUNC_IMPL(__imp__sub_82A208D8) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A208FC;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20918
	if (!cr6.eq) goto loc_82A20918;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18392
	ctx.r3.s64 = ctx.r11.s64 + 18392;
loc_82A2090C:
	// bl 0x82a219e8
	ctx.lr = 0x82A20910;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20988
	goto loc_82A20988;
loc_82A20918:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20930
	if (!cr6.eq) goto loc_82A20930;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18352
	ctx.r3.s64 = ctx.r11.s64 + 18352;
	// b 0x82a2090c
	goto loc_82A2090C;
loc_82A20930:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a20964
	if (cr6.eq) goto loc_82A20964;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82a20958
	if (cr6.eq) goto loc_82A20958;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82a20984
	if (!cr6.eq) goto loc_82A20984;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,300
	ctx.r11.u64 = ctx.r11.u64 | 300;
	// b 0x82a2096c
	goto loc_82A2096C;
loc_82A20958:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,296
	ctx.r11.u64 = ctx.r11.u64 | 296;
	// b 0x82a2096c
	goto loc_82A2096C;
loc_82A20964:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,292
	ctx.r11.u64 = ctx.r11.u64 | 292;
loc_82A2096C:
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a20984
	if (cr6.eq) goto loc_82A20984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20984;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A20984:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20988:
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20990;
	sub_82A2E548(ctx, base);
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

__attribute__((alias("__imp__sub_82A209AC"))) PPC_WEAK_FUNC(sub_82A209AC);
PPC_FUNC_IMPL(__imp__sub_82A209AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A209B0"))) PPC_WEAK_FUNC(sub_82A209B0);
PPC_FUNC_IMPL(__imp__sub_82A209B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82A209B8;
	__savegprlr_22(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r23,r3,2
	ctx.r23.s64 = ctx.r3.s64 + 131072;
	// addis r22,r3,2
	ctx.r22.s64 = ctx.r3.s64 + 131072;
	// addi r23,r23,104
	ctx.r23.s64 = ctx.r23.s64 + 104;
	// srawi r10,r4,1
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r4.s32 >> 1;
	// addi r22,r22,252
	ctx.r22.s64 = ctx.r22.s64 + 252;
	// addze r30,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r30.s64 = temp.s64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r10,0(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// divw r9,r30,r11
	ctx.r9.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// extsw r27,r9
	ctx.r27.s64 = ctx.r9.s32;
	// beq cr6,0x82a20a04
	if (cr6.eq) goto loc_82A20A04;
	// divw r10,r30,r11
	ctx.r10.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// subf. r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82a20a04
	if (!cr0.gt) goto loc_82A20A04;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_82A20A04:
	// addis r24,r29,2
	ctx.r24.s64 = ctx.r29.s64 + 131072;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r24,r24,8
	ctx.r24.s64 = ctx.r24.s64 + 8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20A28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subfic r11,r11,64
	xer.ca = ctx.r11.u32 <= 64;
	ctx.r11.s64 = 64 - ctx.r11.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// cmpd cr6,r27,r11
	cr6.compare<int64_t>(ctx.r27.s64, ctx.r11.s64, xer);
	// blt cr6,0x82a20a40
	if (cr6.lt) goto loc_82A20A40;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
loc_82A20A40:
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpdi cr6,r27,0
	cr6.compare<int64_t>(ctx.r27.s64, 0, xer);
	// ble cr6,0x82a20afc
	if (!cr6.gt) goto loc_82A20AFC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r25,r11,72
	ctx.r25.u64 = ctx.r11.u64 | 72;
loc_82A20A54:
	// lwz r28,0(r23)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r28.s32, xer);
	// bgt cr6,0x82a20a64
	if (cr6.gt) goto loc_82A20A64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82A20A64:
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20a88
	if (!cr6.eq) goto loc_82A20A88;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ldx r10,r29,r25
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r29.u32 + ctx.r25.u32);
	// ori r11,r11,80
	ctx.r11.u64 = ctx.r11.u64 | 80;
	// ldx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r29.u32 + ctx.r11.u32);
	// cmpd cr6,r10,r11
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r11.s64, xer);
	// bge cr6,0x82a20afc
	if (!cr6.lt) goto loc_82A20AFC;
loc_82A20A88:
	// lwz r3,0(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20AA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x82a20afc
	if (!cr6.lt) goto loc_82A20AFC;
	// ldx r11,r29,r25
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r29.u32 + ctx.r25.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// sradi r10,r11,6
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r11.s64 >> 6;
	// add r31,r29,r25
	ctx.r31.u64 = ctx.r29.u64 + ctx.r25.u64;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rldicr r10,r10,6,57
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 6) & 0xFFFFFFFFFFFFFFC0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// extsw r4,r11
	ctx.r4.s64 = ctx.r11.s32;
	// bl 0x82a1fc30
	ctx.lr = 0x82A20AD8;
	sub_82A1FC30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82a20afc
	if (cr0.lt) goto loc_82A20AFC;
	// ld r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 0);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// subf r30,r28,r30
	ctx.r30.s64 = ctx.r30.s64 - ctx.r28.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpd cr6,r26,r27
	cr6.compare<int64_t>(ctx.r26.s64, ctx.r27.s64, xer);
	// std r11,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// blt cr6,0x82a20a54
	if (cr6.lt) goto loc_82A20A54;
loc_82A20AFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20B08"))) PPC_WEAK_FUNC(sub_82A20B08);
PPC_FUNC_IMPL(__imp__sub_82A20B08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20B10;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20B24;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20b40
	if (!cr6.eq) goto loc_82A20B40;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18632
	ctx.r3.s64 = ctx.r11.s64 + 18632;
loc_82A20B34:
	// bl 0x82a219e8
	ctx.lr = 0x82A20B38;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a20b6c
	goto loc_82A20B6C;
loc_82A20B40:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20b58
	if (!cr6.eq) goto loc_82A20B58;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18592
	ctx.r3.s64 = ctx.r11.s64 + 18592;
	// b 0x82a20b34
	goto loc_82A20B34;
loc_82A20B58:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,252
	ctx.r11.u64 = ctx.r11.u64 | 252;
	// li r30,0
	ctx.r30.s64 = 0;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82A20B6C:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20B74;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20B80"))) PPC_WEAK_FUNC(sub_82A20B80);
PPC_FUNC_IMPL(__imp__sub_82A20B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20B88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20BA0;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20bbc
	if (!cr6.eq) goto loc_82A20BBC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18712
	ctx.r3.s64 = ctx.r11.s64 + 18712;
loc_82A20BB0:
	// bl 0x82a219e8
	ctx.lr = 0x82A20BB4;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20be8
	goto loc_82A20BE8;
loc_82A20BBC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20bd4
	if (!cr6.eq) goto loc_82A20BD4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18672
	ctx.r3.s64 = ctx.r11.s64 + 18672;
	// b 0x82a20bb0
	goto loc_82A20BB0;
loc_82A20BD4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a20be4
	if (cr6.eq) goto loc_82A20BE4;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82A20BE4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20BE8:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20BF0;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20BFC"))) PPC_WEAK_FUNC(sub_82A20BFC);
PPC_FUNC_IMPL(__imp__sub_82A20BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20C00"))) PPC_WEAK_FUNC(sub_82A20C00);
PPC_FUNC_IMPL(__imp__sub_82A20C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20C08;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20C20;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20c3c
	if (!cr6.eq) goto loc_82A20C3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18792
	ctx.r3.s64 = ctx.r11.s64 + 18792;
loc_82A20C30:
	// bl 0x82a219e8
	ctx.lr = 0x82A20C34;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20c70
	goto loc_82A20C70;
loc_82A20C3C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20c54
	if (!cr6.eq) goto loc_82A20C54;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18752
	ctx.r3.s64 = ctx.r11.s64 + 18752;
	// b 0x82a20c30
	goto loc_82A20C30;
loc_82A20C54:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a20c6c
	if (cr6.eq) goto loc_82A20C6C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,112
	ctx.r11.u64 = ctx.r11.u64 | 112;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82A20C6C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20C70:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20C78;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20C84"))) PPC_WEAK_FUNC(sub_82A20C84);
PPC_FUNC_IMPL(__imp__sub_82A20C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20C88"))) PPC_WEAK_FUNC(sub_82A20C88);
PPC_FUNC_IMPL(__imp__sub_82A20C88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20C90;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20CA8;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20cc4
	if (!cr6.eq) goto loc_82A20CC4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18872
	ctx.r3.s64 = ctx.r11.s64 + 18872;
loc_82A20CB8:
	// bl 0x82a219e8
	ctx.lr = 0x82A20CBC;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20d50
	goto loc_82A20D50;
loc_82A20CC4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20cdc
	if (!cr6.eq) goto loc_82A20CDC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18832
	ctx.r3.s64 = ctx.r11.s64 + 18832;
	// b 0x82a20cb8
	goto loc_82A20CB8;
loc_82A20CDC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a20d4c
	if (cr6.eq) goto loc_82A20D4C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a20d3c
	if (cr6.eq) goto loc_82A20D3C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20D10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// ld r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// cmpld cr6,r10,r9
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r9.u64, xer);
	// bge cr6,0x82a20d30
	if (!cr6.lt) goto loc_82A20D30;
	// li r9,0
	ctx.r9.s64 = 0;
	// std r9,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
loc_82A20D30:
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82a20d48
	goto loc_82A20D48;
loc_82A20D3C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,280
	ctx.r11.u64 = ctx.r11.u64 | 280;
	// ldx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r11.u32);
loc_82A20D48:
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_82A20D4C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20D50:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20D58;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20D64"))) PPC_WEAK_FUNC(sub_82A20D64);
PPC_FUNC_IMPL(__imp__sub_82A20D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20D68"))) PPC_WEAK_FUNC(sub_82A20D68);
PPC_FUNC_IMPL(__imp__sub_82A20D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20D70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20D88;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20da4
	if (!cr6.eq) goto loc_82A20DA4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18952
	ctx.r3.s64 = ctx.r11.s64 + 18952;
loc_82A20D98:
	// bl 0x82a219e8
	ctx.lr = 0x82A20D9C;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20de8
	goto loc_82A20DE8;
loc_82A20DA4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20dbc
	if (!cr6.eq) goto loc_82A20DBC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18912
	ctx.r3.s64 = ctx.r11.s64 + 18912;
	// b 0x82a20d98
	goto loc_82A20D98;
loc_82A20DBC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a20de4
	if (cr6.eq) goto loc_82A20DE4;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,104
	ctx.r11.u64 = ctx.r11.u64 | 104;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// lwax r11,r31,r11
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32));
	// ldx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r10.u32);
	// mulld r11,r11,r10
	ctx.r11.s64 = ctx.r11.s64 * ctx.r10.s64;
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_82A20DE4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20DE8:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20DF0;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20DFC"))) PPC_WEAK_FUNC(sub_82A20DFC);
PPC_FUNC_IMPL(__imp__sub_82A20DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20E00"))) PPC_WEAK_FUNC(sub_82A20E00);
PPC_FUNC_IMPL(__imp__sub_82A20E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20E08;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20E20;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20e3c
	if (!cr6.eq) goto loc_82A20E3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19032
	ctx.r3.s64 = ctx.r11.s64 + 19032;
loc_82A20E30:
	// bl 0x82a219e8
	ctx.lr = 0x82A20E34;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20e70
	goto loc_82A20E70;
loc_82A20E3C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20e54
	if (!cr6.eq) goto loc_82A20E54;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18992
	ctx.r3.s64 = ctx.r11.s64 + 18992;
	// b 0x82a20e30
	goto loc_82A20E30;
loc_82A20E54:
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 + 112;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// beq cr6,0x82a20e6c
	if (cr6.eq) goto loc_82A20E6C;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
loc_82A20E6C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20E70:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20E78;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20E84"))) PPC_WEAK_FUNC(sub_82A20E84);
PPC_FUNC_IMPL(__imp__sub_82A20E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20E88"))) PPC_WEAK_FUNC(sub_82A20E88);
PPC_FUNC_IMPL(__imp__sub_82A20E88) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20EB4;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20ed0
	if (!cr6.eq) goto loc_82A20ED0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19112
	ctx.r3.s64 = ctx.r11.s64 + 19112;
loc_82A20EC4:
	// bl 0x82a219e8
	ctx.lr = 0x82A20EC8;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20f04
	goto loc_82A20F04;
loc_82A20ED0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20ee8
	if (!cr6.eq) goto loc_82A20EE8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19072
	ctx.r3.s64 = ctx.r11.s64 + 19072;
	// b 0x82a20ec4
	goto loc_82A20EC4;
loc_82A20EE8:
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,116
	ctx.r11.s64 = ctx.r11.s64 + 116;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x82a20f00
	if (cr6.eq) goto loc_82A20F00;
	// stfs f31,0(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
loc_82A20F00:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20F04:
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20F0C;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82A20F2C"))) PPC_WEAK_FUNC(sub_82A20F2C);
PPC_FUNC_IMPL(__imp__sub_82A20F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20F30"))) PPC_WEAK_FUNC(sub_82A20F30);
PPC_FUNC_IMPL(__imp__sub_82A20F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A20F38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20F50;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20f64
	if (!cr6.eq) goto loc_82A20F64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19236
	ctx.r3.s64 = ctx.r11.s64 + 19236;
	// b 0x82a20fa8
	goto loc_82A20FA8;
loc_82A20F64:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20f7c
	if (!cr6.eq) goto loc_82A20F7C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19196
	ctx.r3.s64 = ctx.r11.s64 + 19196;
	// b 0x82a20fa8
	goto loc_82A20FA8;
loc_82A20F7C:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// blt cr6,0x82a20fa0
	if (cr6.lt) goto loc_82A20FA0;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bgt cr6,0x82a20fa0
	if (cr6.gt) goto loc_82A20FA0;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,96
	ctx.r11.u64 = ctx.r11.u64 | 96;
	// stwx r29,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r29.u32);
	// b 0x82a20fb0
	goto loc_82A20FB0;
loc_82A20FA0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19152
	ctx.r3.s64 = ctx.r11.s64 + 19152;
loc_82A20FA8:
	// bl 0x82a219e8
	ctx.lr = 0x82A20FAC;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82A20FB0:
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20FB8;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20FC4"))) PPC_WEAK_FUNC(sub_82A20FC4);
PPC_FUNC_IMPL(__imp__sub_82A20FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20FC8"))) PPC_WEAK_FUNC(sub_82A20FC8);
PPC_FUNC_IMPL(__imp__sub_82A20FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A20FD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20FE8;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a21004
	if (!cr6.eq) goto loc_82A21004;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19112
	ctx.r3.s64 = ctx.r11.s64 + 19112;
loc_82A20FF8:
	// bl 0x82a219e8
	ctx.lr = 0x82A20FFC;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a2103c
	goto loc_82A2103C;
loc_82A21004:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2101c
	if (!cr6.eq) goto loc_82A2101C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19072
	ctx.r3.s64 = ctx.r11.s64 + 19072;
	// b 0x82a20ff8
	goto loc_82A20FF8;
loc_82A2101C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,104
	ctx.r11.u64 = ctx.r11.u64 | 104;
	// ori r10,r10,80
	ctx.r10.u64 = ctx.r10.u64 | 80;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwax r11,r31,r11
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32));
	// divd r11,r29,r11
	ctx.r11.s64 = PPCDivide(ctx.r29.s64, ctx.r11.s64);
	// stdx r11,r31,r10
	PPC_STORE_U64(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u64);
loc_82A2103C:
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A21044;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21050"))) PPC_WEAK_FUNC(sub_82A21050);
PPC_FUNC_IMPL(__imp__sub_82A21050) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A21058;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31946
	ctx.r27.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r3,-22660(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A21078;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82a21140
	if (cr6.eq) goto loc_82A21140;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82a21140
	if (cr6.eq) goto loc_82A21140;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a210a0
	if (!cr6.eq) goto loc_82A210A0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19384
	ctx.r3.s64 = ctx.r11.s64 + 19384;
	// b 0x82a21148
	goto loc_82A21148;
loc_82A210A0:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82a21134
	if (cr6.eq) goto loc_82A21134;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bgt cr6,0x82a21134
	if (cr6.gt) goto loc_82A21134;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82a210e4
	if (!cr6.gt) goto loc_82A210E4;
	// addis r9,r31,2
	ctx.r9.s64 = ctx.r31.s64 + 131072;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// addi r10,r29,-4
	ctx.r10.s64 = ctx.r29.s64 + -4;
	// addi r9,r9,84
	ctx.r9.s64 = ctx.r9.s64 + 84;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82A210D0:
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82a210d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A210D0;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bge cr6,0x82a21114
	if (!cr6.lt) goto loc_82A21114;
loc_82A210E4:
	// addis r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 65536;
	// subfic r10,r11,2
	xer.ca = ctx.r11.u32 <= 2;
	ctx.r10.s64 = 2 - ctx.r11.s64;
	// addi r9,r9,-32746
	ctx.r9.s64 = ctx.r9.s64 + -32746;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// beq cr6,0x82a21114
	if (cr6.eq) goto loc_82A21114;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82A2110C:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82a2110c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A2110C;
loc_82A21114:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,96
	ctx.r11.u64 = ctx.r11.u64 | 96;
	// ori r10,r10,100
	ctx.r10.u64 = ctx.r10.u64 | 100;
	// li r29,0
	ctx.r29.s64 = 0;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// stwx r28,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r28.u32);
	// b 0x82a21150
	goto loc_82A21150;
loc_82A21134:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19328
	ctx.r3.s64 = ctx.r11.s64 + 19328;
	// b 0x82a21148
	goto loc_82A21148;
loc_82A21140:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19288
	ctx.r3.s64 = ctx.r11.s64 + 19288;
loc_82A21148:
	// bl 0x82a219e8
	ctx.lr = 0x82A2114C;
	sub_82A219E8(ctx, base);
	// li r29,-1
	ctx.r29.s64 = -1;
loc_82A21150:
	// lwz r3,-22660(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A21158;
	sub_82A2E548(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21164"))) PPC_WEAK_FUNC(sub_82A21164);
PPC_FUNC_IMPL(__imp__sub_82A21164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21168"))) PPC_WEAK_FUNC(sub_82A21168);
PPC_FUNC_IMPL(__imp__sub_82A21168) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a211b8
	if (cr6.eq) goto loc_82A211B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21198;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// ble cr6,0x82a211b8
	if (!cr6.gt) goto loc_82A211B8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19424
	ctx.r3.s64 = ctx.r11.s64 + 19424;
	// bl 0x82a219e8
	ctx.lr = 0x82A211B0;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a211c4
	goto loc_82A211C4;
loc_82A211B8:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r31,-22664(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22664, ctx.r31.u32);
loc_82A211C4:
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

__attribute__((alias("__imp__sub_82A211D8"))) PPC_WEAK_FUNC(sub_82A211D8);
PPC_FUNC_IMPL(__imp__sub_82A211D8) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A211FC;
	sub_82A2E4B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a20588
	ctx.lr = 0x82A21204;
	sub_82A20588(ctx, base);
	// lwz r11,-22660(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2e548
	ctx.lr = 0x82A21214;
	sub_82A2E548(ctx, base);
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

__attribute__((alias("__imp__sub_82A21230"))) PPC_WEAK_FUNC(sub_82A21230);
PPC_FUNC_IMPL(__imp__sub_82A21230) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A21238;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a1f588
	ctx.lr = 0x82A21244;
	sub_82A1F588(ctx, base);
	// addis r29,r31,2
	ctx.r29.s64 = ctx.r31.s64 + 131072;
	// addi r29,r29,248
	ctx.r29.s64 = ctx.r29.s64 + 248;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21378
	if (!cr6.eq) goto loc_82A21378;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addis r30,r31,2
	ctx.r30.s64 = ctx.r31.s64 + 131072;
	// ori r11,r11,112
	ctx.r11.u64 = ctx.r11.u64 | 112;
	// addi r30,r30,56
	ctx.r30.s64 = ctx.r30.s64 + 56;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82a21298
	if (!cr6.eq) goto loc_82A21298;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,116
	ctx.r11.u64 = ctx.r11.u64 | 116;
	// ori r10,r10,60
	ctx.r10.u64 = ctx.r10.u64 | 60;
	// lfsx f0,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r31,r10
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82a212a0
	if (cr6.eq) goto loc_82A212A0;
loc_82A21298:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f628
	ctx.lr = 0x82A212A0;
	sub_82A1F628(ctx, base);
loc_82A212A0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f6e8
	ctx.lr = 0x82A212AC;
	sub_82A1F6E8(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// ori r11,r11,252
	ctx.r11.u64 = ctx.r11.u64 | 252;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a212fc
	if (!cr6.eq) goto loc_82A212FC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r9,15
	ctx.r9.s64 = 15;
	// ori r8,r11,100
	ctx.r8.u64 = ctx.r11.u64 | 100;
	// divw r11,r10,r9
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a212f4
	if (!cr6.lt) goto loc_82A212F4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A212F4:
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a21378
	if (cr6.lt) goto loc_82A21378;
loc_82A212FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a209b0
	ctx.lr = 0x82A21304;
	sub_82A209B0(ctx, base);
	// addis r30,r31,2
	ctx.r30.s64 = ctx.r31.s64 + 131072;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21328;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21370
	if (!cr6.eq) goto loc_82A21370;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a21370
	if (cr6.eq) goto loc_82A21370;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,-26968(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26968);
	// lwz r11,76(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21360;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,48
	ctx.r11.u64 = ctx.r11.u64 | 48;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82A21370:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82A21378:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21384"))) PPC_WEAK_FUNC(sub_82A21384);
PPC_FUNC_IMPL(__imp__sub_82A21384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21388"))) PPC_WEAK_FUNC(sub_82A21388);
PPC_FUNC_IMPL(__imp__sub_82A21388) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82A21390;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a1f6e8
	ctx.lr = 0x82A213A0;
	sub_82A1F6E8(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// ble cr6,0x82a213b8
	if (!cr6.gt) goto loc_82A213B8;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a209b0
	ctx.lr = 0x82A213B8;
	sub_82A209B0(ctx, base);
loc_82A213B8:
	// addis r30,r31,2
	ctx.r30.s64 = ctx.r31.s64 + 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// ori r28,r11,8
	ctx.r28.u64 = ctx.r11.u64 | 8;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21444
	if (!cr6.eq) goto loc_82A21444;
	// lwzx r3,r31,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r28.u32);
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// add r29,r31,r28
	ctx.r29.u64 = ctx.r31.u64 + ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A213F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2147c
	if (!cr6.eq) goto loc_82A2147C;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a2147c
	if (cr6.eq) goto loc_82A2147C;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,-26968(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26968);
	// lwz r11,76(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21438;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82a2147c
	goto loc_82A2147C;
loc_82A21444:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a2147c
	if (cr6.eq) goto loc_82A2147C;
	// lwzx r3,r31,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r28.u32);
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// li r4,32
	ctx.r4.s64 = 32;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,-26968(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26968);
	// lwz r11,80(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21478;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
loc_82A2147C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,112
	ctx.r11.u64 = ctx.r11.u64 | 112;
	// ori r10,r10,56
	ctx.r10.u64 = ctx.r10.u64 | 56;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82a214bc
	if (!cr6.eq) goto loc_82A214BC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,116
	ctx.r11.u64 = ctx.r11.u64 | 116;
	// ori r10,r10,60
	ctx.r10.u64 = ctx.r10.u64 | 60;
	// lfsx f0,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r31,r10
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82a214c4
	if (cr6.eq) goto loc_82A214C4;
loc_82A214BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f628
	ctx.lr = 0x82A214C4;
	sub_82A1F628(ctx, base);
loc_82A214C4:
	// addis r30,r31,2
	ctx.r30.s64 = ctx.r31.s64 + 131072;
	// addi r30,r30,252
	ctx.r30.s64 = ctx.r30.s64 + 252;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a21530
	if (cr6.eq) goto loc_82A21530;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bgt cr6,0x82a21530
	if (cr6.gt) goto loc_82A21530;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,52
	ctx.r11.u64 = ctx.r11.u64 | 52;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a214fc
	if (!cr6.eq) goto loc_82A214FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1fec0
	ctx.lr = 0x82A214FC;
	sub_82A1FEC0(ctx, base);
loc_82A214FC:
	// lwzx r3,r31,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r28.u32);
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a21530
	if (!cr6.eq) goto loc_82A21530;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82A21530:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2153C"))) PPC_WEAK_FUNC(sub_82A2153C);
PPC_FUNC_IMPL(__imp__sub_82A2153C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21540"))) PPC_WEAK_FUNC(sub_82A21540);
PPC_FUNC_IMPL(__imp__sub_82A21540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A21548;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2156C;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a21580
	if (!cr6.eq) goto loc_82A21580;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19632
	ctx.r3.s64 = ctx.r11.s64 + 19632;
	// b 0x82a21630
	goto loc_82A21630;
loc_82A21580:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21598
	if (!cr6.eq) goto loc_82A21598;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19592
	ctx.r3.s64 = ctx.r11.s64 + 19592;
	// b 0x82a21630
	goto loc_82A21630;
loc_82A21598:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82a21628
	if (cr6.lt) goto loc_82A21628;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bgt cr6,0x82a21628
	if (cr6.gt) goto loc_82A21628;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// blt cr6,0x82a21628
	if (cr6.lt) goto loc_82A21628;
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// bgt cr6,0x82a21628
	if (cr6.gt) goto loc_82A21628;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17976(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17976);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x82a215d4
	if (cr6.gt) goto loc_82A215D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82a215f0
	goto loc_82A215F0;
loc_82A215D4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,17960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17960);
	ctx.f0.f64 = double(temp.f32);
	// lfd f1,17952(r10)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r10.u32 + 17952);
	// fmuls f2,f31,f0
	ctx.f2.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// bl 0x82a111c0
	ctx.lr = 0x82A215EC;
	sub_82A111C0(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
loc_82A215F0:
	// mulli r11,r30,6
	ctx.r11.s64 = ctx.r30.s64 * 6;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-32736
	ctx.r11.s64 = ctx.r11.s64 + -32736;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r11,r31
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, temp.u32);
	// bl 0x82a20028
	ctx.lr = 0x82A21610;
	sub_82A20028(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a200f8
	ctx.lr = 0x82A21618;
	sub_82A200F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f780
	ctx.lr = 0x82A21620;
	sub_82A1F780(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a21638
	goto loc_82A21638;
loc_82A21628:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19548
	ctx.r3.s64 = ctx.r11.s64 + 19548;
loc_82A21630:
	// bl 0x82a219e8
	ctx.lr = 0x82A21634;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
loc_82A21638:
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A21640;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21650"))) PPC_WEAK_FUNC(sub_82A21650);
PPC_FUNC_IMPL(__imp__sub_82A21650) {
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
	ctx.lr = 0x82A21658;
	__savegprlr_23(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a2167c
	if (!cr6.eq) goto loc_82A2167C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19780
	ctx.r3.s64 = ctx.r11.s64 + 19780;
loc_82A21670:
	// bl 0x82a219e8
	ctx.lr = 0x82A21674;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a21988
	goto loc_82A21988;
loc_82A2167C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,-22648
	ctx.r30.s64 = ctx.r11.s64 + -22648;
	// stw r29,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r29.u32);
	// lwz r11,-22648(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22648);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a216c8
	if (!cr6.eq) goto loc_82A216C8;
	// lwz r3,-8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a216b4
	if (!cr6.eq) goto loc_82A216B4;
	// bl 0x82a0f578
	ctx.lr = 0x82A216A8;
	sub_82A0F578(ctx, base);
	// stw r3,-8(r30)
	PPC_STORE_U32(ctx.r30.u32 + -8, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a216ec
	if (cr0.eq) goto loc_82A216EC;
loc_82A216B4:
	// lis r5,2
	ctx.r5.s64 = 131072;
	// li r4,8
	ctx.r4.s64 = 8;
	// ori r5,r5,304
	ctx.r5.u64 = ctx.r5.u64 | 304;
	// bl 0x82a0dfc8
	ctx.lr = 0x82A216C4;
	sub_82A0DFC8(ctx, base);
	// b 0x82a216e0
	goto loc_82A216E0;
loc_82A216C8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r4,2
	ctx.r4.s64 = 131072;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// ori r4,r4,304
	ctx.r4.u64 = ctx.r4.u64 | 304;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A216E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A216E0:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a216f8
	if (!cr6.eq) goto loc_82A216F8;
loc_82A216EC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19740
	ctx.r3.s64 = ctx.r11.s64 + 19740;
	// b 0x82a21670
	goto loc_82A21670;
loc_82A216F8:
	// lis r5,2
	ctx.r5.s64 = 131072;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,304
	ctx.r5.u64 = ctx.r5.u64 | 304;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2170C;
	sub_82A0FBE0(ctx, base);
	// lwz r3,-24(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r27,r11,8
	ctx.r27.u64 = ctx.r11.u64 | 8;
	// li r26,1
	ctx.r26.s64 = 1;
	// li r24,2
	ctx.r24.s64 = 2;
	// li r25,16
	ctx.r25.s64 = 16;
	// ori r28,r10,48000
	ctx.r28.u64 = ctx.r10.u64 | 48000;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21884
	if (cr6.eq) goto loc_82A21884;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lwz r9,-16(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r8,18
	ctx.r8.s64 = 18;
	// ori r10,r10,60928
	ctx.r10.u64 = ctx.r10.u64 | 60928;
	// li r7,4
	ctx.r7.s64 = 4;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
	// stw r29,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r29.u32);
	// sth r29,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r29.u16);
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// sth r8,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r8.u16);
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// sth r26,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r26.u16);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// sth r24,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r24.u16);
	// sth r25,110(r1)
	PPC_STORE_U16(ctx.r1.u32 + 110, ctx.r25.u16);
	// stw r28,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// sth r7,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r7.u16);
	// beq cr6,0x82a217a0
	if (cr6.eq) goto loc_82A217A0;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// b 0x82a217a8
	goto loc_82A217A8;
loc_82A217A0:
	// stw r29,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r29.u32);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
loc_82A217A8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82a21884
	if (!cr6.gt) goto loc_82A21884;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lfs f1,19736(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19736);
	ctx.f1.f64 = double(temp.f32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// add r4,r31,r27
	ctx.r4.u64 = ctx.r31.u64 + ctx.r27.u64;
	// lwz r6,-20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21800;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bge 0x82a2182c
	if (!cr0.lt) goto loc_82A2182C;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r31,r11,-22968
	ctx.r31.s64 = ctx.r11.s64 + -22968;
	// addi r5,r10,19672
	ctx.r5.s64 = ctx.r10.s64 + 19672;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x82a2da78
	ctx.lr = 0x82A21824;
	sub_82A2DA78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82a21670
	goto loc_82A21670;
loc_82A2182C:
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21840;
	sub_82A0FBE0(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21854;
	sub_82A0FBE0(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,192
	ctx.r3.s64 = ctx.r3.s64 + 192;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21868;
	sub_82A0FBE0(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,200
	ctx.r3.s64 = ctx.r3.s64 + 200;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2187C;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f780
	ctx.lr = 0x82A21884;
	sub_82A1F780(ctx, base);
loc_82A21884:
	// lwzx r11,r31,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r27.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r11,r11,288
	ctx.r11.u64 = ctx.r11.u64 | 288;
	// ori r10,r10,292
	ctx.r10.u64 = ctx.r10.u64 | 292;
	// ori r9,r9,296
	ctx.r9.u64 = ctx.r9.u64 | 296;
	// ori r8,r8,300
	ctx.r8.u64 = ctx.r8.u64 | 300;
	// beq cr6,0x82a218d8
	if (cr6.eq) goto loc_82A218D8;
	// lis r7,-32094
	ctx.r7.s64 = -2103312384;
	// lis r6,-32094
	ctx.r6.s64 = -2103312384;
	// addi r7,r7,-2680
	ctx.r7.s64 = ctx.r7.s64 + -2680;
	// lis r5,-32094
	ctx.r5.s64 = -2103312384;
	// lis r4,-32015
	ctx.r4.s64 = -2098135040;
	// stwx r7,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r7.u32);
	// addi r6,r6,4656
	ctx.r6.s64 = ctx.r6.s64 + 4656;
	// addi r5,r5,5000
	ctx.r5.s64 = ctx.r5.s64 + 5000;
	// addi r11,r4,-17128
	ctx.r11.s64 = ctx.r4.s64 + -17128;
	// b 0x82a218fc
	goto loc_82A218FC;
loc_82A218D8:
	// lis r7,-32015
	ctx.r7.s64 = -2098135040;
	// lis r6,-32094
	ctx.r6.s64 = -2103312384;
	// addi r7,r7,-17128
	ctx.r7.s64 = ctx.r7.s64 + -17128;
	// lis r5,-32094
	ctx.r5.s64 = -2103312384;
	// lis r4,-32015
	ctx.r4.s64 = -2098135040;
	// stwx r7,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r7.u32);
	// addi r6,r6,640
	ctx.r6.s64 = ctx.r6.s64 + 640;
	// addi r5,r5,944
	ctx.r5.s64 = ctx.r5.s64 + 944;
	// addi r11,r4,-17128
	ctx.r11.s64 = ctx.r4.s64 + -17128;
loc_82A218FC:
	// stwx r5,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r5.u32);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// stwx r6,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r6.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// stwx r11,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r11.u32);
	// ori r9,r9,56
	ctx.r9.u64 = ctx.r9.u64 | 56;
	// ori r10,r10,96
	ctx.r10.u64 = ctx.r10.u64 | 96;
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
	// lis r8,2
	ctx.r8.s64 = 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r8,r8,112
	ctx.r8.u64 = ctx.r8.u64 | 112;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// stwx r28,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r28.u32);
	// lis r6,2
	ctx.r6.s64 = 131072;
	// stwx r24,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r24.u32);
	// lis r5,2
	ctx.r5.s64 = 131072;
	// lis r4,2
	ctx.r4.s64 = 131072;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// stwx r28,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r28.u32);
	// ori r11,r11,80
	ctx.r11.u64 = ctx.r11.u64 | 80;
	// ori r7,r7,60
	ctx.r7.u64 = ctx.r7.u64 | 60;
	// ori r6,r6,116
	ctx.r6.u64 = ctx.r6.u64 | 116;
	// ori r5,r5,64
	ctx.r5.u64 = ctx.r5.u64 | 64;
	// ori r10,r4,104
	ctx.r10.u64 = ctx.r4.u64 | 104;
	// lfs f0,19276(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// li r8,512
	ctx.r8.s64 = 512;
	// stfsx f0,r31,r7
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, temp.u32);
	// clrldi r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 & 0x7FFFFFFFFFFFFFFF;
	// stfsx f0,r31,r6
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, temp.u32);
	// stwx r25,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r25.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stdx r9,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u64);
	// stwx r8,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u32);
	// stw r31,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r31.u32);
loc_82A21988:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21990"))) PPC_WEAK_FUNC(sub_82A21990);
PPC_FUNC_IMPL(__imp__sub_82A21990) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A219B4;
	sub_82A2E4B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a21650
	ctx.lr = 0x82A219BC;
	sub_82A21650(ctx, base);
	// lwz r11,-22660(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2e548
	ctx.lr = 0x82A219CC;
	sub_82A2E548(ctx, base);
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

__attribute__((alias("__imp__sub_82A219E8"))) PPC_WEAK_FUNC(sub_82A219E8);
PPC_FUNC_IMPL(__imp__sub_82A219E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r11,r11,-22624
	ctx.r11.s64 = ctx.r11.s64 + -22624;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// lwz r3,-4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// lwz r11,-26964(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26964);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82A21A14"))) PPC_WEAK_FUNC(sub_82A21A14);
PPC_FUNC_IMPL(__imp__sub_82A21A14) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21A18"))) PPC_WEAK_FUNC(sub_82A21A18);
PPC_FUNC_IMPL(__imp__sub_82A21A18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,-22632
	ctx.r11.s64 = ctx.r11.s64 + -22632;
	// addi r10,r10,19896
	ctx.r10.s64 = ctx.r10.s64 + 19896;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r4,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r4.u32);
	// bne cr6,0x82a21a4c
	if (!cr6.eq) goto loc_82A21A4C;
	// lis r10,-32031
	ctx.r10.s64 = -2099183616;
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// addi r10,r10,3728
	ctx.r10.s64 = ctx.r10.s64 + 3728;
	// stw r10,-26964(r11)
	PPC_STORE_U32(ctx.r11.u32 + -26964, ctx.r10.u32);
	// blr 
	return;
loc_82A21A4C:
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// stw r3,-26964(r10)
	PPC_STORE_U32(ctx.r10.u32 + -26964, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21A58"))) PPC_WEAK_FUNC(sub_82A21A58);
PPC_FUNC_IMPL(__imp__sub_82A21A58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-22616
	ctx.r31.s64 = ctx.r11.s64 + -22616;
	// addi r8,r31,1408
	ctx.r8.s64 = ctx.r31.s64 + 1408;
loc_82A21A74:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a21a74
	if (!cr0.eq) goto loc_82A21A74;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a21ab0
	if (!cr6.eq) goto loc_82A21AB0;
	// bl 0x82a204f0
	ctx.lr = 0x82A21AA0;
	sub_82A204F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1408
	ctx.r5.s64 = 1408;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21AB0;
	sub_82A0FBE0(ctx, base);
loc_82A21AB0:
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

__attribute__((alias("__imp__sub_82A21AC4"))) PPC_WEAK_FUNC(sub_82A21AC4);
PPC_FUNC_IMPL(__imp__sub_82A21AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21AC8"))) PPC_WEAK_FUNC(sub_82A21AC8);
PPC_FUNC_IMPL(__imp__sub_82A21AC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A21AD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r10,r11,-22616
	ctx.r10.s64 = ctx.r11.s64 + -22616;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A21AEC:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82a21b10
	if (cr6.eq) goto loc_82A21B10;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// addi r8,r10,1408
	ctx.r8.s64 = ctx.r10.s64 + 1408;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82a21aec
	if (cr6.lt) goto loc_82A21AEC;
loc_82A21B10:
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// beq cr6,0x82a21b8c
	if (cr6.eq) goto loc_82A21B8C;
	// li r5,44
	ctx.r5.s64 = 44;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21B28;
	sub_82A0FBE0(ctx, base);
	// addi r31,r29,36
	ctx.r31.s64 = ctx.r29.s64 + 36;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a21990
	ctx.lr = 0x82A21B34;
	sub_82A21990(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82a21b8c
	if (cr0.lt) goto loc_82A21B8C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21b8c
	if (cr6.eq) goto loc_82A21B8C;
	// li r6,8224
	ctx.r6.s64 = 8224;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a21050
	ctx.lr = 0x82A21B58;
	sub_82A21050(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82a21b78
	if (!cr6.gt) goto loc_82A21B78;
	// addi r11,r28,-4
	ctx.r11.s64 = ctx.r28.s64 + -4;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// addi r10,r29,24
	ctx.r10.s64 = ctx.r29.s64 + 24;
loc_82A21B6C:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a21b6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A21B6C;
loc_82A21B78:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x82a21b90
	goto loc_82A21B90;
loc_82A21B8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A21B90:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21B98"))) PPC_WEAK_FUNC(sub_82A21B98);
PPC_FUNC_IMPL(__imp__sub_82A21B98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20750
	sub_82A20750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21BA8"))) PPC_WEAK_FUNC(sub_82A21BA8);
PPC_FUNC_IMPL(__imp__sub_82A21BA8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21BAC"))) PPC_WEAK_FUNC(sub_82A21BAC);
PPC_FUNC_IMPL(__imp__sub_82A21BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21BB0"))) PPC_WEAK_FUNC(sub_82A21BB0);
PPC_FUNC_IMPL(__imp__sub_82A21BB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20750
	sub_82A20750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21BC8"))) PPC_WEAK_FUNC(sub_82A21BC8);
PPC_FUNC_IMPL(__imp__sub_82A21BC8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21BCC"))) PPC_WEAK_FUNC(sub_82A21BCC);
PPC_FUNC_IMPL(__imp__sub_82A21BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21BD0"))) PPC_WEAK_FUNC(sub_82A21BD0);
PPC_FUNC_IMPL(__imp__sub_82A21BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x82a21be8
	if (!cr6.eq) goto loc_82A21BE8;
	// b 0x82a206a8
	sub_82A206A8(ctx, base);
	return;
loc_82A21BE8:
	// b 0x82a20750
	sub_82A20750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21BEC"))) PPC_WEAK_FUNC(sub_82A21BEC);
PPC_FUNC_IMPL(__imp__sub_82A21BEC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21BF0"))) PPC_WEAK_FUNC(sub_82A21BF0);
PPC_FUNC_IMPL(__imp__sub_82A21BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A21BF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21c38
	if (cr6.eq) goto loc_82A21C38;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82a20c88
	ctx.lr = 0x82A21C1C;
	sub_82A20C88(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x82a20c00
	ctx.lr = 0x82A21C28;
	sub_82A20C00(ctx, base);
	// ld r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
loc_82A21C38:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21C40"))) PPC_WEAK_FUNC(sub_82A21C40);
PPC_FUNC_IMPL(__imp__sub_82A21C40) {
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
	// lwz r3,28(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21C64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r3,r3,31,1,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21C78"))) PPC_WEAK_FUNC(sub_82A21C78);
PPC_FUNC_IMPL(__imp__sub_82A21C78) {
	PPC_FUNC_PROLOGUE();
	// lis r3,32767
	ctx.r3.s64 = 2147418112;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21C84"))) PPC_WEAK_FUNC(sub_82A21C84);
PPC_FUNC_IMPL(__imp__sub_82A21C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21C88"))) PPC_WEAK_FUNC(sub_82A21C88);
PPC_FUNC_IMPL(__imp__sub_82A21C88) {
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
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21cc0
	if (cr6.eq) goto loc_82A21CC0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a20b80
	ctx.lr = 0x82A21CB0;
	sub_82A20B80(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a21cc0
	if (!cr6.eq) goto loc_82A21CC0;
	// li r31,2
	ctx.r31.s64 = 2;
loc_82A21CC0:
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

__attribute__((alias("__imp__sub_82A21CD8"))) PPC_WEAK_FUNC(sub_82A21CD8);
PPC_FUNC_IMPL(__imp__sub_82A21CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A21CE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,-22616
	ctx.r30.s64 = ctx.r11.s64 + -22616;
	// addi r31,r30,36
	ctx.r31.s64 = ctx.r30.s64 + 36;
loc_82A21CF4:
	// lwz r11,-36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a21d14
	if (cr6.eq) goto loc_82A21D14;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21d10
	if (cr6.eq) goto loc_82A21D10;
	// bl 0x82a208d8
	ctx.lr = 0x82A21D10;
	sub_82A208D8(ctx, base);
loc_82A21D10:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_82A21D14:
	// addi r31,r31,44
	ctx.r31.s64 = ctx.r31.s64 + 44;
	// addi r11,r30,1444
	ctx.r11.s64 = ctx.r30.s64 + 1444;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a21cf4
	if (cr6.lt) goto loc_82A21CF4;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82a21d30
	if (!cr6.gt) goto loc_82A21D30;
	// bl 0x82a1ffc0
	ctx.lr = 0x82A21D30;
	sub_82A1FFC0(ctx, base);
loc_82A21D30:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21D38"))) PPC_WEAK_FUNC(sub_82A21D38);
PPC_FUNC_IMPL(__imp__sub_82A21D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20f30
	sub_82A20F30(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21D48"))) PPC_WEAK_FUNC(sub_82A21D48);
PPC_FUNC_IMPL(__imp__sub_82A21D48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21D4C"))) PPC_WEAK_FUNC(sub_82A21D4C);
PPC_FUNC_IMPL(__imp__sub_82A21D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21D50"))) PPC_WEAK_FUNC(sub_82A21D50);
PPC_FUNC_IMPL(__imp__sub_82A21D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20e00
	sub_82A20E00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21D60"))) PPC_WEAK_FUNC(sub_82A21D60);
PPC_FUNC_IMPL(__imp__sub_82A21D60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21D64"))) PPC_WEAK_FUNC(sub_82A21D64);
PPC_FUNC_IMPL(__imp__sub_82A21D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21D68"))) PPC_WEAK_FUNC(sub_82A21D68);
PPC_FUNC_IMPL(__imp__sub_82A21D68) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mulli r11,r4,100
	ctx.r11.s64 = ctx.r4.s64 * 100;
	// lwz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// beq cr6,0x82a21dec
	if (cr6.eq) goto loc_82A21DEC;
	// extsw r11,r5
	ctx.r11.s64 = ctx.r5.s32;
	// extsw r10,r4
	ctx.r10.s64 = ctx.r4.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,20148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20148);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f1,5456(r11)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 5456);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f13,20144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmadds f2,f12,f13,f0
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82a111c0
	ctx.lr = 0x82A21DE0;
	sub_82A111C0(ctx, base);
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// bl 0x82a20e88
	ctx.lr = 0x82A21DEC;
	sub_82A20E88(ctx, base);
loc_82A21DEC:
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

__attribute__((alias("__imp__sub_82A21E00"))) PPC_WEAK_FUNC(sub_82A21E00);
PPC_FUNC_IMPL(__imp__sub_82A21E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,100
	ctx.r11.s64 = 100;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82a21e18
	if (cr6.eq) goto loc_82A21E18;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
loc_82A21E18:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21E38"))) PPC_WEAK_FUNC(sub_82A21E38);
PPC_FUNC_IMPL(__imp__sub_82A21E38) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21e84
	if (cr6.eq) goto loc_82A21E84;
	// extsw r11,r4
	ctx.r11.s64 = ctx.r4.s32;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,20152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20152);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x82a201c0
	ctx.lr = 0x82A21E84;
	sub_82A201C0(ctx, base);
loc_82A21E84:
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21EA0"))) PPC_WEAK_FUNC(sub_82A21EA0);
PPC_FUNC_IMPL(__imp__sub_82A21EA0) {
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
	// stfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,5
	ctx.r11.s64 = ctx.r4.s64 + 5;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21fc8
	if (!cr6.eq) goto loc_82A21FC8;
	// addi r11,r5,15
	ctx.r11.s64 = ctx.r5.s64 + 15;
	// addi r10,r5,-15
	ctx.r10.s64 = ctx.r5.s64 + -15;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// srawi r8,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 31;
	// srawi r7,r5,31
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r5.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// xor r6,r5,r7
	ctx.r6.u64 = ctx.r5.u64 ^ ctx.r7.u64;
	// subf r9,r8,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subf r10,r7,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r7.s64;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// blt cr6,0x82a21f14
	if (cr6.lt) goto loc_82A21F14;
	// li r11,15
	ctx.r11.s64 = 15;
loc_82A21F14:
	// cmpwi cr6,r9,15
	cr6.compare<int32_t>(ctx.r9.s32, 15, xer);
	// blt cr6,0x82a21f20
	if (cr6.lt) goto loc_82A21F20;
	// li r9,15
	ctx.r9.s64 = 15;
loc_82A21F20:
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// blt cr6,0x82a21f2c
	if (cr6.lt) goto loc_82A21F2C;
	// li r10,15
	ctx.r10.s64 = 15;
loc_82A21F2C:
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r8,20056
	ctx.r8.s64 = ctx.r8.s64 + 20056;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfsx f31,r9,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f31.f64 = double(temp.f32);
	// lfsx f30,r10,r8
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	ctx.f30.f64 = double(temp.f32);
	// lfsx f1,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a21540
	ctx.lr = 0x82A21F5C;
	sub_82A21540(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21F70;
	sub_82A21540(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21F84;
	sub_82A21540(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f31,17976(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17976);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21FA0;
	sub_82A21540(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21FB4;
	sub_82A21540(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21FC8;
	sub_82A21540(ctx, base);
loc_82A21FC8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21FE8"))) PPC_WEAK_FUNC(sub_82A21FE8);
PPC_FUNC_IMPL(__imp__sub_82A21FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20b08
	sub_82A20B08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21FF8"))) PPC_WEAK_FUNC(sub_82A21FF8);
PPC_FUNC_IMPL(__imp__sub_82A21FF8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21FFC"))) PPC_WEAK_FUNC(sub_82A21FFC);
PPC_FUNC_IMPL(__imp__sub_82A21FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22000"))) PPC_WEAK_FUNC(sub_82A22000);
PPC_FUNC_IMPL(__imp__sub_82A22000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82a22010
	if (cr6.eq) goto loc_82A22010;
	// b 0x82a207e8
	sub_82A207E8(ctx, base);
	return;
loc_82A22010:
	// b 0x82a20860
	sub_82A20860(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22014"))) PPC_WEAK_FUNC(sub_82A22014);
PPC_FUNC_IMPL(__imp__sub_82A22014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22018"))) PPC_WEAK_FUNC(sub_82A22018);
PPC_FUNC_IMPL(__imp__sub_82A22018) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2206c
	if (cr6.eq) goto loc_82A2206C;
	// extsw r11,r6
	ctx.r11.s64 = ctx.r6.s32;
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
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,20120
	ctx.r10.s64 = ctx.r10.s64 + 20120;
	// lfs f0,20152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20152);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x82a21540
	ctx.lr = 0x82A2206C;
	sub_82A21540(ctx, base);
loc_82A2206C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A22088"))) PPC_WEAK_FUNC(sub_82A22088);
PPC_FUNC_IMPL(__imp__sub_82A22088) {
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
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a22144
	if (cr6.eq) goto loc_82A22144;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,17976(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17976);
	ctx.f31.f64 = double(temp.f32);
loc_82A220C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A220D4;
	sub_82A21540(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A220E8;
	sub_82A21540(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A220FC;
	sub_82A21540(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A22110;
	sub_82A21540(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A22124;
	sub_82A21540(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A22138;
	sub_82A21540(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82a220c0
	if (cr6.lt) goto loc_82A220C0;
loc_82A22144:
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

__attribute__((alias("__imp__sub_82A22160"))) PPC_WEAK_FUNC(sub_82A22160);
PPC_FUNC_IMPL(__imp__sub_82A22160) {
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// bl 0x82a20d68
	ctx.lr = 0x82A22180;
	sub_82A20D68(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A22198;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// rlwinm r10,r3,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x7FFFFFFF;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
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

__attribute__((alias("__imp__sub_82A221B8"))) PPC_WEAK_FUNC(sub_82A221B8);
PPC_FUNC_IMPL(__imp__sub_82A221B8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// b 0x82a20fc8
	sub_82A20FC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A221C0"))) PPC_WEAK_FUNC(sub_82A221C0);
PPC_FUNC_IMPL(__imp__sub_82A221C0) {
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
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a221e4
	if (cr6.eq) goto loc_82A221E4;
	// bl 0x82a20750
	ctx.lr = 0x82A221E4;
	sub_82A20750(ctx, base);
loc_82A221E4:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a221fc
	if (cr6.eq) goto loc_82A221FC;
	// bl 0x82a211d8
	ctx.lr = 0x82A221F4;
	sub_82A211D8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
loc_82A221FC:
	// li r5,44
	ctx.r5.s64 = 44;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2220C;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_82A22220"))) PPC_WEAK_FUNC(sub_82A22220);
PPC_FUNC_IMPL(__imp__sub_82A22220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,-22616
	ctx.r30.s64 = ctx.r11.s64 + -22616;
	// addi r8,r30,1408
	ctx.r8.s64 = ctx.r30.s64 + 1408;
loc_82A22240:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a22240
	if (!cr0.eq) goto loc_82A22240;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a222a4
	if (!cr6.eq) goto loc_82A222A4;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A2226C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a22280
	if (cr6.eq) goto loc_82A22280;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a221c0
	ctx.lr = 0x82A22280;
	sub_82A221C0(ctx, base);
loc_82A22280:
	// addi r31,r31,44
	ctx.r31.s64 = ctx.r31.s64 + 44;
	// addi r11,r30,1408
	ctx.r11.s64 = ctx.r30.s64 + 1408;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2226c
	if (cr6.lt) goto loc_82A2226C;
	// bl 0x82a1fbb8
	ctx.lr = 0x82A22294;
	sub_82A1FBB8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1408
	ctx.r5.s64 = 1408;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A222A4;
	sub_82A0FBE0(ctx, base);
loc_82A222A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A222BC"))) PPC_WEAK_FUNC(sub_82A222BC);
PPC_FUNC_IMPL(__imp__sub_82A222BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A222C0"))) PPC_WEAK_FUNC(sub_82A222C0);
PPC_FUNC_IMPL(__imp__sub_82A222C0) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,-21160(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21160);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-21160(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21160, ctx.r11.u32);
	// lwz r11,-21160(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21160);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a22324
	if (!cr6.eq) goto loc_82A22324;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r31,r9,-21204
	ctx.r31.s64 = ctx.r9.s64 + -21204;
	// stw r11,-21168(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21168, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2e340
	ctx.lr = 0x82A2230C;
	sub_82A2E340(ctx, base);
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a22324
	if (!cr0.eq) goto loc_82A22324;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20228
	ctx.r3.s64 = ctx.r11.s64 + 20228;
	// bl 0x82a219e8
	ctx.lr = 0x82A22324;
	sub_82A219E8(ctx, base);
loc_82A22324:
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

__attribute__((alias("__imp__sub_82A22338"))) PPC_WEAK_FUNC(sub_82A22338);
PPC_FUNC_IMPL(__imp__sub_82A22338) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-21160
	ctx.r31.s64 = ctx.r11.s64 + -21160;
	// lwz r11,-21160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21160);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2238c
	if (!cr6.eq) goto loc_82A2238C;
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a22380
	if (cr6.eq) goto loc_82A22380;
	// bl 0x82a2e420
	ctx.lr = 0x82A22378;
	sub_82A2E420(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r11.u32);
loc_82A22380:
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-21168(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21168, ctx.r11.u32);
loc_82A2238C:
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

__attribute__((alias("__imp__sub_82A223A0"))) PPC_WEAK_FUNC(sub_82A223A0);
PPC_FUNC_IMPL(__imp__sub_82A223A0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r3,-21172(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21172);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A223B8;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a223cc
	if (!cr0.lt) goto loc_82A223CC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20280
	ctx.r3.s64 = ctx.r11.s64 + 20280;
	// bl 0x82a219e8
	ctx.lr = 0x82A223CC;
	sub_82A219E8(ctx, base);
loc_82A223CC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A223DC"))) PPC_WEAK_FUNC(sub_82A223DC);
PPC_FUNC_IMPL(__imp__sub_82A223DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A223E0"))) PPC_WEAK_FUNC(sub_82A223E0);
PPC_FUNC_IMPL(__imp__sub_82A223E0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r3,-21172(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21172);
	// bl 0x82a2e548
	ctx.lr = 0x82A223F8;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a2240c
	if (!cr0.lt) goto loc_82A2240C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20376
	ctx.r3.s64 = ctx.r11.s64 + 20376;
	// bl 0x82a219e8
	ctx.lr = 0x82A2240C;
	sub_82A219E8(ctx, base);
loc_82A2240C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A2241C"))) PPC_WEAK_FUNC(sub_82A2241C);
PPC_FUNC_IMPL(__imp__sub_82A2241C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22420"))) PPC_WEAK_FUNC(sub_82A22420);
PPC_FUNC_IMPL(__imp__sub_82A22420) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-21148
	ctx.r11.s64 = ctx.r11.s64 + -21148;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a2247c
	if (cr6.eq) goto loc_82A2247C;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A22458;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,-20172(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20172);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a22470
	if (!cr6.eq) goto loc_82A22470;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// stw r31,-20168(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20168, ctx.r31.u32);
loc_82A22470:
	// lwz r10,-20172(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20172);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,-20172(r11)
	PPC_STORE_U32(ctx.r11.u32 + -20172, ctx.r10.u32);
loc_82A2247C:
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

__attribute__((alias("__imp__sub_82A22490"))) PPC_WEAK_FUNC(sub_82A22490);
PPC_FUNC_IMPL(__imp__sub_82A22490) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a22420
	sub_82A22420(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22498"))) PPC_WEAK_FUNC(sub_82A22498);
PPC_FUNC_IMPL(__imp__sub_82A22498) {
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
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,-30880
	ctx.r31.s64 = ctx.r11.s64 + -30880;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A224E8;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,136
	ctx.r10.s64 = ctx.r1.s64 + 136;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a2dac0
	ctx.lr = 0x82A22508;
	sub_82A2DAC0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,-20536
	ctx.r11.s64 = ctx.r11.s64 + -20536;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a22530
	if (cr6.eq) goto loc_82A22530;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A22530;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A22530:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a219e8
	ctx.lr = 0x82A22538;
	sub_82A219E8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22550"))) PPC_WEAK_FUNC(sub_82A22550);
PPC_FUNC_IMPL(__imp__sub_82A22550) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a2258c
	if (!cr6.eq) goto loc_82A2258C;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r10,r11,-20536
	ctx.r10.s64 = ctx.r11.s64 + -20536;
	// lwz r11,-20536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20536);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A22588;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a225d4
	goto loc_82A225D4;
loc_82A2258C:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r6,255
	ctx.r6.s64 = 255;
	// addi r31,r11,-30880
	ctx.r31.s64 = ctx.r11.s64 + -30880;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2d9e8
	ctx.lr = 0x82A225A4;
	sub_82A2D9E8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,-20536
	ctx.r11.s64 = ctx.r11.s64 + -20536;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a225cc
	if (cr6.eq) goto loc_82A225CC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A225CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A225CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a219e8
	ctx.lr = 0x82A225D4;
	sub_82A219E8(ctx, base);
loc_82A225D4:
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

__attribute__((alias("__imp__sub_82A225E8"))) PPC_WEAK_FUNC(sub_82A225E8);
PPC_FUNC_IMPL(__imp__sub_82A225E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-21148
	ctx.r10.s64 = ctx.r11.s64 + -21148;
	// stw r3,-21148(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21148, ctx.r3.u32);
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A225FC"))) PPC_WEAK_FUNC(sub_82A225FC);
PPC_FUNC_IMPL(__imp__sub_82A225FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22600"))) PPC_WEAK_FUNC(sub_82A22600);
PPC_FUNC_IMPL(__imp__sub_82A22600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-21140
	ctx.r10.s64 = ctx.r11.s64 + -21140;
	// stw r3,-21140(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21140, ctx.r3.u32);
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22614"))) PPC_WEAK_FUNC(sub_82A22614);
PPC_FUNC_IMPL(__imp__sub_82A22614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22618"))) PPC_WEAK_FUNC(sub_82A22618);
PPC_FUNC_IMPL(__imp__sub_82A22618) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r11,-30912
	ctx.r3.s64 = ctx.r11.s64 + -30912;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2263C;
	sub_82A0FBE0(ctx, base);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-31863
	ctx.r9.s64 = -2088173568;
	// addi r31,r10,-21152
	ctx.r31.s64 = ctx.r10.s64 + -21152;
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,-30624
	ctx.r9.s64 = ctx.r9.s64 + -30624;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r11.u32);
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 612, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82A2267C:
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a2267c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A2267C;
	// addi r3,r31,624
	ctx.r3.s64 = ctx.r31.s64 + 624;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A22698;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// li r5,576
	ctx.r5.s64 = 576;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A226A8;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_82A226BC"))) PPC_WEAK_FUNC(sub_82A226BC);
PPC_FUNC_IMPL(__imp__sub_82A226BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A226C0"))) PPC_WEAK_FUNC(sub_82A226C0);
PPC_FUNC_IMPL(__imp__sub_82A226C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A226C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r30,r11,-20432
	ctx.r30.s64 = ctx.r11.s64 + -20432;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// addi r11,r10,20544
	ctx.r11.s64 = ctx.r10.s64 + 20544;
	// stw r11,-692(r30)
	PPC_STORE_U32(ctx.r30.u32 + -692, ctx.r11.u32);
	// lwz r11,-20176(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20176);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a22728
	if (!cr6.eq) goto loc_82A22728;
	// bl 0x82a22618
	ctx.lr = 0x82A226F4;
	sub_82A22618(ctx, base);
	// addi r29,r30,-96
	ctx.r29.s64 = ctx.r30.s64 + -96;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A226FC:
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2e340
	ctx.lr = 0x82A22708;
	sub_82A2E340(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a2273c
	if (cr0.eq) goto loc_82A2273C;
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// addi r11,r30,256
	ctx.r11.s64 = ctx.r30.s64 + 256;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a226fc
	if (cr6.lt) goto loc_82A226FC;
loc_82A22728:
	// lwz r11,-20176(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20176);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-20176(r28)
	PPC_STORE_U32(ctx.r28.u32 + -20176, ctx.r11.u32);
loc_82A22734:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82A2273C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20624
	ctx.r3.s64 = ctx.r11.s64 + 20624;
	// bl 0x82a22550
	ctx.lr = 0x82A22748;
	sub_82A22550(ctx, base);
	// b 0x82a22734
	goto loc_82A22734;
}

__attribute__((alias("__imp__sub_82A2274C"))) PPC_WEAK_FUNC(sub_82A2274C);
PPC_FUNC_IMPL(__imp__sub_82A2274C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22750"))) PPC_WEAK_FUNC(sub_82A22750);
PPC_FUNC_IMPL(__imp__sub_82A22750) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,-20176(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20176);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-20176(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20176, ctx.r11.u32);
	// lwz r11,-20176(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20176);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a227b8
	if (!cr6.eq) goto loc_82A227B8;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,-20536
	ctx.r30.s64 = ctx.r11.s64 + -20536;
	// addi r31,r30,8
	ctx.r31.s64 = ctx.r30.s64 + 8;
loc_82A2278C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a2e420
	ctx.lr = 0x82A22794;
	sub_82A2E420(ctx, base);
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2278c
	if (cr6.lt) goto loc_82A2278C;
	// bl 0x82a22618
	ctx.lr = 0x82A227AC;
	sub_82A22618(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_82A227B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A227D0"))) PPC_WEAK_FUNC(sub_82A227D0);
PPC_FUNC_IMPL(__imp__sub_82A227D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r10,-21152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21152);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a227ec
	if (cr6.eq) goto loc_82A227EC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82A227EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,-21152(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21152, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A227F8"))) PPC_WEAK_FUNC(sub_82A227F8);
PPC_FUNC_IMPL(__imp__sub_82A227F8) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82a2281c
	if (cr6.lt) goto loc_82A2281C;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// blt cr6,0x82a22828
	if (cr6.lt) goto loc_82A22828;
loc_82A2281C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20776
	ctx.r3.s64 = ctx.r11.s64 + 20776;
	// bl 0x82a22550
	ctx.lr = 0x82A22828;
	sub_82A22550(ctx, base);
loc_82A22828:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-20528
	ctx.r11.s64 = ctx.r11.s64 + -20528;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2283C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a22850
	if (!cr0.lt) goto loc_82A22850;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20680
	ctx.r3.s64 = ctx.r11.s64 + 20680;
	// bl 0x82a219e8
	ctx.lr = 0x82A22850;
	sub_82A219E8(ctx, base);
loc_82A22850:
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

__attribute__((alias("__imp__sub_82A22864"))) PPC_WEAK_FUNC(sub_82A22864);
PPC_FUNC_IMPL(__imp__sub_82A22864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22868"))) PPC_WEAK_FUNC(sub_82A22868);
PPC_FUNC_IMPL(__imp__sub_82A22868) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82a2288c
	if (cr6.lt) goto loc_82A2288C;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// blt cr6,0x82a22898
	if (cr6.lt) goto loc_82A22898;
loc_82A2288C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20952
	ctx.r3.s64 = ctx.r11.s64 + 20952;
	// bl 0x82a22550
	ctx.lr = 0x82A22898;
	sub_82A22550(ctx, base);
loc_82A22898:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-20528
	ctx.r11.s64 = ctx.r11.s64 + -20528;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82a2e548
	ctx.lr = 0x82A228AC;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a228c0
	if (!cr0.lt) goto loc_82A228C0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20856
	ctx.r3.s64 = ctx.r11.s64 + 20856;
	// bl 0x82a219e8
	ctx.lr = 0x82A228C0;
	sub_82A219E8(ctx, base);
loc_82A228C0:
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

__attribute__((alias("__imp__sub_82A228D4"))) PPC_WEAK_FUNC(sub_82A228D4);
PPC_FUNC_IMPL(__imp__sub_82A228D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A228D8"))) PPC_WEAK_FUNC(sub_82A228D8);
PPC_FUNC_IMPL(__imp__sub_82A228D8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r30,r11,-21140
	ctx.r30.s64 = ctx.r11.s64 + -21140;
	// lwz r11,-21140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a22958
	if (cr6.eq) goto loc_82A22958;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,-20172(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20172);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-20172(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20172, ctx.r11.u32);
	// lwz r11,-20172(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20172);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a22948
	if (!cr6.eq) goto loc_82A22948;
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r11,-20168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20168);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// beq cr6,0x82a22940
	if (cr6.eq) goto loc_82A22940;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r4,-20168(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20168);
	// addi r3,r11,21032
	ctx.r3.s64 = ctx.r11.s64 + 21032;
	// bl 0x82a22498
	ctx.lr = 0x82A22940;
	sub_82A22498(ctx, base);
loc_82A22940:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20168(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20168, ctx.r11.u32);
loc_82A22948:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A22958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A22958:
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

__attribute__((alias("__imp__sub_82A22970"))) PPC_WEAK_FUNC(sub_82A22970);
PPC_FUNC_IMPL(__imp__sub_82A22970) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a228d8
	sub_82A228D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22978"))) PPC_WEAK_FUNC(sub_82A22978);
PPC_FUNC_IMPL(__imp__sub_82A22978) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A22980;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82a22420
	ctx.lr = 0x82A22998;
	sub_82A22420(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-20496
	ctx.r11.s64 = ctx.r11.s64 + -20496;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// stwx r30,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u32);
	// stwx r29,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r29.u32);
	// bl 0x82a228d8
	ctx.lr = 0x82A229B8;
	sub_82A228D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A229C0"))) PPC_WEAK_FUNC(sub_82A229C0);
PPC_FUNC_IMPL(__imp__sub_82A229C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82A229C8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82a227f8
	ctx.lr = 0x82A229D8;
	sub_82A227F8(ctx, base);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r27,0
	ctx.r27.s64 = 0;
	// mulli r25,r30,6
	ctx.r25.s64 = ctx.r30.s64 * 6;
	// addi r26,r10,-21120
	ctx.r26.s64 = ctx.r10.s64 + -21120;
	// addi r28,r11,-30912
	ctx.r28.s64 = ctx.r11.s64 + -30912;
loc_82A229F0:
	// add r11,r25,r27
	ctx.r11.u64 = ctx.r25.u64 + ctx.r27.u64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a22a2c
	if (cr6.eq) goto loc_82A22A2C;
	// rlwinm r31,r30,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// stwx r11,r31,r28
	PPC_STORE_U32(ctx.r31.u32 + ctx.r28.u32, ctx.r11.u32);
	// bctrl 
	ctx.lr = 0x82A22A20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// or r29,r3,r29
	ctx.r29.u64 = ctx.r3.u64 | ctx.r29.u64;
	// stwx r11,r31,r28
	PPC_STORE_U32(ctx.r31.u32 + ctx.r28.u32, ctx.r11.u32);
loc_82A22A2C:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,6
	cr6.compare<int32_t>(ctx.r27.s32, 6, xer);
	// blt cr6,0x82a229f0
	if (cr6.lt) goto loc_82A229F0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a22868
	ctx.lr = 0x82A22A40;
	sub_82A22868(ctx, base);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-30624
	ctx.r10.s64 = ctx.r10.s64 + -30624;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A64"))) PPC_WEAK_FUNC(sub_82A22A64);
PPC_FUNC_IMPL(__imp__sub_82A22A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22A68"))) PPC_WEAK_FUNC(sub_82A22A68);
PPC_FUNC_IMPL(__imp__sub_82A22A68) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A70"))) PPC_WEAK_FUNC(sub_82A22A70);
PPC_FUNC_IMPL(__imp__sub_82A22A70) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A78"))) PPC_WEAK_FUNC(sub_82A22A78);
PPC_FUNC_IMPL(__imp__sub_82A22A78) {
	PPC_FUNC_PROLOGUE();
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A80"))) PPC_WEAK_FUNC(sub_82A22A80);
PPC_FUNC_IMPL(__imp__sub_82A22A80) {
	PPC_FUNC_PROLOGUE();
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A88"))) PPC_WEAK_FUNC(sub_82A22A88);
PPC_FUNC_IMPL(__imp__sub_82A22A88) {
	PPC_FUNC_PROLOGUE();
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A90"))) PPC_WEAK_FUNC(sub_82A22A90);
PPC_FUNC_IMPL(__imp__sub_82A22A90) {
	PPC_FUNC_PROLOGUE();
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A98"))) PPC_WEAK_FUNC(sub_82A22A98);
PPC_FUNC_IMPL(__imp__sub_82A22A98) {
	PPC_FUNC_PROLOGUE();
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22AA0"))) PPC_WEAK_FUNC(sub_82A22AA0);
PPC_FUNC_IMPL(__imp__sub_82A22AA0) {
	PPC_FUNC_PROLOGUE();
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22AA8"))) PPC_WEAK_FUNC(sub_82A22AA8);
PPC_FUNC_IMPL(__imp__sub_82A22AA8) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,-21152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21152);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a22ae0
	if (cr6.eq) goto loc_82A22AE0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A22AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a22b08
	goto loc_82A22B08;
loc_82A22AE0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a22420
	ctx.lr = 0x82A22AE8;
	sub_82A22420(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82a228d8
	ctx.lr = 0x82A22B08;
	sub_82A228D8(ctx, base);
loc_82A22B08:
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

__attribute__((alias("__imp__sub_82A22B20"))) PPC_WEAK_FUNC(sub_82A22B20);
PPC_FUNC_IMPL(__imp__sub_82A22B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A22B28;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82a22420
	ctx.lr = 0x82A22B44;
	sub_82A22420(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82a22bd4
	if (cr6.lt) goto loc_82A22BD4;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// bge cr6,0x82a22bd4
	if (!cr6.lt) goto loc_82A22BD4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a227f8
	ctx.lr = 0x82A22B5C;
	sub_82A227F8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,0
	ctx.r31.s64 = 0;
	// mulli r9,r30,6
	ctx.r9.s64 = ctx.r30.s64 * 6;
	// addi r10,r11,-21120
	ctx.r10.s64 = ctx.r11.s64 + -21120;
loc_82A22B6C:
	// add r11,r9,r31
	ctx.r11.u64 = ctx.r9.u64 + ctx.r31.u64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82a22b94
	if (cr6.eq) goto loc_82A22B94;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// blt cr6,0x82a22b6c
	if (cr6.lt) goto loc_82A22B6C;
	// b 0x82a22bb8
	goto loc_82A22BB8;
loc_82A22B94:
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// stw r27,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r27.u32);
	// beq cr6,0x82a22bac
	if (cr6.eq) goto loc_82A22BAC;
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
	// b 0x82a22bb8
	goto loc_82A22BB8;
loc_82A22BAC:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r10,r10,21192
	ctx.r10.s64 = ctx.r10.s64 + 21192;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_82A22BB8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a22868
	ctx.lr = 0x82A22BC0;
	sub_82A22868(ctx, base);
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// bne cr6,0x82a22be4
	if (!cr6.eq) goto loc_82A22BE4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21144
	ctx.r3.s64 = ctx.r11.s64 + 21144;
	// b 0x82a22bdc
	goto loc_82A22BDC;
loc_82A22BD4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21104
	ctx.r3.s64 = ctx.r11.s64 + 21104;
loc_82A22BDC:
	// bl 0x82a22550
	ctx.lr = 0x82A22BE0;
	sub_82A22550(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
loc_82A22BE4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a228d8
	ctx.lr = 0x82A22BEC;
	sub_82A228D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22BF8"))) PPC_WEAK_FUNC(sub_82A22BF8);
PPC_FUNC_IMPL(__imp__sub_82A22BF8) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a22420
	ctx.lr = 0x82A22C1C;
	sub_82A22420(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82a22c88
	if (cr6.lt) goto loc_82A22C88;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// bge cr6,0x82a22c88
	if (!cr6.lt) goto loc_82A22C88;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82a22c7c
	if (cr6.lt) goto loc_82A22C7C;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// bge cr6,0x82a22c7c
	if (!cr6.lt) goto loc_82A22C7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a227f8
	ctx.lr = 0x82A22C44;
	sub_82A227F8(ctx, base);
	// mulli r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 * 6;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r10,-21120
	ctx.r11.s64 = ctx.r10.s64 + -21120;
	// mulli r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 * 12;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stwx r10,r9,r11
	PPC_STORE_U32(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u32);
	// stwx r10,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u32);
	// stwx r10,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r10.u32);
	// bl 0x82a22868
	ctx.lr = 0x82A22C78;
	sub_82A22868(ctx, base);
	// b 0x82a22c94
	goto loc_82A22C94;
loc_82A22C7C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21232
	ctx.r3.s64 = ctx.r11.s64 + 21232;
	// b 0x82a22c90
	goto loc_82A22C90;
loc_82A22C88:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21200
	ctx.r3.s64 = ctx.r11.s64 + 21200;
loc_82A22C90:
	// bl 0x82a22550
	ctx.lr = 0x82A22C94;
	sub_82A22550(ctx, base);
loc_82A22C94:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a228d8
	ctx.lr = 0x82A22C9C;
	sub_82A228D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22CB4"))) PPC_WEAK_FUNC(sub_82A22CB4);
PPC_FUNC_IMPL(__imp__sub_82A22CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22CB8"))) PPC_WEAK_FUNC(sub_82A22CB8);
PPC_FUNC_IMPL(__imp__sub_82A22CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A22CC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82a22420
	ctx.lr = 0x82A22CE0;
	sub_82A22420(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82a22d74
	if (cr6.lt) goto loc_82A22D74;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// bge cr6,0x82a22d74
	if (!cr6.lt) goto loc_82A22D74;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82a22d68
	if (cr6.lt) goto loc_82A22D68;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// bge cr6,0x82a22d68
	if (!cr6.lt) goto loc_82A22D68;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a227f8
	ctx.lr = 0x82A22D08;
	sub_82A227F8(ctx, base);
	// mulli r11,r30,6
	ctx.r11.s64 = ctx.r30.s64 * 6;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// mulli r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 * 12;
	// addi r11,r9,-21120
	ctx.r11.s64 = ctx.r9.s64 + -21120;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a22d38
	if (cr6.eq) goto loc_82A22D38;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21348
	ctx.r3.s64 = ctx.r11.s64 + 21348;
	// bl 0x82a22550
	ctx.lr = 0x82A22D38;
	sub_82A22550(ctx, base);
loc_82A22D38:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// beq cr6,0x82a22d50
	if (cr6.eq) goto loc_82A22D50;
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// b 0x82a22d5c
	goto loc_82A22D5C;
loc_82A22D50:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r11,r11,21192
	ctx.r11.s64 = ctx.r11.s64 + 21192;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82A22D5C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a22868
	ctx.lr = 0x82A22D64;
	sub_82A22868(ctx, base);
	// b 0x82a22d80
	goto loc_82A22D80;
loc_82A22D68:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21308
	ctx.r3.s64 = ctx.r11.s64 + 21308;
	// b 0x82a22d7c
	goto loc_82A22D7C;
loc_82A22D74:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21272
	ctx.r3.s64 = ctx.r11.s64 + 21272;
loc_82A22D7C:
	// bl 0x82a22550
	ctx.lr = 0x82A22D80;
	sub_82A22550(ctx, base);
loc_82A22D80:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a228d8
	ctx.lr = 0x82A22D88;
	sub_82A228D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22D90"))) PPC_WEAK_FUNC(sub_82A22D90);
PPC_FUNC_IMPL(__imp__sub_82A22D90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// stw r3,-26960(r11)
	PPC_STORE_U32(ctx.r11.u32 + -26960, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22D9C"))) PPC_WEAK_FUNC(sub_82A22D9C);
PPC_FUNC_IMPL(__imp__sub_82A22D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22DA0"))) PPC_WEAK_FUNC(sub_82A22DA0);
PPC_FUNC_IMPL(__imp__sub_82A22DA0) {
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
	// bl 0x82a22a68
	ctx.lr = 0x82A22DB0;
	sub_82A22A68(ctx, base);
	// bl 0x82a22a70
	ctx.lr = 0x82A22DB4;
	sub_82A22A70(ctx, base);
	// bl 0x82a22a78
	ctx.lr = 0x82A22DB8;
	sub_82A22A78(ctx, base);
	// bl 0x82a22a80
	ctx.lr = 0x82A22DBC;
	sub_82A22A80(ctx, base);
	// bl 0x82a22a90
	ctx.lr = 0x82A22DC0;
	sub_82A22A90(ctx, base);
	// bl 0x82a22a88
	ctx.lr = 0x82A22DC4;
	sub_82A22A88(ctx, base);
	// bl 0x82a22a98
	ctx.lr = 0x82A22DC8;
	sub_82A22A98(ctx, base);
	// bl 0x82a22aa0
	ctx.lr = 0x82A22DCC;
	sub_82A22AA0(ctx, base);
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

__attribute__((alias("__imp__sub_82A22DE0"))) PPC_WEAK_FUNC(sub_82A22DE0);
PPC_FUNC_IMPL(__imp__sub_82A22DE0) {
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
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// lwz r11,-26960(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26960);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82a22e0c
	if (!cr6.eq) goto loc_82A22E0C;
	// bl 0x82a1ca50
	ctx.lr = 0x82A22E00;
	sub_82A1CA50(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a22e30
	if (cr6.eq) goto loc_82A22E30;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82A22E0C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a22e38
	if (cr6.eq) goto loc_82A22E38;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82a22e30
	if (cr6.eq) goto loc_82A22E30;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82a22e3c
	if (!cr6.eq) goto loc_82A22E3C;
	// bl 0x82a22a98
	ctx.lr = 0x82A22E28;
	sub_82A22A98(ctx, base);
	// bl 0x82a22aa0
	ctx.lr = 0x82A22E2C;
	sub_82A22AA0(ctx, base);
	// b 0x82a22e3c
	goto loc_82A22E3C;
loc_82A22E30:
	// bl 0x82a22a90
	ctx.lr = 0x82A22E34;
	sub_82A22A90(ctx, base);
	// b 0x82a22e3c
	goto loc_82A22E3C;
loc_82A22E38:
	// bl 0x82a22da0
	ctx.lr = 0x82A22E3C;
	sub_82A22DA0(ctx, base);
loc_82A22E3C:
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

__attribute__((alias("__imp__sub_82A22E50"))) PPC_WEAK_FUNC(sub_82A22E50);
PPC_FUNC_IMPL(__imp__sub_82A22E50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21560
	ctx.r3.s64 = ctx.r11.s64 + 21560;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22E5C"))) PPC_WEAK_FUNC(sub_82A22E5C);
PPC_FUNC_IMPL(__imp__sub_82A22E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22E60"))) PPC_WEAK_FUNC(sub_82A22E60);
PPC_FUNC_IMPL(__imp__sub_82A22E60) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,24576
	ctx.r8.s64 = 1610612736;
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r11,17508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17508);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r4,-32768
	ctx.r4.s64 = -2147483648;
	// bne cr6,0x82a22ea8
	if (!cr6.eq) goto loc_82A22EA8;
	// bl 0x82a3ad08
	ctx.lr = 0x82A22EA4;
	sub_82A3AD08(ctx, base);
	// b 0x82a22eac
	goto loc_82A22EAC;
loc_82A22EA8:
	// bl 0x82a3a1f0
	ctx.lr = 0x82A22EAC;
	sub_82A3A1F0(ctx, base);
loc_82A22EAC:
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// rotlwi r3,r3,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82a22ed4
	if (!cr6.eq) goto loc_82A22ED4;
loc_82A22EBC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a0c140
	ctx.lr = 0x82A22EC8;
	sub_82A0C140(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// b 0x82a22f34
	goto loc_82A22F34;
loc_82A22ED4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a2e7a0
	ctx.lr = 0x82A22EDC;
	sub_82A2E7A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a22ef0
	if (!cr0.eq) goto loc_82A22EF0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a38570
	ctx.lr = 0x82A22EEC;
	sub_82A38570(ctx, base);
	// b 0x82a22ebc
	goto loc_82A22EBC;
loc_82A22EF0:
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// sradi r10,r11,10
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x3FF) != 0);
	ctx.r10.s64 = ctx.r11.s64 >> 10;
	// rldicl r10,r10,11,53
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 11) & 0x7FF;
	// std r11,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r11.u64);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sradi r10,r10,11
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r10.s64 >> 11;
	// sradi r9,r11,11
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x7FF) != 0);
	ctx.r9.s64 = ctx.r11.s64 >> 11;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// rldicr r9,r9,11,52
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 11) & 0xFFFFFFFFFFFFF800;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// ble cr6,0x82a22f30
	if (!cr6.gt) goto loc_82A22F30;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A22F30:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82A22F34:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A22F4C"))) PPC_WEAK_FUNC(sub_82A22F4C);
PPC_FUNC_IMPL(__imp__sub_82A22F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22F50"))) PPC_WEAK_FUNC(sub_82A22F50);
PPC_FUNC_IMPL(__imp__sub_82A22F50) {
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
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,24576
	ctx.r8.s64 = 1610612736;
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// lis r4,16384
	ctx.r4.s64 = 1073741824;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a3a1f0
	ctx.lr = 0x82A22F84;
	sub_82A3A1F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// bne cr6,0x82a22fa8
	if (!cr6.eq) goto loc_82A22FA8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a0c140
	ctx.lr = 0x82A22F9C;
	sub_82A0C140(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// b 0x82a22fc4
	goto loc_82A22FC4;
loc_82A22FA8:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a39950
	ctx.lr = 0x82A22FB8;
	sub_82A39950(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// std r11,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r11.u64);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A22FC4:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A22FDC"))) PPC_WEAK_FUNC(sub_82A22FDC);
PPC_FUNC_IMPL(__imp__sub_82A22FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22FE0"))) PPC_WEAK_FUNC(sub_82A22FE0);
PPC_FUNC_IMPL(__imp__sub_82A22FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82A22FE8;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,36(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lis r23,2
	ctx.r23.s64 = 131072;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r28,32(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// srawi r11,r29,17
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1FFFF) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 17;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// addze r25,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r25.s64 = temp.s64;
	// srawi r11,r29,17
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1FFFF) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 17;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r23
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r23.s32);
	// subf. r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82a23024
	if (cr0.eq) goto loc_82A23024;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
loc_82A23024:
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// ble cr6,0x82a2310c
	if (!cr6.gt) goto loc_82A2310C;
loc_82A23030:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23118
	if (!cr6.eq) goto loc_82A23118;
	// cmpw cr6,r29,r23
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r23.s32, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82a2304c
	if (cr6.lt) goto loc_82A2304C;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_82A2304C:
	// addi r11,r11,2047
	ctx.r11.s64 = ctx.r11.s64 + 2047;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r27,r31,4
	ctx.r27.s64 = ctx.r31.s64 + 4;
	// rlwinm r30,r11,0,0,20
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFF800;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a3a968
	ctx.lr = 0x82A23070;
	sub_82A3A968(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a23094
	if (!cr0.eq) goto loc_82A23094;
	// bl 0x82a0c140
	ctx.lr = 0x82A2307C;
	sub_82A0C140(ctx, base);
	// cmplwi cr6,r3,38
	cr6.compare<uint32_t>(ctx.r3.u32, 38, xer);
	// beq cr6,0x82a23094
	if (cr6.eq) goto loc_82A23094;
	// cmplwi cr6,r3,995
	cr6.compare<uint32_t>(ctx.r3.u32, 995, xer);
	// ble cr6,0x82a23124
	if (!cr6.gt) goto loc_82A23124;
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bgt cr6,0x82a23124
	if (cr6.gt) goto loc_82A23124;
loc_82A23094:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82a3ad10
	ctx.lr = 0x82A230A8;
	sub_82A3AD10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a230bc
	if (!cr0.eq) goto loc_82A230BC;
	// bl 0x82a0c140
	ctx.lr = 0x82A230B4;
	sub_82A0C140(ctx, base);
	// cmplwi cr6,r3,38
	cr6.compare<uint32_t>(ctx.r3.u32, 38, xer);
	// bne cr6,0x82a23120
	if (!cr6.eq) goto loc_82A23120;
loc_82A230BC:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x82a230d8
	if (!cr6.gt) goto loc_82A230D8;
	// subf r5,r11,r30
	ctx.r5.s64 = ctx.r30.s64 - ctx.r11.s64;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r28,r11
	ctx.r3.u64 = ctx.r28.u64 + ctx.r11.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A230D8;
	sub_82A0FBE0(ctx, base);
loc_82A230D8:
	// ld r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// clrldi r11,r30,32
	ctx.r11.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r28,r30,r28
	ctx.r28.u64 = ctx.r30.u64 + ctx.r28.u64;
	// std r11,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r11.u64);
	// subf r29,r30,r29
	ctx.r29.s64 = ctx.r29.s64 - ctx.r30.s64;
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpw cr6,r26,r25
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r25.s32, xer);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// blt cr6,0x82a23030
	if (cr6.lt) goto loc_82A23030;
loc_82A2310C:
	// stw r24,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r24.u32);
loc_82A23110:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
loc_82A23118:
	// stw r24,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r24.u32);
	// b 0x82a2310c
	goto loc_82A2310C;
loc_82A23120:
	// bl 0x82a0c140
	ctx.lr = 0x82A23124;
	sub_82A0C140(ctx, base);
loc_82A23124:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// b 0x82a23110
	goto loc_82A23110;
}

__attribute__((alias("__imp__sub_82A23134"))) PPC_WEAK_FUNC(sub_82A23134);
PPC_FUNC_IMPL(__imp__sub_82A23134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23138"))) PPC_WEAK_FUNC(sub_82A23138);
PPC_FUNC_IMPL(__imp__sub_82A23138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82A23140;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,36(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lis r23,2
	ctx.r23.s64 = 131072;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r28,32(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// srawi r11,r29,17
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1FFFF) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 17;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// addze r25,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r25.s64 = temp.s64;
	// srawi r11,r29,17
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1FFFF) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 17;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r23
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r23.s32);
	// subf. r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82a2317c
	if (cr0.eq) goto loc_82A2317C;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
loc_82A2317C:
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// ble cr6,0x82a23238
	if (!cr6.gt) goto loc_82A23238;
loc_82A23188:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23244
	if (!cr6.eq) goto loc_82A23244;
	// cmpw cr6,r29,r23
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r23.s32, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82a231a4
	if (cr6.lt) goto loc_82A231A4;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_82A231A4:
	// addi r11,r11,2047
	ctx.r11.s64 = ctx.r11.s64 + 2047;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r26,r31,4
	ctx.r26.s64 = ctx.r31.s64 + 4;
	// rlwinm r30,r11,0,0,20
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFF800;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a39ac0
	ctx.lr = 0x82A231C8;
	sub_82A39AC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a231e4
	if (!cr0.eq) goto loc_82A231E4;
	// bl 0x82a0c140
	ctx.lr = 0x82A231D4;
	sub_82A0C140(ctx, base);
	// cmplwi cr6,r3,996
	cr6.compare<uint32_t>(ctx.r3.u32, 996, xer);
	// blt cr6,0x82a23250
	if (cr6.lt) goto loc_82A23250;
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bgt cr6,0x82a23250
	if (cr6.gt) goto loc_82A23250;
loc_82A231E4:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82a3ad10
	ctx.lr = 0x82A231F8;
	sub_82A3AD10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a2324c
	if (cr0.eq) goto loc_82A2324C;
	// bl 0x82a3af48
	ctx.lr = 0x82A23204;
	sub_82A3AF48(ctx, base);
	// ld r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// clrldi r11,r30,32
	ctx.r11.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r28,r30,r28
	ctx.r28.u64 = ctx.r30.u64 + ctx.r28.u64;
	// std r11,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r11.u64);
	// subf r29,r30,r29
	ctx.r29.s64 = ctx.r29.s64 - ctx.r30.s64;
	// cmpw cr6,r27,r25
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r25.s32, xer);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// blt cr6,0x82a23188
	if (cr6.lt) goto loc_82A23188;
loc_82A23238:
	// stw r24,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r24.u32);
loc_82A2323C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
loc_82A23244:
	// stw r24,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r24.u32);
	// b 0x82a23238
	goto loc_82A23238;
loc_82A2324C:
	// bl 0x82a0c140
	ctx.lr = 0x82A23250;
	sub_82A0C140(ctx, base);
loc_82A23250:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// b 0x82a2323c
	goto loc_82A2323C;
}

__attribute__((alias("__imp__sub_82A23260"))) PPC_WEAK_FUNC(sub_82A23260);
PPC_FUNC_IMPL(__imp__sub_82A23260) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// bl 0x82a2e818
	ctx.lr = 0x82A23288;
	sub_82A2E818(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a232a0
	if (!cr0.eq) goto loc_82A232A0;
loc_82A23290:
	// bl 0x82a0c140
	ctx.lr = 0x82A23294;
	sub_82A0C140(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// b 0x82a232f4
	goto loc_82A232F4;
loc_82A232A0:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a3b060
	ctx.lr = 0x82A232A8;
	sub_82A3B060(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a23290
	if (cr0.eq) goto loc_82A23290;
	// bl 0x82a3af48
	ctx.lr = 0x82A232B4;
	sub_82A3AF48(ctx, base);
	// ld r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// sradi r10,r11,10
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x3FF) != 0);
	ctx.r10.s64 = ctx.r11.s64 >> 10;
	// rldicl r10,r10,11,53
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 11) & 0x7FF;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sradi r10,r10,11
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r10.s64 >> 11;
	// sradi r9,r11,11
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x7FF) != 0);
	ctx.r9.s64 = ctx.r11.s64 >> 11;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// rldicr r9,r9,11,52
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 11) & 0xFFFFFFFFFFFFF800;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// ble cr6,0x82a232f0
	if (!cr6.gt) goto loc_82A232F0;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A232F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82A232F4:
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A2330C"))) PPC_WEAK_FUNC(sub_82A2330C);
PPC_FUNC_IMPL(__imp__sub_82A2330C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23310"))) PPC_WEAK_FUNC(sub_82A23310);
PPC_FUNC_IMPL(__imp__sub_82A23310) {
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
	// bl 0x82a39be8
	ctx.lr = 0x82A2332C;
	sub_82A39BE8(ctx, base);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82a23348
	if (cr6.eq) goto loc_82A23348;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a3b108
	ctx.lr = 0x82A23348;
	sub_82A3B108(ctx, base);
loc_82A23348:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a38570
	ctx.lr = 0x82A23350;
	sub_82A38570(ctx, base);
	// bl 0x82a3af48
	ctx.lr = 0x82A23354;
	sub_82A3AF48(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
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

__attribute__((alias("__imp__sub_82A23370"))) PPC_WEAK_FUNC(sub_82A23370);
PPC_FUNC_IMPL(__imp__sub_82A23370) {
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
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a3a660
	ctx.lr = 0x82A23390;
	sub_82A3A660(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a233a8
	if (!cr0.eq) goto loc_82A233A8;
	// bl 0x82a0c140
	ctx.lr = 0x82A2339C;
	sub_82A0C140(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// b 0x82a233b0
	goto loc_82A233B0;
loc_82A233A8:
	// bl 0x82a3af48
	ctx.lr = 0x82A233AC;
	sub_82A3AF48(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82A233B0:
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A233C8"))) PPC_WEAK_FUNC(sub_82A233C8);
PPC_FUNC_IMPL(__imp__sub_82A233C8) {
	PPC_FUNC_PROLOGUE();
	// li r3,2048
	ctx.r3.s64 = 2048;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A233D0"))) PPC_WEAK_FUNC(sub_82A233D0);
PPC_FUNC_IMPL(__imp__sub_82A233D0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// addi r30,r11,17516
	ctx.r30.s64 = ctx.r11.s64 + 17516;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r3,-26956(r10)
	PPC_STORE_U32(ctx.r10.u32 + -26956, ctx.r3.u32);
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2340c
	if (cr6.eq) goto loc_82A2340C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a2f2b8
	ctx.lr = 0x82A2340C;
	sub_82A2F2B8(ctx, base);
loc_82A2340C:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23420
	if (cr6.eq) goto loc_82A23420;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a2f2b8
	ctx.lr = 0x82A23420;
	sub_82A2F2B8(ctx, base);
loc_82A23420:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23438"))) PPC_WEAK_FUNC(sub_82A23438);
PPC_FUNC_IMPL(__imp__sub_82A23438) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,17516
	ctx.r31.s64 = ctx.r11.s64 + 17516;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23470
	if (cr6.eq) goto loc_82A23470;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a2f340
	ctx.lr = 0x82A23470;
	sub_82A2F340(ctx, base);
loc_82A23470:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23484
	if (cr6.eq) goto loc_82A23484;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a2f340
	ctx.lr = 0x82A23484;
	sub_82A2F340(ctx, base);
loc_82A23484:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A2349C"))) PPC_WEAK_FUNC(sub_82A2349C);
PPC_FUNC_IMPL(__imp__sub_82A2349C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A234A0"))) PPC_WEAK_FUNC(sub_82A234A0);
PPC_FUNC_IMPL(__imp__sub_82A234A0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82a394d8
	sub_82A394D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A234A4"))) PPC_WEAK_FUNC(sub_82A234A4);
PPC_FUNC_IMPL(__imp__sub_82A234A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A234A8"))) PPC_WEAK_FUNC(sub_82A234A8);
PPC_FUNC_IMPL(__imp__sub_82A234A8) {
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
	// bl 0x82a2e8a0
	ctx.lr = 0x82A234C0;
	sub_82A2E8A0(ctx, base);
	// bl 0x82a2dd40
	ctx.lr = 0x82A234C4;
	sub_82A2DD40(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-19624
	ctx.r3.s64 = ctx.r11.s64 + -19624;
	// ori r5,r5,37120
	ctx.r5.u64 = ctx.r5.u64 | 37120;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A234DC;
	sub_82A0FBE0(ctx, base);
	// bl 0x82a2ec88
	ctx.lr = 0x82A234E0;
	sub_82A2EC88(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r4,88
	ctx.r4.s64 = 88;
	// addi r30,r11,-20160
	ctx.r30.s64 = ctx.r11.s64 + -20160;
	// addi r3,r30,448
	ctx.r3.s64 = ctx.r30.s64 + 448;
	// bl 0x82a2f3c0
	ctx.lr = 0x82A234F4;
	sub_82A2F3C0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r31,r11,17528
	ctx.r31.s64 = ctx.r11.s64 + 17528;
	// stw r3,-16(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16, ctx.r3.u32);
	// bne 0x82a23518
	if (!cr0.eq) goto loc_82A23518;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21892
	ctx.r3.s64 = ctx.r11.s64 + 21892;
loc_82A23510:
	// bl 0x82a219e8
	ctx.lr = 0x82A23514;
	sub_82A219E8(ctx, base);
	// b 0x82a23570
	goto loc_82A23570;
loc_82A23518:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,88
	ctx.r4.s64 = 88;
	// bl 0x82a2f3c0
	ctx.lr = 0x82A23524;
	sub_82A2F3C0(ctx, base);
	// stw r3,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a2353c
	if (!cr0.eq) goto loc_82A2353C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21852
	ctx.r3.s64 = ctx.r11.s64 + 21852;
	// b 0x82a23510
	goto loc_82A23510;
loc_82A2353C:
	// lis r30,-31961
	ctx.r30.s64 = -2094596096;
	// lwz r3,-16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// lwz r4,-26956(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -26956);
	// bl 0x82a2f2b8
	ctx.lr = 0x82A2354C;
	sub_82A2F2B8(ctx, base);
	// lwz r4,-26956(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -26956);
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// bl 0x82a2f2b8
	ctx.lr = 0x82A23558;
	sub_82A2F2B8(ctx, base);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,-16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// bl 0x82a2f340
	ctx.lr = 0x82A23564;
	sub_82A2F340(ctx, base);
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a2f340
	ctx.lr = 0x82A23570;
	sub_82A2F340(ctx, base);
loc_82A23570:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23588"))) PPC_WEAK_FUNC(sub_82A23588);
PPC_FUNC_IMPL(__imp__sub_82A23588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a235b0
	if (!cr6.eq) goto loc_82A235B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22416
	ctx.r3.s64 = ctx.r11.s64 + 22416;
	// bl 0x82a219e8
	ctx.lr = 0x82A235A8;
	sub_82A219E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a235f4
	goto loc_82A235F4;
loc_82A235B0:
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// bl 0x82a2e930
	ctx.lr = 0x82A235B8;
	sub_82A2E930(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a394f8
	ctx.lr = 0x82A235C4;
	sub_82A394F8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82a235d4
	if (!cr6.eq) goto loc_82A235D4;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x82a235ec
	goto loc_82A235EC;
loc_82A235D4:
	// bl 0x82a38570
	ctx.lr = 0x82A235D8;
	sub_82A38570(ctx, base);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82A235EC:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A235F4:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23604"))) PPC_WEAK_FUNC(sub_82A23604);
PPC_FUNC_IMPL(__imp__sub_82A23604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23608"))) PPC_WEAK_FUNC(sub_82A23608);
PPC_FUNC_IMPL(__imp__sub_82A23608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a23630
	if (!cr6.eq) goto loc_82A23630;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22456
	ctx.r3.s64 = ctx.r11.s64 + 22456;
	// bl 0x82a219e8
	ctx.lr = 0x82A23628;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a23674
	goto loc_82A23674;
loc_82A23630:
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// bl 0x82a2e930
	ctx.lr = 0x82A23638;
	sub_82A2E930(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a394f8
	ctx.lr = 0x82A23644;
	sub_82A394F8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82a23654
	if (!cr6.eq) goto loc_82A23654;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x82a2366c
	goto loc_82A2366C;
loc_82A23654:
	// bl 0x82a38570
	ctx.lr = 0x82A23658;
	sub_82A38570(ctx, base);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82A2366C:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82A23674:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23684"))) PPC_WEAK_FUNC(sub_82A23684);
PPC_FUNC_IMPL(__imp__sub_82A23684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

