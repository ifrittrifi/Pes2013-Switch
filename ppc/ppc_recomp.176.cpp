#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82CD27F0"))) PPC_WEAK_FUNC(sub_82CD27F0);
PPC_FUNC_IMPL(__imp__sub_82CD27F0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,20924
	ctx.r3.s64 = ctx.r3.s64 + 20924;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD27F8"))) PPC_WEAK_FUNC(sub_82CD27F8);
PPC_FUNC_IMPL(__imp__sub_82CD27F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,26600(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 26600);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd280c
	if (!cr0.eq) goto loc_82CD280C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD280C:
	// addi r3,r3,21088
	ctx.r3.s64 = ctx.r3.s64 + 21088;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2814"))) PPC_WEAK_FUNC(sub_82CD2814);
PPC_FUNC_IMPL(__imp__sub_82CD2814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2818"))) PPC_WEAK_FUNC(sub_82CD2818);
PPC_FUNC_IMPL(__imp__sub_82CD2818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,38652
	ctx.r11.u64 = ctx.r11.u64 | 38652;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2834
	if (!cr0.eq) goto loc_82CD2834;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2834:
	// addi r3,r3,32408
	ctx.r3.s64 = ctx.r3.s64 + 32408;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD283C"))) PPC_WEAK_FUNC(sub_82CD283C);
PPC_FUNC_IMPL(__imp__sub_82CD283C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2840"))) PPC_WEAK_FUNC(sub_82CD2840);
PPC_FUNC_IMPL(__imp__sub_82CD2840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,38816
	ctx.r11.u64 = ctx.r11.u64 | 38816;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd285c
	if (!cr0.eq) goto loc_82CD285C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD285C:
	// addis r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 65536;
	// addi r3,r3,-26736
	ctx.r3.s64 = ctx.r3.s64 + -26736;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2868"))) PPC_WEAK_FUNC(sub_82CD2868);
PPC_FUNC_IMPL(__imp__sub_82CD2868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,45240
	ctx.r11.u64 = ctx.r11.u64 | 45240;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2884
	if (!cr0.eq) goto loc_82CD2884;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2884:
	// addis r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 65536;
	// addi r3,r3,-20312
	ctx.r3.s64 = ctx.r3.s64 + -20312;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2890"))) PPC_WEAK_FUNC(sub_82CD2890);
PPC_FUNC_IMPL(__imp__sub_82CD2890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,51668
	ctx.r11.u64 = ctx.r11.u64 | 51668;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd28ac
	if (!cr0.eq) goto loc_82CD28AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD28AC:
	// addis r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 65536;
	// addi r3,r3,-13888
	ctx.r3.s64 = ctx.r3.s64 + -13888;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD28B8"))) PPC_WEAK_FUNC(sub_82CD28B8);
PPC_FUNC_IMPL(__imp__sub_82CD28B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// addi r11,r11,21600
	ctx.r11.s64 = ctx.r11.s64 + 21600;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD28D4"))) PPC_WEAK_FUNC(sub_82CD28D4);
PPC_FUNC_IMPL(__imp__sub_82CD28D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD28D8"))) PPC_WEAK_FUNC(sub_82CD28D8);
PPC_FUNC_IMPL(__imp__sub_82CD28D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,20208
	ctx.r11.u64 = ctx.r11.u64 | 20208;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd28f4
	if (!cr0.eq) goto loc_82CD28F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD28F4:
	// addis r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2900"))) PPC_WEAK_FUNC(sub_82CD2900);
PPC_FUNC_IMPL(__imp__sub_82CD2900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,22036
	ctx.r11.u64 = ctx.r11.u64 | 22036;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd291c
	if (!cr0.eq) goto loc_82CD291C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD291C:
	// addis r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 131072;
	// addi r3,r3,20352
	ctx.r3.s64 = ctx.r3.s64 + 20352;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2928"))) PPC_WEAK_FUNC(sub_82CD2928);
PPC_FUNC_IMPL(__imp__sub_82CD2928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,22192
	ctx.r11.u64 = ctx.r11.u64 | 22192;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2944
	if (!cr0.eq) goto loc_82CD2944;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2944:
	// addis r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 131072;
	// addi r3,r3,22184
	ctx.r3.s64 = ctx.r3.s64 + 22184;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2950"))) PPC_WEAK_FUNC(sub_82CD2950);
PPC_FUNC_IMPL(__imp__sub_82CD2950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,36836
	ctx.r11.u64 = ctx.r11.u64 | 36836;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd296c
	if (!cr0.eq) goto loc_82CD296C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD296C:
	// addis r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 131072;
	// addi r3,r3,30464
	ctx.r3.s64 = ctx.r3.s64 + 30464;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2978"))) PPC_WEAK_FUNC(sub_82CD2978);
PPC_FUNC_IMPL(__imp__sub_82CD2978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,36984
	ctx.r11.u64 = ctx.r11.u64 | 36984;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2994
	if (!cr0.eq) goto loc_82CD2994;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2994:
	// addis r3,r3,3
	ctx.r3.s64 = ctx.r3.s64 + 196608;
	// addi r3,r3,-28556
	ctx.r3.s64 = ctx.r3.s64 + -28556;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD29A0"))) PPC_WEAK_FUNC(sub_82CD29A0);
PPC_FUNC_IMPL(__imp__sub_82CD29A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,64024
	ctx.r11.u64 = ctx.r11.u64 | 64024;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd29bc
	if (!cr0.eq) goto loc_82CD29BC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD29BC:
	// addis r3,r3,3
	ctx.r3.s64 = ctx.r3.s64 + 196608;
	// addi r3,r3,-1628
	ctx.r3.s64 = ctx.r3.s64 + -1628;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD29C8"))) PPC_WEAK_FUNC(sub_82CD29C8);
PPC_FUNC_IMPL(__imp__sub_82CD29C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,33048
	ctx.r11.u64 = ctx.r11.u64 | 33048;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd29e4
	if (!cr0.eq) goto loc_82CD29E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD29E4:
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,33056
	ctx.r11.u64 = ctx.r11.u64 | 33056;
	// lwzx r3,r3,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD29F4"))) PPC_WEAK_FUNC(sub_82CD29F4);
PPC_FUNC_IMPL(__imp__sub_82CD29F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD29F8"))) PPC_WEAK_FUNC(sub_82CD29F8);
PPC_FUNC_IMPL(__imp__sub_82CD29F8) {
	PPC_FUNC_PROLOGUE();
	// addis r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 262144;
	// addi r3,r3,-32476
	ctx.r3.s64 = ctx.r3.s64 + -32476;
	// b 0x82cb6208
	sub_82CB6208(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD2A04"))) PPC_WEAK_FUNC(sub_82CD2A04);
PPC_FUNC_IMPL(__imp__sub_82CD2A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2A08"))) PPC_WEAK_FUNC(sub_82CD2A08);
PPC_FUNC_IMPL(__imp__sub_82CD2A08) {
	PPC_FUNC_PROLOGUE();
	// addis r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 262144;
	// addi r3,r3,-32476
	ctx.r3.s64 = ctx.r3.s64 + -32476;
	// b 0x82cb67a0
	sub_82CB67A0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD2A14"))) PPC_WEAK_FUNC(sub_82CD2A14);
PPC_FUNC_IMPL(__imp__sub_82CD2A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2A18"))) PPC_WEAK_FUNC(sub_82CD2A18);
PPC_FUNC_IMPL(__imp__sub_82CD2A18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stb r3,7556(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7556, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2A24"))) PPC_WEAK_FUNC(sub_82CD2A24);
PPC_FUNC_IMPL(__imp__sub_82CD2A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2A28"))) PPC_WEAK_FUNC(sub_82CD2A28);
PPC_FUNC_IMPL(__imp__sub_82CD2A28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r3,7556(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7556);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2A34"))) PPC_WEAK_FUNC(sub_82CD2A34);
PPC_FUNC_IMPL(__imp__sub_82CD2A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2A38"))) PPC_WEAK_FUNC(sub_82CD2A38);
PPC_FUNC_IMPL(__imp__sub_82CD2A38) {
	PPC_FUNC_PROLOGUE();
	// addis r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 262144;
	// addis r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 262144;
	// addi r11,r11,-24072
	ctx.r11.s64 = ctx.r11.s64 + -24072;
	// addi r10,r10,-30892
	ctx.r10.s64 = ctx.r10.s64 + -30892;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// stw r9,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r9.u32);
	// b 0x82d1ff60
	sub_82D1FF60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD2A5C"))) PPC_WEAK_FUNC(sub_82CD2A5C);
PPC_FUNC_IMPL(__imp__sub_82CD2A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2A60"))) PPC_WEAK_FUNC(sub_82CD2A60);
PPC_FUNC_IMPL(__imp__sub_82CD2A60) {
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
	// addis r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 262144;
	// addi r3,r3,-24072
	ctx.r3.s64 = ctx.r3.s64 + -24072;
	// bl 0x82d1fcc0
	ctx.lr = 0x82CD2A80;
	sub_82D1FCC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cd2a90
	if (!cr0.eq) goto loc_82CD2A90;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cd2aac
	goto loc_82CD2AAC;
loc_82CD2A90:
	// addis r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 262144;
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r4,r4,-30892
	ctx.r4.s64 = ctx.r4.s64 + -30892;
	// addi r3,r3,-28136
	ctx.r3.s64 = ctx.r3.s64 + -28136;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// bl 0x82a12c20
	ctx.lr = 0x82CD2AA8;
	sub_82A12C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CD2AAC:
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

__attribute__((alias("__imp__sub_82CD2AC0"))) PPC_WEAK_FUNC(sub_82CD2AC0);
PPC_FUNC_IMPL(__imp__sub_82CD2AC0) {
	PPC_FUNC_PROLOGUE();
	// addis r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 262144;
	// addis r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 262144;
	// addi r11,r11,-24072
	ctx.r11.s64 = ctx.r11.s64 + -24072;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-30892
	ctx.r10.s64 = ctx.r10.s64 + -30892;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r9,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r9.u32);
	// stw r10,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r10.u32);
	// b 0x82d1ff60
	sub_82D1FF60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD2AE4"))) PPC_WEAK_FUNC(sub_82CD2AE4);
PPC_FUNC_IMPL(__imp__sub_82CD2AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2AE8"))) PPC_WEAK_FUNC(sub_82CD2AE8);
PPC_FUNC_IMPL(__imp__sub_82CD2AE8) {
	PPC_FUNC_PROLOGUE();
	// addis r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 262144;
	// addi r3,r3,-24072
	ctx.r3.s64 = ctx.r3.s64 + -24072;
	// b 0x82d1fcc0
	sub_82D1FCC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD2AF4"))) PPC_WEAK_FUNC(sub_82CD2AF4);
PPC_FUNC_IMPL(__imp__sub_82CD2AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2AF8"))) PPC_WEAK_FUNC(sub_82CD2AF8);
PPC_FUNC_IMPL(__imp__sub_82CD2AF8) {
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
	// lis r11,3
	ctx.r11.s64 = 196608;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// stbx r4,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r4.u8);
	// bne cr6,0x82cd2b64
	if (!cr6.eq) goto loc_82CD2B64;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd2b64
	if (cr0.eq) goto loc_82CD2B64;
	// addi r31,r11,1800
	ctx.r31.s64 = ctx.r11.s64 + 1800;
	// addis r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 262144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r3,-28136
	ctx.r3.s64 = ctx.r3.s64 + -28136;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// bl 0x82a12c20
	ctx.lr = 0x82CD2B50;
	sub_82A12C20(ctx, base);
	// addis r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 262144;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// addi r3,r3,-30892
	ctx.r3.s64 = ctx.r3.s64 + -30892;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82CD2B64;
	sub_82A12C20(ctx, base);
loc_82CD2B64:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2B7C"))) PPC_WEAK_FUNC(sub_82CD2B7C);
PPC_FUNC_IMPL(__imp__sub_82CD2B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2B80"))) PPC_WEAK_FUNC(sub_82CD2B80);
PPC_FUNC_IMPL(__imp__sub_82CD2B80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r3,272
	ctx.r9.s64 = ctx.r3.s64 + 272;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD2B94:
	// stbu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cd2b94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD2B94;
	// stw r11,340(r3)
	PPC_STORE_U32(ctx.r3.u32 + 340, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,344(r3)
	PPC_STORE_U32(ctx.r3.u32 + 344, ctx.r11.u32);
	// addi r10,r3,340
	ctx.r10.s64 = ctx.r3.s64 + 340;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// stw r11,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r11.u32);
	// stw r11,356(r3)
	PPC_STORE_U32(ctx.r3.u32 + 356, ctx.r11.u32);
	// stw r9,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r9.u32);
	// stw r11,364(r3)
	PPC_STORE_U32(ctx.r3.u32 + 364, ctx.r11.u32);
	// stw r11,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r11.u32);
	// stw r11,372(r3)
	PPC_STORE_U32(ctx.r3.u32 + 372, ctx.r11.u32);
	// stw r11,376(r3)
	PPC_STORE_U32(ctx.r3.u32 + 376, ctx.r11.u32);
	// stw r11,380(r3)
	PPC_STORE_U32(ctx.r3.u32 + 380, ctx.r11.u32);
	// stw r11,384(r3)
	PPC_STORE_U32(ctx.r3.u32 + 384, ctx.r11.u32);
	// stw r11,388(r3)
	PPC_STORE_U32(ctx.r3.u32 + 388, ctx.r11.u32);
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
	// stw r11,396(r3)
	PPC_STORE_U32(ctx.r3.u32 + 396, ctx.r11.u32);
	// stw r11,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r11.u32);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// stw r11,408(r3)
	PPC_STORE_U32(ctx.r3.u32 + 408, ctx.r11.u32);
	// stw r11,412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 412, ctx.r11.u32);
	// stw r11,416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 416, ctx.r11.u32);
	// stw r11,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2BFC"))) PPC_WEAK_FUNC(sub_82CD2BFC);
PPC_FUNC_IMPL(__imp__sub_82CD2BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2C00"))) PPC_WEAK_FUNC(sub_82CD2C00);
PPC_FUNC_IMPL(__imp__sub_82CD2C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82cd2c18
	if (cr0.eq) goto loc_82CD2C18;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2c20
	if (!cr0.eq) goto loc_82CD2C20;
loc_82CD2C18:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82cd2c3c
	goto loc_82CD2C3C;
loc_82CD2C20:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82cd2c38
	if (cr6.eq) goto loc_82CD2C38;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x82cd2c3c
	if (!cr6.eq) goto loc_82CD2C3C;
loc_82CD2C38:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82CD2C3C:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82cd2c50
	if (!cr6.eq) goto loc_82CD2C50;
loc_82CD2C48:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2C50:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82cd2c60
	if (cr6.eq) goto loc_82CD2C60;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2c68
	if (!cr0.eq) goto loc_82CD2C68;
loc_82CD2C60:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82cd2c78
	goto loc_82CD2C78;
loc_82CD2C68:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_82CD2C78:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82cd2c48
	if (cr6.eq) goto loc_82CD2C48;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82cd2c94
	if (cr6.eq) goto loc_82CD2C94;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2c9c
	if (!cr0.eq) goto loc_82CD2C9C;
loc_82CD2C94:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82cd2cac
	goto loc_82CD2CAC;
loc_82CD2C9C:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r10,r10,-25
	ctx.r10.s64 = ctx.r10.s64 + -25;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_82CD2CAC:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82cd2c48
	if (cr6.eq) goto loc_82CD2C48;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82cd2cc8
	if (cr6.eq) goto loc_82CD2CC8;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2cd0
	if (!cr0.eq) goto loc_82CD2CD0;
loc_82CD2CC8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82CD2CD0:
	// addi r11,r11,195
	ctx.r11.s64 = ctx.r11.s64 + 195;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82CD2CD8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82cd2cd8
	if (!cr6.eq) goto loc_82CD2CD8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2D00"))) PPC_WEAK_FUNC(sub_82CD2D00);
PPC_FUNC_IMPL(__imp__sub_82CD2D00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r10,11584(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11584);
	// addi r11,r3,11584
	ctx.r11.s64 = ctx.r3.s64 + 11584;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2d40
	if (cr0.eq) goto loc_82CD2D40;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd2d40
	if (cr0.eq) goto loc_82CD2D40;
	// lbz r10,13440(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13440);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2d40
	if (cr0.eq) goto loc_82CD2D40;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82cd2d38
	if (cr6.eq) goto loc_82CD2D38;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82cd2d40
	if (!cr6.eq) goto loc_82CD2D40;
loc_82CD2D38:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82CD2D40:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2D48"))) PPC_WEAK_FUNC(sub_82CD2D48);
PPC_FUNC_IMPL(__imp__sub_82CD2D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r10,11584(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11584);
	// addi r11,r3,11584
	ctx.r11.s64 = ctx.r3.s64 + 11584;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2d80
	if (cr0.eq) goto loc_82CD2D80;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd2d80
	if (cr0.eq) goto loc_82CD2D80;
	// lbz r10,13440(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13440);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2d80
	if (cr0.eq) goto loc_82CD2D80;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_82CD2D80:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2D88"))) PPC_WEAK_FUNC(sub_82CD2D88);
PPC_FUNC_IMPL(__imp__sub_82CD2D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,1800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82cd2da0
	if (cr6.lt) goto loc_82CD2DA0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blelr cr6
	if (!cr6.gt) return;
loc_82CD2DA0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2DA8"))) PPC_WEAK_FUNC(sub_82CD2DA8);
PPC_FUNC_IMPL(__imp__sub_82CD2DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,1800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1800);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82cd2dc0
	if (cr6.lt) goto loc_82CD2DC0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blelr cr6
	if (!cr6.gt) return;
loc_82CD2DC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2DC8"))) PPC_WEAK_FUNC(sub_82CD2DC8);
PPC_FUNC_IMPL(__imp__sub_82CD2DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,1806(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1806);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2ddc
	if (!cr0.eq) goto loc_82CD2DDC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2DDC:
	// lbz r11,19548(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19548);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2DF0"))) PPC_WEAK_FUNC(sub_82CD2DF0);
PPC_FUNC_IMPL(__imp__sub_82CD2DF0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,1800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1800);
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2E04"))) PPC_WEAK_FUNC(sub_82CD2E04);
PPC_FUNC_IMPL(__imp__sub_82CD2E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2E08"))) PPC_WEAK_FUNC(sub_82CD2E08);
PPC_FUNC_IMPL(__imp__sub_82CD2E08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// addi r11,r3,8
	ctx.r11.s64 = ctx.r3.s64 + 8;
	// li r7,7
	ctx.r7.s64 = 7;
	// addi r11,r11,456
	ctx.r11.s64 = ctx.r11.s64 + 456;
loc_82CD2E14:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-337
	ctx.r9.s64 = ctx.r11.s64 + -337;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD2E24:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cd2e24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD2E24;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD2E3C:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cd2e3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD2E3C;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,688
	ctx.r11.s64 = ctx.r11.s64 + 688;
	// bge 0x82cd2e14
	if (!cr0.lt) goto loc_82CD2E14;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2E54"))) PPC_WEAK_FUNC(sub_82CD2E54);
PPC_FUNC_IMPL(__imp__sub_82CD2E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2E58"))) PPC_WEAK_FUNC(sub_82CD2E58);
PPC_FUNC_IMPL(__imp__sub_82CD2E58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// addi r11,r3,160
	ctx.r11.s64 = ctx.r3.s64 + 160;
	// li r7,19
	ctx.r7.s64 = 19;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
loc_82CD2E64:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-337
	ctx.r9.s64 = ctx.r11.s64 + -337;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD2E74:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cd2e74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD2E74;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD2E8C:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cd2e8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD2E8C;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,696
	ctx.r11.s64 = ctx.r11.s64 + 696;
	// bge 0x82cd2e64
	if (!cr0.lt) goto loc_82CD2E64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2EA4"))) PPC_WEAK_FUNC(sub_82CD2EA4);
PPC_FUNC_IMPL(__imp__sub_82CD2EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2EA8"))) PPC_WEAK_FUNC(sub_82CD2EA8);
PPC_FUNC_IMPL(__imp__sub_82CD2EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2ec0
	if (cr0.eq) goto loc_82CD2EC0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2ec8
	if (!cr0.eq) goto loc_82CD2EC8;
loc_82CD2EC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2EC8:
	// lwz r11,1800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82cd2ee0
	if (cr6.lt) goto loc_82CD2EE0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82cd2ee4
	if (!cr6.gt) goto loc_82CD2EE4;
loc_82CD2EE0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CD2EE4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd2ec0
	if (!cr6.eq) goto loc_82CD2EC0;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,22192
	ctx.r11.u64 = ctx.r11.u64 | 22192;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd2ec0
	if (cr0.eq) goto loc_82CD2EC0;
	// addis r11,r3,2
	ctx.r11.s64 = ctx.r3.s64 + 131072;
	// addic. r11,r11,22184
	xer.ca = ctx.r11.u32 > 4294945111;
	ctx.r11.s64 = ctx.r11.s64 + 22184;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd2ec0
	if (cr0.eq) goto loc_82CD2EC0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2F24"))) PPC_WEAK_FUNC(sub_82CD2F24);
PPC_FUNC_IMPL(__imp__sub_82CD2F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2F28"))) PPC_WEAK_FUNC(sub_82CD2F28);
PPC_FUNC_IMPL(__imp__sub_82CD2F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2f40
	if (cr0.eq) goto loc_82CD2F40;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2f48
	if (!cr0.eq) goto loc_82CD2F48;
loc_82CD2F40:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2F48:
	// lwz r11,1800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82cd2f60
	if (cr6.lt) goto loc_82CD2F60;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82cd2f64
	if (!cr6.gt) goto loc_82CD2F64;
loc_82CD2F60:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CD2F64:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd2f40
	if (!cr6.eq) goto loc_82CD2F40;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,22192
	ctx.r11.u64 = ctx.r11.u64 | 22192;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd2f40
	if (cr0.eq) goto loc_82CD2F40;
	// addis r9,r3,2
	ctx.r9.s64 = ctx.r3.s64 + 131072;
	// addic. r9,r9,22184
	xer.ca = ctx.r9.u32 > 4294945111;
	ctx.r9.s64 = ctx.r9.s64 + 22184;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82cd2f40
	if (cr0.eq) goto loc_82CD2F40;
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82cd2f40
	if (!cr6.eq) goto loc_82CD2F40;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,7384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd2fb4
	if (cr0.eq) goto loc_82CD2FB4;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82CD2FB4:
	// lwz r8,168(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 168);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cd2fc8
	if (!cr6.eq) goto loc_82CD2FC8;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82CD2FC8:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd2fd8
	if (cr0.eq) goto loc_82CD2FD8;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82CD2FD8:
	// lwz r11,672(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 672);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2FEC"))) PPC_WEAK_FUNC(sub_82CD2FEC);
PPC_FUNC_IMPL(__imp__sub_82CD2FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2FF0"))) PPC_WEAK_FUNC(sub_82CD2FF0);
PPC_FUNC_IMPL(__imp__sub_82CD2FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,5320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd3004
	if (!cr6.eq) goto loc_82CD3004;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD3004:
	// lwz r10,5324(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5324);
	// addi r11,r3,5304
	ctx.r11.s64 = ctx.r3.s64 + 5304;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82cd3018
	if (cr6.lt) goto loc_82CD3018;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CD3018:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD3020"))) PPC_WEAK_FUNC(sub_82CD3020);
PPC_FUNC_IMPL(__imp__sub_82CD3020) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,-30940
	ctx.r11.s64 = ctx.r11.s64 + -30940;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82CD3050;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82CD3058;
	sub_82CB6B00(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd3068
	if (cr0.eq) goto loc_82CD3068;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD3068;
	sub_821B0060(ctx, base);
loc_82CD3068:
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

__attribute__((alias("__imp__sub_82CD3084"))) PPC_WEAK_FUNC(sub_82CD3084);
PPC_FUNC_IMPL(__imp__sub_82CD3084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD3088"))) PPC_WEAK_FUNC(sub_82CD3088);
PPC_FUNC_IMPL(__imp__sub_82CD3088) {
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
	// bl 0x82c9d660
	ctx.lr = 0x82CD30A8;
	sub_82C9D660(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stb r11,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r11.u8);
	// stb r11,149(r31)
	PPC_STORE_U8(ctx.r31.u32 + 149, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD30DC"))) PPC_WEAK_FUNC(sub_82CD30DC);
PPC_FUNC_IMPL(__imp__sub_82CD30DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD30E0"))) PPC_WEAK_FUNC(sub_82CD30E0);
PPC_FUNC_IMPL(__imp__sub_82CD30E0) {
	PPC_FUNC_PROLOGUE();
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD3104;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD3110;
	sub_82CB6870(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8221ef40
	ctx.lr = 0x82CD311C;
	sub_8221EF40(ctx, base);
	// bl 0x82cc2910
	ctx.lr = 0x82CD3120;
	sub_82CC2910(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD3134;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82CD314C"))) PPC_WEAK_FUNC(sub_82CD314C);
PPC_FUNC_IMPL(__imp__sub_82CD314C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD3150"))) PPC_WEAK_FUNC(sub_82CD3150);
PPC_FUNC_IMPL(__imp__sub_82CD3150) {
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
	// addi r4,r4,1840
	ctx.r4.s64 = ctx.r4.s64 + 1840;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8221ef40
	ctx.lr = 0x82CD316C;
	sub_8221EF40(ctx, base);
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

__attribute__((alias("__imp__sub_82CD3184"))) PPC_WEAK_FUNC(sub_82CD3184);
PPC_FUNC_IMPL(__imp__sub_82CD3184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD3188"))) PPC_WEAK_FUNC(sub_82CD3188);
PPC_FUNC_IMPL(__imp__sub_82CD3188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CD318C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cd318c
	if (!cr6.eq) goto loc_82CD318C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r3,1840
	ctx.r3.s64 = ctx.r3.s64 + 1840;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// b 0x821bb018
	sub_821BB018(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD31B0"))) PPC_WEAK_FUNC(sub_82CD31B0);
PPC_FUNC_IMPL(__imp__sub_82CD31B0) {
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
	// addi r4,r4,1868
	ctx.r4.s64 = ctx.r4.s64 + 1868;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8221ef40
	ctx.lr = 0x82CD31CC;
	sub_8221EF40(ctx, base);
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

__attribute__((alias("__imp__sub_82CD31E4"))) PPC_WEAK_FUNC(sub_82CD31E4);
PPC_FUNC_IMPL(__imp__sub_82CD31E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD31E8"))) PPC_WEAK_FUNC(sub_82CD31E8);
PPC_FUNC_IMPL(__imp__sub_82CD31E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CD31EC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cd31ec
	if (!cr6.eq) goto loc_82CD31EC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r3,1868
	ctx.r3.s64 = ctx.r3.s64 + 1868;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// b 0x821bb018
	sub_821BB018(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD3210"))) PPC_WEAK_FUNC(sub_82CD3210);
PPC_FUNC_IMPL(__imp__sub_82CD3210) {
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
	// addi r4,r4,5276
	ctx.r4.s64 = ctx.r4.s64 + 5276;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8221ef40
	ctx.lr = 0x82CD322C;
	sub_8221EF40(ctx, base);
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

__attribute__((alias("__imp__sub_82CD3244"))) PPC_WEAK_FUNC(sub_82CD3244);
PPC_FUNC_IMPL(__imp__sub_82CD3244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD3248"))) PPC_WEAK_FUNC(sub_82CD3248);
PPC_FUNC_IMPL(__imp__sub_82CD3248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CD324C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cd324c
	if (!cr6.eq) goto loc_82CD324C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r3,5276
	ctx.r3.s64 = ctx.r3.s64 + 5276;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// b 0x821bb018
	sub_821BB018(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD3270"))) PPC_WEAK_FUNC(sub_82CD3270);
PPC_FUNC_IMPL(__imp__sub_82CD3270) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// bl 0x82cd1030
	ctx.lr = 0x82CD3298;
	sub_82CD1030(ctx, base);
	// li r11,400
	ctx.r11.s64 = 400;
	// stb r30,1100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1100, ctx.r30.u8);
	// addi r10,r31,300
	ctx.r10.s64 = ctx.r31.s64 + 300;
	// stb r30,1101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1101, ctx.r30.u8);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r30,1102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1102, ctx.r30.u8);
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CD32B8:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82cd32b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD32B8;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r31,1120
	ctx.r11.s64 = ctx.r31.s64 + 1120;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
loc_82CD32D0:
	// stw r10,-16(r11)
	PPC_STORE_U32(ctx.r11.u32 + -16, ctx.r10.u32);
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd32d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD32D0;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1144
	ctx.r3.s64 = ctx.r31.s64 + 1144;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD32EC;
	sub_82A0FBE0(ctx, base);
	// li r10,30
	ctx.r10.s64 = 30;
	// stw r30,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r30.u32);
	// addi r11,r31,1496
	ctx.r11.s64 = ctx.r31.s64 + 1496;
	// stw r30,1372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1372, ctx.r30.u32);
	// stw r30,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r30.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,15
	ctx.r10.s64 = 15;
loc_82CD3308:
	// stw r10,-244(r11)
	PPC_STORE_U32(ctx.r11.u32 + -244, ctx.r10.u32);
	// stw r10,-120(r11)
	PPC_STORE_U32(ctx.r11.u32 + -120, ctx.r10.u32);
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd3308
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3308;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r30,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r30.u32);
	// stw r30,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r30.u32);
	// addi r11,r31,1620
	ctx.r11.s64 = ctx.r31.s64 + 1620;
	// stw r30,1628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1628, ctx.r30.u32);
	// li r11,100
	ctx.r11.s64 = 100;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r31,1628
	ctx.r10.s64 = ctx.r31.s64 + 1628;
loc_82CD3338:
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// bdnz 0x82cd3338
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3338;
	// li r10,5
	ctx.r10.s64 = 5;
	// li r11,1000
	ctx.r11.s64 = 1000;
	// addi r9,r31,1660
	ctx.r9.s64 = ctx.r31.s64 + 1660;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3354:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// bdnz 0x82cd3354
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3354;
	// stw r30,1684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1684, ctx.r30.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1688
	ctx.r3.s64 = ctx.r31.s64 + 1688;
	// bl 0x821bb018
	ctx.lr = 0x82CD3378;
	sub_821BB018(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD3390"))) PPC_WEAK_FUNC(sub_82CD3390);
PPC_FUNC_IMPL(__imp__sub_82CD3390) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmpldi cr6,r3,0
	cr6.compare<uint64_t>(ctx.r3.u64, 0, xer);
	// bne cr6,0x82cd33c0
	if (!cr6.eq) goto loc_82CD33C0;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,-2320
	ctx.r4.s64 = ctx.r10.s64 + -2320;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CD33BC;
	sub_821BB018(ctx, base);
	// b 0x82cd33d4
	goto loc_82CD33D4;
loc_82CD33C0:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82391368
	ctx.lr = 0x82CD33C8;
	sub_82391368(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x82cd33d8
	if (!cr6.eq) goto loc_82CD33D8;
loc_82CD33D4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CD33D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD33E8"))) PPC_WEAK_FUNC(sub_82CD33E8);
PPC_FUNC_IMPL(__imp__sub_82CD33E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CD33F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x82cd3270
	ctx.lr = 0x82CD3400;
	sub_82CD3270(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r31,1736
	ctx.r10.s64 = ctx.r31.s64 + 1736;
	// stw r30,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r30.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// stw r30,1732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1732, ctx.r30.u32);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CD3420:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82cd3420
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3420;
	// lwz r11,1800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1800);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r26,4
	ctx.r26.s64 = 4;
	// stw r30,1800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1800, ctx.r30.u32);
	// ori r28,r11,65535
	ctx.r28.u64 = ctx.r11.u64 | 65535;
	// stb r30,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r30.u8);
	// stw r30,5356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5356, ctx.r30.u32);
	// addi r11,r31,1840
	ctx.r11.s64 = ctx.r31.s64 + 1840;
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
	// stw r26,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r26.u32);
	// stb r30,1804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1804, ctx.r30.u8);
	// stb r30,1805(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1805, ctx.r30.u8);
	// stb r30,1806(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1806, ctx.r30.u8);
	// stw r30,1808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1808, ctx.r30.u32);
	// stw r26,5336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5336, ctx.r26.u32);
	// stw r30,1812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1812, ctx.r30.u32);
	// stw r30,1816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1816, ctx.r30.u32);
	// stw r30,1820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1820, ctx.r30.u32);
	// stw r30,1824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1824, ctx.r30.u32);
	// stw r30,1828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1828, ctx.r30.u32);
	// stw r30,1832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1832, ctx.r30.u32);
	// sth r28,1836(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1836, ctx.r28.u16);
	// sth r28,1838(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1838, ctx.r28.u16);
	// lwz r10,1860(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1860);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r30,1856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1856, ctx.r30.u32);
	// blt cr6,0x82cd3498
	if (cr6.lt) goto loc_82CD3498;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CD3498:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// addi r10,r31,1868
	ctx.r10.s64 = ctx.r31.s64 + 1868;
	// lwz r11,1888(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1888);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r30,1884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1884, ctx.r30.u32);
	// blt cr6,0x82cd34b4
	if (cr6.lt) goto loc_82CD34B4;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82CD34B4:
	// stb r30,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r30.u8);
	// addi r3,r31,1896
	ctx.r3.s64 = ctx.r31.s64 + 1896;
	// bl 0x82cd1168
	ctx.lr = 0x82CD34C0;
	sub_82CD1168(ctx, base);
	// addi r3,r31,3584
	ctx.r3.s64 = ctx.r31.s64 + 3584;
	// bl 0x82cd1168
	ctx.lr = 0x82CD34C8;
	sub_82CD1168(ctx, base);
	// sth r28,5272(r31)
	PPC_STORE_U16(ctx.r31.u32 + 5272, ctx.r28.u16);
	// lwz r10,5296(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5296);
	// addi r11,r31,5276
	ctx.r11.s64 = ctx.r31.s64 + 5276;
	// stw r30,5292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5292, ctx.r30.u32);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82cd34e8
	if (cr6.lt) goto loc_82CD34E8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82cd34ec
	goto loc_82CD34EC;
loc_82CD34E8:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82CD34EC:
	// stb r30,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r30.u8);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,5304
	ctx.r3.s64 = ctx.r31.s64 + 5304;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CD3508;
	sub_821BB018(ctx, base);
	// stb r30,5332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5332, ctx.r30.u8);
	// stb r30,5333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5333, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r30,5334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5334, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,5368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5368, ctx.r30.u32);
	// addi r3,r31,5480
	ctx.r3.s64 = ctx.r31.s64 + 5480;
	// bl 0x821bb018
	ctx.lr = 0x82CD3528;
	sub_821BB018(ctx, base);
	// addi r3,r31,5372
	ctx.r3.s64 = ctx.r31.s64 + 5372;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3530;
	sub_82CC1D70(ctx, base);
	// li r27,124
	ctx.r27.s64 = 124;
	// addi r3,r31,5508
	ctx.r3.s64 = ctx.r31.s64 + 5508;
	// stw r30,5340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5340, ctx.r30.u32);
	// stw r30,5344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5344, ctx.r30.u32);
	// stw r27,5348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5348, ctx.r27.u32);
	// stw r30,5352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5352, ctx.r30.u32);
	// stb r30,5360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5360, ctx.r30.u8);
	// stw r26,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r26.u32);
	// bl 0x82cd1110
	ctx.lr = 0x82CD3554;
	sub_82CD1110(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,11548
	ctx.r3.s64 = ctx.r31.s64 + 11548;
	// bl 0x821bb018
	ctx.lr = 0x82CD3564;
	sub_821BB018(ctx, base);
	// addi r3,r31,11440
	ctx.r3.s64 = ctx.r31.s64 + 11440;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD356C;
	sub_82CC1D70(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r27,11580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11580, ctx.r27.u32);
	// addi r3,r31,11584
	ctx.r3.s64 = ctx.r31.s64 + 11584;
	// stw r11,11576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11576, ctx.r11.u32);
	// bl 0x82cd3270
	ctx.lr = 0x82CD3580;
	sub_82CD3270(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,13408
	ctx.r3.s64 = ctx.r31.s64 + 13408;
	// bl 0x821bb018
	ctx.lr = 0x82CD3590;
	sub_821BB018(ctx, base);
	// addi r3,r31,13300
	ctx.r3.s64 = ctx.r31.s64 + 13300;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3598;
	sub_82CC1D70(ctx, base);
	// li r9,400
	ctx.r9.s64 = 400;
	// addi r11,r31,13580
	ctx.r11.s64 = ctx.r31.s64 + 13580;
	// stw r30,13436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13436, ctx.r30.u32);
	// stb r30,13440(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13440, ctx.r30.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r30,13580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13580, ctx.r30.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CD35B4:
	// stw r30,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r30.u32);
	// sth r28,8(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8, ctx.r28.u16);
	// stwu r30,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82cd35b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD35B4;
	// stb r30,4804(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4804, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,13552
	ctx.r3.s64 = ctx.r31.s64 + 13552;
	// bl 0x821bb018
	ctx.lr = 0x82CD35D8;
	sub_821BB018(ctx, base);
	// addi r3,r31,13444
	ctx.r3.s64 = ctx.r31.s64 + 13444;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD35E0;
	sub_82CC1D70(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,18496
	ctx.r3.s64 = ctx.r31.s64 + 18496;
	// bl 0x821bb018
	ctx.lr = 0x82CD35F0;
	sub_821BB018(ctx, base);
	// addi r3,r31,18388
	ctx.r3.s64 = ctx.r31.s64 + 18388;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD35F8;
	sub_82CC1D70(ctx, base);
	// li r11,-2
	ctx.r11.s64 = -2;
	// stb r30,18528(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18528, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r11,18524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18524, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r30,18529(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18529, ctx.r30.u8);
	// addi r3,r31,18644
	ctx.r3.s64 = ctx.r31.s64 + 18644;
	// stw r30,18532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18532, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CD361C;
	sub_821BB018(ctx, base);
	// addi r3,r31,18536
	ctx.r3.s64 = ctx.r31.s64 + 18536;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3624;
	sub_82CC1D70(ctx, base);
	// li r27,-1
	ctx.r27.s64 = -1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r27,18672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18672, ctx.r27.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,18784
	ctx.r3.s64 = ctx.r31.s64 + 18784;
	// bl 0x821bb018
	ctx.lr = 0x82CD363C;
	sub_821BB018(ctx, base);
	// addi r3,r31,18676
	ctx.r3.s64 = ctx.r31.s64 + 18676;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3644;
	sub_82CC1D70(ctx, base);
	// stw r27,18812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18812, ctx.r27.u32);
	// sth r28,18816(r31)
	PPC_STORE_U16(ctx.r31.u32 + 18816, ctx.r28.u16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,18956
	ctx.r3.s64 = ctx.r31.s64 + 18956;
	// bl 0x821bb018
	ctx.lr = 0x82CD365C;
	sub_821BB018(ctx, base);
	// addi r3,r31,18848
	ctx.r3.s64 = ctx.r31.s64 + 18848;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3664;
	sub_82CC1D70(ctx, base);
	// stw r30,18984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18984, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,19096
	ctx.r3.s64 = ctx.r31.s64 + 19096;
	// bl 0x821bb018
	ctx.lr = 0x82CD3678;
	sub_821BB018(ctx, base);
	// addi r3,r31,18988
	ctx.r3.s64 = ctx.r31.s64 + 18988;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3680;
	sub_82CC1D70(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r30,19128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19128, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r11,19124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19124, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,19240
	ctx.r3.s64 = ctx.r31.s64 + 19240;
	// bl 0x821bb018
	ctx.lr = 0x82CD369C;
	sub_821BB018(ctx, base);
	// addi r3,r31,19132
	ctx.r3.s64 = ctx.r31.s64 + 19132;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD36A4;
	sub_82CC1D70(ctx, base);
	// stb r30,19268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19268, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,19380
	ctx.r3.s64 = ctx.r31.s64 + 19380;
	// bl 0x821bb018
	ctx.lr = 0x82CD36B8;
	sub_821BB018(ctx, base);
	// addi r3,r31,19272
	ctx.r3.s64 = ctx.r31.s64 + 19272;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD36C0;
	sub_82CC1D70(ctx, base);
	// stb r30,19408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19408, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,19520
	ctx.r3.s64 = ctx.r31.s64 + 19520;
	// bl 0x821bb018
	ctx.lr = 0x82CD36D4;
	sub_821BB018(ctx, base);
	// addi r3,r31,19412
	ctx.r3.s64 = ctx.r31.s64 + 19412;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD36DC;
	sub_82CC1D70(ctx, base);
	// stb r30,19548(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19548, ctx.r30.u8);
	// stw r30,19552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19552, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,19664
	ctx.r3.s64 = ctx.r31.s64 + 19664;
	// bl 0x821bb018
	ctx.lr = 0x82CD36F4;
	sub_821BB018(ctx, base);
	// addi r3,r31,19556
	ctx.r3.s64 = ctx.r31.s64 + 19556;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD36FC;
	sub_82CC1D70(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,19800
	ctx.r3.s64 = ctx.r31.s64 + 19800;
	// bl 0x821bb018
	ctx.lr = 0x82CD370C;
	sub_821BB018(ctx, base);
	// addi r3,r31,19692
	ctx.r3.s64 = ctx.r31.s64 + 19692;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3714;
	sub_82CC1D70(ctx, base);
	// stb r30,19828(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19828, ctx.r30.u8);
	// stw r30,19832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19832, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,19944
	ctx.r3.s64 = ctx.r31.s64 + 19944;
	// bl 0x821bb018
	ctx.lr = 0x82CD372C;
	sub_821BB018(ctx, base);
	// addi r3,r31,19836
	ctx.r3.s64 = ctx.r31.s64 + 19836;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3734;
	sub_82CC1D70(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,20080
	ctx.r3.s64 = ctx.r31.s64 + 20080;
	// bl 0x821bb018
	ctx.lr = 0x82CD3744;
	sub_821BB018(ctx, base);
	// addi r3,r31,19972
	ctx.r3.s64 = ctx.r31.s64 + 19972;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD374C;
	sub_82CC1D70(ctx, base);
	// stw r30,20108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20108, ctx.r30.u32);
	// stw r30,20112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20112, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r30,20116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20116, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r30,20117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20117, ctx.r30.u8);
	// addi r3,r31,20232
	ctx.r3.s64 = ctx.r31.s64 + 20232;
	// stb r30,20118(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20118, ctx.r30.u8);
	// stb r30,20119(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20119, ctx.r30.u8);
	// stb r30,20120(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20120, ctx.r30.u8);
	// stb r30,20121(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20121, ctx.r30.u8);
	// bl 0x821bb018
	ctx.lr = 0x82CD377C;
	sub_821BB018(ctx, base);
	// addi r3,r31,20124
	ctx.r3.s64 = ctx.r31.s64 + 20124;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3784;
	sub_82CC1D70(ctx, base);
	// addi r3,r31,20264
	ctx.r3.s64 = ctx.r31.s64 + 20264;
	// bl 0x82cd1440
	ctx.lr = 0x82CD378C;
	sub_82CD1440(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,20892
	ctx.r3.s64 = ctx.r31.s64 + 20892;
	// bl 0x821bb018
	ctx.lr = 0x82CD379C;
	sub_821BB018(ctx, base);
	// addi r3,r31,20784
	ctx.r3.s64 = ctx.r31.s64 + 20784;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD37A4;
	sub_82CC1D70(ctx, base);
	// stw r30,20920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20920, ctx.r30.u32);
	// stw r30,20924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20924, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r30,20928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20928, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,20932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20932, ctx.r30.u32);
	// addi r3,r31,21052
	ctx.r3.s64 = ctx.r31.s64 + 21052;
	// stw r30,20936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20936, ctx.r30.u32);
	// stw r30,20940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20940, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CD37CC;
	sub_821BB018(ctx, base);
	// addi r3,r31,20944
	ctx.r3.s64 = ctx.r31.s64 + 20944;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD37D4;
	sub_82CC1D70(ctx, base);
	// addi r3,r31,21088
	ctx.r3.s64 = ctx.r31.s64 + 21088;
	// stw r30,21080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 21080, ctx.r30.u32);
	// bl 0x82cd13e8
	ctx.lr = 0x82CD37E0;
	sub_82CD13E8(ctx, base);
	// addi r3,r31,26744
	ctx.r3.s64 = ctx.r31.s64 + 26744;
	// bl 0x82cd13e8
	ctx.lr = 0x82CD37E8;
	sub_82CD13E8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,26716
	ctx.r3.s64 = ctx.r31.s64 + 26716;
	// bl 0x821bb018
	ctx.lr = 0x82CD37F8;
	sub_821BB018(ctx, base);
	// addi r3,r31,26608
	ctx.r3.s64 = ctx.r31.s64 + 26608;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3800;
	sub_82CC1D70(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,32372
	ctx.r3.s64 = ctx.r31.s64 + 32372;
	// bl 0x821bb018
	ctx.lr = 0x82CD3810;
	sub_821BB018(ctx, base);
	// addi r3,r31,32264
	ctx.r3.s64 = ctx.r31.s64 + 32264;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3818;
	sub_82CC1D70(ctx, base);
	// addi r3,r31,32408
	ctx.r3.s64 = ctx.r31.s64 + 32408;
	// stw r26,32400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32400, ctx.r26.u32);
	// bl 0x82cd15c0
	ctx.lr = 0x82CD3824;
	sub_82CD15C0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// ori r11,r11,38792
	ctx.r11.u64 = ctx.r11.u64 | 38792;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,-26772
	ctx.r3.s64 = ctx.r3.s64 + -26772;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CD3844;
	sub_821BB018(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-26880
	ctx.r3.s64 = ctx.r3.s64 + -26880;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3850;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-26736
	ctx.r3.s64 = ctx.r3.s64 + -26736;
	// bl 0x82cd17d0
	ctx.lr = 0x82CD385C;
	sub_82CD17D0(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,-20336
	ctx.r11.s64 = ctx.r11.s64 + -20336;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,-20364
	ctx.r3.s64 = ctx.r3.s64 + -20364;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stb r30,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r30.u8);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r30,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CD388C;
	sub_821BB018(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-20472
	ctx.r3.s64 = ctx.r3.s64 + -20472;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3898;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-20312
	ctx.r3.s64 = ctx.r3.s64 + -20312;
	// bl 0x82cd18b0
	ctx.lr = 0x82CD38A4;
	sub_82CD18B0(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,-13912
	ctx.r11.s64 = ctx.r11.s64 + -13912;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,-13940
	ctx.r3.s64 = ctx.r3.s64 + -13940;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stb r30,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r30.u8);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r30,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CD38D4;
	sub_821BB018(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-14048
	ctx.r3.s64 = ctx.r3.s64 + -14048;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD38E0;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-13888
	ctx.r3.s64 = ctx.r3.s64 + -13888;
	// bl 0x82cd19c0
	ctx.lr = 0x82CD38EC;
	sub_82CD19C0(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,21576
	ctx.r11.s64 = ctx.r11.s64 + 21576;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,21548
	ctx.r3.s64 = ctx.r3.s64 + 21548;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stb r30,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r30.u8);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r30,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r30.u32);
	// stw r30,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CD3920;
	sub_821BB018(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,21440
	ctx.r3.s64 = ctx.r3.s64 + 21440;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD392C;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,21600
	ctx.r3.s64 = ctx.r3.s64 + 21600;
	// bl 0x82cd1af0
	ctx.lr = 0x82CD3938;
	sub_82CD1AF0(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,6100
	ctx.r3.s64 = ctx.r3.s64 + 6100;
	// bl 0x821bb018
	ctx.lr = 0x82CD394C;
	sub_821BB018(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,5992
	ctx.r3.s64 = ctx.r3.s64 + 5992;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3958;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd1340
	ctx.lr = 0x82CD3964;
	sub_82CD1340(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,20324
	ctx.r3.s64 = ctx.r3.s64 + 20324;
	// bl 0x821bb018
	ctx.lr = 0x82CD3978;
	sub_821BB018(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,20216
	ctx.r3.s64 = ctx.r3.s64 + 20216;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3984;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,20352
	ctx.r3.s64 = ctx.r3.s64 + 20352;
	// bl 0x82cd1168
	ctx.lr = 0x82CD3990;
	sub_82CD1168(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// ori r11,r11,22176
	ctx.r11.u64 = ctx.r11.u64 | 22176;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,22148
	ctx.r3.s64 = ctx.r3.s64 + 22148;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CD39B0;
	sub_821BB018(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,22040
	ctx.r3.s64 = ctx.r3.s64 + 22040;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD39BC;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,22184
	ctx.r3.s64 = ctx.r3.s64 + 22184;
	// bl 0x82cd1c48
	ctx.lr = 0x82CD39C8;
	sub_82CD1C48(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,30436
	ctx.r3.s64 = ctx.r3.s64 + 30436;
	// bl 0x821bb018
	ctx.lr = 0x82CD39DC;
	sub_821BB018(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,30328
	ctx.r3.s64 = ctx.r3.s64 + 30328;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD39E8;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,30464
	ctx.r3.s64 = ctx.r3.s64 + 30464;
	// bl 0x82cd1d20
	ctx.lr = 0x82CD39F4;
	sub_82CD1D20(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,-28588
	ctx.r3.s64 = ctx.r3.s64 + -28588;
	// bl 0x821bb018
	ctx.lr = 0x82CD3A08;
	sub_821BB018(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,-28696
	ctx.r3.s64 = ctx.r3.s64 + -28696;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3A14;
	sub_82CC1D70(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// ori r11,r11,36976
	ctx.r11.u64 = ctx.r11.u64 | 36976;
	// addi r3,r3,-28556
	ctx.r3.s64 = ctx.r3.s64 + -28556;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// bl 0x82cd1ee0
	ctx.lr = 0x82CD3A2C;
	sub_82CD1EE0(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,-1656
	ctx.r3.s64 = ctx.r3.s64 + -1656;
	// bl 0x821bb018
	ctx.lr = 0x82CD3A40;
	sub_821BB018(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,-1764
	ctx.r3.s64 = ctx.r3.s64 + -1764;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3A4C;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,-1628
	ctx.r3.s64 = ctx.r3.s64 + -1628;
	// bl 0x82cd1f48
	ctx.lr = 0x82CD3A58;
	sub_82CD1F48(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,-32516
	ctx.r3.s64 = ctx.r3.s64 + -32516;
	// bl 0x821bb018
	ctx.lr = 0x82CD3A6C;
	sub_821BB018(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-32624
	ctx.r3.s64 = ctx.r3.s64 + -32624;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3A78;
	sub_82CC1D70(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,64248
	ctx.r11.u64 = ctx.r11.u64 | 64248;
	// ori r10,r10,64252
	ctx.r10.u64 = ctx.r10.u64 | 64252;
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,-1280
	ctx.r3.s64 = ctx.r3.s64 + -1280;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// stwx r30,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u32);
	// bl 0x82cd1340
	ctx.lr = 0x82CD3A9C;
	sub_82CD1340(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// ori r11,r11,33048
	ctx.r11.u64 = ctx.r11.u64 | 33048;
	// ori r10,r10,33052
	ctx.r10.u64 = ctx.r10.u64 | 33052;
	// ori r9,r9,33056
	ctx.r9.u64 = ctx.r9.u64 | 33056;
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stbx r30,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stwx r30,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u32);
	// addi r3,r3,-32368
	ctx.r3.s64 = ctx.r3.s64 + -32368;
	// stwx r30,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CD3AD4;
	sub_821BB018(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-32476
	ctx.r3.s64 = ctx.r3.s64 + -32476;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3AE0;
	sub_82CC1D70(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-32340
	ctx.r3.s64 = ctx.r3.s64 + -32340;
	// bl 0x8228f1e8
	ctx.lr = 0x82CD3AEC;
	sub_8228F1E8(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-29584
	ctx.r3.s64 = ctx.r3.s64 + -29584;
	// bl 0x8228f1e8
	ctx.lr = 0x82CD3AF8;
	sub_8228F1E8(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-26828
	ctx.r3.s64 = ctx.r3.s64 + -26828;
	// bl 0x8228f1e8
	ctx.lr = 0x82CD3B04;
	sub_8228F1E8(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// ori r9,r11,41616
	ctx.r9.u64 = ctx.r11.u64 | 41616;
	// ori r10,r10,41620
	ctx.r10.u64 = ctx.r10.u64 | 41620;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stwx r30,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r30.u32);
	// stbx r30,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u8);
	// stb r30,7556(r8)
	PPC_STORE_U8(ctx.r8.u32 + 7556, ctx.r30.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD3B30"))) PPC_WEAK_FUNC(sub_82CD3B30);
PPC_FUNC_IMPL(__imp__sub_82CD3B30) {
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
	// addi r30,r3,5304
	ctx.r30.s64 = ctx.r3.s64 + 5304;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CD3B60;
	sub_821BB018(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd3b94
	if (cr6.eq) goto loc_82CD3B94;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82CD3B6C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cd3b6c
	if (!cr6.eq) goto loc_82CD3B6C;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CD3B94;
	sub_821BB018(ctx, base);
loc_82CD3B94:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD3BAC"))) PPC_WEAK_FUNC(sub_82CD3BAC);
PPC_FUNC_IMPL(__imp__sub_82CD3BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD3BB0"))) PPC_WEAK_FUNC(sub_82CD3BB0);
PPC_FUNC_IMPL(__imp__sub_82CD3BB0) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// li r5,296
	ctx.r5.s64 = 296;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82CD3BE4;
	sub_82A12C20(ctx, base);
	// li r10,400
	ctx.r10.s64 = 400;
	// addi r11,r31,300
	ctx.r11.s64 = ctx.r31.s64 + 300;
	// subf r7,r31,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r31.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3BF4:
	// lhzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r11.u32);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82cd3bf4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3BF4;
	// lbz r9,1100(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1100);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r31,1104
	ctx.r11.s64 = ctx.r31.s64 + 1104;
	// stb r9,1100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1100, ctx.r9.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,1101(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1101);
	// stb r10,1101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1101, ctx.r10.u8);
	// lbz r10,1102(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1102);
	// stb r10,1102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1102, ctx.r10.u8);
loc_82CD3C28:
	// lwzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82cd3c28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3C28;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r31,1124
	ctx.r11.s64 = ctx.r31.s64 + 1124;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3C44:
	// lwzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82cd3c44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3C44;
	// li r10,102
	ctx.r10.s64 = 102;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,1144
	ctx.r9.s64 = ctx.r30.s64 + 1144;
	// addi r8,r31,1144
	ctx.r8.s64 = ctx.r31.s64 + 1144;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3C68:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82cd3c68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3C68;
	// lwz r9,1248(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1248);
	// li r10,30
	ctx.r10.s64 = 30;
	// addi r11,r31,1252
	ctx.r11.s64 = ctx.r31.s64 + 1252;
	// stw r9,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3C8C:
	// lwzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82cd3c8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3C8C;
	// lwz r9,1372(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1372);
	// li r10,30
	ctx.r10.s64 = 30;
	// addi r11,r31,1376
	ctx.r11.s64 = ctx.r31.s64 + 1376;
	// stw r9,1372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1372, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3CB0:
	// lwzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82cd3cb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3CB0;
	// lwz r9,1496(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1496);
	// li r10,30
	ctx.r10.s64 = 30;
	// addi r11,r31,1500
	ctx.r11.s64 = ctx.r31.s64 + 1500;
	// stw r9,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3CD4:
	// lwzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82cd3cd4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3CD4;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r31,1620
	ctx.r11.s64 = ctx.r31.s64 + 1620;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3CF0:
	// lwzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82cd3cf0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3CF0;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r31,1632
	ctx.r11.s64 = ctx.r31.s64 + 1632;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3D0C:
	// lwzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82cd3d0c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3D0C;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r31,1664
	ctx.r11.s64 = ctx.r31.s64 + 1664;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3D28:
	// lwzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82cd3d28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3D28;
	// lwz r11,1684(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1684);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,1688
	ctx.r4.s64 = ctx.r30.s64 + 1688;
	// addi r3,r31,1688
	ctx.r3.s64 = ctx.r31.s64 + 1688;
	// stw r11,1684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1684, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x82CD3D54;
	sub_821BB0D8(ctx, base);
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

__attribute__((alias("__imp__sub_82CD3D70"))) PPC_WEAK_FUNC(sub_82CD3D70);
PPC_FUNC_IMPL(__imp__sub_82CD3D70) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// b 0x82cd3270
	sub_82CD3270(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD3D78"))) PPC_WEAK_FUNC(sub_82CD3D78);
PPC_FUNC_IMPL(__imp__sub_82CD3D78) {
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
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x82cd3270
	ctx.lr = 0x82CD3D94;
	sub_82CD3270(ctx, base);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,1736
	ctx.r9.s64 = ctx.r31.s64 + 1736;
	// stw r11,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r11.u32);
	// stw r11,1732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1732, ctx.r11.u32);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD3DB0:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82cd3db0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD3DB0;
	// lwz r10,1800(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1800);
	// addi r3,r31,1896
	ctx.r3.s64 = ctx.r31.s64 + 1896;
	// stw r11,1800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1800, ctx.r11.u32);
	// stw r11,5356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5356, ctx.r11.u32);
	// stb r11,1804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1804, ctx.r11.u8);
	// stb r11,1806(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1806, ctx.r11.u8);
	// stw r11,1812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1812, ctx.r11.u32);
	// stw r11,1816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1816, ctx.r11.u32);
	// bl 0x82cd1168
	ctx.lr = 0x82CD3DDC;
	sub_82CD1168(ctx, base);
	// addi r3,r31,3584
	ctx.r3.s64 = ctx.r31.s64 + 3584;
	// bl 0x82cd1168
	ctx.lr = 0x82CD3DE4;
	sub_82CD1168(ctx, base);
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

__attribute__((alias("__imp__sub_82CD3DF8"))) PPC_WEAK_FUNC(sub_82CD3DF8);
PPC_FUNC_IMPL(__imp__sub_82CD3DF8) {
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
	// addi r31,r3,5372
	ctx.r31.s64 = ctx.r3.s64 + 5372;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD3E20;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD3E28;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD3E30;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21548
	ctx.r4.s64 = ctx.r11.s64 + 21548;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD3E40;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD3E64"))) PPC_WEAK_FUNC(sub_82CD3E64);
PPC_FUNC_IMPL(__imp__sub_82CD3E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD3E68"))) PPC_WEAK_FUNC(sub_82CD3E68);
PPC_FUNC_IMPL(__imp__sub_82CD3E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CD3E70;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,5372
	ctx.r31.s64 = ctx.r3.s64 + 5372;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CD3E84;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cd3e94
	if (!cr0.eq) goto loc_82CD3E94;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cd3fdc
	goto loc_82CD3FDC;
loc_82CD3E94:
	// li r27,0
	ctx.r27.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r27,5368(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5368, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r27,5360(r28)
	PPC_STORE_U8(ctx.r28.u32 + 5360, ctx.r27.u8);
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
	// bl 0x82cb67b8
	ctx.lr = 0x82CD3EB0;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd3f14
	if (!cr6.eq) goto loc_82CD3F14;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r30,r11,11344
	ctx.r30.s64 = ctx.r11.s64 + 11344;
	// addi r29,r10,32624
	ctx.r29.s64 = ctx.r10.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CD3EDC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd3eec
	if (cr0.eq) goto loc_82CD3EEC;
	// stw r27,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r27.u32);
	// b 0x82cd3fd8
	goto loc_82CD3FD8;
loc_82CD3EEC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CD3EFC;
	sub_82CB66A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
	// b 0x82cd3fd8
	goto loc_82CD3FD8;
loc_82CD3F14:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82CD3F24;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD3F30;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd3fc8
	if (cr6.eq) goto loc_82CD3FC8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD3F44;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd3f6c
	if (cr0.eq) goto loc_82CD3F6C;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd3f60
	if (!cr6.lt) goto loc_82CD3F60;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CD3F60:
	// bl 0x82922260
	ctx.lr = 0x82CD3F64;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd3f70
	goto loc_82CD3F70;
loc_82CD3F6C:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82CD3F70:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd3fc8
	if (cr6.eq) goto loc_82CD3FC8;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30916
	ctx.r5.s64 = ctx.r11.s64 + -30916;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD3F94;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd3fb4
	if (cr6.eq) goto loc_82CD3FB4;
	// bl 0x82922350
	ctx.lr = 0x82CD3FA8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD3FB0;
	sub_821B0060(ctx, base);
	// b 0x82cd3fc8
	goto loc_82CD3FC8;
loc_82CD3FB4:
	// bl 0x82922350
	ctx.lr = 0x82CD3FB8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD3FC0;
	sub_821B0060(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,5368(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5368, ctx.r11.u32);
loc_82CD3FC8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD3FD8;
	sub_821BABE8(ctx, base);
loc_82CD3FD8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CD3FDC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD3FE4"))) PPC_WEAK_FUNC(sub_82CD3FE4);
PPC_FUNC_IMPL(__imp__sub_82CD3FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD3FE8"))) PPC_WEAK_FUNC(sub_82CD3FE8);
PPC_FUNC_IMPL(__imp__sub_82CD3FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CD3FF0;
	__savegprlr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,11576(r3)
	PPC_STORE_U32(ctx.r3.u32 + 11576, ctx.r4.u32);
	// addi r31,r3,11440
	ctx.r31.s64 = ctx.r3.s64 + 11440;
	// stw r5,11580(r3)
	PPC_STORE_U32(ctx.r3.u32 + 11580, ctx.r5.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CD4024;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD402C;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD4034;
	sub_82CB8AE0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82391108
	ctx.lr = 0x82CD4040;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CD404C;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391108
	ctx.lr = 0x82CD4058;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD4064;
	sub_821BA028(ctx, base);
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x82cd4084
	if (!cr6.eq) goto loc_82CD4084;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CD4084:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82391108
	ctx.lr = 0x82CD4090;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82CD409C;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-30880
	ctx.r4.s64 = ctx.r11.s64 + -30880;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82CD40B4;
	sub_82CB8AF8(ctx, base);
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82cd40d8
	if (!cr6.eq) goto loc_82CD40D8;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-30892
	ctx.r4.s64 = ctx.r11.s64 + -30892;
	// bl 0x82cb8af8
	ctx.lr = 0x82CD40D4;
	sub_82CB8AF8(ctx, base);
	// b 0x82cd40ec
	goto loc_82CD40EC;
loc_82CD40D8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addi r5,r11,-24564
	ctx.r5.s64 = ctx.r11.s64 + -24564;
	// addi r4,r10,-30892
	ctx.r4.s64 = ctx.r10.s64 + -30892;
	// bl 0x82cb8af0
	ctx.lr = 0x82CD40EC;
	sub_82CB8AF0(ctx, base);
loc_82CD40EC:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-30904
	ctx.r4.s64 = ctx.r11.s64 + -30904;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82CD4104;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21580
	ctx.r4.s64 = ctx.r11.s64 + 21580;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD4114;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd4160
	if (!cr6.eq) goto loc_82CD4160;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82CD4124:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD4134;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD4144;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD4154;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82CD4160:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82cd4124
	goto loc_82CD4124;
}

__attribute__((alias("__imp__sub_82CD4168"))) PPC_WEAK_FUNC(sub_82CD4168);
PPC_FUNC_IMPL(__imp__sub_82CD4168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CD4170;
	__savegprlr_14(ctx, base);
	// stwu r1,-1264(r1)
	ea = -1264 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r3,1284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1284, ctx.r3.u32);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// stw r4,1292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1292, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cd4da0
	if (cr6.eq) goto loc_82CD4DA0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CD4194;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd4da0
	if (cr6.eq) goto loc_82CD4DA0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r27,r11,-2320
	ctx.r27.s64 = ctx.r11.s64 + -2320;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD41B4;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD41C0;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd4d90
	if (cr6.eq) goto loc_82CD4D90;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD41D4;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd4200
	if (cr0.eq) goto loc_82CD4200;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd41f4
	if (!cr6.lt) goto loc_82CD41F4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CD41F4:
	// bl 0x82922260
	ctx.lr = 0x82CD41F8;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82cd4204
	goto loc_82CD4204;
loc_82CD4200:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82CD4204:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cd4d90
	if (cr6.eq) goto loc_82CD4D90;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30556
	ctx.r5.s64 = ctx.r11.s64 + -30556;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD422C;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd4d80
	if (!cr6.eq) goto loc_82CD4D80;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cd4d80
	if (cr6.lt) goto loc_82CD4D80;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bgt cr6,0x82cd4d80
	if (cr6.gt) goto loc_82CD4D80;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CD4258;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30880
	ctx.r5.s64 = ctx.r11.s64 + -30880;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD4270;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd42a0
	if (cr6.eq) goto loc_82CD42A0;
loc_82CD427C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4284;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD428C;
	sub_821B0060(ctx, base);
loc_82CD428C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD429C;
	sub_821BABE8(ctx, base);
	// b 0x82cd4d90
	goto loc_82CD4D90;
loc_82CD42A0:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd42b4
	if (!cr6.lt) goto loc_82CD42B4;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CD42B4:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82391160
	ctx.lr = 0x82CD42BC;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd427c
	if (cr6.eq) goto loc_82CD427C;
	// lwz r11,11576(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 11576);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// bne cr6,0x82cd427c
	if (!cr6.eq) goto loc_82CD427C;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// addi r29,r10,-30892
	ctx.r29.s64 = ctx.r10.s64 + -30892;
	// stw r29,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r29.u32);
	// bne cr6,0x82cd4374
	if (!cr6.eq) goto loc_82CD4374;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x821ba028
	ctx.lr = 0x82CD42F0;
	sub_821BA028(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD4304;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd4334
	if (cr6.eq) goto loc_82CD4334;
loc_82CD4310:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4318;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4320;
	sub_821B0060(ctx, base);
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
loc_82CD4324:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CD4330;
	sub_821BABE8(ctx, base);
	// b 0x82cd428c
	goto loc_82CD428C;
loc_82CD4334:
	// lwz r11,628(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 628);
	// lwz r4,608(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 608);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4348
	if (!cr6.lt) goto loc_82CD4348;
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
loc_82CD4348:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391160
	ctx.lr = 0x82CD4350;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4310
	if (cr6.eq) goto loc_82CD4310;
	// lwz r11,11580(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 11580);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// bne cr6,0x82cd4310
	if (!cr6.eq) goto loc_82CD4310;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x821babe8
	ctx.lr = 0x82CD4374;
	sub_821BABE8(ctx, base);
loc_82CD4374:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cd4bb8
	if (!cr6.gt) goto loc_82CD4BB8;
	// lis r25,-32248
	ctx.r25.s64 = -2113404928;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r29,r28,5532
	ctx.r29.s64 = ctx.r28.s64 + 5532;
	// addi r28,r25,-30580
	ctx.r28.s64 = ctx.r25.s64 + -30580;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lis r24,-32248
	ctx.r24.s64 = -2113404928;
	// stw r28,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r28.u32);
	// lis r22,-32236
	ctx.r22.s64 = -2112618496;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r28,r24,-30612
	ctx.r28.s64 = ctx.r24.s64 + -30612;
	// addi r26,r22,-18248
	ctx.r26.s64 = ctx.r22.s64 + -18248;
	// addi r30,r30,-30592
	ctx.r30.s64 = ctx.r30.s64 + -30592;
	// stw r28,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r28.u32);
	// lis r23,-32248
	ctx.r23.s64 = -2113404928;
	// stw r26,560(r1)
	PPC_STORE_U32(ctx.r1.u32 + 560, ctx.r26.u32);
	// lis r21,-32248
	ctx.r21.s64 = -2113404928;
	// stw r30,552(r1)
	PPC_STORE_U32(ctx.r1.u32 + 552, ctx.r30.u32);
	// lis r20,-32236
	ctx.r20.s64 = -2112618496;
	// lis r19,-32248
	ctx.r19.s64 = -2113404928;
	// lis r18,-32236
	ctx.r18.s64 = -2112618496;
	// lis r17,-32248
	ctx.r17.s64 = -2113404928;
	// lis r16,-32248
	ctx.r16.s64 = -2113404928;
	// lis r15,-32248
	ctx.r15.s64 = -2113404928;
	// lis r14,-32249
	ctx.r14.s64 = -2113470464;
	// addi r3,r3,-30640
	ctx.r3.s64 = ctx.r3.s64 + -30640;
	// addi r4,r4,-30668
	ctx.r4.s64 = ctx.r4.s64 + -30668;
	// addi r5,r5,-30684
	ctx.r5.s64 = ctx.r5.s64 + -30684;
	// stw r3,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r3.u32);
	// addi r6,r6,-30700
	ctx.r6.s64 = ctx.r6.s64 + -30700;
	// stw r4,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r4.u32);
	// addi r7,r7,-30720
	ctx.r7.s64 = ctx.r7.s64 + -30720;
	// stw r5,588(r1)
	PPC_STORE_U32(ctx.r1.u32 + 588, ctx.r5.u32);
	// addi r8,r8,-30736
	ctx.r8.s64 = ctx.r8.s64 + -30736;
	// stw r6,564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 564, ctx.r6.u32);
	// addi r9,r9,-30756
	ctx.r9.s64 = ctx.r9.s64 + -30756;
	// stw r7,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r7.u32);
	// addi r10,r10,-30916
	ctx.r10.s64 = ctx.r10.s64 + -30916;
	// stw r8,556(r1)
	PPC_STORE_U32(ctx.r1.u32 + 556, ctx.r8.u32);
	// addi r11,r11,-30768
	ctx.r11.s64 = ctx.r11.s64 + -30768;
	// stw r9,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r9.u32);
	// li r28,9
	ctx.r28.s64 = 9;
	// stw r10,548(r1)
	PPC_STORE_U32(ctx.r1.u32 + 548, ctx.r10.u32);
	// li r26,5
	ctx.r26.s64 = 5;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// li r30,4
	ctx.r30.s64 = 4;
	// addi r25,r23,-30784
	ctx.r25.s64 = ctx.r23.s64 + -30784;
	// addi r21,r21,-30800
	ctx.r21.s64 = ctx.r21.s64 + -30800;
	// addi r20,r20,-18328
	ctx.r20.s64 = ctx.r20.s64 + -18328;
	// addi r19,r19,-30816
	ctx.r19.s64 = ctx.r19.s64 + -30816;
	// addi r18,r18,-19552
	ctx.r18.s64 = ctx.r18.s64 + -19552;
	// addi r17,r17,-30840
	ctx.r17.s64 = ctx.r17.s64 + -30840;
	// addi r16,r16,-30852
	ctx.r16.s64 = ctx.r16.s64 + -30852;
	// addi r15,r15,-30864
	ctx.r15.s64 = ctx.r15.s64 + -30864;
	// addi r14,r14,13120
	ctx.r14.s64 = ctx.r14.s64 + 13120;
loc_82CD4480:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CD448C;
	sub_821BA028(ctx, base);
	// lwz r23,80(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lwz r5,124(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lwz r6,156(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// bl 0x82922470
	ctx.lr = 0x82CD44A4;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd4c14
	if (!cr6.eq) goto loc_82CD4C14;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd4c14
	if (cr6.eq) goto loc_82CD4C14;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD44C4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd44ec
	if (cr0.eq) goto loc_82CD44EC;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd44e0
	if (!cr6.lt) goto loc_82CD44E0;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CD44E0:
	// bl 0x82922260
	ctx.lr = 0x82CD44E4;
	sub_82922260(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// b 0x82cd44f0
	goto loc_82CD44F0;
loc_82CD44EC:
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
loc_82CD44F0:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82cd4c14
	if (cr6.eq) goto loc_82CD4C14;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821ba028
	ctx.lr = 0x82CD4504;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821ba028
	ctx.lr = 0x82CD4510;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821ba028
	ctx.lr = 0x82CD451C;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821ba028
	ctx.lr = 0x82CD4528;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821ba028
	ctx.lr = 0x82CD4534;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r22,r29,-12
	ctx.r22.s64 = ctx.r29.s64 + -12;
	// bl 0x821ba028
	ctx.lr = 0x82CD4544;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CD4550;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821ba028
	ctx.lr = 0x82CD455C;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CD4568;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82CD4574;
	sub_821BA028(ctx, base);
	// lwz r11,596(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 596);
	// addi r10,r1,748
	ctx.r10.s64 = ctx.r1.s64 + 748;
	// std r27,704(r1)
	PPC_STORE_U64(ctx.r1.u32 + 704, ctx.r27.u64);
	// lwz r9,548(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 548);
	// addi r7,r1,480
	ctx.r7.s64 = ctx.r1.s64 + 480;
	// lwz r8,580(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 580);
	// addi r5,r29,-4
	ctx.r5.s64 = ctx.r29.s64 + -4;
	// lwz r6,556(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 556);
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// lwz r4,584(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 584);
	// lwz r27,564(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 564);
	// std r23,712(r1)
	PPC_STORE_U64(ctx.r1.u32 + 712, ctx.r23.u64);
	// addi r23,r29,8
	ctx.r23.s64 = ctx.r29.s64 + 8;
	// std r24,672(r1)
	PPC_STORE_U64(ctx.r1.u32 + 672, ctx.r24.u64);
	// addi r24,r29,12
	ctx.r24.s64 = ctx.r29.s64 + 12;
	// stw r11,736(r1)
	PPC_STORE_U32(ctx.r1.u32 + 736, ctx.r11.u32);
	// addi r11,r29,136
	ctx.r11.s64 = ctx.r29.s64 + 136;
	// stw r28,740(r1)
	PPC_STORE_U32(ctx.r1.u32 + 740, ctx.r28.u32);
	// stw r7,744(r1)
	PPC_STORE_U32(ctx.r1.u32 + 744, ctx.r7.u32);
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// std r22,696(r1)
	PPC_STORE_U64(ctx.r1.u32 + 696, ctx.r22.u64);
	// std r25,680(r1)
	PPC_STORE_U64(ctx.r1.u32 + 680, ctx.r25.u64);
	// std r21,720(r1)
	PPC_STORE_U64(ctx.r1.u32 + 720, ctx.r21.u64);
	// addi r21,r29,16
	ctx.r21.s64 = ctx.r29.s64 + 16;
	// std r20,688(r1)
	PPC_STORE_U64(ctx.r1.u32 + 688, ctx.r20.u64);
	// std r19,568(r1)
	PPC_STORE_U64(ctx.r1.u32 + 568, ctx.r19.u64);
	// addi r19,r1,892
	ctx.r19.s64 = ctx.r1.s64 + 892;
	// lwz r22,588(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 588);
	// lwz r25,576(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 576);
	// lwz r20,544(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	// stw r9,752(r1)
	PPC_STORE_U32(ctx.r1.u32 + 752, ctx.r9.u32);
	// stw r26,756(r1)
	PPC_STORE_U32(ctx.r1.u32 + 756, ctx.r26.u32);
	// stw r5,760(r1)
	PPC_STORE_U32(ctx.r1.u32 + 760, ctx.r5.u32);
	// stw r30,764(r1)
	PPC_STORE_U32(ctx.r1.u32 + 764, ctx.r30.u32);
	// stw r8,768(r1)
	PPC_STORE_U32(ctx.r1.u32 + 768, ctx.r8.u32);
	// stw r26,772(r1)
	PPC_STORE_U32(ctx.r1.u32 + 772, ctx.r26.u32);
	// stw r29,776(r1)
	PPC_STORE_U32(ctx.r1.u32 + 776, ctx.r29.u32);
	// stw r30,780(r1)
	PPC_STORE_U32(ctx.r1.u32 + 780, ctx.r30.u32);
	// stw r6,784(r1)
	PPC_STORE_U32(ctx.r1.u32 + 784, ctx.r6.u32);
	// stw r26,788(r1)
	PPC_STORE_U32(ctx.r1.u32 + 788, ctx.r26.u32);
	// stw r3,792(r1)
	PPC_STORE_U32(ctx.r1.u32 + 792, ctx.r3.u32);
	// stw r30,796(r1)
	PPC_STORE_U32(ctx.r1.u32 + 796, ctx.r30.u32);
	// stw r4,800(r1)
	PPC_STORE_U32(ctx.r1.u32 + 800, ctx.r4.u32);
	// stw r26,804(r1)
	PPC_STORE_U32(ctx.r1.u32 + 804, ctx.r26.u32);
	// stw r23,808(r1)
	PPC_STORE_U32(ctx.r1.u32 + 808, ctx.r23.u32);
	// stw r30,812(r1)
	PPC_STORE_U32(ctx.r1.u32 + 812, ctx.r30.u32);
	// stw r27,816(r1)
	PPC_STORE_U32(ctx.r1.u32 + 816, ctx.r27.u32);
	// stw r26,820(r1)
	PPC_STORE_U32(ctx.r1.u32 + 820, ctx.r26.u32);
	// stw r24,824(r1)
	PPC_STORE_U32(ctx.r1.u32 + 824, ctx.r24.u32);
	// lwz r10,552(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 552);
	// addi r9,r29,140
	ctx.r9.s64 = ctx.r29.s64 + 140;
	// addi r8,r1,224
	ctx.r8.s64 = ctx.r1.s64 + 224;
	// stw r11,856(r1)
	PPC_STORE_U32(ctx.r1.u32 + 856, ctx.r11.u32);
	// addi r7,r1,908
	ctx.r7.s64 = ctx.r1.s64 + 908;
	// stw r21,840(r1)
	PPC_STORE_U32(ctx.r1.u32 + 840, ctx.r21.u32);
	// stw r9,872(r1)
	PPC_STORE_U32(ctx.r1.u32 + 872, ctx.r9.u32);
	// addi r11,r1,512
	ctx.r11.s64 = ctx.r1.s64 + 512;
	// stw r22,832(r1)
	PPC_STORE_U32(ctx.r1.u32 + 832, ctx.r22.u32);
	// addi r6,r1,924
	ctx.r6.s64 = ctx.r1.s64 + 924;
	// stw r10,880(r1)
	PPC_STORE_U32(ctx.r1.u32 + 880, ctx.r10.u32);
	// addi r9,r1,448
	ctx.r9.s64 = ctx.r1.s64 + 448;
	// stw r25,848(r1)
	PPC_STORE_U32(ctx.r1.u32 + 848, ctx.r25.u32);
	// addi r5,r1,940
	ctx.r5.s64 = ctx.r1.s64 + 940;
	// stw r20,864(r1)
	PPC_STORE_U32(ctx.r1.u32 + 864, ctx.r20.u32);
	// addi r10,r1,384
	ctx.r10.s64 = ctx.r1.s64 + 384;
	// stw r8,888(r1)
	PPC_STORE_U32(ctx.r1.u32 + 888, ctx.r8.u32);
	// addi r4,r1,956
	ctx.r4.s64 = ctx.r1.s64 + 956;
	// stw r30,828(r1)
	PPC_STORE_U32(ctx.r1.u32 + 828, ctx.r30.u32);
	// addi r21,r1,1060
	ctx.r21.s64 = ctx.r1.s64 + 1060;
	// stw r26,836(r1)
	PPC_STORE_U32(ctx.r1.u32 + 836, ctx.r26.u32);
	// addi r8,r1,352
	ctx.r8.s64 = ctx.r1.s64 + 352;
	// stw r30,844(r1)
	PPC_STORE_U32(ctx.r1.u32 + 844, ctx.r30.u32);
	// addi r3,r1,972
	ctx.r3.s64 = ctx.r1.s64 + 972;
	// stw r26,852(r1)
	PPC_STORE_U32(ctx.r1.u32 + 852, ctx.r26.u32);
	// addi r27,r1,192
	ctx.r27.s64 = ctx.r1.s64 + 192;
	// stw r30,860(r1)
	PPC_STORE_U32(ctx.r1.u32 + 860, ctx.r30.u32);
	// addi r24,r1,320
	ctx.r24.s64 = ctx.r1.s64 + 320;
	// stw r26,868(r1)
	PPC_STORE_U32(ctx.r1.u32 + 868, ctx.r26.u32);
	// addi r25,r1,1020
	ctx.r25.s64 = ctx.r1.s64 + 1020;
	// stw r30,876(r1)
	PPC_STORE_U32(ctx.r1.u32 + 876, ctx.r30.u32);
	// addi r23,r1,1036
	ctx.r23.s64 = ctx.r1.s64 + 1036;
	// stw r28,884(r1)
	PPC_STORE_U32(ctx.r1.u32 + 884, ctx.r28.u32);
	// addi r22,r1,256
	ctx.r22.s64 = ctx.r1.s64 + 256;
	// stw r31,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r31.u32);
	// stw r11,904(r1)
	PPC_STORE_U32(ctx.r1.u32 + 904, ctx.r11.u32);
	// addi r11,r29,168
	ctx.r11.s64 = ctx.r29.s64 + 168;
	// stw r14,896(r1)
	PPC_STORE_U32(ctx.r1.u32 + 896, ctx.r14.u32);
	// stw r28,900(r1)
	PPC_STORE_U32(ctx.r1.u32 + 900, ctx.r28.u32);
	// stw r31,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r31.u32);
	// stw r9,920(r1)
	PPC_STORE_U32(ctx.r1.u32 + 920, ctx.r9.u32);
	// addi r7,r29,172
	ctx.r7.s64 = ctx.r29.s64 + 172;
	// stw r15,912(r1)
	PPC_STORE_U32(ctx.r1.u32 + 912, ctx.r15.u32);
	// addi r9,r1,288
	ctx.r9.s64 = ctx.r1.s64 + 288;
	// stw r28,916(r1)
	PPC_STORE_U32(ctx.r1.u32 + 916, ctx.r28.u32);
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// stw r10,936(r1)
	PPC_STORE_U32(ctx.r1.u32 + 936, ctx.r10.u32);
	// addi r6,r1,1052
	ctx.r6.s64 = ctx.r1.s64 + 1052;
	// stw r16,928(r1)
	PPC_STORE_U32(ctx.r1.u32 + 928, ctx.r16.u32);
	// stw r28,932(r1)
	PPC_STORE_U32(ctx.r1.u32 + 932, ctx.r28.u32);
	// stw r31,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r31.u32);
	// ld r19,568(r1)
	ctx.r19.u64 = PPC_LOAD_U64(ctx.r1.u32 + 568);
	// stw r21,568(r1)
	PPC_STORE_U32(ctx.r1.u32 + 568, ctx.r21.u32);
	// ld r20,688(r1)
	ctx.r20.u64 = PPC_LOAD_U64(ctx.r1.u32 + 688);
	// ld r21,720(r1)
	ctx.r21.u64 = PPC_LOAD_U64(ctx.r1.u32 + 720);
	// stw r17,944(r1)
	PPC_STORE_U32(ctx.r1.u32 + 944, ctx.r17.u32);
	// stw r28,948(r1)
	PPC_STORE_U32(ctx.r1.u32 + 948, ctx.r28.u32);
	// stw r8,952(r1)
	PPC_STORE_U32(ctx.r1.u32 + 952, ctx.r8.u32);
	// stw r31,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r31.u32);
	// stw r18,960(r1)
	PPC_STORE_U32(ctx.r1.u32 + 960, ctx.r18.u32);
	// stw r28,964(r1)
	PPC_STORE_U32(ctx.r1.u32 + 964, ctx.r28.u32);
	// stw r27,968(r1)
	PPC_STORE_U32(ctx.r1.u32 + 968, ctx.r27.u32);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// lwz r10,560(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 560);
	// stw r19,976(r1)
	PPC_STORE_U32(ctx.r1.u32 + 976, ctx.r19.u32);
	// stw r30,980(r1)
	PPC_STORE_U32(ctx.r1.u32 + 980, ctx.r30.u32);
	// stw r11,984(r1)
	PPC_STORE_U32(ctx.r1.u32 + 984, ctx.r11.u32);
	// stw r30,988(r1)
	PPC_STORE_U32(ctx.r1.u32 + 988, ctx.r30.u32);
	// stw r20,992(r1)
	PPC_STORE_U32(ctx.r1.u32 + 992, ctx.r20.u32);
	// stw r30,996(r1)
	PPC_STORE_U32(ctx.r1.u32 + 996, ctx.r30.u32);
	// stw r21,1008(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1008, ctx.r21.u32);
	// stw r7,1000(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1000, ctx.r7.u32);
	// stw r30,1004(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1004, ctx.r30.u32);
	// stw r28,1012(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1012, ctx.r28.u32);
	// stw r24,1016(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1016, ctx.r24.u32);
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
	// ld r25,680(r1)
	ctx.r25.u64 = PPC_LOAD_U64(ctx.r1.u32 + 680);
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// stw r28,1028(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1028, ctx.r28.u32);
	// stw r10,1024(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1024, ctx.r10.u32);
	// stw r9,1032(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1032, ctx.r9.u32);
	// stw r31,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r31.u32);
	// lwz r11,568(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 568);
	// stw r25,1040(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1040, ctx.r25.u32);
	// stw r28,1044(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1044, ctx.r28.u32);
	// stw r22,1048(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1048, ctx.r22.u32);
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// stw r31,1056(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1056, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// ld r24,672(r1)
	ctx.r24.u64 = PPC_LOAD_U64(ctx.r1.u32 + 672);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922ea8
	ctx.lr = 0x82CD47B0;
	sub_82922EA8(ctx, base);
	// ld r27,704(r1)
	ctx.r27.u64 = PPC_LOAD_U64(ctx.r1.u32 + 704);
	// ld r23,712(r1)
	ctx.r23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 712);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ld r22,696(r1)
	ctx.r22.u64 = PPC_LOAD_U64(ctx.r1.u32 + 696);
	// beq 0x82cd4c38
	if (cr0.eq) goto loc_82CD4C38;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821ba028
	ctx.lr = 0x82CD47D0;
	sub_821BA028(ctx, base);
	// lwz r11,540(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 540);
	// addi r10,r1,1084
	ctx.r10.s64 = ctx.r1.s64 + 1084;
	// stw r28,1076(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1076, ctx.r28.u32);
	// addi r9,r1,416
	ctx.r9.s64 = ctx.r1.s64 + 416;
	// addi r8,r1,1092
	ctx.r8.s64 = ctx.r1.s64 + 1092;
	// stw r9,1080(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1080, ctx.r9.u32);
	// addi r4,r1,1072
	ctx.r4.s64 = ctx.r1.s64 + 1072;
	// stw r11,1072(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1072, ctx.r11.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,1088(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1088, ctx.r31.u32);
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD480C;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd4844
	if (!cr6.eq) goto loc_82CD4844;
	// lwz r11,432(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 432);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd4844
	if (cr6.eq) goto loc_82CD4844;
	// lwz r11,436(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 436);
	// lwz r4,416(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4838
	if (!cr6.lt) goto loc_82CD4838;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
loc_82CD4838:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r29,179
	ctx.r3.s64 = ctx.r29.s64 + 179;
	// bl 0x82a11f80
	ctx.lr = 0x82CD4844;
	sub_82A11F80(ctx, base);
loc_82CD4844:
	// lwz r11,240(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd4d08
	if (cr6.eq) goto loc_82CD4D08;
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4864
	if (!cr6.lt) goto loc_82CD4864;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CD4864:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r29,20
	ctx.r3.s64 = ctx.r29.s64 + 20;
	// bl 0x82a11f80
	ctx.lr = 0x82CD4870;
	sub_82A11F80(ctx, base);
	// lwz r11,208(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd4d08
	if (cr6.eq) goto loc_82CD4D08;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4890
	if (!cr6.lt) goto loc_82CD4890;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CD4890:
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r29,151
	ctx.r3.s64 = ctx.r29.s64 + 151;
	// bl 0x82a11f80
	ctx.lr = 0x82CD489C;
	sub_82A11F80(ctx, base);
	// lwz r11,500(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 500);
	// lwz r4,480(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd48b0
	if (!cr6.lt) goto loc_82CD48B0;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
loc_82CD48B0:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391160
	ctx.lr = 0x82CD48B8;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4d08
	if (cr6.eq) goto loc_82CD4D08;
	// lwz r11,532(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 532);
	// lwz r4,512(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	// stw r3,-8(r29)
	PPC_STORE_U32(ctx.r29.u32 + -8, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd48d8
	if (!cr6.lt) goto loc_82CD48D8;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
loc_82CD48D8:
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x82391160
	ctx.lr = 0x82CD48E0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4d08
	if (cr6.eq) goto loc_82CD4D08;
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r4,352(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// stw r3,124(r29)
	PPC_STORE_U32(ctx.r29.u32 + 124, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4900
	if (!cr6.lt) goto loc_82CD4900;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
loc_82CD4900:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD4908;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4d08
	if (cr6.eq) goto loc_82CD4D08;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd4924
	if (!cr6.eq) goto loc_82CD4924;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,144(r29)
	PPC_STORE_U8(ctx.r29.u32 + 144, ctx.r11.u8);
	// b 0x82cd4928
	goto loc_82CD4928;
loc_82CD4924:
	// stb r31,144(r29)
	PPC_STORE_U8(ctx.r29.u32 + 144, ctx.r31.u8);
loc_82CD4928:
	// lwz r11,468(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 468);
	// lwz r4,448(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 448);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd493c
	if (!cr6.lt) goto loc_82CD493C;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
loc_82CD493C:
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82391160
	ctx.lr = 0x82CD4944;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4d08
	if (cr6.eq) goto loc_82CD4D08;
	// lwz r11,404(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	// lwz r4,384(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	// stw r3,128(r29)
	PPC_STORE_U32(ctx.r29.u32 + 128, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4964
	if (!cr6.lt) goto loc_82CD4964;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
loc_82CD4964:
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82391160
	ctx.lr = 0x82CD496C;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4d08
	if (cr6.eq) goto loc_82CD4D08;
	// lwz r11,340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r4,320(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// stw r3,132(r29)
	PPC_STORE_U32(ctx.r29.u32 + 132, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd498c
	if (!cr6.lt) goto loc_82CD498C;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
loc_82CD498C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD4994;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4d08
	if (cr6.eq) goto loc_82CD4D08;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd49b0
	if (!cr6.eq) goto loc_82CD49B0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,176(r29)
	PPC_STORE_U8(ctx.r29.u32 + 176, ctx.r11.u8);
	// b 0x82cd49b4
	goto loc_82CD49B4;
loc_82CD49B0:
	// stb r31,176(r29)
	PPC_STORE_U8(ctx.r29.u32 + 176, ctx.r31.u8);
loc_82CD49B4:
	// mr r23,r31
	ctx.r23.u64 = ctx.r31.u64;
loc_82CD49B8:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x821ba028
	ctx.lr = 0x82CD49C4;
	sub_821BA028(ctx, base);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// addi r4,r1,640
	ctx.r4.s64 = ctx.r1.s64 + 640;
	// lwz r5,592(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 592);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD49D8;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd4d48
	if (!cr6.eq) goto loc_82CD4D48;
	// lwz r11,660(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 660);
	// lwz r4,640(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 640);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd49f8
	if (!cr6.lt) goto loc_82CD49F8;
	// addi r4,r1,640
	ctx.r4.s64 = ctx.r1.s64 + 640;
loc_82CD49F8:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD4A00;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4d48
	if (cr6.eq) goto loc_82CD4D48;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// add r11,r23,r22
	ctx.r11.u64 = ctx.r23.u64 + ctx.r22.u64;
	// bne cr6,0x82cd4a20
	if (!cr6.eq) goto loc_82CD4A20;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,157(r11)
	PPC_STORE_U8(ctx.r11.u32 + 157, ctx.r10.u8);
	// b 0x82cd4a24
	goto loc_82CD4A24;
loc_82CD4A20:
	// stb r31,157(r11)
	PPC_STORE_U8(ctx.r11.u32 + 157, ctx.r31.u8);
loc_82CD4A24:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,0(r22)
	PPC_STORE_U8(ctx.r22.u32 + 0, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x821babe8
	ctx.lr = 0x82CD4A3C;
	sub_821BABE8(ctx, base);
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// cmpwi cr6,r23,6
	cr6.compare<int32_t>(ctx.r23.s32, 6, xer);
	// blt cr6,0x82cd49b8
	if (cr6.lt) goto loc_82CD49B8;
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r4,288(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4a5c
	if (!cr6.lt) goto loc_82CD4A5C;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
loc_82CD4A5C:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CD4A64;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4d24
	if (cr6.eq) goto loc_82CD4D24;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd4a80
	if (!cr6.eq) goto loc_82CD4A80;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,189(r22)
	PPC_STORE_U8(ctx.r22.u32 + 189, ctx.r11.u8);
	// b 0x82cd4a84
	goto loc_82CD4A84;
loc_82CD4A80:
	// stb r31,189(r22)
	PPC_STORE_U8(ctx.r22.u32 + 189, ctx.r31.u8);
loc_82CD4A84:
	// lwz r11,276(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// lwz r4,256(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4a98
	if (!cr6.lt) goto loc_82CD4A98;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
loc_82CD4A98:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CD4AA0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd4d24
	if (cr6.eq) goto loc_82CD4D24;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd4abc
	if (!cr6.eq) goto loc_82CD4ABC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,190(r22)
	PPC_STORE_U8(ctx.r22.u32 + 190, ctx.r11.u8);
	// b 0x82cd4ac0
	goto loc_82CD4AC0;
loc_82CD4ABC:
	// stb r31,190(r22)
	PPC_STORE_U8(ctx.r22.u32 + 190, ctx.r31.u8);
loc_82CD4AC0:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4AC8;
	sub_82922350(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4AD0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x82CD4AE0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CD4AF0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B00;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B10;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B20;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B30;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B40;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B50;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B60;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B70;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B80;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CD4B90;
	sub_821BABE8(ctx, base);
	// lwz r10,156(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r29,r29,296
	ctx.r29.s64 = ctx.r29.s64 + 296;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r10.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd4480
	if (cr6.lt) goto loc_82CD4480;
	// lwz r28,1284(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1284);
	// lwz r26,1292(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1292);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82CD4BB8:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,5516(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5516, ctx.r11.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stb r10,5512(r28)
	PPC_STORE_U8(ctx.r28.u32 + 5512, ctx.r10.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r26,108
	ctx.r3.s64 = ctx.r26.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CD4BD4;
	sub_821BB018(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD4BDC;
	sub_82CC1D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4BE4;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4BEC;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD4BFC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD4C0C;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cd4da4
	goto loc_82CD4DA4;
loc_82CD4C14:
	// lwz r11,1284(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1284);
	// addi r3,r11,5508
	ctx.r3.s64 = ctx.r11.s64 + 5508;
	// bl 0x82cd1110
	ctx.lr = 0x82CD4C20;
	sub_82CD1110(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4C28;
	sub_82922350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4C30;
	sub_821B0060(ctx, base);
loc_82CD4C30:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// b 0x82cd4324
	goto loc_82CD4324;
loc_82CD4C38:
	// lwz r11,1284(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1284);
	// addi r3,r11,5508
	ctx.r3.s64 = ctx.r11.s64 + 5508;
	// bl 0x82cd1110
	ctx.lr = 0x82CD4C44;
	sub_82CD1110(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4C4C;
	sub_82922350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4C54;
	sub_821B0060(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4C5C;
	sub_82922350(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4C64;
	sub_821B0060(ctx, base);
loc_82CD4C64:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CD4C74;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CD4C84;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CD4C94;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CD4CA4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CD4CB4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CD4CC4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CD4CD4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x82CD4CE4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x82CD4CF4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821babe8
	ctx.lr = 0x82CD4D04;
	sub_821BABE8(ctx, base);
	// b 0x82cd4c30
	goto loc_82CD4C30;
loc_82CD4D08:
	// lwz r11,1284(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1284);
	// addi r3,r11,5508
	ctx.r3.s64 = ctx.r11.s64 + 5508;
	// bl 0x82cd1110
	ctx.lr = 0x82CD4D14;
	sub_82CD1110(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4D1C;
	sub_82922350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4D24;
	sub_821B0060(ctx, base);
loc_82CD4D24:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4D2C;
	sub_82922350(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4D34;
	sub_821B0060(ctx, base);
loc_82CD4D34:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x82CD4D44;
	sub_821BABE8(ctx, base);
	// b 0x82cd4c64
	goto loc_82CD4C64;
loc_82CD4D48:
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4D54;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4D5C;
	sub_821B0060(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4D64;
	sub_82922350(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4D6C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x821babe8
	ctx.lr = 0x82CD4D7C;
	sub_821BABE8(ctx, base);
	// b 0x82cd4d34
	goto loc_82CD4D34;
loc_82CD4D80:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD4D88;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4D90;
	sub_821B0060(ctx, base);
loc_82CD4D90:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD4DA0;
	sub_821BABE8(ctx, base);
loc_82CD4DA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD4DA4:
	// addi r1,r1,1264
	ctx.r1.s64 = ctx.r1.s64 + 1264;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD4DAC"))) PPC_WEAK_FUNC(sub_82CD4DAC);
PPC_FUNC_IMPL(__imp__sub_82CD4DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD4DB0"))) PPC_WEAK_FUNC(sub_82CD4DB0);
PPC_FUNC_IMPL(__imp__sub_82CD4DB0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r4,13436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 13436, ctx.r4.u32);
	// addi r31,r3,13300
	ctx.r31.s64 = ctx.r3.s64 + 13300;
	// stb r11,13440(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13440, ctx.r11.u8);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD4DEC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD4DF4;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD4DFC;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD4E10;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21628
	ctx.r4.s64 = ctx.r11.s64 + 21628;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD4E20;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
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

__attribute__((alias("__imp__sub_82CD4E48"))) PPC_WEAK_FUNC(sub_82CD4E48);
PPC_FUNC_IMPL(__imp__sub_82CD4E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CD4E50;
	__savegprlr_14(ctx, base);
	// stwu r1,-1504(r1)
	ea = -1504 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// mr r14,r4
	ctx.r14.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cd5e94
	if (cr6.eq) goto loc_82CD5E94;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CD4E6C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd5e94
	if (cr6.eq) goto loc_82CD5E94;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r22,r11,-2320
	ctx.r22.s64 = ctx.r11.s64 + -2320;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD4E8C;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD4E98;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd5e84
	if (cr6.eq) goto loc_82CD5E84;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD4EAC;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd4ed8
	if (cr0.eq) goto loc_82CD4ED8;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4ecc
	if (!cr6.lt) goto loc_82CD4ECC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CD4ECC:
	// bl 0x82922260
	ctx.lr = 0x82CD4ED0;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82cd4edc
	goto loc_82CD4EDC;
loc_82CD4ED8:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82CD4EDC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cd5e84
	if (cr6.eq) goto loc_82CD5E84;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD4EF0;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30252
	ctx.r5.s64 = ctx.r11.s64 + -30252;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD4F08;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd4f28
	if (cr6.eq) goto loc_82CD4F28;
loc_82CD4F18:
	// bl 0x82922350
	ctx.lr = 0x82CD4F1C;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4F24;
	sub_821B0060(ctx, base);
	// b 0x82cd5e74
	goto loc_82CD5E74;
loc_82CD4F28:
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd4f18
	if (cr6.eq) goto loc_82CD4F18;
	// bl 0x82922350
	ctx.lr = 0x82CD4F38;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD4F40;
	sub_821B0060(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD4F48;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd4f70
	if (cr0.eq) goto loc_82CD4F70;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd4f64
	if (!cr6.lt) goto loc_82CD4F64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CD4F64:
	// bl 0x82922260
	ctx.lr = 0x82CD4F68;
	sub_82922260(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// b 0x82cd4f74
	goto loc_82CD4F74;
loc_82CD4F70:
	// mr r21,r31
	ctx.r21.u64 = ctx.r31.u64;
loc_82CD4F74:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq cr6,0x82cd5e74
	if (cr6.eq) goto loc_82CD5E74;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CD4F88;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CD4F94;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821ba028
	ctx.lr = 0x82CD4FA0;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821ba028
	ctx.lr = 0x82CD4FAC;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x82CD4FB8;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821ba028
	ctx.lr = 0x82CD4FC4;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x821ba028
	ctx.lr = 0x82CD4FD0;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x821ba028
	ctx.lr = 0x82CD4FDC;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x821ba028
	ctx.lr = 0x82CD4FE8;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821ba028
	ctx.lr = 0x82CD4FF4;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821ba028
	ctx.lr = 0x82CD5000;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821ba028
	ctx.lr = 0x82CD500C;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CD5018;
	sub_821BA028(ctx, base);
	// stw r31,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r31.u32);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r30,r20,11584
	ctx.r30.s64 = ctx.r20.s64 + 11584;
	// bl 0x821ba028
	ctx.lr = 0x82CD502C;
	sub_821BA028(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CD5038;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r9,r1,764
	ctx.r9.s64 = ctx.r1.s64 + 764;
	// addi r11,r11,-30892
	ctx.r11.s64 = ctx.r11.s64 + -30892;
	// addi r10,r1,304
	ctx.r10.s64 = ctx.r1.s64 + 304;
	// li r29,9
	ctx.r29.s64 = 9;
	// stw r11,752(r1)
	PPC_STORE_U32(ctx.r1.u32 + 752, ctx.r11.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r10,760(r1)
	PPC_STORE_U32(ctx.r1.u32 + 760, ctx.r10.u32);
	// stw r29,756(r1)
	PPC_STORE_U32(ctx.r1.u32 + 756, ctx.r29.u32);
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// addi r9,r8,-30916
	ctx.r9.s64 = ctx.r8.s64 + -30916;
	// addi r8,r7,-30756
	ctx.r8.s64 = ctx.r7.s64 + -30756;
	// stw r9,768(r1)
	PPC_STORE_U32(ctx.r1.u32 + 768, ctx.r9.u32);
	// addi r9,r30,16
	ctx.r9.s64 = ctx.r30.s64 + 16;
	// stw r8,784(r1)
	PPC_STORE_U32(ctx.r1.u32 + 784, ctx.r8.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r9,792(r1)
	PPC_STORE_U32(ctx.r1.u32 + 792, ctx.r9.u32);
	// addi r28,r30,12
	ctx.r28.s64 = ctx.r30.s64 + 12;
	// stw r10,772(r1)
	PPC_STORE_U32(ctx.r1.u32 + 772, ctx.r10.u32);
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// stw r11,780(r1)
	PPC_STORE_U32(ctx.r1.u32 + 780, ctx.r11.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r28,776(r1)
	PPC_STORE_U32(ctx.r1.u32 + 776, ctx.r28.u32);
	// stw r10,788(r1)
	PPC_STORE_U32(ctx.r1.u32 + 788, ctx.r10.u32);
	// addi r9,r1,876
	ctx.r9.s64 = ctx.r1.s64 + 876;
	// stw r11,796(r1)
	PPC_STORE_U32(ctx.r1.u32 + 796, ctx.r11.u32);
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// addi r7,r7,-30736
	ctx.r7.s64 = ctx.r7.s64 + -30736;
	// addi r8,r8,-30720
	ctx.r8.s64 = ctx.r8.s64 + -30720;
	// addi r6,r6,-30700
	ctx.r6.s64 = ctx.r6.s64 + -30700;
	// stw r7,800(r1)
	PPC_STORE_U32(ctx.r1.u32 + 800, ctx.r7.u32);
	// stw r8,816(r1)
	PPC_STORE_U32(ctx.r1.u32 + 816, ctx.r8.u32);
	// addi r7,r5,-30684
	ctx.r7.s64 = ctx.r5.s64 + -30684;
	// stw r6,832(r1)
	PPC_STORE_U32(ctx.r1.u32 + 832, ctx.r6.u32);
	// addi r8,r4,-30592
	ctx.r8.s64 = ctx.r4.s64 + -30592;
	// addi r6,r30,20
	ctx.r6.s64 = ctx.r30.s64 + 20;
	// stw r7,848(r1)
	PPC_STORE_U32(ctx.r1.u32 + 848, ctx.r7.u32);
	// stw r8,864(r1)
	PPC_STORE_U32(ctx.r1.u32 + 864, ctx.r8.u32);
	// addi r7,r30,24
	ctx.r7.s64 = ctx.r30.s64 + 24;
	// stw r6,808(r1)
	PPC_STORE_U32(ctx.r1.u32 + 808, ctx.r6.u32);
	// addi r8,r30,28
	ctx.r8.s64 = ctx.r30.s64 + 28;
	// lis r4,-32249
	ctx.r4.s64 = -2113470464;
	// stw r7,824(r1)
	PPC_STORE_U32(ctx.r1.u32 + 824, ctx.r7.u32);
	// addi r5,r30,32
	ctx.r5.s64 = ctx.r30.s64 + 32;
	// stw r8,840(r1)
	PPC_STORE_U32(ctx.r1.u32 + 840, ctx.r8.u32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// stw r10,804(r1)
	PPC_STORE_U32(ctx.r1.u32 + 804, ctx.r10.u32);
	// addi r3,r1,892
	ctx.r3.s64 = ctx.r1.s64 + 892;
	// stw r5,856(r1)
	PPC_STORE_U32(ctx.r1.u32 + 856, ctx.r5.u32);
	// addi r7,r4,13120
	ctx.r7.s64 = ctx.r4.s64 + 13120;
	// stw r6,872(r1)
	PPC_STORE_U32(ctx.r1.u32 + 872, ctx.r6.u32);
	// stw r11,812(r1)
	PPC_STORE_U32(ctx.r1.u32 + 812, ctx.r11.u32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// stw r10,820(r1)
	PPC_STORE_U32(ctx.r1.u32 + 820, ctx.r10.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r11,828(r1)
	PPC_STORE_U32(ctx.r1.u32 + 828, ctx.r11.u32);
	// addi r27,r1,908
	ctx.r27.s64 = ctx.r1.s64 + 908;
	// stw r10,836(r1)
	PPC_STORE_U32(ctx.r1.u32 + 836, ctx.r10.u32);
	// addi r8,r8,-30864
	ctx.r8.s64 = ctx.r8.s64 + -30864;
	// stw r11,844(r1)
	PPC_STORE_U32(ctx.r1.u32 + 844, ctx.r11.u32);
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
	// stw r10,852(r1)
	PPC_STORE_U32(ctx.r1.u32 + 852, ctx.r10.u32);
	// lis r26,-32248
	ctx.r26.s64 = -2113404928;
	// stw r11,860(r1)
	PPC_STORE_U32(ctx.r1.u32 + 860, ctx.r11.u32);
	// addi r25,r1,924
	ctx.r25.s64 = ctx.r1.s64 + 924;
	// stw r29,868(r1)
	PPC_STORE_U32(ctx.r1.u32 + 868, ctx.r29.u32);
	// addi r6,r26,-30852
	ctx.r6.s64 = ctx.r26.s64 + -30852;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// stw r7,880(r1)
	PPC_STORE_U32(ctx.r1.u32 + 880, ctx.r7.u32);
	// addi r9,r1,368
	ctx.r9.s64 = ctx.r1.s64 + 368;
	// stw r4,888(r1)
	PPC_STORE_U32(ctx.r1.u32 + 888, ctx.r4.u32);
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// stw r29,884(r1)
	PPC_STORE_U32(ctx.r1.u32 + 884, ctx.r29.u32);
	// addi r26,r1,940
	ctx.r26.s64 = ctx.r1.s64 + 940;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r8,896(r1)
	PPC_STORE_U32(ctx.r1.u32 + 896, ctx.r8.u32);
	// addi r7,r7,-30840
	ctx.r7.s64 = ctx.r7.s64 + -30840;
	// stw r5,904(r1)
	PPC_STORE_U32(ctx.r1.u32 + 904, ctx.r5.u32);
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// stw r29,900(r1)
	PPC_STORE_U32(ctx.r1.u32 + 900, ctx.r29.u32);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r6,912(r1)
	PPC_STORE_U32(ctx.r1.u32 + 912, ctx.r6.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r9,920(r1)
	PPC_STORE_U32(ctx.r1.u32 + 920, ctx.r9.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r29,916(r1)
	PPC_STORE_U32(ctx.r1.u32 + 916, ctx.r29.u32);
	// addi r6,r3,-30640
	ctx.r6.s64 = ctx.r3.s64 + -30640;
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
	// stw r7,928(r1)
	PPC_STORE_U32(ctx.r1.u32 + 928, ctx.r7.u32);
	// addi r8,r8,-30668
	ctx.r8.s64 = ctx.r8.s64 + -30668;
	// stw r29,932(r1)
	PPC_STORE_U32(ctx.r1.u32 + 932, ctx.r29.u32);
	// addi r5,r5,-19552
	ctx.r5.s64 = ctx.r5.s64 + -19552;
	// stw r4,936(r1)
	PPC_STORE_U32(ctx.r1.u32 + 936, ctx.r4.u32);
	// addi r9,r30,152
	ctx.r9.s64 = ctx.r30.s64 + 152;
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// addi r3,r1,988
	ctx.r3.s64 = ctx.r1.s64 + 988;
	// stw r8,944(r1)
	PPC_STORE_U32(ctx.r1.u32 + 944, ctx.r8.u32);
	// addi r7,r30,156
	ctx.r7.s64 = ctx.r30.s64 + 156;
	// stw r6,960(r1)
	PPC_STORE_U32(ctx.r1.u32 + 960, ctx.r6.u32);
	// stw r5,976(r1)
	PPC_STORE_U32(ctx.r1.u32 + 976, ctx.r5.u32);
	// stw r10,948(r1)
	PPC_STORE_U32(ctx.r1.u32 + 948, ctx.r10.u32);
	// stw r9,952(r1)
	PPC_STORE_U32(ctx.r1.u32 + 952, ctx.r9.u32);
	// stw r11,956(r1)
	PPC_STORE_U32(ctx.r1.u32 + 956, ctx.r11.u32);
	// stw r10,964(r1)
	PPC_STORE_U32(ctx.r1.u32 + 964, ctx.r10.u32);
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// stw r7,968(r1)
	PPC_STORE_U32(ctx.r1.u32 + 968, ctx.r7.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r11,972(r1)
	PPC_STORE_U32(ctx.r1.u32 + 972, ctx.r11.u32);
	// stw r9,984(r1)
	PPC_STORE_U32(ctx.r1.u32 + 984, ctx.r9.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r29,980(r1)
	PPC_STORE_U32(ctx.r1.u32 + 980, ctx.r29.u32);
	// addi r8,r8,-30816
	ctx.r8.s64 = ctx.r8.s64 + -30816;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// stw r8,992(r1)
	PPC_STORE_U32(ctx.r1.u32 + 992, ctx.r8.u32);
	// addi r7,r7,-18328
	ctx.r7.s64 = ctx.r7.s64 + -18328;
	// stw r11,996(r1)
	PPC_STORE_U32(ctx.r1.u32 + 996, ctx.r11.u32);
	// addi r6,r6,-30800
	ctx.r6.s64 = ctx.r6.s64 + -30800;
	// stw r11,1004(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1004, ctx.r11.u32);
	// addi r8,r30,184
	ctx.r8.s64 = ctx.r30.s64 + 184;
	// stw r7,1008(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1008, ctx.r7.u32);
	// addi r9,r1,1036
	ctx.r9.s64 = ctx.r1.s64 + 1036;
	// stw r6,1024(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1024, ctx.r6.u32);
	// stw r8,1000(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1000, ctx.r8.u32);
	// addi r7,r30,188
	ctx.r7.s64 = ctx.r30.s64 + 188;
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
	// stw r11,1012(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1012, ctx.r11.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r7,1016(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1016, ctx.r7.u32);
	// addi r5,r1,1052
	ctx.r5.s64 = ctx.r1.s64 + 1052;
	// stw r6,1032(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1032, ctx.r6.u32);
	// stw r11,1020(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1020, ctx.r11.u32);
	// addi r8,r8,-30268
	ctx.r8.s64 = ctx.r8.s64 + -30268;
	// stw r29,1028(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1028, ctx.r29.u32);
	// addi r7,r1,464
	ctx.r7.s64 = ctx.r1.s64 + 464;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// stw r8,1040(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1040, ctx.r8.u32);
	// stw r7,1048(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1048, ctx.r7.u32);
	// addi r8,r6,-30280
	ctx.r8.s64 = ctx.r6.s64 + -30280;
	// stw r29,1044(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1044, ctx.r29.u32);
	// addi r9,r1,1068
	ctx.r9.s64 = ctx.r1.s64 + 1068;
	// stw r31,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r31.u32);
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// addi r6,r1,528
	ctx.r6.s64 = ctx.r1.s64 + 528;
	// stw r8,1056(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1056, ctx.r8.u32);
	// addi r8,r7,-30288
	ctx.r8.s64 = ctx.r7.s64 + -30288;
	// addi r5,r1,1084
	ctx.r5.s64 = ctx.r1.s64 + 1084;
	// stw r6,1064(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1064, ctx.r6.u32);
	// stw r29,1060(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1060, ctx.r29.u32);
	// addi r7,r1,400
	ctx.r7.s64 = ctx.r1.s64 + 400;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// stw r8,1072(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1072, ctx.r8.u32);
	// stw r7,1080(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1080, ctx.r7.u32);
	// addi r7,r6,12892
	ctx.r7.s64 = ctx.r6.s64 + 12892;
	// stw r29,1076(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1076, ctx.r29.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r31,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r31.u32);
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// stw r7,1088(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1088, ctx.r7.u32);
	// addi r8,r8,-30312
	ctx.r8.s64 = ctx.r8.s64 + -30312;
	// stw r11,1092(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1092, ctx.r11.u32);
	// addi r15,r9,12164
	ctx.r15.s64 = ctx.r9.s64 + 12164;
	// addi r6,r4,-30332
	ctx.r6.s64 = ctx.r4.s64 + -30332;
	// stw r8,1136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1136, ctx.r8.u32);
	// addi r19,r30,1248
	ctx.r19.s64 = ctx.r30.s64 + 1248;
	// stw r15,1152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1152, ctx.r15.u32);
	// addi r7,r3,-30356
	ctx.r7.s64 = ctx.r3.s64 + -30356;
	// stw r6,1104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1104, ctx.r6.u32);
	// addi r18,r30,1372
	ctx.r18.s64 = ctx.r30.s64 + 1372;
	// stw r19,1112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1112, ctx.r19.u32);
	// addi r16,r30,1496
	ctx.r16.s64 = ctx.r30.s64 + 1496;
	// stw r7,1120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1120, ctx.r7.u32);
	// stw r18,1128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1128, ctx.r18.u32);
	// addi r9,r1,1164
	ctx.r9.s64 = ctx.r1.s64 + 1164;
	// stw r16,1144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1144, ctx.r16.u32);
	// addi r8,r1,652
	ctx.r8.s64 = ctx.r1.s64 + 652;
	// stw r8,1096(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1096, ctx.r8.u32);
	// addi r7,r1,624
	ctx.r7.s64 = ctx.r1.s64 + 624;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r11,1100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1100, ctx.r11.u32);
	// addi r6,r1,1180
	ctx.r6.s64 = ctx.r1.s64 + 1180;
	// stw r7,1160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1160, ctx.r7.u32);
	// stw r11,1108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1108, ctx.r11.u32);
	// addi r8,r8,-18248
	ctx.r8.s64 = ctx.r8.s64 + -18248;
	// stw r11,1116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1116, ctx.r11.u32);
	// addi r5,r1,560
	ctx.r5.s64 = ctx.r1.s64 + 560;
	// stw r11,1124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1124, ctx.r11.u32);
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// stw r11,1132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1132, ctx.r11.u32);
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// stw r11,1140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1140, ctx.r11.u32);
	// addi r27,r1,1212
	ctx.r27.s64 = ctx.r1.s64 + 1212;
	// stw r11,1148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1148, ctx.r11.u32);
	// addi r7,r3,-30784
	ctx.r7.s64 = ctx.r3.s64 + -30784;
	// stw r29,1156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1156, ctx.r29.u32);
	// addi r4,r4,-30368
	ctx.r4.s64 = ctx.r4.s64 + -30368;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// stw r8,1168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1168, ctx.r8.u32);
	// addi r9,r30,1684
	ctx.r9.s64 = ctx.r30.s64 + 1684;
	// stw r5,1176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1176, ctx.r5.u32);
	// addi r8,r1,336
	ctx.r8.s64 = ctx.r1.s64 + 336;
	// stw r29,1172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1172, ctx.r29.u32);
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// addi r5,r1,1228
	ctx.r5.s64 = ctx.r1.s64 + 1228;
	// stw r10,1188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1188, ctx.r10.u32);
	// stw r4,1184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1184, ctx.r4.u32);
	// addi r6,r3,-30376
	ctx.r6.s64 = ctx.r3.s64 + -30376;
	// stw r7,1200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1200, ctx.r7.u32);
	// addi r10,r1,496
	ctx.r10.s64 = ctx.r1.s64 + 496;
	// stw r9,1192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1192, ctx.r9.u32);
	// addi r26,r1,1236
	ctx.r26.s64 = ctx.r1.s64 + 1236;
	// stw r11,1196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1196, ctx.r11.u32);
	// addi r4,r1,752
	ctx.r4.s64 = ctx.r1.s64 + 752;
	// stw r29,1204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1204, ctx.r29.u32);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// stw r8,1208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1208, ctx.r8.u32);
	// stw r31,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// stw r6,1216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1216, ctx.r6.u32);
	// stw r29,1220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1220, ctx.r29.u32);
	// stw r10,1224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1224, ctx.r10.u32);
	// stw r31,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r31.u32);
	// stw r31,1232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1232, ctx.r31.u32);
	// stw r31,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r31.u32);
	// stw r31,4(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4, ctx.r31.u32);
	// stw r31,8(r26)
	PPC_STORE_U32(ctx.r26.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD53E8;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cd5404
	if (!cr0.eq) goto loc_82CD5404;
loc_82CD53F0:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD53F8;
	sub_82922350(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD5400;
	sub_821B0060(ctx, base);
	// b 0x82cd5d84
	goto loc_82CD5D84;
loc_82CD5404:
	// lwz r11,13436(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 13436);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cd53f0
	if (!cr6.eq) goto loc_82CD53F0;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x821ba028
	ctx.lr = 0x82CD5420;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,1260
	ctx.r10.s64 = ctx.r1.s64 + 1260;
	// stw r29,1252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1252, ctx.r29.u32);
	// addi r11,r11,-30612
	ctx.r11.s64 = ctx.r11.s64 + -30612;
	// addi r9,r1,592
	ctx.r9.s64 = ctx.r1.s64 + 592;
	// addi r8,r1,1268
	ctx.r8.s64 = ctx.r1.s64 + 1268;
	// stw r11,1248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1248, ctx.r11.u32);
	// stw r9,1256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1256, ctx.r9.u32);
	// addi r4,r1,1248
	ctx.r4.s64 = ctx.r1.s64 + 1248;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,1264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1264, ctx.r31.u32);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD5460;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5498
	if (!cr6.eq) goto loc_82CD5498;
	// lwz r11,608(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 608);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd5498
	if (cr6.eq) goto loc_82CD5498;
	// lwz r11,612(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 612);
	// lwz r4,592(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 592);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd548c
	if (!cr6.lt) goto loc_82CD548C;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
loc_82CD548C:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,195
	ctx.r3.s64 = ctx.r30.s64 + 195;
	// bl 0x82a11f80
	ctx.lr = 0x82CD5498;
	sub_82A11F80(ctx, base);
loc_82CD5498:
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd54b8
	if (!cr6.lt) goto loc_82CD54B8;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CD54B8:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,36
	ctx.r3.s64 = ctx.r30.s64 + 36;
	// bl 0x82a11f80
	ctx.lr = 0x82CD54C4;
	sub_82A11F80(ctx, base);
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd54e4
	if (!cr6.lt) goto loc_82CD54E4;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CD54E4:
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r30,167
	ctx.r3.s64 = ctx.r30.s64 + 167;
	// bl 0x82a11f80
	ctx.lr = 0x82CD54F0;
	sub_82A11F80(ctx, base);
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lwz r4,304(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5504
	if (!cr6.lt) goto loc_82CD5504;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
loc_82CD5504:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391160
	ctx.lr = 0x82CD550C;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// lwz r4,240(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// stw r3,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd552c
	if (!cr6.lt) goto loc_82CD552C;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
loc_82CD552C:
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x82391160
	ctx.lr = 0x82CD5534;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// lwz r11,452(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	// lwz r4,432(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 432);
	// stw r3,140(r30)
	PPC_STORE_U32(ctx.r30.u32 + 140, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5554
	if (!cr6.lt) goto loc_82CD5554;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
loc_82CD5554:
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82391160
	ctx.lr = 0x82CD555C;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// lwz r11,388(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// lwz r4,368(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	// stw r3,144(r30)
	PPC_STORE_U32(ctx.r30.u32 + 144, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd557c
	if (!cr6.lt) goto loc_82CD557C;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
loc_82CD557C:
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82391160
	ctx.lr = 0x82CD5584;
	sub_82391160(ctx, base);
	// lwz r11,292(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// lwz r4,272(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// stw r3,148(r30)
	PPC_STORE_U32(ctx.r30.u32 + 148, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd559c
	if (!cr6.lt) goto loc_82CD559C;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
loc_82CD559C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD55A4;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// li r17,1
	ctx.r17.s64 = 1;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd55c0
	if (!cr6.eq) goto loc_82CD55C0;
	// stb r17,160(r30)
	PPC_STORE_U8(ctx.r30.u32 + 160, ctx.r17.u8);
	// b 0x82cd55c4
	goto loc_82CD55C4;
loc_82CD55C0:
	// stb r31,160(r30)
	PPC_STORE_U8(ctx.r30.u32 + 160, ctx.r31.u8);
loc_82CD55C4:
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd55d8
	if (!cr6.lt) goto loc_82CD55D8;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CD55D8:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD55E0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd55f8
	if (!cr6.eq) goto loc_82CD55F8;
	// stb r17,192(r30)
	PPC_STORE_U8(ctx.r30.u32 + 192, ctx.r17.u8);
	// b 0x82cd55fc
	goto loc_82CD55FC;
loc_82CD55F8:
	// stb r31,192(r30)
	PPC_STORE_U8(ctx.r30.u32 + 192, ctx.r31.u8);
loc_82CD55FC:
	// lwz r11,484(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	// lwz r4,464(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5610
	if (!cr6.lt) goto loc_82CD5610;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
loc_82CD5610:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD5618;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd5630
	if (!cr6.eq) goto loc_82CD5630;
	// stb r17,1100(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1100, ctx.r17.u8);
	// b 0x82cd5634
	goto loc_82CD5634;
loc_82CD5630:
	// stb r31,1100(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1100, ctx.r31.u8);
loc_82CD5634:
	// lwz r11,548(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 548);
	// lwz r4,528(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 528);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5648
	if (!cr6.lt) goto loc_82CD5648;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
loc_82CD5648:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD5650;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd5668
	if (!cr6.eq) goto loc_82CD5668;
	// stb r17,1101(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1101, ctx.r17.u8);
	// b 0x82cd566c
	goto loc_82CD566C;
loc_82CD5668:
	// stb r31,1101(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1101, ctx.r31.u8);
loc_82CD566C:
	// lwz r11,420(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	// lwz r4,400(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5680
	if (!cr6.lt) goto loc_82CD5680;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
loc_82CD5680:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD5688;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5d64
	if (cr6.eq) goto loc_82CD5D64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd56a0
	if (!cr6.eq) goto loc_82CD56A0;
	// stb r17,1102(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1102, ctx.r17.u8);
	// b 0x82cd56a4
	goto loc_82CD56A4;
loc_82CD56A0:
	// stb r31,1102(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1102, ctx.r31.u8);
loc_82CD56A4:
	// lwz r11,652(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 652);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cd5d64
	if (cr6.lt) goto loc_82CD5D64;
	// cmpwi cr6,r11,400
	cr6.compare<int32_t>(ctx.r11.s32, 400, xer);
	// bge cr6,0x82cd5d64
	if (!cr6.lt) goto loc_82CD5D64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cd5704
	if (!cr6.gt) goto loc_82CD5704;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r27,r30,300
	ctx.r27.s64 = ctx.r30.s64 + 300;
	// addi r26,r11,11832
	ctx.r26.s64 = ctx.r11.s64 + 11832;
loc_82CD56D0:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922630
	ctx.lr = 0x82CD56E4;
	sub_82922630(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5d64
	if (!cr6.eq) goto loc_82CD5D64;
	// lwz r11,652(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 652);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd56d0
	if (cr6.lt) goto loc_82CD56D0;
loc_82CD5704:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// addi r27,r11,-30580
	ctx.r27.s64 = ctx.r11.s64 + -30580;
loc_82CD5710:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x821ba028
	ctx.lr = 0x82CD571C;
	sub_821BA028(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD5730;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5af8
	if (!cr6.eq) goto loc_82CD5AF8;
	// lwz r11,740(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 740);
	// lwz r4,720(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 720);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5750
	if (!cr6.lt) goto loc_82CD5750;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
loc_82CD5750:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD5758;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5af8
	if (cr6.eq) goto loc_82CD5AF8;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// add r11,r28,r30
	ctx.r11.u64 = ctx.r28.u64 + ctx.r30.u64;
	// bne cr6,0x82cd5774
	if (!cr6.eq) goto loc_82CD5774;
	// stb r17,161(r11)
	PPC_STORE_U8(ctx.r11.u32 + 161, ctx.r17.u8);
	// b 0x82cd5778
	goto loc_82CD5778;
loc_82CD5774:
	// stb r31,161(r11)
	PPC_STORE_U8(ctx.r11.u32 + 161, ctx.r31.u8);
loc_82CD5778:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x821babe8
	ctx.lr = 0x82CD5788;
	sub_821BABE8(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// blt cr6,0x82cd5710
	if (cr6.lt) goto loc_82CD5710;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// addi r28,r30,1124
	ctx.r28.s64 = ctx.r30.s64 + 1124;
	// li r23,-1
	ctx.r23.s64 = -1;
	// addi r24,r11,-30392
	ctx.r24.s64 = ctx.r11.s64 + -30392;
	// addi r25,r10,-30404
	ctx.r25.s64 = ctx.r10.s64 + -30404;
loc_82CD57B0:
	// addi r27,r28,-20
	ctx.r27.s64 = ctx.r28.s64 + -20;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD57C8;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd57d8
	if (cr6.eq) goto loc_82CD57D8;
	// stw r23,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r23.u32);
loc_82CD57D8:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD57EC;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd57fc
	if (cr6.eq) goto loc_82CD57FC;
	// stw r23,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r23.u32);
loc_82CD57FC:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r26,5
	cr6.compare<int32_t>(ctx.r26.s32, 5, xer);
	// blt cr6,0x82cd57b0
	if (cr6.lt) goto loc_82CD57B0;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r20,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r20.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd58a0
	if (cr0.eq) goto loc_82CD58A0;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// addi r27,r30,1632
	ctx.r27.s64 = ctx.r30.s64 + 1632;
	// addi r26,r11,-30428
	ctx.r26.s64 = ctx.r11.s64 + -30428;
loc_82CD5830:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD5844;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5d64
	if (!cr6.eq) goto loc_82CD5D64;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpwi cr6,r28,8
	cr6.compare<int32_t>(ctx.r28.s32, 8, xer);
	// blt cr6,0x82cd5830
	if (cr6.lt) goto loc_82CD5830;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// addi r27,r30,1664
	ctx.r27.s64 = ctx.r30.s64 + 1664;
	// addi r26,r11,-30452
	ctx.r26.s64 = ctx.r11.s64 + -30452;
loc_82CD5870:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD5884;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5d64
	if (!cr6.eq) goto loc_82CD5D64;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpwi cr6,r28,5
	cr6.compare<int32_t>(ctx.r28.s32, 5, xer);
	// blt cr6,0x82cd5870
	if (cr6.lt) goto loc_82CD5870;
loc_82CD58A0:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x821ba028
	ctx.lr = 0x82CD58AC;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,1292
	ctx.r10.s64 = ctx.r1.s64 + 1292;
	// stw r29,1284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1284, ctx.r29.u32);
	// addi r11,r11,-30468
	ctx.r11.s64 = ctx.r11.s64 + -30468;
	// addi r9,r1,656
	ctx.r9.s64 = ctx.r1.s64 + 656;
	// addi r8,r1,1300
	ctx.r8.s64 = ctx.r1.s64 + 1300;
	// stw r11,1280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1280, ctx.r11.u32);
	// stw r9,1288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1288, ctx.r9.u32);
	// addi r4,r1,1280
	ctx.r4.s64 = ctx.r1.s64 + 1280;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,1296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1296, ctx.r31.u32);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD58EC;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5924
	if (!cr6.eq) goto loc_82CD5924;
	// lwz r11,672(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 672);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd5924
	if (cr6.eq) goto loc_82CD5924;
	// lwz r11,676(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 676);
	// lwz r4,656(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5918
	if (!cr6.lt) goto loc_82CD5918;
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
loc_82CD5918:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,1144
	ctx.r3.s64 = ctx.r30.s64 + 1144;
	// bl 0x82a11f80
	ctx.lr = 0x82CD5924;
	sub_82A11F80(ctx, base);
loc_82CD5924:
	// lwz r10,0(r19)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82cd5b1c
	if (cr6.lt) goto loc_82CD5B1C;
	// cmpwi cr6,r10,30
	cr6.compare<int32_t>(ctx.r10.s32, 30, xer);
	// bge cr6,0x82cd5b1c
	if (!cr6.lt) goto loc_82CD5B1C;
	// lwz r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cd5b1c
	if (cr6.lt) goto loc_82CD5B1C;
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(ctx.r11.s32, 30, xer);
	// bge cr6,0x82cd5b1c
	if (!cr6.lt) goto loc_82CD5B1C;
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cd5b1c
	if (cr6.lt) goto loc_82CD5B1C;
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(ctx.r11.s32, 30, xer);
	// bge cr6,0x82cd5b1c
	if (!cr6.lt) goto loc_82CD5B1C;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82cd59ac
	if (!cr6.gt) goto loc_82CD59AC;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r28,r30,1252
	ctx.r28.s64 = ctx.r30.s64 + 1252;
	// addi r27,r11,-30492
	ctx.r27.s64 = ctx.r11.s64 + -30492;
loc_82CD5978:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD598C;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5b1c
	if (!cr6.eq) goto loc_82CD5B1C;
	// lwz r11,0(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd5978
	if (cr6.lt) goto loc_82CD5978;
loc_82CD59AC:
	// lwz r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cd59fc
	if (!cr6.gt) goto loc_82CD59FC;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r28,r30,1376
	ctx.r28.s64 = ctx.r30.s64 + 1376;
	// addi r27,r11,-30520
	ctx.r27.s64 = ctx.r11.s64 + -30520;
loc_82CD59C8:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD59DC;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5b1c
	if (!cr6.eq) goto loc_82CD5B1C;
	// lwz r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd59c8
	if (cr6.lt) goto loc_82CD59C8;
loc_82CD59FC:
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cd5a4c
	if (!cr6.gt) goto loc_82CD5A4C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r28,r30,1500
	ctx.r28.s64 = ctx.r30.s64 + 1500;
	// addi r27,r11,-30544
	ctx.r27.s64 = ctx.r11.s64 + -30544;
loc_82CD5A18:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD5A2C;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5b1c
	if (!cr6.eq) goto loc_82CD5B1C;
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd5a18
	if (cr6.lt) goto loc_82CD5A18;
loc_82CD5A4C:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// addi r28,r30,1616
	ctx.r28.s64 = ctx.r30.s64 + 1616;
loc_82CD5A54:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821ba028
	ctx.lr = 0x82CD5A60;
	sub_821BA028(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD5A74;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd5b34
	if (!cr6.eq) goto loc_82CD5B34;
	// lwz r11,708(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 708);
	// lwz r4,688(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 688);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5a94
	if (!cr6.lt) goto loc_82CD5A94;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
loc_82CD5A94:
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82391160
	ctx.lr = 0x82CD5A9C;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5b34
	if (cr6.eq) goto loc_82CD5B34;
	// stwu r3,4(r28)
	ea = 4 + ctx.r28.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r28.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821babe8
	ctx.lr = 0x82CD5AB8;
	sub_821BABE8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82cd5a54
	if (cr6.lt) goto loc_82CD5A54;
	// lwz r11,580(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 580);
	// lwz r4,560(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 560);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5ad8
	if (!cr6.lt) goto loc_82CD5AD8;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
loc_82CD5AD8:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CD5AE0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5b1c
	if (cr6.eq) goto loc_82CD5B1C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd5b58
	if (!cr6.eq) goto loc_82CD5B58;
	// stb r17,193(r30)
	PPC_STORE_U8(ctx.r30.u32 + 193, ctx.r17.u8);
	// b 0x82cd5b5c
	goto loc_82CD5B5C;
loc_82CD5AF8:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD5B00;
	sub_82922350(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD5B08;
	sub_821B0060(ctx, base);
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
loc_82CD5B0C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CD5B18;
	sub_821BABE8(ctx, base);
	// b 0x82cd5d74
	goto loc_82CD5D74;
loc_82CD5B1C:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD5B24;
	sub_82922350(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD5B2C;
	sub_821B0060(ctx, base);
loc_82CD5B2C:
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// b 0x82cd5b0c
	goto loc_82CD5B0C;
loc_82CD5B34:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD5B3C;
	sub_82922350(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD5B44;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821babe8
	ctx.lr = 0x82CD5B54;
	sub_821BABE8(ctx, base);
	// b 0x82cd5b2c
	goto loc_82CD5B2C;
loc_82CD5B58:
	// stb r31,193(r30)
	PPC_STORE_U8(ctx.r30.u32 + 193, ctx.r31.u8);
loc_82CD5B5C:
	// lwz r11,356(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 356);
	// lwz r4,336(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5b70
	if (!cr6.lt) goto loc_82CD5B70;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
loc_82CD5B70:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CD5B78;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd5b1c
	if (cr6.eq) goto loc_82CD5B1C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd5b90
	if (!cr6.eq) goto loc_82CD5B90;
	// stb r17,194(r30)
	PPC_STORE_U8(ctx.r30.u32 + 194, ctx.r17.u8);
	// b 0x82cd5b94
	goto loc_82CD5B94;
loc_82CD5B90:
	// stb r31,194(r30)
	PPC_STORE_U8(ctx.r30.u32 + 194, ctx.r31.u8);
loc_82CD5B94:
	// lwz r11,516(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 516);
	// lwz r4,496(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 496);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5ba8
	if (!cr6.lt) goto loc_82CD5BA8;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
loc_82CD5BA8:
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82cb1910
	ctx.lr = 0x82CD5BB0;
	sub_82CB1910(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cd5bc4
	if (cr6.lt) goto loc_82CD5BC4;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82CD5BC4:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CD5BC8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cd5bc8
	if (!cr6.eq) goto loc_82CD5BC8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,1688
	ctx.r3.s64 = ctx.r30.s64 + 1688;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CD5BEC;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x821babe8
	ctx.lr = 0x82CD5BFC;
	sub_821BABE8(ctx, base);
	// stb r17,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r17.u8);
	// stb r17,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r17.u8);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD5C0C;
	sub_82922350(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD5C14;
	sub_821B0060(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r14,108
	ctx.r3.s64 = ctx.r14.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CD5C24;
	sub_821BB018(ctx, base);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD5C2C;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x821babe8
	ctx.lr = 0x82CD5C3C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x821babe8
	ctx.lr = 0x82CD5C4C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD5C5C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD5C6C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD5C7C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821babe8
	ctx.lr = 0x82CD5C8C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CD5C9C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821babe8
	ctx.lr = 0x82CD5CAC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x821babe8
	ctx.lr = 0x82CD5CBC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x821babe8
	ctx.lr = 0x82CD5CCC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x821babe8
	ctx.lr = 0x82CD5CDC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821babe8
	ctx.lr = 0x82CD5CEC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CD5CFC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82CD5D0C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82CD5D1C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CD5D2C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CD5D3C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD5D4C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD5D5C;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cd5e98
	goto loc_82CD5E98;
loc_82CD5D64:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD5D6C;
	sub_82922350(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD5D74;
	sub_821B0060(ctx, base);
loc_82CD5D74:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x821babe8
	ctx.lr = 0x82CD5D84;
	sub_821BABE8(ctx, base);
loc_82CD5D84:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD5D94;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD5DA4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD5DB4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821babe8
	ctx.lr = 0x82CD5DC4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CD5DD4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821babe8
	ctx.lr = 0x82CD5DE4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x821babe8
	ctx.lr = 0x82CD5DF4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E04;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E14;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E24;
	sub_821BABE8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E34;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E44;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E54;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E64;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E74;
	sub_821BABE8(ctx, base);
loc_82CD5E74:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E84;
	sub_821BABE8(ctx, base);
loc_82CD5E84:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD5E94;
	sub_821BABE8(ctx, base);
loc_82CD5E94:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD5E98:
	// addi r1,r1,1504
	ctx.r1.s64 = ctx.r1.s64 + 1504;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD5EA0"))) PPC_WEAK_FUNC(sub_82CD5EA0);
PPC_FUNC_IMPL(__imp__sub_82CD5EA0) {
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
	// addi r31,r3,13444
	ctx.r31.s64 = ctx.r3.s64 + 13444;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD5ED0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD5ED8;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD5EE0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD5EF4;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21240
	ctx.r4.s64 = ctx.r11.s64 + 21240;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD5F04;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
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

__attribute__((alias("__imp__sub_82CD5F2C"))) PPC_WEAK_FUNC(sub_82CD5F2C);
PPC_FUNC_IMPL(__imp__sub_82CD5F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD5F30"))) PPC_WEAK_FUNC(sub_82CD5F30);
PPC_FUNC_IMPL(__imp__sub_82CD5F30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82CD5F38;
	__savegprlr_21(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cd6358
	if (cr6.eq) goto loc_82CD6358;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CD5F54;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd6358
	if (cr6.eq) goto loc_82CD6358;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r27,r11,-2320
	ctx.r27.s64 = ctx.r11.s64 + -2320;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD5F74;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD5F80;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd6348
	if (cr6.eq) goto loc_82CD6348;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD5F94;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd5fc0
	if (cr0.eq) goto loc_82CD5FC0;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd5fb4
	if (!cr6.lt) goto loc_82CD5FB4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CD5FB4:
	// bl 0x82922260
	ctx.lr = 0x82CD5FB8;
	sub_82922260(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// b 0x82cd5fc4
	goto loc_82CD5FC4;
loc_82CD5FC0:
	// mr r23,r31
	ctx.r23.u64 = ctx.r31.u64;
loc_82CD5FC4:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// beq cr6,0x82cd6348
	if (cr6.eq) goto loc_82CD6348;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,18176
	ctx.r5.s64 = ctx.r11.s64 + 18176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD5FE8;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd6338
	if (!cr6.eq) goto loc_82CD6338;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cd6338
	if (cr6.lt) goto loc_82CD6338;
	// cmpwi cr6,r11,400
	cr6.compare<int32_t>(ctx.r11.s32, 400, xer);
	// bgt cr6,0x82cd6338
	if (cr6.gt) goto loc_82CD6338;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cd61c4
	if (!cr6.gt) goto loc_82CD61C4;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r28,r22,13592
	ctx.r28.s64 = ctx.r22.s64 + 13592;
	// addi r26,r9,-30240
	ctx.r26.s64 = ctx.r9.s64 + -30240;
	// addi r25,r10,-32264
	ctx.r25.s64 = ctx.r10.s64 + -32264;
	// addi r24,r11,18164
	ctx.r24.s64 = ctx.r11.s64 + 18164;
loc_82CD6030:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CD603C;
	sub_821BA028(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD6050;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd6210
	if (!cr6.eq) goto loc_82CD6210;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd6260
	if (cr6.eq) goto loc_82CD6260;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD6070;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd6098
	if (cr0.eq) goto loc_82CD6098;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd608c
	if (!cr6.lt) goto loc_82CD608C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CD608C:
	// bl 0x82922260
	ctx.lr = 0x82CD6090;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82cd609c
	goto loc_82CD609C;
loc_82CD6098:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82CD609C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cd628c
	if (cr6.eq) goto loc_82CD628C;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CD60B0;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CD60BC;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CD60C8;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x82CD60D4;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821ba028
	ctx.lr = 0x82CD60E0;
	sub_821BA028(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r9,r28,-4
	ctx.r9.s64 = ctx.r28.s64 + -4;
	// stw r25,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r25.u32);
	// addi r11,r1,196
	ctx.r11.s64 = ctx.r1.s64 + 196;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// stw r9,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r9.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r26,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r26.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r8,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r8.u32);
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r28,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r28.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r9.u32);
	// stw r31,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD6134;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd6298
	if (cr0.eq) goto loc_82CD6298;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r29,-8(r28)
	PPC_STORE_U32(ctx.r28.u32 + -8, ctx.r29.u32);
	// bl 0x82922350
	ctx.lr = 0x82CD614C;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6154;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CD6164;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CD6174;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CD6184;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CD6194;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD61A4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD61B4;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 + 12;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd6030
	if (cr6.lt) goto loc_82CD6030;
loc_82CD61C4:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,13580(r22)
	PPC_STORE_U32(ctx.r22.u32 + 13580, ctx.r11.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stb r10,18384(r22)
	PPC_STORE_U8(ctx.r22.u32 + 18384, ctx.r10.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r21,108
	ctx.r3.s64 = ctx.r21.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CD61E0;
	sub_821BB018(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD61E8;
	sub_82CC1D70(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD61F0;
	sub_82922350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD61F8;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD6208;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cd635c
	goto loc_82CD635C;
loc_82CD6210:
	// li r9,400
	ctx.r9.s64 = 400;
	// stw r31,13580(r22)
	PPC_STORE_U32(ctx.r22.u32 + 13580, ctx.r31.u32);
	// addi r10,r22,13580
	ctx.r10.s64 = ctx.r22.s64 + 13580;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CD6224:
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// sth r9,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r9.u16);
	// stwu r31,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd6224
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD6224;
loc_82CD6238:
	// stb r31,4804(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4804, ctx.r31.u8);
loc_82CD623C:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD6244;
	sub_82922350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD624C;
	sub_821B0060(ctx, base);
loc_82CD624C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD625C;
	sub_821BABE8(ctx, base);
	// b 0x82cd6348
	goto loc_82CD6348;
loc_82CD6260:
	// li r9,400
	ctx.r9.s64 = 400;
	// stw r31,13580(r22)
	PPC_STORE_U32(ctx.r22.u32 + 13580, ctx.r31.u32);
	// addi r10,r22,13580
	ctx.r10.s64 = ctx.r22.s64 + 13580;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CD6274:
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// sth r9,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r9.u16);
	// stwu r31,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd6274
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD6274;
	// b 0x82cd6238
	goto loc_82CD6238;
loc_82CD628C:
	// addi r3,r22,5508
	ctx.r3.s64 = ctx.r22.s64 + 5508;
	// bl 0x82cd1110
	ctx.lr = 0x82CD6294;
	sub_82CD1110(ctx, base);
	// b 0x82cd623c
	goto loc_82CD623C;
loc_82CD6298:
	// li r9,400
	ctx.r9.s64 = 400;
	// stw r31,13580(r22)
	PPC_STORE_U32(ctx.r22.u32 + 13580, ctx.r31.u32);
	// addi r10,r22,13580
	ctx.r10.s64 = ctx.r22.s64 + 13580;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CD62AC:
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// sth r9,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r9.u16);
	// stwu r31,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd62ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD62AC;
	// stb r31,4804(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4804, ctx.r31.u8);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD62CC;
	sub_82922350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD62D4;
	sub_821B0060(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD62DC;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD62E4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CD62F4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CD6304;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CD6314;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CD6324;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD6334;
	sub_821BABE8(ctx, base);
	// b 0x82cd624c
	goto loc_82CD624C;
loc_82CD6338:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD6340;
	sub_82922350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6348;
	sub_821B0060(ctx, base);
loc_82CD6348:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD6358;
	sub_821BABE8(ctx, base);
loc_82CD6358:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD635C:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD6364"))) PPC_WEAK_FUNC(sub_82CD6364);
PPC_FUNC_IMPL(__imp__sub_82CD6364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD6368"))) PPC_WEAK_FUNC(sub_82CD6368);
PPC_FUNC_IMPL(__imp__sub_82CD6368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CD6370;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r4,18532(r3)
	PPC_STORE_U32(ctx.r3.u32 + 18532, ctx.r4.u32);
	// li r11,-2
	ctx.r11.s64 = -2;
	// stb r29,18528(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18528, ctx.r29.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,18524(r3)
	PPC_STORE_U32(ctx.r3.u32 + 18524, ctx.r11.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stb r29,18529(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18529, ctx.r29.u8);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// addi r30,r3,18388
	ctx.r30.s64 = ctx.r3.s64 + 18388;
	// bl 0x82cd3d78
	ctx.lr = 0x82CD63A0;
	sub_82CD3D78(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD63B4;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD63BC;
	sub_82CC1D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD63C4;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD63D8;
	sub_82CB8B08(ctx, base);
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// li r3,99
	ctx.r3.s64 = 99;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82391108
	ctx.lr = 0x82CD63F0;
	sub_82391108(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-30228
	ctx.r4.s64 = ctx.r11.s64 + -30228;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CD6408;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,21088
	ctx.r4.s64 = ctx.r11.s64 + 21088;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD6418;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd642c
	if (!cr6.eq) goto loc_82CD642C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cd6434
	goto loc_82CD6434;
loc_82CD642C:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r29,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r29.u32);
loc_82CD6434:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD643C"))) PPC_WEAK_FUNC(sub_82CD643C);
PPC_FUNC_IMPL(__imp__sub_82CD643C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD6440"))) PPC_WEAK_FUNC(sub_82CD6440);
PPC_FUNC_IMPL(__imp__sub_82CD6440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CD6448;
	__savegprlr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r11,-2
	ctx.r11.s64 = -2;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stb r27,18528(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18528, ctx.r27.u8);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r11,18524(r3)
	PPC_STORE_U32(ctx.r3.u32 + 18524, ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stb r27,18529(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18529, ctx.r27.u8);
	// beq cr6,0x82cd6704
	if (cr6.eq) goto loc_82CD6704;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD6484;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD6490;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd66f4
	if (cr6.eq) goto loc_82CD66F4;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD64A4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd64cc
	if (cr0.eq) goto loc_82CD64CC;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd64c0
	if (!cr6.lt) goto loc_82CD64C0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CD64C0:
	// bl 0x82922260
	ctx.lr = 0x82CD64C4;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd64d0
	goto loc_82CD64D0;
loc_82CD64CC:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82CD64D0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd66f4
	if (cr6.eq) goto loc_82CD66F4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD64E4;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD64FC;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd651c
	if (cr6.eq) goto loc_82CD651C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD6510;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6518;
	sub_821B0060(ctx, base);
	// b 0x82cd66e4
	goto loc_82CD66E4;
loc_82CD651C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CD6528;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30216
	ctx.r5.s64 = ctx.r11.s64 + -30216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD6540;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd6560
	if (cr6.eq) goto loc_82CD6560;
	// bl 0x82922350
	ctx.lr = 0x82CD6554;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD655C;
	sub_821B0060(ctx, base);
	// b 0x82cd66d4
	goto loc_82CD66D4;
loc_82CD6560:
	// bl 0x82922350
	ctx.lr = 0x82CD6564;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD656C;
	sub_821B0060(ctx, base);
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd6580
	if (!cr6.lt) goto loc_82CD6580;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CD6580:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CD6588;
	sub_82391160(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq cr6,0x82cd66d8
	if (cr6.eq) goto loc_82CD66D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r29,108
	ctx.r3.s64 = ctx.r29.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CD65A4;
	sub_821BB018(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD65AC;
	sub_82CC1D70(ctx, base);
	// lwz r30,132(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r29,112(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r30,16
	cr6.compare<uint32_t>(ctx.r30.u32, 16, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bge cr6,0x82cd65c4
	if (!cr6.lt) goto loc_82CD65C4;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_82CD65C4:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r10,r10,32632
	ctx.r10.s64 = ctx.r10.s64 + 32632;
loc_82CD65CC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd65f0
	if (cr0.eq) goto loc_82CD65F0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd65cc
	if (cr6.eq) goto loc_82CD65CC;
loc_82CD65F0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd6650
	if (!cr0.eq) goto loc_82CD6650;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// lwz r10,18532(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 18532);
	// li r9,1
	ctx.r9.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stb r9,18528(r28)
	PPC_STORE_U8(ctx.r28.u32 + 18528, ctx.r9.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r10,5368(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5368, ctx.r10.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r11,18529(r28)
	PPC_STORE_U8(ctx.r28.u32 + 18529, ctx.r11.u8);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD6628;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD6638;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD6648;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cd6708
	goto loc_82CD6708;
loc_82CD6650:
	// cmplwi cr6,r30,16
	cr6.compare<uint32_t>(ctx.r30.u32, 16, xer);
	// stb r27,18528(r28)
	PPC_STORE_U8(ctx.r28.u32 + 18528, ctx.r27.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bge cr6,0x82cd6664
	if (!cr6.lt) goto loc_82CD6664;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CD6664:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r11,21088
	ctx.r3.s64 = ctx.r11.s64 + 21088;
	// bl 0x82ca5b88
	ctx.lr = 0x82CD6670;
	sub_82CA5B88(ctx, base);
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// stw r3,18524(r28)
	PPC_STORE_U32(ctx.r28.u32 + 18524, ctx.r3.u32);
	// lbz r11,7556(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 7556);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd66d0
	if (!cr6.eq) goto loc_82CD66D0;
	// cmplwi cr6,r30,16
	cr6.compare<uint32_t>(ctx.r30.u32, 16, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bge cr6,0x82cd6694
	if (!cr6.lt) goto loc_82CD6694;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_82CD6694:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// addi r10,r10,21032
	ctx.r10.s64 = ctx.r10.s64 + 21032;
loc_82CD669C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// beq 0x82cd66c0
	if (cr0.eq) goto loc_82CD66C0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd669c
	if (cr6.eq) goto loc_82CD669C;
loc_82CD66C0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82cd66d0
	if (cr0.eq) goto loc_82CD66D0;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stb r27,7556(r8)
	PPC_STORE_U8(ctx.r8.u32 + 7556, ctx.r27.u8);
loc_82CD66D0:
	// stb r27,18529(r28)
	PPC_STORE_U8(ctx.r28.u32 + 18529, ctx.r27.u8);
loc_82CD66D4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CD66D8:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD66E4;
	sub_821BABE8(ctx, base);
loc_82CD66E4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD66F4;
	sub_821BABE8(ctx, base);
loc_82CD66F4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD6704;
	sub_821BABE8(ctx, base);
loc_82CD6704:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD6708:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD6710"))) PPC_WEAK_FUNC(sub_82CD6710);
PPC_FUNC_IMPL(__imp__sub_82CD6710) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r3,18536
	ctx.r31.s64 = ctx.r3.s64 + 18536;
	// stw r11,1728(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1728, ctx.r11.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD6740;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD6748;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD6750;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,20764
	ctx.r4.s64 = ctx.r11.s64 + 20764;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD6760;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD6784"))) PPC_WEAK_FUNC(sub_82CD6784);
PPC_FUNC_IMPL(__imp__sub_82CD6784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD6788"))) PPC_WEAK_FUNC(sub_82CD6788);
PPC_FUNC_IMPL(__imp__sub_82CD6788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CD6790;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	ctx.r11.s64 = -1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r11,18672(r3)
	PPC_STORE_U32(ctx.r3.u32 + 18672, ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cd67b8
	if (!cr6.eq) goto loc_82CD67B8;
loc_82CD67AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD67B0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82CD67B8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD67CC;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD67D8;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd67f8
	if (!cr6.eq) goto loc_82CD67F8;
loc_82CD67E4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD67F4;
	sub_821BABE8(ctx, base);
	// b 0x82cd67ac
	goto loc_82CD67AC;
loc_82CD67F8:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD6800;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd6828
	if (cr0.eq) goto loc_82CD6828;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd681c
	if (!cr6.lt) goto loc_82CD681C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CD681C:
	// bl 0x82922260
	ctx.lr = 0x82CD6820;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd682c
	goto loc_82CD682C;
loc_82CD6828:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CD682C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd67e4
	if (cr6.eq) goto loc_82CD67E4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD6840;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD6858;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd68a0
	if (cr6.eq) goto loc_82CD68A0;
	// bl 0x82922350
	ctx.lr = 0x82CD686C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6874;
	sub_821B0060(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CD6878:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD6888;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD6898;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd67b0
	goto loc_82CD67B0;
loc_82CD68A0:
	// bl 0x82922350
	ctx.lr = 0x82CD68A4;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD68AC;
	sub_821B0060(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r29,108
	ctx.r3.s64 = ctx.r29.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CD68BC;
	sub_821BB018(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD68C4;
	sub_82CC1D70(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bge cr6,0x82cd68d8
	if (!cr6.lt) goto loc_82CD68D8;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_82CD68D8:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r10,r10,32632
	ctx.r10.s64 = ctx.r10.s64 + 32632;
loc_82CD68E0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd6904
	if (cr0.eq) goto loc_82CD6904;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd68e0
	if (cr6.eq) goto loc_82CD68E0;
loc_82CD6904:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd6914
	if (!cr0.eq) goto loc_82CD6914;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,18672(r28)
	PPC_STORE_U32(ctx.r28.u32 + 18672, ctx.r11.u32);
loc_82CD6914:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cd6878
	goto loc_82CD6878;
}

__attribute__((alias("__imp__sub_82CD691C"))) PPC_WEAK_FUNC(sub_82CD691C);
PPC_FUNC_IMPL(__imp__sub_82CD691C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD6920"))) PPC_WEAK_FUNC(sub_82CD6920);
PPC_FUNC_IMPL(__imp__sub_82CD6920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CD6928;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	ctx.r11.s64 = -1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r11,18812(r3)
	PPC_STORE_U32(ctx.r3.u32 + 18812, ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cd6950
	if (!cr6.eq) goto loc_82CD6950;
loc_82CD6944:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD6948:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82CD6950:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD6964;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD6970;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd6990
	if (!cr6.eq) goto loc_82CD6990;
loc_82CD697C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD698C;
	sub_821BABE8(ctx, base);
	// b 0x82cd6944
	goto loc_82CD6944;
loc_82CD6990:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD6998;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd69c0
	if (cr0.eq) goto loc_82CD69C0;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd69b4
	if (!cr6.lt) goto loc_82CD69B4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CD69B4:
	// bl 0x82922260
	ctx.lr = 0x82CD69B8;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd69c4
	goto loc_82CD69C4;
loc_82CD69C0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CD69C4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd697c
	if (cr6.eq) goto loc_82CD697C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD69D8;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD69F0;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd6a38
	if (cr6.eq) goto loc_82CD6A38;
	// bl 0x82922350
	ctx.lr = 0x82CD6A04;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6A0C;
	sub_821B0060(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CD6A10:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD6A20;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD6A30;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd6948
	goto loc_82CD6948;
loc_82CD6A38:
	// bl 0x82922350
	ctx.lr = 0x82CD6A3C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6A44;
	sub_821B0060(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r29,108
	ctx.r3.s64 = ctx.r29.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CD6A54;
	sub_821BB018(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD6A5C;
	sub_82CC1D70(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bge cr6,0x82cd6a70
	if (!cr6.lt) goto loc_82CD6A70;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_82CD6A70:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r10,r10,32632
	ctx.r10.s64 = ctx.r10.s64 + 32632;
loc_82CD6A78:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd6a9c
	if (cr0.eq) goto loc_82CD6A9C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd6a78
	if (cr6.eq) goto loc_82CD6A78;
loc_82CD6A9C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd6aac
	if (!cr0.eq) goto loc_82CD6AAC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,18812(r28)
	PPC_STORE_U32(ctx.r28.u32 + 18812, ctx.r11.u32);
loc_82CD6AAC:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cd6a10
	goto loc_82CD6A10;
}

__attribute__((alias("__imp__sub_82CD6AB4"))) PPC_WEAK_FUNC(sub_82CD6AB4);
PPC_FUNC_IMPL(__imp__sub_82CD6AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD6AB8"))) PPC_WEAK_FUNC(sub_82CD6AB8);
PPC_FUNC_IMPL(__imp__sub_82CD6AB8) {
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
	// addi r31,r3,18848
	ctx.r31.s64 = ctx.r3.s64 + 18848;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD6AE0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD6AE8;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD6AF0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,20672
	ctx.r4.s64 = ctx.r11.s64 + 20672;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD6B00;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD6B24"))) PPC_WEAK_FUNC(sub_82CD6B24);
PPC_FUNC_IMPL(__imp__sub_82CD6B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD6B28"))) PPC_WEAK_FUNC(sub_82CD6B28);
PPC_FUNC_IMPL(__imp__sub_82CD6B28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CD6B30;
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
	// bne cr6,0x82cd6b50
	if (!cr6.eq) goto loc_82CD6B50;
loc_82CD6B44:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD6B48:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82CD6B50:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD6B64;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD6B70;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd6b90
	if (!cr6.eq) goto loc_82CD6B90;
loc_82CD6B7C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD6B8C;
	sub_821BABE8(ctx, base);
	// b 0x82cd6b44
	goto loc_82CD6B44;
loc_82CD6B90:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD6B98;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd6bc0
	if (cr0.eq) goto loc_82CD6BC0;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd6bb4
	if (!cr6.lt) goto loc_82CD6BB4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CD6BB4:
	// bl 0x82922260
	ctx.lr = 0x82CD6BB8;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd6bc4
	goto loc_82CD6BC4;
loc_82CD6BC0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CD6BC4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd6b7c
	if (cr6.eq) goto loc_82CD6B7C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CD6BD8;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD6BF0;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd6c20
	if (cr6.eq) goto loc_82CD6C20;
	// bl 0x82922350
	ctx.lr = 0x82CD6C04;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6C0C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD6C1C;
	sub_821BABE8(ctx, base);
	// b 0x82cd6b7c
	goto loc_82CD6B7C;
loc_82CD6C20:
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r10,-18328
	ctx.r5.s64 = ctx.r10.s64 + -18328;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82922520
	ctx.lr = 0x82CD6C3C;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd6c84
	if (cr6.eq) goto loc_82CD6C84;
	// bl 0x82922350
	ctx.lr = 0x82CD6C50;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6C58;
	sub_821B0060(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CD6C5C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD6C6C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD6C7C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd6b48
	goto loc_82CD6B48;
loc_82CD6C84:
	// bl 0x82922350
	ctx.lr = 0x82CD6C88;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6C90;
	sub_821B0060(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// bge cr6,0x82cd6ca4
	if (!cr6.lt) goto loc_82CD6CA4;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
loc_82CD6CA4:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r10,r10,32632
	ctx.r10.s64 = ctx.r10.s64 + 32632;
loc_82CD6CAC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd6cd0
	if (cr0.eq) goto loc_82CD6CD0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd6cac
	if (cr6.eq) goto loc_82CD6CAC;
loc_82CD6CD0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd6ce0
	if (!cr0.eq) goto loc_82CD6CE0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,18984(r29)
	PPC_STORE_U32(ctx.r29.u32 + 18984, ctx.r11.u32);
loc_82CD6CE0:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cd6c5c
	goto loc_82CD6C5C;
}

__attribute__((alias("__imp__sub_82CD6CE8"))) PPC_WEAK_FUNC(sub_82CD6CE8);
PPC_FUNC_IMPL(__imp__sub_82CD6CE8) {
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
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,19124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 19124, ctx.r11.u32);
	// addi r31,r3,18988
	ctx.r31.s64 = ctx.r3.s64 + 18988;
	// stw r10,19128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 19128, ctx.r10.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD6D20;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD6D28;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD6D30;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30200
	ctx.r4.s64 = ctx.r11.s64 + -30200;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD6D40;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD6D64"))) PPC_WEAK_FUNC(sub_82CD6D64);
PPC_FUNC_IMPL(__imp__sub_82CD6D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD6D68"))) PPC_WEAK_FUNC(sub_82CD6D68);
PPC_FUNC_IMPL(__imp__sub_82CD6D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CD6D70;
	__savegprlr_27(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,3
	ctx.r27.s64 = 3;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r27,19124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 19124, ctx.r27.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r28,19128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 19128, ctx.r28.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cd6da0
	if (!cr6.eq) goto loc_82CD6DA0;
loc_82CD6D94:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD6D98:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82CD6DA0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD6DB4;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD6DC0;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd6de0
	if (!cr6.eq) goto loc_82CD6DE0;
loc_82CD6DCC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD6DDC;
	sub_821BABE8(ctx, base);
	// b 0x82cd6d94
	goto loc_82CD6D94;
loc_82CD6DE0:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD6DE8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd6e10
	if (cr0.eq) goto loc_82CD6E10;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd6e04
	if (!cr6.lt) goto loc_82CD6E04;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CD6E04:
	// bl 0x82922260
	ctx.lr = 0x82CD6E08;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd6e14
	goto loc_82CD6E14;
loc_82CD6E10:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CD6E14:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd6dcc
	if (cr6.eq) goto loc_82CD6DCC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD6E28;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD6E40;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd6e70
	if (cr6.eq) goto loc_82CD6E70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD6E54;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6E5C;
	sub_821B0060(ctx, base);
loc_82CD6E5C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD6E6C;
	sub_821BABE8(ctx, base);
	// b 0x82cd6dcc
	goto loc_82CD6DCC;
loc_82CD6E70:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CD6E7C;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30160
	ctx.r5.s64 = ctx.r11.s64 + -30160;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD6E94;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd6ec4
	if (cr6.eq) goto loc_82CD6EC4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD6EA8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6EB0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD6EC0;
	sub_821BABE8(ctx, base);
	// b 0x82cd6e5c
	goto loc_82CD6E5C;
loc_82CD6EC4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CD6ED0;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30176
	ctx.r5.s64 = ctx.r11.s64 + -30176;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD6EE8;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd6f20
	if (!cr6.eq) goto loc_82CD6F20;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd6f0c
	if (!cr6.lt) goto loc_82CD6F0C;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CD6F0C:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CD6F14;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd6f20
	if (!cr6.eq) goto loc_82CD6F20;
	// stb r30,1805(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1805, ctx.r30.u8);
loc_82CD6F20:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD6F28;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD6F30;
	sub_821B0060(ctx, base);
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd6f44
	if (!cr6.lt) goto loc_82CD6F44;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CD6F44:
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82391160
	ctx.lr = 0x82CD6F4C;
	sub_82391160(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82cd6fa4
	if (!cr6.eq) goto loc_82CD6FA4;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CD6F5C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD6F6C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD6F7C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD6F8C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD6F9C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd6d98
	goto loc_82CD6D98;
loc_82CD6FA4:
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bge cr6,0x82cd6fb8
	if (!cr6.lt) goto loc_82CD6FB8;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_82CD6FB8:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r10,r10,32632
	ctx.r10.s64 = ctx.r10.s64 + 32632;
loc_82CD6FC0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd6fe4
	if (cr0.eq) goto loc_82CD6FE4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd6fc0
	if (cr6.eq) goto loc_82CD6FC0;
loc_82CD6FE4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd7060
	if (!cr0.eq) goto loc_82CD7060;
	// bl 0x822dca78
	ctx.lr = 0x82CD6FF0;
	sub_822DCA78(ctx, base);
	// lwz r11,1800(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1800);
	// stw r3,19128(r29)
	PPC_STORE_U32(ctx.r29.u32 + 19128, ctx.r3.u32);
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x82cd703c
	if (cr6.lt) goto loc_82CD703C;
	// beq cr6,0x82cd702c
	if (cr6.eq) goto loc_82CD702C;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x82cd701c
	if (cr6.lt) goto loc_82CD701C;
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r27,19124(r29)
	PPC_STORE_U32(ctx.r29.u32 + 19124, ctx.r27.u32);
	// stw r11,1800(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1800, ctx.r11.u32);
	// b 0x82cd7060
	goto loc_82CD7060;
loc_82CD701C:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,19124(r29)
	PPC_STORE_U32(ctx.r29.u32 + 19124, ctx.r10.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x82cd7048
	goto loc_82CD7048;
loc_82CD702C:
	// stw r30,19124(r29)
	PPC_STORE_U32(ctx.r29.u32 + 19124, ctx.r30.u32);
	// stw r27,1800(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1800, ctx.r27.u32);
	// stb r30,1806(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1806, ctx.r30.u8);
	// b 0x82cd704c
	goto loc_82CD704C;
loc_82CD703C:
	// stw r28,19124(r29)
	PPC_STORE_U32(ctx.r29.u32 + 19124, ctx.r28.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r28,1806(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1806, ctx.r28.u8);
loc_82CD7048:
	// stw r10,1800(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1800, ctx.r10.u32);
loc_82CD704C:
	// lwz r11,1728(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1728);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd7060
	if (!cr6.eq) goto loc_82CD7060;
	// lwz r11,5340(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 5340);
	// stw r11,1728(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1728, ctx.r11.u32);
loc_82CD7060:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x82cd6f5c
	goto loc_82CD6F5C;
}

__attribute__((alias("__imp__sub_82CD7068"))) PPC_WEAK_FUNC(sub_82CD7068);
PPC_FUNC_IMPL(__imp__sub_82CD7068) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r3,19132
	ctx.r31.s64 = ctx.r3.s64 + 19132;
	// stb r11,19268(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19268, ctx.r11.u8);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD7098;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD70A0;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD70A8;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30148
	ctx.r4.s64 = ctx.r11.s64 + -30148;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD70B8;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD70DC"))) PPC_WEAK_FUNC(sub_82CD70DC);
PPC_FUNC_IMPL(__imp__sub_82CD70DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD70E0"))) PPC_WEAK_FUNC(sub_82CD70E0);
PPC_FUNC_IMPL(__imp__sub_82CD70E0) {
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
	// addi r30,r3,19132
	ctx.r30.s64 = ctx.r3.s64 + 19132;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CD7104;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd7184
	if (cr0.eq) goto loc_82CD7184;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CD7114;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd7184
	if (!cr6.eq) goto loc_82CD7184;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82CD7130;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD713C;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd7150
	if (!cr6.eq) goto loc_82CD7150;
	// stb r11,19268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19268, ctx.r11.u8);
	// b 0x82cd7164
	goto loc_82CD7164;
loc_82CD7150:
	// lwz r11,1800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1800);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r10,19268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19268, ctx.r10.u8);
	// stw r11,1800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1800, ctx.r11.u32);
loc_82CD7164:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CD716C;
	sub_82CC1D48(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD717C;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cd7188
	goto loc_82CD7188;
loc_82CD7184:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD7188:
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

__attribute__((alias("__imp__sub_82CD71A0"))) PPC_WEAK_FUNC(sub_82CD71A0);
PPC_FUNC_IMPL(__imp__sub_82CD71A0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r3,19272
	ctx.r31.s64 = ctx.r3.s64 + 19272;
	// stb r11,19408(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19408, ctx.r11.u8);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD71D0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD71D8;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD71E0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30124
	ctx.r4.s64 = ctx.r11.s64 + -30124;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD71F0;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD7214"))) PPC_WEAK_FUNC(sub_82CD7214);
PPC_FUNC_IMPL(__imp__sub_82CD7214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD7218"))) PPC_WEAK_FUNC(sub_82CD7218);
PPC_FUNC_IMPL(__imp__sub_82CD7218) {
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
	// addi r31,r3,19272
	ctx.r31.s64 = ctx.r3.s64 + 19272;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD7240;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD7248;
	sub_82CC1D70(ctx, base);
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

__attribute__((alias("__imp__sub_82CD725C"))) PPC_WEAK_FUNC(sub_82CD725C);
PPC_FUNC_IMPL(__imp__sub_82CD725C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD7260"))) PPC_WEAK_FUNC(sub_82CD7260);
PPC_FUNC_IMPL(__imp__sub_82CD7260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CD7268;
	__savegprlr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stb r28,19408(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19408, ctx.r28.u8);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cd7290
	if (!cr6.eq) goto loc_82CD7290;
loc_82CD7284:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD7288:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82CD7290:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD72A4;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD72B0;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd72d0
	if (!cr6.eq) goto loc_82CD72D0;
loc_82CD72BC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD72CC;
	sub_821BABE8(ctx, base);
	// b 0x82cd7284
	goto loc_82CD7284;
loc_82CD72D0:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD72D8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd7300
	if (cr0.eq) goto loc_82CD7300;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd72f4
	if (!cr6.lt) goto loc_82CD72F4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CD72F4:
	// bl 0x82922260
	ctx.lr = 0x82CD72F8;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd7304
	goto loc_82CD7304;
loc_82CD7300:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CD7304:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd72bc
	if (cr6.eq) goto loc_82CD72BC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD7318;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD7330;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd7360
	if (cr6.eq) goto loc_82CD7360;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD7344;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD734C;
	sub_821B0060(ctx, base);
loc_82CD734C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD735C;
	sub_821BABE8(ctx, base);
	// b 0x82cd72bc
	goto loc_82CD72BC;
loc_82CD7360:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CD736C;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30092
	ctx.r5.s64 = ctx.r11.s64 + -30092;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD7384;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd73b4
	if (cr6.eq) goto loc_82CD73B4;
	// bl 0x82922350
	ctx.lr = 0x82CD7398;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD73A0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD73B0;
	sub_821BABE8(ctx, base);
	// b 0x82cd734c
	goto loc_82CD734C;
loc_82CD73B4:
	// bl 0x82922350
	ctx.lr = 0x82CD73B8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD73C0;
	sub_821B0060(ctx, base);
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd73d4
	if (!cr6.lt) goto loc_82CD73D4;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CD73D4:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD73DC;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82cd7420
	if (!cr6.eq) goto loc_82CD7420;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CD73E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD73F8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD7408;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD7418;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd7288
	goto loc_82CD7288;
loc_82CD7420:
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bge cr6,0x82cd7434
	if (!cr6.lt) goto loc_82CD7434;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_82CD7434:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r10,r10,32632
	ctx.r10.s64 = ctx.r10.s64 + 32632;
loc_82CD743C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd7460
	if (cr0.eq) goto loc_82CD7460;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd743c
	if (cr6.eq) goto loc_82CD743C;
loc_82CD7460:
	// li r31,1
	ctx.r31.s64 = 1;
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd73e8
	if (!cr0.eq) goto loc_82CD73E8;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82cd7480
	if (cr6.lt) goto loc_82CD7480;
	// bne cr6,0x82cd7480
	if (!cr6.eq) goto loc_82CD7480;
	// stb r31,19408(r29)
	PPC_STORE_U8(ctx.r29.u32 + 19408, ctx.r31.u8);
	// b 0x82cd73e8
	goto loc_82CD73E8;
loc_82CD7480:
	// stb r28,19408(r29)
	PPC_STORE_U8(ctx.r29.u32 + 19408, ctx.r28.u8);
	// b 0x82cd73e8
	goto loc_82CD73E8;
}

__attribute__((alias("__imp__sub_82CD7488"))) PPC_WEAK_FUNC(sub_82CD7488);
PPC_FUNC_IMPL(__imp__sub_82CD7488) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r3,19412
	ctx.r31.s64 = ctx.r3.s64 + 19412;
	// stb r11,19548(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19548, ctx.r11.u8);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r11,19552(r3)
	PPC_STORE_U32(ctx.r3.u32 + 19552, ctx.r11.u32);
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r10,-2320
	ctx.r4.s64 = ctx.r10.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD74BC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD74C4;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD74CC;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30076
	ctx.r4.s64 = ctx.r11.s64 + -30076;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD74DC;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD7500"))) PPC_WEAK_FUNC(sub_82CD7500);
PPC_FUNC_IMPL(__imp__sub_82CD7500) {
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
	// addi r31,r3,19412
	ctx.r31.s64 = ctx.r3.s64 + 19412;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD7528;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD7530;
	sub_82CC1D70(ctx, base);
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

__attribute__((alias("__imp__sub_82CD7544"))) PPC_WEAK_FUNC(sub_82CD7544);
PPC_FUNC_IMPL(__imp__sub_82CD7544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD7548"))) PPC_WEAK_FUNC(sub_82CD7548);
PPC_FUNC_IMPL(__imp__sub_82CD7548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CD7550;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stb r28,19548(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19548, ctx.r28.u8);
	// addi r29,r3,19552
	ctx.r29.s64 = ctx.r3.s64 + 19552;
	// stw r28,19552(r3)
	PPC_STORE_U32(ctx.r3.u32 + 19552, ctx.r28.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cd7580
	if (!cr6.eq) goto loc_82CD7580;
loc_82CD7574:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD7578:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82CD7580:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD7594;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD75A0;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd75c0
	if (!cr6.eq) goto loc_82CD75C0;
loc_82CD75AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD75BC;
	sub_821BABE8(ctx, base);
	// b 0x82cd7574
	goto loc_82CD7574;
loc_82CD75C0:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD75C8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd75f0
	if (cr0.eq) goto loc_82CD75F0;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd75e4
	if (!cr6.lt) goto loc_82CD75E4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CD75E4:
	// bl 0x82922260
	ctx.lr = 0x82CD75E8;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd75f4
	goto loc_82CD75F4;
loc_82CD75F0:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CD75F4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd75ac
	if (cr6.eq) goto loc_82CD75AC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD7608;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD7620;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd7668
	if (cr6.eq) goto loc_82CD7668;
	// bl 0x82922350
	ctx.lr = 0x82CD7634;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD763C;
	sub_821B0060(ctx, base);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CD7640:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD7650;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD7660;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd7578
	goto loc_82CD7578;
loc_82CD7668:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30048
	ctx.r5.s64 = ctx.r11.s64 + -30048;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD767C;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd768c
	if (cr6.eq) goto loc_82CD768C;
	// stw r28,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r28.u32);
loc_82CD768C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD7694;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD769C;
	sub_821B0060(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bge cr6,0x82cd76b0
	if (!cr6.lt) goto loc_82CD76B0;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_82CD76B0:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r10,r10,32632
	ctx.r10.s64 = ctx.r10.s64 + 32632;
loc_82CD76B8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd76dc
	if (cr0.eq) goto loc_82CD76DC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd76b8
	if (cr6.eq) goto loc_82CD76B8;
loc_82CD76DC:
	// li r31,1
	ctx.r31.s64 = 1;
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd7640
	if (!cr0.eq) goto loc_82CD7640;
	// stb r31,19548(r27)
	PPC_STORE_U8(ctx.r27.u32 + 19548, ctx.r31.u8);
	// b 0x82cd7640
	goto loc_82CD7640;
}

__attribute__((alias("__imp__sub_82CD76F0"))) PPC_WEAK_FUNC(sub_82CD76F0);
PPC_FUNC_IMPL(__imp__sub_82CD76F0) {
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
	// addi r31,r3,19556
	ctx.r31.s64 = ctx.r3.s64 + 19556;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD7718;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD7720;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD7728;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30036
	ctx.r4.s64 = ctx.r11.s64 + -30036;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD7738;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD775C"))) PPC_WEAK_FUNC(sub_82CD775C);
PPC_FUNC_IMPL(__imp__sub_82CD775C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD7760"))) PPC_WEAK_FUNC(sub_82CD7760);
PPC_FUNC_IMPL(__imp__sub_82CD7760) {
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
	// addi r30,r3,19556
	ctx.r30.s64 = ctx.r3.s64 + 19556;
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
	ctx.lr = 0x82CD7790;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD7798;
	sub_82CC1D70(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,19828(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19828, ctx.r11.u8);
	// stw r11,19832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19832, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD77BC"))) PPC_WEAK_FUNC(sub_82CD77BC);
PPC_FUNC_IMPL(__imp__sub_82CD77BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD77C0"))) PPC_WEAK_FUNC(sub_82CD77C0);
PPC_FUNC_IMPL(__imp__sub_82CD77C0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r3,19692
	ctx.r31.s64 = ctx.r3.s64 + 19692;
	// stb r11,19828(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19828, ctx.r11.u8);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r11,19832(r3)
	PPC_STORE_U32(ctx.r3.u32 + 19832, ctx.r11.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r10,-2320
	ctx.r4.s64 = ctx.r10.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD77FC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD7804;
	sub_82CC1D70(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,5368(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5368);
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD7818;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD7820;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30000
	ctx.r4.s64 = ctx.r11.s64 + -30000;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD7830;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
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

__attribute__((alias("__imp__sub_82CD7858"))) PPC_WEAK_FUNC(sub_82CD7858);
PPC_FUNC_IMPL(__imp__sub_82CD7858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CD7860;
	__savegprlr_27(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stb r27,19828(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19828, ctx.r27.u8);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r27,19832(r3)
	PPC_STORE_U32(ctx.r3.u32 + 19832, ctx.r27.u32);
	// bne cr6,0x82cd788c
	if (!cr6.eq) goto loc_82CD788C;
loc_82CD7880:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD7884:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82CD788C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD78A0;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD78AC;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd78cc
	if (!cr6.eq) goto loc_82CD78CC;
loc_82CD78B8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD78C8;
	sub_821BABE8(ctx, base);
	// b 0x82cd7880
	goto loc_82CD7880;
loc_82CD78CC:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD78D4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd78fc
	if (cr0.eq) goto loc_82CD78FC;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd78f0
	if (!cr6.lt) goto loc_82CD78F0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CD78F0:
	// bl 0x82922260
	ctx.lr = 0x82CD78F4;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82cd7900
	goto loc_82CD7900;
loc_82CD78FC:
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_82CD7900:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cd78b8
	if (cr6.eq) goto loc_82CD78B8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CD7914;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD792C;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd795c
	if (cr6.eq) goto loc_82CD795C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD7940;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD7948;
	sub_821B0060(ctx, base);
loc_82CD7948:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD7958;
	sub_821BABE8(ctx, base);
	// b 0x82cd78b8
	goto loc_82CD78B8;
loc_82CD795C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CD7968;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29968
	ctx.r5.s64 = ctx.r11.s64 + -29968;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD7980;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd79b0
	if (cr6.eq) goto loc_82CD79B0;
loc_82CD798C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD7994;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD799C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CD79AC;
	sub_821BABE8(ctx, base);
	// b 0x82cd7948
	goto loc_82CD7948;
loc_82CD79B0:
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd79c4
	if (!cr6.lt) goto loc_82CD79C4;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CD79C4:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD79CC;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd798c
	if (cr6.eq) goto loc_82CD798C;
	// lwz r6,148(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r7,128(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// bge cr6,0x82cd79ec
	if (!cr6.lt) goto loc_82CD79EC;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
loc_82CD79EC:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r8,r10,32632
	ctx.r8.s64 = ctx.r10.s64 + 32632;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82CD79F8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r5,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	// beq 0x82cd7a1c
	if (cr0.eq) goto loc_82CD7A1C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd79f8
	if (cr6.eq) goto loc_82CD79F8;
loc_82CD7A1C:
	// li r31,1
	ctx.r31.s64 = 1;
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd7ab8
	if (!cr0.eq) goto loc_82CD7AB8;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82cd7af8
	if (cr6.lt) goto loc_82CD7AF8;
	// bne cr6,0x82cd7af8
	if (!cr6.eq) goto loc_82CD7AF8;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30720
	ctx.r5.s64 = ctx.r11.s64 + -30720;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD7A50;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd7aa8
	if (cr6.eq) goto loc_82CD7AA8;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82CD7A60:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD7A68;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD7A70;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CD7A80;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD7A90;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD7AA0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd7884
	goto loc_82CD7884;
loc_82CD7AA8:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stb r31,19828(r28)
	PPC_STORE_U8(ctx.r28.u32 + 19828, ctx.r31.u8);
	// stw r11,19832(r28)
	PPC_STORE_U32(ctx.r28.u32 + 19832, ctx.r11.u32);
	// b 0x82cd7a60
	goto loc_82CD7A60;
loc_82CD7AB8:
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// bge cr6,0x82cd7ac8
	if (!cr6.lt) goto loc_82CD7AC8;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
loc_82CD7AC8:
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82CD7ACC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd7af0
	if (cr0.eq) goto loc_82CD7AF0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd7acc
	if (cr6.eq) goto loc_82CD7ACC;
loc_82CD7AF0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd7a60
	if (!cr0.eq) goto loc_82CD7A60;
loc_82CD7AF8:
	// stb r27,19828(r28)
	PPC_STORE_U8(ctx.r28.u32 + 19828, ctx.r27.u8);
	// stw r27,19832(r28)
	PPC_STORE_U32(ctx.r28.u32 + 19832, ctx.r27.u32);
	// b 0x82cd7a60
	goto loc_82CD7A60;
}

__attribute__((alias("__imp__sub_82CD7B04"))) PPC_WEAK_FUNC(sub_82CD7B04);
PPC_FUNC_IMPL(__imp__sub_82CD7B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD7B08"))) PPC_WEAK_FUNC(sub_82CD7B08);
PPC_FUNC_IMPL(__imp__sub_82CD7B08) {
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
	// addi r31,r3,19972
	ctx.r31.s64 = ctx.r3.s64 + 19972;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD7B30;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD7B38;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD7B40;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-29920
	ctx.r4.s64 = ctx.r11.s64 + -29920;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD7B50;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD7B74"))) PPC_WEAK_FUNC(sub_82CD7B74);
PPC_FUNC_IMPL(__imp__sub_82CD7B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD7B78"))) PPC_WEAK_FUNC(sub_82CD7B78);
PPC_FUNC_IMPL(__imp__sub_82CD7B78) {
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
	// addi r31,r3,19972
	ctx.r31.s64 = ctx.r3.s64 + 19972;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD7BA0;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD7BA8;
	sub_82CC1D70(ctx, base);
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

__attribute__((alias("__imp__sub_82CD7BBC"))) PPC_WEAK_FUNC(sub_82CD7BBC);
PPC_FUNC_IMPL(__imp__sub_82CD7BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD7BC0"))) PPC_WEAK_FUNC(sub_82CD7BC0);
PPC_FUNC_IMPL(__imp__sub_82CD7BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CD7BC8;
	__savegprlr_26(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r28,20108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20108, ctx.r28.u32);
	// addi r26,r3,20112
	ctx.r26.s64 = ctx.r3.s64 + 20112;
	// stw r28,20112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20112, ctx.r28.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stb r28,20116(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20116, ctx.r28.u8);
	// stb r28,20117(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20117, ctx.r28.u8);
	// stb r28,20118(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20118, ctx.r28.u8);
	// stb r28,20119(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20119, ctx.r28.u8);
	// stb r28,20120(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20120, ctx.r28.u8);
	// stb r28,20121(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20121, ctx.r28.u8);
	// bne cr6,0x82cd7c10
	if (!cr6.eq) goto loc_82CD7C10;
loc_82CD7C04:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD7C08:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_82CD7C10:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD7C24;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD7C30;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd7c50
	if (!cr6.eq) goto loc_82CD7C50;
loc_82CD7C3C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD7C4C;
	sub_821BABE8(ctx, base);
	// b 0x82cd7c04
	goto loc_82CD7C04;
loc_82CD7C50:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD7C58;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd7c80
	if (cr0.eq) goto loc_82CD7C80;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd7c74
	if (!cr6.lt) goto loc_82CD7C74;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CD7C74:
	// bl 0x82922260
	ctx.lr = 0x82CD7C78;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd7c84
	goto loc_82CD7C84;
loc_82CD7C80:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CD7C84:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd7c3c
	if (cr6.eq) goto loc_82CD7C3C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD7C98;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD7CB0;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd7ce0
	if (cr6.eq) goto loc_82CD7CE0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD7CC4;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD7CCC;
	sub_821B0060(ctx, base);
loc_82CD7CCC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD7CDC;
	sub_821BABE8(ctx, base);
	// b 0x82cd7c3c
	goto loc_82CD7C3C;
loc_82CD7CE0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CD7CEC;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30160
	ctx.r5.s64 = ctx.r11.s64 + -30160;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD7D04;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd7d34
	if (cr6.eq) goto loc_82CD7D34;
loc_82CD7D10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD7D18;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD7D20;
	sub_821B0060(ctx, base);
loc_82CD7D20:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD7D30;
	sub_821BABE8(ctx, base);
	// b 0x82cd7ccc
	goto loc_82CD7CCC;
loc_82CD7D34:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd7d48
	if (!cr6.lt) goto loc_82CD7D48;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CD7D48:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82391160
	ctx.lr = 0x82CD7D50;
	sub_82391160(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd7d10
	if (cr6.eq) goto loc_82CD7D10;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CD7D68;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29876
	ctx.r5.s64 = ctx.r11.s64 + -29876;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD7D80;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd7db0
	if (cr6.eq) goto loc_82CD7DB0;
loc_82CD7D8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD7D94;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD7D9C;
	sub_821B0060(ctx, base);
loc_82CD7D9C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD7DAC;
	sub_821BABE8(ctx, base);
	// b 0x82cd7d20
	goto loc_82CD7D20;
loc_82CD7DB0:
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd7dc4
	if (!cr6.lt) goto loc_82CD7DC4;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CD7DC4:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD7DCC;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd7d8c
	if (cr6.eq) goto loc_82CD7D8C;
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// stb r11,20120(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20120, ctx.r11.u8);
	// bl 0x821ba028
	ctx.lr = 0x82CD7DEC;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29884
	ctx.r5.s64 = ctx.r11.s64 + -29884;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD7E04;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd7e34
	if (cr6.eq) goto loc_82CD7E34;
loc_82CD7E10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD7E18;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD7E20;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CD7E30;
	sub_821BABE8(ctx, base);
	// b 0x82cd7d9c
	goto loc_82CD7D9C;
loc_82CD7E34:
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd7e48
	if (!cr6.lt) goto loc_82CD7E48;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CD7E48:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CD7E50;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd7e10
	if (cr6.eq) goto loc_82CD7E10;
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r5,r10,-29892
	ctx.r5.s64 = ctx.r10.s64 + -29892;
	// stb r11,20121(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20121, ctx.r11.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CD7E7C;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd7ef8
	if (cr6.eq) goto loc_82CD7EF8;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// bl 0x82922350
	ctx.lr = 0x82CD7E94;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD7E9C;
	sub_821B0060(ctx, base);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CD7EA0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CD7EB0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD7EC0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD7ED0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD7EE0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD7EF0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd7c08
	goto loc_82CD7C08;
loc_82CD7EF8:
	// bl 0x82922350
	ctx.lr = 0x82CD7EFC;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD7F04;
	sub_821B0060(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bge cr6,0x82cd7f18
	if (!cr6.lt) goto loc_82CD7F18;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_82CD7F18:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r10,r10,32632
	ctx.r10.s64 = ctx.r10.s64 + 32632;
loc_82CD7F20:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd7f44
	if (cr0.eq) goto loc_82CD7F44;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd7f20
	if (cr6.eq) goto loc_82CD7F20;
loc_82CD7F44:
	// li r31,1
	ctx.r31.s64 = 1;
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cd7ea0
	if (!cr0.eq) goto loc_82CD7EA0;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd7ea0
	if (cr0.eq) goto loc_82CD7EA0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd7ea0
	if (cr6.eq) goto loc_82CD7EA0;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// blt cr6,0x82cd7f7c
	if (cr6.lt) goto loc_82CD7F7C;
	// stw r28,20108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20108, ctx.r28.u32);
	// b 0x82cd7f98
	goto loc_82CD7F98;
loc_82CD7F7C:
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20108, ctx.r11.u32);
loc_82CD7F98:
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// bne cr6,0x82cd7fbc
	if (!cr6.eq) goto loc_82CD7FBC;
	// stb r31,20116(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20116, ctx.r31.u8);
loc_82CD7FA4:
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(ctx.r27.s32, 4, xer);
	// stb r28,20117(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20117, ctx.r28.u8);
	// bne cr6,0x82cd7fcc
	if (!cr6.eq) goto loc_82CD7FCC;
	// stb r31,20118(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20118, ctx.r31.u8);
loc_82CD7FB4:
	// stb r28,20119(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20119, ctx.r28.u8);
	// b 0x82cd7ea0
	goto loc_82CD7EA0;
loc_82CD7FBC:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// stb r28,20116(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20116, ctx.r28.u8);
	// bne cr6,0x82cd7fa4
	if (!cr6.eq) goto loc_82CD7FA4;
	// stb r31,20117(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20117, ctx.r31.u8);
loc_82CD7FCC:
	// cmpwi cr6,r27,3
	cr6.compare<int32_t>(ctx.r27.s32, 3, xer);
	// stb r28,20118(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20118, ctx.r28.u8);
	// bne cr6,0x82cd7fb4
	if (!cr6.eq) goto loc_82CD7FB4;
	// stb r31,20119(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20119, ctx.r31.u8);
	// b 0x82cd7ea0
	goto loc_82CD7EA0;
}

__attribute__((alias("__imp__sub_82CD7FE0"))) PPC_WEAK_FUNC(sub_82CD7FE0);
PPC_FUNC_IMPL(__imp__sub_82CD7FE0) {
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
	// addi r31,r3,20124
	ctx.r31.s64 = ctx.r3.s64 + 20124;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD8008;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD8010;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD8018;
	sub_82CB8AE0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391108
	ctx.lr = 0x82CD8024;
	sub_82391108(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-18292
	ctx.r4.s64 = ctx.r11.s64 + -18292;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CD803C;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21372
	ctx.r4.s64 = ctx.r11.s64 + 21372;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD804C;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD8070"))) PPC_WEAK_FUNC(sub_82CD8070);
PPC_FUNC_IMPL(__imp__sub_82CD8070) {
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
	// stw r4,20920(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20920, ctx.r4.u32);
	// addi r31,r3,20784
	ctx.r31.s64 = ctx.r3.s64 + 20784;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD80A4;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD80AC;
	sub_82CC1D70(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD80C0;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD80C8;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21676
	ctx.r4.s64 = ctx.r11.s64 + 21676;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD80D8;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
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

__attribute__((alias("__imp__sub_82CD8100"))) PPC_WEAK_FUNC(sub_82CD8100);
PPC_FUNC_IMPL(__imp__sub_82CD8100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CD8108;
	__savegprlr_24(ctx, base);
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cd8128
	if (!cr6.eq) goto loc_82CD8128;
loc_82CD811C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD8120:
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
loc_82CD8128:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CD8130;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd811c
	if (cr6.eq) goto loc_82CD811C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD8150;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD815C;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd817c
	if (!cr6.eq) goto loc_82CD817C;
loc_82CD8168:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD8178;
	sub_821BABE8(ctx, base);
	// b 0x82cd811c
	goto loc_82CD811C;
loc_82CD817C:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD8184;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd81b0
	if (cr0.eq) goto loc_82CD81B0;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd81a4
	if (!cr6.lt) goto loc_82CD81A4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CD81A4:
	// bl 0x82922260
	ctx.lr = 0x82CD81A8;
	sub_82922260(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82cd81b4
	goto loc_82CD81B4;
loc_82CD81B0:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82CD81B4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82cd8168
	if (cr6.eq) goto loc_82CD8168;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CD81C8;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CD81D4;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x82CD81E0;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CD81EC;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,316
	ctx.r10.s64 = ctx.r1.s64 + 316;
	// addi r11,r11,-30592
	ctx.r11.s64 = ctx.r11.s64 + -30592;
	// li r29,9
	ctx.r29.s64 = 9;
	// addi r9,r1,240
	ctx.r9.s64 = ctx.r1.s64 + 240;
	// stw r11,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r11.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r29,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r29.u32);
	// stw r9,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r9.u32);
	// addi r11,r1,332
	ctx.r11.s64 = ctx.r1.s64 + 332;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// addi r9,r8,-29840
	ctx.r9.s64 = ctx.r8.s64 + -29840;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r9,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r9.u32);
	// stw r10,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r10.u32);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r29,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r29.u32);
	// addi r8,r8,-32264
	ctx.r8.s64 = ctx.r8.s64 + -32264;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r8,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r8.u32);
	// addi r10,r10,13468
	ctx.r10.s64 = ctx.r10.s64 + 13468;
	// stw r29,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r29.u32);
	// addi r9,r9,-19992
	ctx.r9.s64 = ctx.r9.s64 + -19992;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r10,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r10.u32);
	// stw r9,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r8,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r8.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r8,r27,20480
	ctx.r8.s64 = ctx.r27.s64 + 20480;
	// stw r10,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r10.u32);
	// addi r11,r1,380
	ctx.r11.s64 = ctx.r1.s64 + 380;
	// stw r9,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r9.u32);
	// stw r8,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r8.u32);
	// addi r10,r1,272
	ctx.r10.s64 = ctx.r1.s64 + 272;
	// li r9,4
	ctx.r9.s64 = 4;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r10.u32);
	// addi r26,r27,20624
	ctx.r26.s64 = ctx.r27.s64 + 20624;
	// stw r9,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r9.u32);
	// addi r10,r8,-19580
	ctx.r10.s64 = ctx.r8.s64 + -19580;
	// stw r26,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r26.u32);
	// addi r9,r1,404
	ctx.r9.s64 = ctx.r1.s64 + 404;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r10,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r10.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r31,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r31.u32);
	// addi r25,r27,20592
	ctx.r25.s64 = ctx.r27.s64 + 20592;
	// stw r11,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r11.u32);
	// stw r10,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r10.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stw r25,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r25.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stw r31,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD82DC;
	sub_82922EA8(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD82EC;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,428
	ctx.r10.s64 = ctx.r1.s64 + 428;
	// stw r29,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r29.u32);
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,436
	ctx.r8.s64 = ctx.r1.s64 + 436;
	// stw r11,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r11.u32);
	// stw r9,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r9.u32);
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r31.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD832C;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd8364
	if (!cr6.eq) goto loc_82CD8364;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd8364
	if (cr6.eq) goto loc_82CD8364;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd8358
	if (!cr6.lt) goto loc_82CD8358;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CD8358:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r27,20372
	ctx.r3.s64 = ctx.r27.s64 + 20372;
	// bl 0x82a11f80
	ctx.lr = 0x82CD8364;
	sub_82A11F80(ctx, base);
loc_82CD8364:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lhz r6,0(r26)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r11,-29868
	ctx.r5.s64 = ctx.r11.s64 + -29868;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82d23e18
	ctx.lr = 0x82CD837C;
	sub_82D23E18(ctx, base);
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r24
	ctx.r30.u64 = ctx.r11.u64 & ctx.r24.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD8394;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD839C;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cd8410
	if (!cr0.eq) goto loc_82CD8410;
	// addi r3,r27,20264
	ctx.r3.s64 = ctx.r27.s64 + 20264;
loc_82CD83A8:
	// bl 0x82cd1440
	ctx.lr = 0x82CD83AC;
	sub_82CD1440(ctx, base);
loc_82CD83AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD83BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD83CC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD83DC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CD83EC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD83FC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CD840C;
	sub_821BABE8(ctx, base);
	// b 0x82cd8168
	goto loc_82CD8168;
loc_82CD8410:
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// ld r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r25.u32 + 0);
	// bl 0x82cd3390
	ctx.lr = 0x82CD841C;
	sub_82CD3390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cd8438
	if (!cr0.eq) goto loc_82CD8438;
	// addi r3,r27,20264
	ctx.r3.s64 = ctx.r27.s64 + 20264;
	// bl 0x82cd1440
	ctx.lr = 0x82CD842C;
	sub_82CD1440(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,5360(r27)
	PPC_STORE_U8(ctx.r27.u32 + 5360, ctx.r11.u8);
	// b 0x82cd83ac
	goto loc_82CD83AC;
loc_82CD8438:
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// lwz r4,240(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd844c
	if (!cr6.lt) goto loc_82CD844C;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
loc_82CD844C:
	// addi r30,r27,20264
	ctx.r30.s64 = ctx.r27.s64 + 20264;
	// li r5,101
	ctx.r5.s64 = 101;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CD845C;
	sub_82A11F80(ctx, base);
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd8470
	if (!cr6.lt) goto loc_82CD8470;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CD8470:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r27,20484
	ctx.r3.s64 = ctx.r27.s64 + 20484;
	// bl 0x82a11f80
	ctx.lr = 0x82CD847C;
	sub_82A11F80(ctx, base);
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd8490
	if (!cr6.lt) goto loc_82CD8490;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CD8490:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r27,20626
	ctx.r3.s64 = ctx.r27.s64 + 20626;
	// bl 0x82a11f80
	ctx.lr = 0x82CD849C;
	sub_82A11F80(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x8221ef40
	ctx.lr = 0x82CD84A8;
	sub_8221EF40(ctx, base);
	// addi r4,r27,20600
	ctx.r4.s64 = ctx.r27.s64 + 20600;
	// bl 0x82cc2058
	ctx.lr = 0x82CD84B0;
	sub_82CC2058(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd84c4
	if (cr6.eq) goto loc_82CD84C4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82cd83a8
	goto loc_82CD83A8;
loc_82CD84C4:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd84d8
	if (!cr6.lt) goto loc_82CD84D8;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CD84D8:
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82391160
	ctx.lr = 0x82CD84E0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82cd8568
	if (!cr6.eq) goto loc_82CD8568;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1440
	ctx.lr = 0x82CD84F0;
	sub_82CD1440(ctx, base);
loc_82CD84F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD8500;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD8510;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD8520;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CD8530;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD8540;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CD8550;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD8560;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd8120
	goto loc_82CD8120;
loc_82CD8568:
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r3,20368(r27)
	PPC_STORE_U32(ctx.r27.u32 + 20368, ctx.r3.u32);
	// stb r31,20776(r27)
	PPC_STORE_U8(ctx.r27.u32 + 20776, ctx.r31.u8);
	// b 0x82cd84f0
	goto loc_82CD84F0;
}

__attribute__((alias("__imp__sub_82CD8578"))) PPC_WEAK_FUNC(sub_82CD8578);
PPC_FUNC_IMPL(__imp__sub_82CD8578) {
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
	// stw r4,21080(r3)
	PPC_STORE_U32(ctx.r3.u32 + 21080, ctx.r4.u32);
	// addi r31,r3,20944
	ctx.r31.s64 = ctx.r3.s64 + 20944;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD85AC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD85B4;
	sub_82CC1D70(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD85C8;
	sub_82CB8B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD85D0;
	sub_82CB8AE0(ctx, base);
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

__attribute__((alias("__imp__sub_82CD85EC"))) PPC_WEAK_FUNC(sub_82CD85EC);
PPC_FUNC_IMPL(__imp__sub_82CD85EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD85F0"))) PPC_WEAK_FUNC(sub_82CD85F0);
PPC_FUNC_IMPL(__imp__sub_82CD85F0) {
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
	// addi r31,r3,26608
	ctx.r31.s64 = ctx.r3.s64 + 26608;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD8618;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD8620;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD8628;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-29832
	ctx.r4.s64 = ctx.r11.s64 + -29832;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD8638;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD865C"))) PPC_WEAK_FUNC(sub_82CD865C);
PPC_FUNC_IMPL(__imp__sub_82CD865C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD8660"))) PPC_WEAK_FUNC(sub_82CD8660);
PPC_FUNC_IMPL(__imp__sub_82CD8660) {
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
	// addi r31,r3,32264
	ctx.r31.s64 = ctx.r3.s64 + 32264;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD8688;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD8690;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD8698;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-29832
	ctx.r4.s64 = ctx.r11.s64 + -29832;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD86A8;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD86CC"))) PPC_WEAK_FUNC(sub_82CD86CC);
PPC_FUNC_IMPL(__imp__sub_82CD86CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD86D0"))) PPC_WEAK_FUNC(sub_82CD86D0);
PPC_FUNC_IMPL(__imp__sub_82CD86D0) {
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
	// addi r31,r3,32264
	ctx.r31.s64 = ctx.r3.s64 + 32264;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD86F8;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD8700;
	sub_82CC1D70(ctx, base);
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

__attribute__((alias("__imp__sub_82CD8714"))) PPC_WEAK_FUNC(sub_82CD8714);
PPC_FUNC_IMPL(__imp__sub_82CD8714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD8718"))) PPC_WEAK_FUNC(sub_82CD8718);
PPC_FUNC_IMPL(__imp__sub_82CD8718) {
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
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// ori r11,r11,38792
	ctx.r11.u64 = ctx.r11.u64 | 38792;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stwx r4,r3,r11
	PPC_STORE_U32(ctx.r3.u32 + ctx.r11.u32, ctx.r4.u32);
	// bne cr6,0x82cd874c
	if (!cr6.eq) goto loc_82CD874C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cd87ac
	goto loc_82CD87AC;
loc_82CD874C:
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-26880
	ctx.r31.s64 = ctx.r31.s64 + -26880;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD8768;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD8770;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD8778;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD878C;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21104
	ctx.r4.s64 = ctx.r11.s64 + 21104;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD879C;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CD87AC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD87C4"))) PPC_WEAK_FUNC(sub_82CD87C4);
PPC_FUNC_IMPL(__imp__sub_82CD87C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD87C8"))) PPC_WEAK_FUNC(sub_82CD87C8);
PPC_FUNC_IMPL(__imp__sub_82CD87C8) {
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
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-20336
	ctx.r11.s64 = ctx.r11.s64 + -20336;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// bne cr6,0x82cd8810
	if (!cr6.eq) goto loc_82CD8810;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cd88c8
	goto loc_82CD88C8;
loc_82CD8810:
	// li r10,5
	ctx.r10.s64 = 5;
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addi r9,r30,-4
	ctx.r9.s64 = ctx.r30.s64 + -4;
	// addi r31,r31,-20472
	ctx.r31.s64 = ctx.r31.s64 + -20472;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD8828:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd8828
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD8828;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CD8848;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD8850;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD8858;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD886C;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r4,r11,-29780
	ctx.r4.s64 = ctx.r11.s64 + -29780;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD8880;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,12(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// addi r4,r11,-29792
	ctx.r4.s64 = ctx.r11.s64 + -29792;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD8894;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// addi r4,r11,-29800
	ctx.r4.s64 = ctx.r11.s64 + -29800;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD88A8;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21648
	ctx.r4.s64 = ctx.r11.s64 + 21648;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD88B8;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CD88C8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD88E0"))) PPC_WEAK_FUNC(sub_82CD88E0);
PPC_FUNC_IMPL(__imp__sub_82CD88E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CD88E8;
	__savegprlr_14(ctx, base);
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cd8dec
	if (cr6.eq) goto loc_82CD8DEC;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CD8904;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd8dec
	if (cr6.eq) goto loc_82CD8DEC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r16,r11,-2320
	ctx.r16.s64 = ctx.r11.s64 + -2320;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD8924;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD8930;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd8ddc
	if (cr6.eq) goto loc_82CD8DDC;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD8944;
	sub_821B0058(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd8970
	if (cr0.eq) goto loc_82CD8970;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd8964
	if (!cr6.lt) goto loc_82CD8964;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CD8964:
	// bl 0x82922260
	ctx.lr = 0x82CD8968;
	sub_82922260(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x82cd8974
	goto loc_82CD8974;
loc_82CD8970:
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
loc_82CD8974:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82cd8ddc
	if (cr6.eq) goto loc_82CD8DDC;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29756
	ctx.r5.s64 = ctx.r11.s64 + -29756;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD8998;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd8dcc
	if (!cr6.eq) goto loc_82CD8DCC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cd8dcc
	if (cr6.lt) goto loc_82CD8DCC;
	// cmpwi cr6,r11,1000
	cr6.compare<int32_t>(ctx.r11.s32, 1000, xer);
	// bgt cr6,0x82cd8dcc
	if (cr6.gt) goto loc_82CD8DCC;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29780
	ctx.r5.s64 = ctx.r11.s64 + -29780;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD89D4;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd8dd0
	if (!cr6.eq) goto loc_82CD8DD0;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29768
	ctx.r5.s64 = ctx.r11.s64 + -29768;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82922520
	ctx.lr = 0x82CD89F8;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd8dcc
	if (!cr6.eq) goto loc_82CD8DCC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r17,r27
	ctx.r17.u64 = ctx.r27.u64;
	// li r14,1
	ctx.r14.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cd8cb0
	if (!cr6.gt) goto loc_82CD8CB0;
	// addis r30,r15,1
	ctx.r30.s64 = ctx.r15.s64 + 65536;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32249
	ctx.r5.s64 = -2113470464;
	// lis r4,-32249
	ctx.r4.s64 = -2113470464;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r30,r30,-26600
	ctx.r30.s64 = ctx.r30.s64 + -26600;
	// li r29,4
	ctx.r29.s64 = 4;
	// addi r18,r7,-29868
	ctx.r18.s64 = ctx.r7.s64 + -29868;
	// addi r25,r6,-19580
	ctx.r25.s64 = ctx.r6.s64 + -19580;
	// addi r24,r5,13468
	ctx.r24.s64 = ctx.r5.s64 + 13468;
	// addi r23,r4,12200
	ctx.r23.s64 = ctx.r4.s64 + 12200;
	// addi r22,r8,-19992
	ctx.r22.s64 = ctx.r8.s64 + -19992;
	// addi r21,r9,-32264
	ctx.r21.s64 = ctx.r9.s64 + -32264;
	// addi r20,r10,-31592
	ctx.r20.s64 = ctx.r10.s64 + -31592;
	// addi r19,r11,18164
	ctx.r19.s64 = ctx.r11.s64 + 18164;
loc_82CD8A64:
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CD8A70;
	sub_821BA028(ctx, base);
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD8A84;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd8d0c
	if (!cr6.eq) goto loc_82CD8D0C;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd8d0c
	if (cr6.eq) goto loc_82CD8D0C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD8AA4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd8acc
	if (cr0.eq) goto loc_82CD8ACC;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd8ac0
	if (!cr6.lt) goto loc_82CD8AC0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CD8AC0:
	// bl 0x82922260
	ctx.lr = 0x82CD8AC4;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd8ad0
	goto loc_82CD8AD0;
loc_82CD8ACC:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82CD8AD0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd8d0c
	if (cr6.eq) goto loc_82CD8D0C;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CD8AE4;
	sub_821BA028(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CD8AF0;
	sub_821BA028(ctx, base);
	// addi r11,r30,36
	ctx.r11.s64 = ctx.r30.s64 + 36;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r20,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r20.u32);
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// stw r21,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r21.u32);
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r8,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r8.u32);
	// stw r9,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r9.u32);
	// addi r10,r1,332
	ctx.r10.s64 = ctx.r1.s64 + 332;
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r7,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r7.u32);
	// addi r9,r30,-112
	ctx.r9.s64 = ctx.r30.s64 + -112;
	// stw r22,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r22.u32);
	// li r5,9
	ctx.r5.s64 = 9;
	// stw r6,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r6.u32);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// stw r9,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r9.u32);
	// addi r28,r30,40
	ctx.r28.s64 = ctx.r30.s64 + 40;
	// stw r29,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r29.u32);
	// addi r7,r1,356
	ctx.r7.s64 = ctx.r1.s64 + 356;
	// stw r29,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r29.u32);
	// stw r28,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r28.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r29,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r29.u32);
	// li r6,8
	ctx.r6.s64 = 8;
	// stw r23,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r23.u32);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// stw r29,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r11.u32);
	// stw r29,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r29.u32);
	// stw r24,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r24.u32);
	// stw r5,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r5.u32);
	// stw r8,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r8.u32);
	// stw r27,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r27.u32);
	// stw r25,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r25.u32);
	// stw r9,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r9.u32);
	// stw r30,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r30.u32);
	// stw r6,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r6.u32);
	// stw r27,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r27.u32);
	// stw r27,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r27.u32);
	// stw r27,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r27.u32);
	// stw r27,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r27.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD8BA0;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd8d3c
	if (cr0.eq) goto loc_82CD8D3C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// ld r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// bl 0x82cd3390
	ctx.lr = 0x82CD8BB4;
	sub_82CD3390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd8d3c
	if (cr0.eq) goto loc_82CD8D3C;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// lhz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82d23e18
	ctx.lr = 0x82CD8BD0;
	sub_82D23E18(ctx, base);
	// lwz r11,240(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd8d8c
	if (cr6.eq) goto loc_82CD8D8C;
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd8bf0
	if (!cr6.lt) goto loc_82CD8BF0;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CD8BF0:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r30,42
	ctx.r3.s64 = ctx.r30.s64 + 42;
	// bl 0x82a11f80
	ctx.lr = 0x82CD8BFC;
	sub_82A11F80(ctx, base);
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd8d8c
	if (cr6.eq) goto loc_82CD8D8C;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd8c1c
	if (!cr6.lt) goto loc_82CD8C1C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CD8C1C:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,-108
	ctx.r3.s64 = ctx.r30.s64 + -108;
	// bl 0x82a11f80
	ctx.lr = 0x82CD8C28;
	sub_82A11F80(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8221ef40
	ctx.lr = 0x82CD8C34;
	sub_8221EF40(ctx, base);
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// bl 0x82cc2058
	ctx.lr = 0x82CD8C3C;
	sub_82CC2058(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd8d8c
	if (!cr6.eq) goto loc_82CD8D8C;
	// stb r14,192(r30)
	PPC_STORE_U8(ctx.r30.u32 + 192, ctx.r14.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD8C54;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD8C5C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CD8C6C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CD8C7C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CD8C8C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD8C9C;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// addi r30,r30,312
	ctx.r30.s64 = ctx.r30.s64 + 312;
	// cmpw cr6,r17,r11
	cr6.compare<int32_t>(ctx.r17.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd8a64
	if (cr6.lt) goto loc_82CD8A64;
loc_82CD8CB0:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r10,r10,38804
	ctx.r10.u64 = ctx.r10.u64 | 38804;
	// ori r8,r8,38808
	ctx.r8.u64 = ctx.r8.u64 | 38808;
	// ori r7,r7,38812
	ctx.r7.u64 = ctx.r7.u64 | 38812;
	// ori r6,r6,38816
	ctx.r6.u64 = ctx.r6.u64 | 38816;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stwx r27,r15,r10
	PPC_STORE_U32(ctx.r15.u32 + ctx.r10.u32, ctx.r27.u32);
	// stwx r9,r15,r8
	PPC_STORE_U32(ctx.r15.u32 + ctx.r8.u32, ctx.r9.u32);
	// stwx r11,r15,r7
	PPC_STORE_U32(ctx.r15.u32 + ctx.r7.u32, ctx.r11.u32);
	// stbx r14,r15,r6
	PPC_STORE_U8(ctx.r15.u32 + ctx.r6.u32, ctx.r14.u8);
	// bl 0x82922350
	ctx.lr = 0x82CD8CEC;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD8CF4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD8D04;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cd8df0
	goto loc_82CD8DF0;
loc_82CD8D0C:
	// addis r3,r15,1
	ctx.r3.s64 = ctx.r15.s64 + 65536;
	// addi r3,r3,-26736
	ctx.r3.s64 = ctx.r3.s64 + -26736;
	// bl 0x82cd17d0
	ctx.lr = 0x82CD8D18;
	sub_82CD17D0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD8D20;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD8D28;
	sub_821B0060(ctx, base);
loc_82CD8D28:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD8D38;
	sub_821BABE8(ctx, base);
	// b 0x82cd8ddc
	goto loc_82CD8DDC;
loc_82CD8D3C:
	// addis r3,r15,1
	ctx.r3.s64 = ctx.r15.s64 + 65536;
	// addi r3,r3,-26736
	ctx.r3.s64 = ctx.r3.s64 + -26736;
	// bl 0x82cd17d0
	ctx.lr = 0x82CD8D48;
	sub_82CD17D0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD8D50;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD8D58;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD8D60;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD8D68;
	sub_821B0060(ctx, base);
loc_82CD8D68:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CD8D78;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CD8D88;
	sub_821BABE8(ctx, base);
	// b 0x82cd8d28
	goto loc_82CD8D28;
loc_82CD8D8C:
	// addis r3,r15,1
	ctx.r3.s64 = ctx.r15.s64 + 65536;
	// addi r3,r3,-26736
	ctx.r3.s64 = ctx.r3.s64 + -26736;
	// bl 0x82cd17d0
	ctx.lr = 0x82CD8D98;
	sub_82CD17D0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD8DA0;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD8DA8;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD8DB0;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD8DB8;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CD8DC8;
	sub_821BABE8(ctx, base);
	// b 0x82cd8d68
	goto loc_82CD8D68;
loc_82CD8DCC:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82CD8DD0:
	// bl 0x82922350
	ctx.lr = 0x82CD8DD4;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD8DDC;
	sub_821B0060(ctx, base);
loc_82CD8DDC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD8DEC;
	sub_821BABE8(ctx, base);
loc_82CD8DEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD8DF0:
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD8DF8"))) PPC_WEAK_FUNC(sub_82CD8DF8);
PPC_FUNC_IMPL(__imp__sub_82CD8DF8) {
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
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-13912
	ctx.r11.s64 = ctx.r11.s64 + -13912;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// bne cr6,0x82cd8e40
	if (!cr6.eq) goto loc_82CD8E40;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cd8ef8
	goto loc_82CD8EF8;
loc_82CD8E40:
	// li r10,5
	ctx.r10.s64 = 5;
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addi r9,r30,-4
	ctx.r9.s64 = ctx.r30.s64 + -4;
	// addi r31,r31,-14048
	ctx.r31.s64 = ctx.r31.s64 + -14048;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD8E58:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd8e58
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD8E58;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82CD8E78;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD8E80;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD8E88;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD8E9C;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r4,r11,-29780
	ctx.r4.s64 = ctx.r11.s64 + -29780;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD8EB0;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,12(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// addi r4,r11,-29792
	ctx.r4.s64 = ctx.r11.s64 + -29792;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD8EC4;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// addi r4,r11,-29800
	ctx.r4.s64 = ctx.r11.s64 + -29800;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD8ED8;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21712
	ctx.r4.s64 = ctx.r11.s64 + 21712;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD8EE8;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CD8EF8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD8F10"))) PPC_WEAK_FUNC(sub_82CD8F10);
PPC_FUNC_IMPL(__imp__sub_82CD8F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CD8F18;
	__savegprlr_14(ctx, base);
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cd942c
	if (cr6.eq) goto loc_82CD942C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CD8F34;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd942c
	if (cr6.eq) goto loc_82CD942C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r16,r11,-2320
	ctx.r16.s64 = ctx.r11.s64 + -2320;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD8F54;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD8F60;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd941c
	if (cr6.eq) goto loc_82CD941C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD8F74;
	sub_821B0058(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd8fa0
	if (cr0.eq) goto loc_82CD8FA0;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd8f94
	if (!cr6.lt) goto loc_82CD8F94;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CD8F94:
	// bl 0x82922260
	ctx.lr = 0x82CD8F98;
	sub_82922260(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x82cd8fa4
	goto loc_82CD8FA4;
loc_82CD8FA0:
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
loc_82CD8FA4:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82cd941c
	if (cr6.eq) goto loc_82CD941C;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29756
	ctx.r5.s64 = ctx.r11.s64 + -29756;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD8FC8;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd940c
	if (!cr6.eq) goto loc_82CD940C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cd940c
	if (cr6.lt) goto loc_82CD940C;
	// cmpwi cr6,r11,1000
	cr6.compare<int32_t>(ctx.r11.s32, 1000, xer);
	// bgt cr6,0x82cd940c
	if (cr6.gt) goto loc_82CD940C;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29780
	ctx.r5.s64 = ctx.r11.s64 + -29780;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD9004;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd9410
	if (!cr6.eq) goto loc_82CD9410;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29768
	ctx.r5.s64 = ctx.r11.s64 + -29768;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82922520
	ctx.lr = 0x82CD9028;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd940c
	if (!cr6.eq) goto loc_82CD940C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r17,r27
	ctx.r17.u64 = ctx.r27.u64;
	// li r14,1
	ctx.r14.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cd92e0
	if (!cr6.gt) goto loc_82CD92E0;
	// addis r30,r15,1
	ctx.r30.s64 = ctx.r15.s64 + 65536;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32249
	ctx.r5.s64 = -2113470464;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r30,r30,-20176
	ctx.r30.s64 = ctx.r30.s64 + -20176;
	// li r29,4
	ctx.r29.s64 = 4;
	// addi r18,r7,-29868
	ctx.r18.s64 = ctx.r7.s64 + -29868;
	// addi r25,r6,-19580
	ctx.r25.s64 = ctx.r6.s64 + -19580;
	// addi r24,r5,13468
	ctx.r24.s64 = ctx.r5.s64 + 13468;
	// addi r23,r4,-31520
	ctx.r23.s64 = ctx.r4.s64 + -31520;
	// addi r22,r8,-19992
	ctx.r22.s64 = ctx.r8.s64 + -19992;
	// addi r21,r9,-32264
	ctx.r21.s64 = ctx.r9.s64 + -32264;
	// addi r20,r10,-31592
	ctx.r20.s64 = ctx.r10.s64 + -31592;
	// addi r19,r11,18164
	ctx.r19.s64 = ctx.r11.s64 + 18164;
loc_82CD9094:
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CD90A0;
	sub_821BA028(ctx, base);
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD90B4;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd933c
	if (!cr6.eq) goto loc_82CD933C;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd933c
	if (cr6.eq) goto loc_82CD933C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD90D4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd90fc
	if (cr0.eq) goto loc_82CD90FC;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd90f0
	if (!cr6.lt) goto loc_82CD90F0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CD90F0:
	// bl 0x82922260
	ctx.lr = 0x82CD90F4;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd9100
	goto loc_82CD9100;
loc_82CD90FC:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82CD9100:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd933c
	if (cr6.eq) goto loc_82CD933C;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CD9114;
	sub_821BA028(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CD9120;
	sub_821BA028(ctx, base);
	// addi r11,r30,36
	ctx.r11.s64 = ctx.r30.s64 + 36;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r20,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r20.u32);
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// stw r21,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r21.u32);
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r8,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r8.u32);
	// stw r9,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r9.u32);
	// addi r10,r1,332
	ctx.r10.s64 = ctx.r1.s64 + 332;
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r7,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r7.u32);
	// addi r9,r30,-112
	ctx.r9.s64 = ctx.r30.s64 + -112;
	// stw r22,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r22.u32);
	// li r5,9
	ctx.r5.s64 = 9;
	// stw r6,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r6.u32);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// stw r9,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r9.u32);
	// addi r28,r30,40
	ctx.r28.s64 = ctx.r30.s64 + 40;
	// stw r29,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r29.u32);
	// addi r7,r1,356
	ctx.r7.s64 = ctx.r1.s64 + 356;
	// stw r29,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r29.u32);
	// stw r28,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r28.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r29,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r29.u32);
	// li r6,8
	ctx.r6.s64 = 8;
	// stw r23,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r23.u32);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// stw r29,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r11.u32);
	// stw r29,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r29.u32);
	// stw r24,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r24.u32);
	// stw r5,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r5.u32);
	// stw r8,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r8.u32);
	// stw r27,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r27.u32);
	// stw r25,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r25.u32);
	// stw r9,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r9.u32);
	// stw r30,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r30.u32);
	// stw r6,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r6.u32);
	// stw r27,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r27.u32);
	// stw r27,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r27.u32);
	// stw r27,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r27.u32);
	// stw r27,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r27.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD91D0;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd936c
	if (cr0.eq) goto loc_82CD936C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// ld r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// bl 0x82cd3390
	ctx.lr = 0x82CD91E4;
	sub_82CD3390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd936c
	if (cr0.eq) goto loc_82CD936C;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// lhz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82d23e18
	ctx.lr = 0x82CD9200;
	sub_82D23E18(ctx, base);
	// lwz r11,240(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd93bc
	if (cr6.eq) goto loc_82CD93BC;
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd9220
	if (!cr6.lt) goto loc_82CD9220;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CD9220:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r30,42
	ctx.r3.s64 = ctx.r30.s64 + 42;
	// bl 0x82a11f80
	ctx.lr = 0x82CD922C;
	sub_82A11F80(ctx, base);
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd93fc
	if (cr6.eq) goto loc_82CD93FC;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd924c
	if (!cr6.lt) goto loc_82CD924C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CD924C:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,-108
	ctx.r3.s64 = ctx.r30.s64 + -108;
	// bl 0x82a11f80
	ctx.lr = 0x82CD9258;
	sub_82A11F80(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8221ef40
	ctx.lr = 0x82CD9264;
	sub_8221EF40(ctx, base);
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// bl 0x82cc2058
	ctx.lr = 0x82CD926C;
	sub_82CC2058(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd93fc
	if (!cr6.eq) goto loc_82CD93FC;
	// stb r14,192(r30)
	PPC_STORE_U8(ctx.r30.u32 + 192, ctx.r14.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9284;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD928C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CD929C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CD92AC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CD92BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD92CC;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// addi r30,r30,312
	ctx.r30.s64 = ctx.r30.s64 + 312;
	// cmpw cr6,r17,r11
	cr6.compare<int32_t>(ctx.r17.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd9094
	if (cr6.lt) goto loc_82CD9094;
loc_82CD92E0:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r10,r10,45228
	ctx.r10.u64 = ctx.r10.u64 | 45228;
	// ori r8,r8,45232
	ctx.r8.u64 = ctx.r8.u64 | 45232;
	// ori r7,r7,45236
	ctx.r7.u64 = ctx.r7.u64 | 45236;
	// ori r6,r6,45240
	ctx.r6.u64 = ctx.r6.u64 | 45240;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stwx r27,r15,r10
	PPC_STORE_U32(ctx.r15.u32 + ctx.r10.u32, ctx.r27.u32);
	// stwx r9,r15,r8
	PPC_STORE_U32(ctx.r15.u32 + ctx.r8.u32, ctx.r9.u32);
	// stwx r11,r15,r7
	PPC_STORE_U32(ctx.r15.u32 + ctx.r7.u32, ctx.r11.u32);
	// stbx r14,r15,r6
	PPC_STORE_U8(ctx.r15.u32 + ctx.r6.u32, ctx.r14.u8);
	// bl 0x82922350
	ctx.lr = 0x82CD931C;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9324;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD9334;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cd9430
	goto loc_82CD9430;
loc_82CD933C:
	// addis r3,r15,1
	ctx.r3.s64 = ctx.r15.s64 + 65536;
	// addi r3,r3,-20312
	ctx.r3.s64 = ctx.r3.s64 + -20312;
	// bl 0x82cd18b0
	ctx.lr = 0x82CD9348;
	sub_82CD18B0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9350;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9358;
	sub_821B0060(ctx, base);
loc_82CD9358:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CD9368;
	sub_821BABE8(ctx, base);
	// b 0x82cd941c
	goto loc_82CD941C;
loc_82CD936C:
	// addis r3,r15,1
	ctx.r3.s64 = ctx.r15.s64 + 65536;
	// addi r3,r3,-20312
	ctx.r3.s64 = ctx.r3.s64 + -20312;
	// bl 0x82cd18b0
	ctx.lr = 0x82CD9378;
	sub_82CD18B0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9380;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9388;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9390;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9398;
	sub_821B0060(ctx, base);
loc_82CD9398:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CD93A8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CD93B8;
	sub_821BABE8(ctx, base);
	// b 0x82cd9358
	goto loc_82CD9358;
loc_82CD93BC:
	// addis r3,r15,1
	ctx.r3.s64 = ctx.r15.s64 + 65536;
	// addi r3,r3,-26736
	ctx.r3.s64 = ctx.r3.s64 + -26736;
	// bl 0x82cd17d0
	ctx.lr = 0x82CD93C8;
	sub_82CD17D0(ctx, base);
loc_82CD93C8:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD93D0;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD93D8;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD93E0;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD93E8;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CD93F8;
	sub_821BABE8(ctx, base);
	// b 0x82cd9398
	goto loc_82CD9398;
loc_82CD93FC:
	// addis r3,r15,1
	ctx.r3.s64 = ctx.r15.s64 + 65536;
	// addi r3,r3,-20312
	ctx.r3.s64 = ctx.r3.s64 + -20312;
	// bl 0x82cd18b0
	ctx.lr = 0x82CD9408;
	sub_82CD18B0(ctx, base);
	// b 0x82cd93c8
	goto loc_82CD93C8;
loc_82CD940C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82CD9410:
	// bl 0x82922350
	ctx.lr = 0x82CD9414;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD941C;
	sub_821B0060(ctx, base);
loc_82CD941C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD942C;
	sub_821BABE8(ctx, base);
loc_82CD942C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD9430:
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD9438"))) PPC_WEAK_FUNC(sub_82CD9438);
PPC_FUNC_IMPL(__imp__sub_82CD9438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CD9440;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addis r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 65536;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r3,r3,21576
	ctx.r3.s64 = ctx.r3.s64 + 21576;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// stb r29,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r29.u8);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// stw r29,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r29.u32);
	// stw r29,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r29.u32);
	// stw r29,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r29.u32);
	// bne cr6,0x82cd9480
	if (!cr6.eq) goto loc_82CD9480;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cd956c
	goto loc_82CD956C;
loc_82CD9480:
	// addis r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 65536;
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r31,r31,21440
	ctx.r31.s64 = ctx.r31.s64 + 21440;
	// bl 0x82a12c20
	ctx.lr = 0x82CD9494;
	sub_82A12C20(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD94A8;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD94B0;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD94B8;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD94CC;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r4,r11,-29780
	ctx.r4.s64 = ctx.r11.s64 + -29780;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD94E0;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,12(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// addi r4,r11,-29792
	ctx.r4.s64 = ctx.r11.s64 + -29792;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD94F4;
	sub_82CB8B08(ctx, base);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd9508
	if (cr6.eq) goto loc_82CD9508;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
loc_82CD9508:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-29800
	ctx.r4.s64 = ctx.r11.s64 + -29800;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD9518;
	sub_82CB8B08(ctx, base);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82cd953c
	if (!cr6.eq) goto loc_82CD953C;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd953c
	if (cr0.eq) goto loc_82CD953C;
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82CD953C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-29744
	ctx.r4.s64 = ctx.r11.s64 + -29744;
	// bl 0x82cb8b08
	ctx.lr = 0x82CD954C;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21312
	ctx.r4.s64 = ctx.r11.s64 + 21312;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD955C;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CD956C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD9574"))) PPC_WEAK_FUNC(sub_82CD9574);
PPC_FUNC_IMPL(__imp__sub_82CD9574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD9578"))) PPC_WEAK_FUNC(sub_82CD9578);
PPC_FUNC_IMPL(__imp__sub_82CD9578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CD9580;
	__savegprlr_14(ctx, base);
	// stwu r1,-928(r1)
	ea = -928 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r3,948(r1)
	PPC_STORE_U32(ctx.r1.u32 + 948, ctx.r3.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cd9dd8
	if (cr6.eq) goto loc_82CD9DD8;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CD95A0;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd9dd8
	if (cr6.eq) goto loc_82CD9DD8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r29,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r29.u32);
	// bl 0x821ba028
	ctx.lr = 0x82CD95C4;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD95D0;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd9dc8
	if (cr6.eq) goto loc_82CD9DC8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD95E4;
	sub_821B0058(ctx, base);
	// li r18,0
	ctx.r18.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd9614
	if (cr0.eq) goto loc_82CD9614;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd9604
	if (!cr6.lt) goto loc_82CD9604;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CD9604:
	// bl 0x82922260
	ctx.lr = 0x82CD9608;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x82cd961c
	goto loc_82CD961C;
loc_82CD9614:
	// stw r18,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r18.u32);
	// rotlwi r31,r18,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r18.u32, 0);
loc_82CD961C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd9dc8
	if (cr6.eq) goto loc_82CD9DC8;
	// stw r18,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r18.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29756
	ctx.r5.s64 = ctx.r11.s64 + -29756;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD9640;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd9db8
	if (!cr6.eq) goto loc_82CD9DB8;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cd9db8
	if (cr6.lt) goto loc_82CD9DB8;
	// cmpwi cr6,r11,1000
	cr6.compare<int32_t>(ctx.r11.s32, 1000, xer);
	// bgt cr6,0x82cd9db8
	if (cr6.gt) goto loc_82CD9DB8;
	// stw r18,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r18.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29780
	ctx.r5.s64 = ctx.r11.s64 + -29780;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD967C;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd9dbc
	if (!cr6.eq) goto loc_82CD9DBC;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29768
	ctx.r5.s64 = ctx.r11.s64 + -29768;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// bl 0x82922520
	ctx.lr = 0x82CD96A4;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd9db8
	if (!cr6.eq) goto loc_82CD9DB8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CD96BC;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-30592
	ctx.r5.s64 = ctx.r11.s64 + -30592;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CD96D4;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd9704
	if (cr6.eq) goto loc_82CD9704;
loc_82CD96E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82CD96E4:
	// bl 0x82922350
	ctx.lr = 0x82CD96E8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD96F0;
	sub_821B0060(ctx, base);
loc_82CD96F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD9700;
	sub_821BABE8(ctx, base);
	// b 0x82cd9dc8
	goto loc_82CD9DC8;
loc_82CD9704:
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd96e4
	if (cr6.eq) goto loc_82CD96E4;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,11848
	ctx.r5.s64 = ctx.r11.s64 + 11848;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// bl 0x829225b0
	ctx.lr = 0x82CD9728;
	sub_829225B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd96e0
	if (!cr6.eq) goto loc_82CD96E0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r18,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r18.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cd9c14
	if (!cr6.gt) goto loc_82CD9C14;
	// lis r25,-32248
	ctx.r25.s64 = -2113404928;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// addi r11,r25,-29868
	ctx.r11.s64 = ctx.r25.s64 + -29868;
	// lis r23,-32248
	ctx.r23.s64 = -2113404928;
	// lis r22,-32249
	ctx.r22.s64 = -2113470464;
	// stw r11,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r11.u32);
	// lis r21,-32248
	ctx.r21.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r25,r24,-19580
	ctx.r25.s64 = ctx.r24.s64 + -19580;
	// lis r20,-32248
	ctx.r20.s64 = -2113404928;
	// addi r24,r23,-29656
	ctx.r24.s64 = ctx.r23.s64 + -29656;
	// lis r19,-32236
	ctx.r19.s64 = -2112618496;
	// addi r23,r22,13468
	ctx.r23.s64 = ctx.r22.s64 + 13468;
	// addis r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 65536;
	// lis r26,-32248
	ctx.r26.s64 = -2113404928;
	// lis r27,-32248
	ctx.r27.s64 = -2113404928;
	// lis r28,-32248
	ctx.r28.s64 = -2113404928;
	// lis r29,-32249
	ctx.r29.s64 = -2113470464;
	// lis r3,-32238
	ctx.r3.s64 = -2112749568;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// addi r22,r21,-29672
	ctx.r22.s64 = ctx.r21.s64 + -29672;
	// addi r5,r5,-31812
	ctx.r5.s64 = ctx.r5.s64 + -31812;
	// addi r6,r6,-31824
	ctx.r6.s64 = ctx.r6.s64 + -31824;
	// addi r7,r7,-19992
	ctx.r7.s64 = ctx.r7.s64 + -19992;
	// stw r5,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r5.u32);
	// addi r8,r8,-32264
	ctx.r8.s64 = ctx.r8.s64 + -32264;
	// stw r6,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r6.u32);
	// addi r9,r9,-29688
	ctx.r9.s64 = ctx.r9.s64 + -29688;
	// stw r7,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r7.u32);
	// addi r10,r10,-31592
	ctx.r10.s64 = ctx.r10.s64 + -31592;
	// stw r8,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r8.u32);
	// addi r11,r11,18164
	ctx.r11.s64 = ctx.r11.s64 + 18164;
	// stw r9,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r9.u32);
	// addi r21,r20,-29700
	ctx.r21.s64 = ctx.r20.s64 + -29700;
	// stw r10,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r10.u32);
	// addi r20,r19,-17848
	ctx.r20.s64 = ctx.r19.s64 + -17848;
	// stw r11,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// addi r30,r30,-13416
	ctx.r30.s64 = ctx.r30.s64 + -13416;
	// li r31,4
	ctx.r31.s64 = 4;
	// addi r26,r26,-29712
	ctx.r26.s64 = ctx.r26.s64 + -29712;
	// addi r19,r27,-29724
	ctx.r19.s64 = ctx.r27.s64 + -29724;
	// addi r17,r28,-29732
	ctx.r17.s64 = ctx.r28.s64 + -29732;
	// addi r16,r29,12200
	ctx.r16.s64 = ctx.r29.s64 + 12200;
	// addi r15,r3,26116
	ctx.r15.s64 = ctx.r3.s64 + 26116;
	// addi r14,r4,-31800
	ctx.r14.s64 = ctx.r4.s64 + -31800;
loc_82CD9810:
	// lwz r28,232(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD9820;
	sub_821BA028(ctx, base);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r5,220(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922470
	ctx.lr = 0x82CD9838;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd9cd4
	if (!cr6.eq) goto loc_82CD9CD4;
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd9cd4
	if (cr6.eq) goto loc_82CD9CD4;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD9858;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd9880
	if (cr0.eq) goto loc_82CD9880;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd9874
	if (!cr6.lt) goto loc_82CD9874;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CD9874:
	// bl 0x82922260
	ctx.lr = 0x82CD9878;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82cd9884
	goto loc_82CD9884;
loc_82CD9880:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
loc_82CD9884:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cd9cd4
	if (cr6.eq) goto loc_82CD9CD4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CD9898;
	sub_821BA028(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821ba028
	ctx.lr = 0x82CD98A4;
	sub_821BA028(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821ba028
	ctx.lr = 0x82CD98B0;
	sub_821BA028(ctx, base);
	// lwz r10,228(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r9,236(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	// addi r6,r30,-200
	ctx.r6.s64 = ctx.r30.s64 + -200;
	// lwz r8,212(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r7,216(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	// li r11,5
	ctx.r11.s64 = 5;
	// lwz r5,240(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// addi r28,r30,-156
	ctx.r28.s64 = ctx.r30.s64 + -156;
	// lwz r3,224(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// li r27,2
	ctx.r27.s64 = 2;
	// std r25,416(r1)
	PPC_STORE_U64(ctx.r1.u32 + 416, ctx.r25.u64);
	// addi r25,r30,-344
	ctx.r25.s64 = ctx.r30.s64 + -344;
	// stw r10,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r10.u32);
	// addi r10,r30,-196
	ctx.r10.s64 = ctx.r30.s64 + -196;
	// stw r9,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r9.u32);
	// addi r9,r30,-192
	ctx.r9.s64 = ctx.r30.s64 + -192;
	// std r24,384(r1)
	PPC_STORE_U64(ctx.r1.u32 + 384, ctx.r24.u64);
	// addi r24,r30,-188
	ctx.r24.s64 = ctx.r30.s64 + -188;
	// stw r6,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r6.u32);
	// addi r6,r30,-184
	ctx.r6.s64 = ctx.r30.s64 + -184;
	// std r18,392(r1)
	PPC_STORE_U64(ctx.r1.u32 + 392, ctx.r18.u64);
	// addi r18,r30,-180
	ctx.r18.s64 = ctx.r30.s64 + -180;
	// std r29,408(r1)
	PPC_STORE_U64(ctx.r1.u32 + 408, ctx.r29.u64);
	// addi r29,r30,-176
	ctx.r29.s64 = ctx.r30.s64 + -176;
	// std r23,400(r1)
	PPC_STORE_U64(ctx.r1.u32 + 400, ctx.r23.u64);
	// addi r23,r30,-172
	ctx.r23.s64 = ctx.r30.s64 + -172;
	// std r22,248(r1)
	PPC_STORE_U64(ctx.r1.u32 + 248, ctx.r22.u64);
	// addi r22,r30,-168
	ctx.r22.s64 = ctx.r30.s64 + -168;
	// stw r8,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r8.u32);
	// addi r8,r1,684
	ctx.r8.s64 = ctx.r1.s64 + 684;
	// stw r4,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r4.u32);
	// addi r4,r30,-164
	ctx.r4.s64 = ctx.r30.s64 + -164;
	// stw r31,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r31.u32);
	// stw r31,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r31.u32);
	// stw r31,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r31.u32);
	// stw r30,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r30.u32);
	// stw r31,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r31.u32);
	// stw r28,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r28.u32);
	// stw r27,476(r1)
	PPC_STORE_U32(ctx.r1.u32 + 476, ctx.r27.u32);
	// stw r7,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r7.u32);
	// stw r11,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r11.u32);
	// stw r25,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r25.u32);
	// stw r31,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r31.u32);
	// stw r5,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r5.u32);
	// stw r31,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r31.u32);
	// stw r10,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r10.u32);
	// stw r31,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r31.u32);
	// stw r3,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r3.u32);
	// stw r31,516(r1)
	PPC_STORE_U32(ctx.r1.u32 + 516, ctx.r31.u32);
	// stw r9,520(r1)
	PPC_STORE_U32(ctx.r1.u32 + 520, ctx.r9.u32);
	// stw r31,524(r1)
	PPC_STORE_U32(ctx.r1.u32 + 524, ctx.r31.u32);
	// stw r14,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r14.u32);
	// stw r31,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r31.u32);
	// stw r24,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r24.u32);
	// stw r31,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r31.u32);
	// stw r15,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r15.u32);
	// stw r31,548(r1)
	PPC_STORE_U32(ctx.r1.u32 + 548, ctx.r31.u32);
	// stw r6,552(r1)
	PPC_STORE_U32(ctx.r1.u32 + 552, ctx.r6.u32);
	// stw r31,556(r1)
	PPC_STORE_U32(ctx.r1.u32 + 556, ctx.r31.u32);
	// stw r16,560(r1)
	PPC_STORE_U32(ctx.r1.u32 + 560, ctx.r16.u32);
	// stw r31,564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 564, ctx.r31.u32);
	// stw r18,568(r1)
	PPC_STORE_U32(ctx.r1.u32 + 568, ctx.r18.u32);
	// stw r31,572(r1)
	PPC_STORE_U32(ctx.r1.u32 + 572, ctx.r31.u32);
	// stw r17,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r17.u32);
	// stw r31,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r31.u32);
	// stw r29,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r29.u32);
	// stw r31,588(r1)
	PPC_STORE_U32(ctx.r1.u32 + 588, ctx.r31.u32);
	// stw r19,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r19.u32);
	// stw r31,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r31.u32);
	// stw r26,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r26.u32);
	// stw r20,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r20.u32);
	// stw r4,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r4.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// stw r22,616(r1)
	PPC_STORE_U32(ctx.r1.u32 + 616, ctx.r22.u32);
	// addi r10,r30,-4
	ctx.r10.s64 = ctx.r30.s64 + -4;
	// ld r22,248(r1)
	ctx.r22.u64 = PPC_LOAD_U64(ctx.r1.u32 + 248);
	// addi r9,r30,-160
	ctx.r9.s64 = ctx.r30.s64 + -160;
	// stw r4,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r4.u32);
	// addi r7,r1,320
	ctx.r7.s64 = ctx.r1.s64 + 320;
	// stw r23,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r23.u32);
	// addi r6,r1,700
	ctx.r6.s64 = ctx.r1.s64 + 700;
	// ld r23,400(r1)
	ctx.r23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 400);
	// addi r5,r1,724
	ctx.r5.s64 = ctx.r1.s64 + 724;
	// ld r18,392(r1)
	ctx.r18.u64 = PPC_LOAD_U64(ctx.r1.u32 + 392);
	// addi r27,r30,-232
	ctx.r27.s64 = ctx.r30.s64 + -232;
	// stw r11,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, ctx.r11.u32);
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r10,648(r1)
	PPC_STORE_U32(ctx.r1.u32 + 648, ctx.r10.u32);
	// addi r10,r1,288
	ctx.r10.s64 = ctx.r1.s64 + 288;
	// stw r9,664(r1)
	PPC_STORE_U32(ctx.r1.u32 + 664, ctx.r9.u32);
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r31,604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 604, ctx.r31.u32);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// stw r31,620(r1)
	PPC_STORE_U32(ctx.r1.u32 + 620, ctx.r31.u32);
	// stw r31,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r31.u32);
	// stw r31,636(r1)
	PPC_STORE_U32(ctx.r1.u32 + 636, ctx.r31.u32);
	// stw r21,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r21.u32);
	// stw r31,644(r1)
	PPC_STORE_U32(ctx.r1.u32 + 644, ctx.r31.u32);
	// stw r31,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r31.u32);
	// stw r22,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r22.u32);
	// stw r31,660(r1)
	PPC_STORE_U32(ctx.r1.u32 + 660, ctx.r31.u32);
	// stw r31,668(r1)
	PPC_STORE_U32(ctx.r1.u32 + 668, ctx.r31.u32);
	// stw r23,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r23.u32);
	// stw r11,676(r1)
	PPC_STORE_U32(ctx.r1.u32 + 676, ctx.r11.u32);
	// stw r7,680(r1)
	PPC_STORE_U32(ctx.r1.u32 + 680, ctx.r7.u32);
	// stw r18,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r18.u32);
	// ld r24,384(r1)
	ctx.r24.u64 = PPC_LOAD_U64(ctx.r1.u32 + 384);
	// stw r10,696(r1)
	PPC_STORE_U32(ctx.r1.u32 + 696, ctx.r10.u32);
	// lwz r10,248(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	// ld r25,416(r1)
	ctx.r25.u64 = PPC_LOAD_U64(ctx.r1.u32 + 416);
	// stw r11,692(r1)
	PPC_STORE_U32(ctx.r1.u32 + 692, ctx.r11.u32);
	// stw r24,688(r1)
	PPC_STORE_U32(ctx.r1.u32 + 688, ctx.r24.u32);
	// stw r18,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r18.u32);
	// stw r10,708(r1)
	PPC_STORE_U32(ctx.r1.u32 + 708, ctx.r10.u32);
	// stw r25,704(r1)
	PPC_STORE_U32(ctx.r1.u32 + 704, ctx.r25.u32);
	// stw r27,712(r1)
	PPC_STORE_U32(ctx.r1.u32 + 712, ctx.r27.u32);
	// stw r9,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r9.u32);
	// stw r18,720(r1)
	PPC_STORE_U32(ctx.r1.u32 + 720, ctx.r18.u32);
	// stw r18,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r18.u32);
	// stw r18,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r18.u32);
	// stw r18,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r18.u32);
	// ld r29,408(r1)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 408);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922ea8
	ctx.lr = 0x82CD9AA4;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd9d08
	if (cr0.eq) goto loc_82CD9D08;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// ld r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// bl 0x82cd3390
	ctx.lr = 0x82CD9AB8;
	sub_82CD3390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd9d08
	if (cr0.eq) goto loc_82CD9D08;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r5,204(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// lhz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// bl 0x82d23e18
	ctx.lr = 0x82CD9AD4;
	sub_82D23E18(ctx, base);
	// lwz r11,368(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd9d70
	if (cr6.eq) goto loc_82CD9D70;
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r4,352(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd9af4
	if (!cr6.lt) goto loc_82CD9AF4;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
loc_82CD9AF4:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r30,-154
	ctx.r3.s64 = ctx.r30.s64 + -154;
	// bl 0x82a11f80
	ctx.lr = 0x82CD9B00;
	sub_82A11F80(ctx, base);
	// lwz r11,272(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd9d70
	if (cr6.eq) goto loc_82CD9D70;
	// lwz r11,276(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// lwz r4,256(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd9b20
	if (!cr6.lt) goto loc_82CD9B20;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
loc_82CD9B20:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,-340
	ctx.r3.s64 = ctx.r30.s64 + -340;
	// bl 0x82a11f80
	ctx.lr = 0x82CD9B2C;
	sub_82A11F80(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x8221ef40
	ctx.lr = 0x82CD9B38;
	sub_8221EF40(ctx, base);
	// addi r4,r30,-224
	ctx.r4.s64 = ctx.r30.s64 + -224;
	// bl 0x82cc2058
	ctx.lr = 0x82CD9B40;
	sub_82CC2058(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd9d70
	if (!cr6.eq) goto loc_82CD9D70;
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r4,288(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd9b60
	if (!cr6.lt) goto loc_82CD9B60;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
loc_82CD9B60:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CD9B68;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cd9b7c
	if (!cr6.eq) goto loc_82CD9B7C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
	// b 0x82cd9b88
	goto loc_82CD9B88;
loc_82CD9B7C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82cd9d70
	if (!cr6.eq) goto loc_82CD9D70;
	// stb r18,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r18.u8);
loc_82CD9B88:
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r11,5(r30)
	PPC_STORE_U8(ctx.r30.u32 + 5, ctx.r11.u8);
	// bl 0x82922350
	ctx.lr = 0x82CD9B98;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9BA0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CD9BB0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CD9BC0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CD9BD0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CD9BE0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD9BF0;
	sub_821BABE8(ctx, base);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r30,r30,352
	ctx.r30.s64 = ctx.r30.s64 + 352;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd9810
	if (cr6.lt) goto loc_82CD9810;
	// lwz r30,948(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 948);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82CD9C14:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r9,208(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// lis r8,0
	ctx.r8.s64 = 0;
	// lwz r7,124(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// ori r10,r10,21596
	ctx.r10.u64 = ctx.r10.u64 | 21596;
	// lwz r6,128(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// lis r5,0
	ctx.r5.s64 = 0;
	// lwz r4,164(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lis r3,0
	ctx.r3.s64 = 0;
	// lis r29,0
	ctx.r29.s64 = 0;
	// lis r28,0
	ctx.r28.s64 = 0;
	// lwzx r10,r30,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// ori r8,r8,51648
	ctx.r8.u64 = ctx.r8.u64 | 51648;
	// ori r5,r5,51652
	ctx.r5.u64 = ctx.r5.u64 | 51652;
	// ori r3,r3,51656
	ctx.r3.u64 = ctx.r3.u64 | 51656;
	// ori r29,r29,51660
	ctx.r29.u64 = ctx.r29.u64 | 51660;
	// ori r28,r28,51664
	ctx.r28.u64 = ctx.r28.u64 | 51664;
	// cmplwi cr6,r4,16
	cr6.compare<uint32_t>(ctx.r4.u32, 16, xer);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// stwx r9,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r9.u32);
	// stwx r7,r30,r5
	PPC_STORE_U32(ctx.r30.u32 + ctx.r5.u32, ctx.r7.u32);
	// stwx r6,r30,r3
	PPC_STORE_U32(ctx.r30.u32 + ctx.r3.u32, ctx.r6.u32);
	// stwx r11,r30,r29
	PPC_STORE_U32(ctx.r30.u32 + ctx.r29.u32, ctx.r11.u32);
	// stwx r10,r30,r28
	PPC_STORE_U32(ctx.r30.u32 + ctx.r28.u32, ctx.r10.u32);
	// bge cr6,0x82cd9c7c
	if (!cr6.lt) goto loc_82CD9C7C;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CD9C7C:
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r3,-13867
	ctx.r3.s64 = ctx.r3.s64 + -13867;
	// bl 0x82a11f80
	ctx.lr = 0x82CD9C8C;
	sub_82A11F80(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,51668
	ctx.r11.u64 = ctx.r11.u64 | 51668;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stbx r10,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u8);
	// bl 0x82922350
	ctx.lr = 0x82CD9CA4;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9CAC;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD9CBC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD9CCC;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cd9ddc
	goto loc_82CD9DDC;
loc_82CD9CD4:
	// lwz r11,948(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 948);
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,-13888
	ctx.r3.s64 = ctx.r3.s64 + -13888;
	// bl 0x82cd19c0
	ctx.lr = 0x82CD9CE4;
	sub_82CD19C0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9CEC;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9CF4;
	sub_821B0060(ctx, base);
loc_82CD9CF4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD9D04;
	sub_821BABE8(ctx, base);
	// b 0x82cd96f0
	goto loc_82CD96F0;
loc_82CD9D08:
	// lwz r11,948(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 948);
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,-13888
	ctx.r3.s64 = ctx.r3.s64 + -13888;
	// bl 0x82cd19c0
	ctx.lr = 0x82CD9D18;
	sub_82CD19C0(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9D24;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9D2C;
	sub_821B0060(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9D34;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9D3C;
	sub_821B0060(ctx, base);
loc_82CD9D3C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CD9D4C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CD9D5C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CD9D6C;
	sub_821BABE8(ctx, base);
	// b 0x82cd9cf4
	goto loc_82CD9CF4;
loc_82CD9D70:
	// lwz r11,948(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 948);
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,-13888
	ctx.r3.s64 = ctx.r3.s64 + -13888;
	// bl 0x82cd19c0
	ctx.lr = 0x82CD9D80;
	sub_82CD19C0(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9D8C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9D94;
	sub_821B0060(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9D9C;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9DA4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CD9DB4;
	sub_821BABE8(ctx, base);
	// b 0x82cd9d3c
	goto loc_82CD9D3C;
loc_82CD9DB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82CD9DBC:
	// bl 0x82922350
	ctx.lr = 0x82CD9DC0;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9DC8;
	sub_821B0060(ctx, base);
loc_82CD9DC8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CD9DD8;
	sub_821BABE8(ctx, base);
loc_82CD9DD8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD9DDC:
	// addi r1,r1,928
	ctx.r1.s64 = ctx.r1.s64 + 928;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD9DE4"))) PPC_WEAK_FUNC(sub_82CD9DE4);
PPC_FUNC_IMPL(__imp__sub_82CD9DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD9DE8"))) PPC_WEAK_FUNC(sub_82CD9DE8);
PPC_FUNC_IMPL(__imp__sub_82CD9DE8) {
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
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,5992
	ctx.r31.s64 = ctx.r31.s64 + 5992;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CD9E1C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CD9E24;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CD9E2C;
	sub_82CB8AE0(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// li r3,99
	ctx.r3.s64 = 99;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82391108
	ctx.lr = 0x82CD9E4C;
	sub_82391108(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-29640
	ctx.r4.s64 = ctx.r11.s64 + -29640;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82cb8af0
	ctx.lr = 0x82CD9E64;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21132
	ctx.r4.s64 = ctx.r11.s64 + 21132;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CD9E74;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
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

__attribute__((alias("__imp__sub_82CD9E9C"))) PPC_WEAK_FUNC(sub_82CD9E9C);
PPC_FUNC_IMPL(__imp__sub_82CD9E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD9EA0"))) PPC_WEAK_FUNC(sub_82CD9EA0);
PPC_FUNC_IMPL(__imp__sub_82CD9EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CD9EA8;
	__savegprlr_14(ctx, base);
	// stwu r1,-784(r1)
	ea = -784 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r3,804(r1)
	PPC_STORE_U32(ctx.r1.u32 + 804, ctx.r3.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r4,812(r1)
	PPC_STORE_U32(ctx.r1.u32 + 812, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cda618
	if (cr6.eq) goto loc_82CDA618;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CD9ECC;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cda618
	if (cr6.eq) goto loc_82CDA618;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r25,r11,-2320
	ctx.r25.s64 = ctx.r11.s64 + -2320;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CD9EEC;
	sub_821BA028(ctx, base);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CD9EF8;
	sub_82CB6870(ctx, base);
	// lwz r11,384(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cd9f20
	if (!cr6.eq) goto loc_82CD9F20;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82CD9F08:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82CD9F18;
	sub_821BABE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82cda61c
	goto loc_82CDA61C;
loc_82CD9F20:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD9F28;
	sub_821B0058(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd9f54
	if (cr0.eq) goto loc_82CD9F54;
	// lwz r11,388(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// lwz r4,368(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd9f48
	if (!cr6.lt) goto loc_82CD9F48;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
loc_82CD9F48:
	// bl 0x82922260
	ctx.lr = 0x82CD9F4C;
	sub_82922260(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x82cd9f58
	goto loc_82CD9F58;
loc_82CD9F54:
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_82CD9F58:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x82cd9f68
	if (!cr6.eq) goto loc_82CD9F68;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82cd9f08
	goto loc_82CD9F08;
loc_82CD9F68:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29596
	ctx.r5.s64 = ctx.r11.s64 + -29596;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922520
	ctx.lr = 0x82CD9F84;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cd9fa4
	if (cr6.eq) goto loc_82CD9FA4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD9F98;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD9FA0;
	sub_821B0060(ctx, base);
	// b 0x82cd9f08
	goto loc_82CD9F08;
loc_82CD9FA4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cda5f8
	if (cr6.lt) goto loc_82CDA5F8;
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// bgt cr6,0x82cda5f8
	if (cr6.gt) goto loc_82CDA5F8;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cda458
	if (!cr6.gt) goto loc_82CDA458;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// addis r28,r29,1
	ctx.r28.s64 = ctx.r29.s64 + 65536;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32249
	ctx.r4.s64 = -2113470464;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r31,-32248
	ctx.r31.s64 = -2113404928;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r6,r6,-29868
	ctx.r6.s64 = ctx.r6.s64 + -29868;
	// addi r28,r28,22040
	ctx.r28.s64 = ctx.r28.s64 + 22040;
	// li r24,4
	ctx.r24.s64 = 4;
	// stw r6,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r6.u32);
	// li r26,9
	ctx.r26.s64 = 9;
	// addi r15,r8,-29856
	ctx.r15.s64 = ctx.r8.s64 + -29856;
	// addi r16,r7,-30612
	ctx.r16.s64 = ctx.r7.s64 + -30612;
	// addi r23,r5,-19580
	ctx.r23.s64 = ctx.r5.s64 + -19580;
	// addi r22,r4,13468
	ctx.r22.s64 = ctx.r4.s64 + 13468;
	// addi r21,r3,-29840
	ctx.r21.s64 = ctx.r3.s64 + -29840;
	// addi r20,r31,-30592
	ctx.r20.s64 = ctx.r31.s64 + -30592;
	// addi r19,r29,-19992
	ctx.r19.s64 = ctx.r29.s64 + -19992;
	// addi r18,r9,-32264
	ctx.r18.s64 = ctx.r9.s64 + -32264;
	// addi r17,r10,-29608
	ctx.r17.s64 = ctx.r10.s64 + -29608;
	// addi r14,r11,-29628
	ctx.r14.s64 = ctx.r11.s64 + -29628;
loc_82CDA030:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x82CDA03C;
	sub_821BA028(ctx, base);
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDA050;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cda4b8
	if (!cr6.eq) goto loc_82CDA4B8;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cda4b8
	if (cr6.eq) goto loc_82CDA4B8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDA070;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cda098
	if (cr0.eq) goto loc_82CDA098;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cda08c
	if (!cr6.lt) goto loc_82CDA08C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDA08C:
	// bl 0x82922260
	ctx.lr = 0x82CDA090;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cda09c
	goto loc_82CDA09C;
loc_82CDA098:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82CDA09C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cda4b8
	if (cr6.eq) goto loc_82CDA4B8;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x82CDA0B0;
	sub_821BA028(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CDA0BC;
	sub_821BA028(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CDA0C8;
	sub_821BA028(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821ba028
	ctx.lr = 0x82CDA0D4;
	sub_821BA028(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// li r3,8
	ctx.r3.s64 = 8;
	// stw r17,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r17.u32);
	// stw r4,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r4.u32);
	// addi r10,r28,-432
	ctx.r10.s64 = ctx.r28.s64 + -432;
	// stw r3,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r3.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r11,r1,460
	ctx.r11.s64 = ctx.r1.s64 + 460;
	// stw r10,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r10.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r9,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r9.u32);
	// li r7,5
	ctx.r7.s64 = 5;
	// stw r18,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r18.u32);
	// addi r10,r28,-112
	ctx.r10.s64 = ctx.r28.s64 + -112;
	// stw r8,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r8.u32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// stw r7,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r7.u32);
	// addi r29,r28,32
	ctx.r29.s64 = ctx.r28.s64 + 32;
	// stw r10,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r10.u32);
	// addi r9,r1,476
	ctx.r9.s64 = ctx.r1.s64 + 476;
	// stw r24,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r24.u32);
	// stw r29,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r29.u32);
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// stw r24,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r24.u32);
	// addi r7,r1,492
	ctx.r7.s64 = ctx.r1.s64 + 492;
	// stw r19,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r19.u32);
	// addi r10,r1,336
	ctx.r10.s64 = ctx.r1.s64 + 336;
	// stw r24,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r24.u32);
	// addi r5,r1,516
	ctx.r5.s64 = ctx.r1.s64 + 516;
	// stw r20,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r20.u32);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// stw r26,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r26.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r6,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r6.u32);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r21,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r21.u32);
	// stw r26,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r26.u32);
	// stw r8,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r8.u32);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
	// stw r22,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r22.u32);
	// stw r26,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r26.u32);
	// stw r10,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r10.u32);
	// stw r30,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r30.u32);
	// stw r11,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r11.u32);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// stw r23,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r23.u32);
	// stw r28,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r28.u32);
	// stw r30,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r30.u32);
	// stw r11,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r11.u32);
	// stw r30,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r30.u32);
	// stw r30,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r30.u32);
	// stw r30,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r30.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDA1AC;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cda4ec
	if (cr0.eq) goto loc_82CDA4EC;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// ld r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// bl 0x82cd3390
	ctx.lr = 0x82CDA1C0;
	sub_82CD3390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cda4ec
	if (cr0.eq) goto loc_82CDA4EC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r5,172(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lhz r6,0(r29)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// bl 0x82d23e18
	ctx.lr = 0x82CDA1DC;
	sub_82D23E18(ctx, base);
	// lwz r11,288(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cda560
	if (cr6.eq) goto loc_82CDA560;
	// lwz r11,292(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// lwz r4,272(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cda1fc
	if (!cr6.lt) goto loc_82CDA1FC;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
loc_82CDA1FC:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r28,34
	ctx.r3.s64 = ctx.r28.s64 + 34;
	// bl 0x82a11f80
	ctx.lr = 0x82CDA208;
	sub_82A11F80(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CDA214;
	sub_821BA028(ctx, base);
	// addi r11,r1,540
	ctx.r11.s64 = ctx.r1.s64 + 540;
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// stw r16,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r16.u32);
	// addi r9,r1,548
	ctx.r9.s64 = ctx.r1.s64 + 548;
	// stw r26,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r26.u32);
	// stw r10,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r10.u32);
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r30.u32);
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
	// stw r30,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r30.u32);
	// stw r30,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r30.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDA24C;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cda284
	if (!cr6.eq) goto loc_82CDA284;
	// lwz r11,256(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cda284
	if (cr6.eq) goto loc_82CDA284;
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// lwz r4,240(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cda278
	if (!cr6.lt) goto loc_82CDA278;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
loc_82CDA278:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r28,-326
	ctx.r3.s64 = ctx.r28.s64 + -326;
	// bl 0x82a11f80
	ctx.lr = 0x82CDA284;
	sub_82A11F80(ctx, base);
loc_82CDA284:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CDA290;
	sub_821BA028(ctx, base);
	// addi r11,r1,572
	ctx.r11.s64 = ctx.r1.s64 + 572;
	// addi r10,r1,304
	ctx.r10.s64 = ctx.r1.s64 + 304;
	// stw r15,560(r1)
	PPC_STORE_U32(ctx.r1.u32 + 560, ctx.r15.u32);
	// addi r9,r1,580
	ctx.r9.s64 = ctx.r1.s64 + 580;
	// stw r26,564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 564, ctx.r26.u32);
	// stw r10,568(r1)
	PPC_STORE_U32(ctx.r1.u32 + 568, ctx.r10.u32);
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r30.u32);
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
	// stw r30,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r30.u32);
	// stw r30,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r30.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDA2C8;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cda300
	if (!cr6.eq) goto loc_82CDA300;
	// lwz r11,320(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cda300
	if (cr6.eq) goto loc_82CDA300;
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lwz r4,304(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cda2f4
	if (!cr6.lt) goto loc_82CDA2F4;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
loc_82CDA2F4:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r28,-220
	ctx.r3.s64 = ctx.r28.s64 + -220;
	// bl 0x82a11f80
	ctx.lr = 0x82CDA300;
	sub_82A11F80(ctx, base);
loc_82CDA300:
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cda5a4
	if (cr6.eq) goto loc_82CDA5A4;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cda320
	if (!cr6.lt) goto loc_82CDA320;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CDA320:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r28,-428
	ctx.r3.s64 = ctx.r28.s64 + -428;
	// bl 0x82a11f80
	ctx.lr = 0x82CDA32C;
	sub_82A11F80(ctx, base);
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cda5a4
	if (cr6.eq) goto loc_82CDA5A4;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cda34c
	if (!cr6.lt) goto loc_82CDA34C;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CDA34C:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r28,-108
	ctx.r3.s64 = ctx.r28.s64 + -108;
	// bl 0x82a11f80
	ctx.lr = 0x82CDA358;
	sub_82A11F80(ctx, base);
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cda36c
	if (!cr6.lt) goto loc_82CDA36C;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CDA36C:
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82391160
	ctx.lr = 0x82CDA374;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cda5a4
	if (cr6.eq) goto loc_82CDA5A4;
	// stw r3,-224(r28)
	PPC_STORE_U32(ctx.r28.u32 + -224, ctx.r3.u32);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x8221ef40
	ctx.lr = 0x82CDA38C;
	sub_8221EF40(ctx, base);
	// addi r4,r28,8
	ctx.r4.s64 = ctx.r28.s64 + 8;
	// bl 0x82cc2058
	ctx.lr = 0x82CDA394;
	sub_82CC2058(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cda5a4
	if (!cr6.eq) goto loc_82CDA5A4;
	// stb r11,184(r28)
	PPC_STORE_U8(ctx.r28.u32 + 184, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA3AC;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA3B4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDA3C4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDA3D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDA3E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CDA3F4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDA404;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDA414;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDA424;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDA434;
	sub_821BABE8(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r28,r28,624
	ctx.r28.s64 = ctx.r28.s64 + 624;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82cda030
	if (cr6.lt) goto loc_82CDA030;
	// lwz r31,812(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 812);
	// lwz r29,804(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 804);
loc_82CDA458:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA460;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA468;
	sub_821B0060(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,21600
	ctx.r10.u64 = ctx.r10.u64 | 21600;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// ori r11,r11,21604
	ctx.r11.u64 = ctx.r11.u64 | 21604;
	// li r5,0
	ctx.r5.s64 = 0;
	// stbx r9,r29,r10
	PPC_STORE_U8(ctx.r29.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stwx r10,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CDA498;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDA4A0;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82CDA4B0;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cda61c
	goto loc_82CDA61C;
loc_82CDA4B8:
	// lwz r11,804(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 804);
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,21600
	ctx.r3.s64 = ctx.r3.s64 + 21600;
	// bl 0x82cd1af0
	ctx.lr = 0x82CDA4C8;
	sub_82CD1AF0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA4D0;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA4D8;
	sub_821B0060(ctx, base);
loc_82CDA4D8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDA4E8;
	sub_821BABE8(ctx, base);
	// b 0x82cd9f08
	goto loc_82CD9F08;
loc_82CDA4EC:
	// lwz r11,804(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 804);
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,21600
	ctx.r3.s64 = ctx.r3.s64 + 21600;
	// bl 0x82cd1af0
	ctx.lr = 0x82CDA4FC;
	sub_82CD1AF0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA504;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA50C;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA514;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA51C;
	sub_821B0060(ctx, base);
loc_82CDA51C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CDA52C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDA53C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDA54C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDA55C;
	sub_821BABE8(ctx, base);
	// b 0x82cda4d8
	goto loc_82CDA4D8;
loc_82CDA560:
	// lwz r11,804(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 804);
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,21600
	ctx.r3.s64 = ctx.r3.s64 + 21600;
	// bl 0x82cd1af0
	ctx.lr = 0x82CDA570;
	sub_82CD1AF0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA578;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA580;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA588;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA590;
	sub_821B0060(ctx, base);
loc_82CDA590:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDA5A0;
	sub_821BABE8(ctx, base);
	// b 0x82cda51c
	goto loc_82CDA51C;
loc_82CDA5A4:
	// lwz r11,804(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 804);
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,21600
	ctx.r3.s64 = ctx.r3.s64 + 21600;
	// bl 0x82cd1af0
	ctx.lr = 0x82CDA5B4;
	sub_82CD1AF0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA5BC;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA5C4;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA5CC;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA5D4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDA5E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDA5F4;
	sub_821BABE8(ctx, base);
	// b 0x82cda590
	goto loc_82CDA590;
loc_82CDA5F8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA600;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA608;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82CDA618;
	sub_821BABE8(ctx, base);
loc_82CDA618:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDA61C:
	// addi r1,r1,784
	ctx.r1.s64 = ctx.r1.s64 + 784;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDA624"))) PPC_WEAK_FUNC(sub_82CDA624);
PPC_FUNC_IMPL(__imp__sub_82CDA624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDA628"))) PPC_WEAK_FUNC(sub_82CDA628);
PPC_FUNC_IMPL(__imp__sub_82CDA628) {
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
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,20216
	ctx.r31.s64 = ctx.r31.s64 + 20216;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CDA654;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDA65C;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CDA664;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21520
	ctx.r4.s64 = ctx.r11.s64 + 21520;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CDA674;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CDA698"))) PPC_WEAK_FUNC(sub_82CDA698);
PPC_FUNC_IMPL(__imp__sub_82CDA698) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// ori r11,r11,22176
	ctx.r11.u64 = ctx.r11.u64 | 22176;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stwx r4,r3,r11
	PPC_STORE_U32(ctx.r3.u32 + ctx.r11.u32, ctx.r4.u32);
	// bne cr6,0x82cda6cc
	if (!cr6.eq) goto loc_82CDA6CC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cda72c
	goto loc_82CDA72C;
loc_82CDA6CC:
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,22040
	ctx.r31.s64 = ctx.r31.s64 + 22040;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CDA6E8;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDA6F0;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CDA6F8;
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
	ctx.lr = 0x82CDA70C;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21212
	ctx.r4.s64 = ctx.r11.s64 + 21212;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CDA71C;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CDA72C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CDA744"))) PPC_WEAK_FUNC(sub_82CDA744);
PPC_FUNC_IMPL(__imp__sub_82CDA744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDA748"))) PPC_WEAK_FUNC(sub_82CDA748);
PPC_FUNC_IMPL(__imp__sub_82CDA748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CDA750;
	__savegprlr_14(ctx, base);
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// stw r3,772(r1)
	PPC_STORE_U32(ctx.r1.u32 + 772, ctx.r3.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdadc4
	if (cr6.eq) goto loc_82CDADC4;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDA770;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdadc4
	if (cr6.eq) goto loc_82CDADC4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r30,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r30.u32);
	// bl 0x821ba028
	ctx.lr = 0x82CDA794;
	sub_821BA028(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDA7A0;
	sub_82CB6870(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdadb4
	if (cr6.eq) goto loc_82CDADB4;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDA7B4;
	sub_821B0058(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cda7e4
	if (cr0.eq) goto loc_82CDA7E4;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cda7d4
	if (!cr6.lt) goto loc_82CDA7D4;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CDA7D4:
	// bl 0x82922260
	ctx.lr = 0x82CDA7D8;
	sub_82922260(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x82cda7ec
	goto loc_82CDA7EC;
loc_82CDA7E4:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// rotlwi r26,r29,0
	ctx.r26.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
loc_82CDA7EC:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82cdadb4
	if (cr6.eq) goto loc_82CDADB4;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r31,r11,-17600
	ctx.r31.s64 = ctx.r11.s64 + -17600;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922520
	ctx.lr = 0x82CDA814;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdada4
	if (!cr6.eq) goto loc_82CDADA4;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdada4
	if (cr6.lt) goto loc_82CDADA4;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// bgt cr6,0x82cdada4
	if (cr6.gt) goto loc_82CDADA4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CDA840;
	sub_821BA028(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r31,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// addi r10,r10,-19992
	ctx.r10.s64 = ctx.r10.s64 + -19992;
	// stw r29,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r29.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r10,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r10.u32);
	// addi r10,r8,-19580
	ctx.r10.s64 = ctx.r8.s64 + -19580;
	// addi r9,r9,-32264
	ctx.r9.s64 = ctx.r9.s64 + -32264;
	// addis r24,r25,2
	ctx.r24.s64 = ctx.r25.s64 + 131072;
	// stw r10,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r10.u32);
	// addis r23,r25,2
	ctx.r23.s64 = ctx.r25.s64 + 131072;
	// stw r9,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r9.u32);
	// addis r31,r25,2
	ctx.r31.s64 = ctx.r25.s64 + 131072;
	// addis r30,r25,2
	ctx.r30.s64 = ctx.r25.s64 + 131072;
	// addi r7,r1,548
	ctx.r7.s64 = ctx.r1.s64 + 548;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r28,3
	ctx.r28.s64 = 3;
	// addi r24,r24,20352
	ctx.r24.s64 = ctx.r24.s64 + 20352;
	// stw r11,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r11.u32);
	// addi r23,r23,20752
	ctx.r23.s64 = ctx.r23.s64 + 20752;
	// stw r28,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r28.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r24,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r24.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r23,520(r1)
	PPC_STORE_U32(ctx.r1.u32 + 520, ctx.r23.u32);
	// li r8,8
	ctx.r8.s64 = 8;
	// stw r9,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r9.u32);
	// li r27,2
	ctx.r27.s64 = 2;
	// stw r28,516(r1)
	PPC_STORE_U32(ctx.r1.u32 + 516, ctx.r28.u32);
	// addi r31,r31,20496
	ctx.r31.s64 = ctx.r31.s64 + 20496;
	// stw r11,524(r1)
	PPC_STORE_U32(ctx.r1.u32 + 524, ctx.r11.u32);
	// addi r30,r30,20464
	ctx.r30.s64 = ctx.r30.s64 + 20464;
	// stw r27,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r27.u32);
	// stw r31,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r31.u32);
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// stw r30,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r30.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r10,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r10.u32);
	// stw r8,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r8.u32);
	// stw r29,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r29.u32);
	// stw r29,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r29.u32);
	// stw r29,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r29.u32);
	// stw r24,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// stw r23,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r23.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDA8F8;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cda92c
	if (!cr0.eq) goto loc_82CDA92C;
loc_82CDA900:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82cd1168
	ctx.lr = 0x82CDA908;
	sub_82CD1168(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA910;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA918;
	sub_821B0060(ctx, base);
loc_82CDA918:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDA928;
	sub_821BABE8(ctx, base);
	// b 0x82cdadb4
	goto loc_82CDADB4;
loc_82CDA92C:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// ld r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// bl 0x82cd3390
	ctx.lr = 0x82CDA938;
	sub_82CD3390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cda900
	if (cr0.eq) goto loc_82CDA900;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lhz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r5,r11,-29868
	ctx.r5.s64 = ctx.r11.s64 + -29868;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82d23e18
	ctx.lr = 0x82CDA958;
	sub_82D23E18(ctx, base);
	// lwz r11,256(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cda990
	if (!cr6.eq) goto loc_82CDA990;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82cd1168
	ctx.lr = 0x82CDA96C;
	sub_82CD1168(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDA974;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDA97C;
	sub_821B0060(ctx, base);
loc_82CDA97C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDA98C;
	sub_821BABE8(ctx, base);
	// b 0x82cda918
	goto loc_82CDA918;
loc_82CDA990:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cdac68
	if (!cr6.gt) goto loc_82CDAC68;
	// lis r26,-32248
	ctx.r26.s64 = -2113404928;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addis r31,r25,2
	ctx.r31.s64 = ctx.r25.s64 + 131072;
	// lis r25,-32248
	ctx.r25.s64 = -2113404928;
	// lis r24,-32248
	ctx.r24.s64 = -2113404928;
	// lis r23,-32248
	ctx.r23.s64 = -2113404928;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addi r26,r26,-29424
	ctx.r26.s64 = ctx.r26.s64 + -29424;
	// addi r11,r11,-17724
	ctx.r11.s64 = ctx.r11.s64 + -17724;
	// addi r31,r31,20769
	ctx.r31.s64 = ctx.r31.s64 + 20769;
	// stw r26,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r26.u32);
	// addi r22,r25,-29436
	ctx.r22.s64 = ctx.r25.s64 + -29436;
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// addi r24,r24,-29452
	ctx.r24.s64 = ctx.r24.s64 + -29452;
	// addi r23,r23,-29472
	ctx.r23.s64 = ctx.r23.s64 + -29472;
	// addi r21,r3,-31520
	ctx.r21.s64 = ctx.r3.s64 + -31520;
	// addi r20,r4,-29480
	ctx.r20.s64 = ctx.r4.s64 + -29480;
	// addi r19,r5,-29496
	ctx.r19.s64 = ctx.r5.s64 + -29496;
	// addi r18,r6,-29516
	ctx.r18.s64 = ctx.r6.s64 + -29516;
	// addi r17,r7,-29540
	ctx.r17.s64 = ctx.r7.s64 + -29540;
	// addi r16,r8,-29556
	ctx.r16.s64 = ctx.r8.s64 + -29556;
	// addi r15,r9,-29568
	ctx.r15.s64 = ctx.r9.s64 + -29568;
	// addi r14,r10,-29580
	ctx.r14.s64 = ctx.r10.s64 + -29580;
loc_82CDAA1C:
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lwz r4,196(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// bl 0x821ba028
	ctx.lr = 0x82CDAA28;
	sub_821BA028(ctx, base);
	// lwz r25,80(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lwz r5,192(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r6,92(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82922470
	ctx.lr = 0x82CDAA40;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdad0c
	if (!cr6.eq) goto loc_82CDAD0C;
	// lwz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdad0c
	if (cr6.eq) goto loc_82CDAD0C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDAA60;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdaa88
	if (cr0.eq) goto loc_82CDAA88;
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdaa7c
	if (!cr6.lt) goto loc_82CDAA7C;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CDAA7C:
	// bl 0x82922260
	ctx.lr = 0x82CDAA80;
	sub_82922260(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x82cdaa8c
	goto loc_82CDAA8C;
loc_82CDAA88:
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
loc_82CDAA8C:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82cdad0c
	if (cr6.eq) goto loc_82CDAD0C;
	// addi r3,r31,11
	ctx.r3.s64 = ctx.r31.s64 + 11;
	// stw r31,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r31.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// std r31,272(r1)
	PPC_STORE_U64(ctx.r1.u32 + 272, ctx.r31.u64);
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// addi r10,r31,-3
	ctx.r10.s64 = ctx.r31.s64 + -3;
	// stw r4,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r4.u32);
	// addi r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 1;
	// stw r10,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r10.u32);
	// addi r10,r31,9
	ctx.r10.s64 = ctx.r31.s64 + 9;
	// addi r25,r31,-5
	ctx.r25.s64 = ctx.r31.s64 + -5;
	// stw r9,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r9.u32);
	// stw r10,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r10.u32);
	// addi r11,r1,468
	ctx.r11.s64 = ctx.r1.s64 + 468;
	// stw r25,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r25.u32);
	// addi r8,r31,2
	ctx.r8.s64 = ctx.r31.s64 + 2;
	// std r25,280(r1)
	PPC_STORE_U64(ctx.r1.u32 + 280, ctx.r25.u64);
	// addi r7,r31,3
	ctx.r7.s64 = ctx.r31.s64 + 3;
	// addi r6,r31,7
	ctx.r6.s64 = ctx.r31.s64 + 7;
	// stw r14,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r14.u32);
	// addi r25,r31,13
	ctx.r25.s64 = ctx.r31.s64 + 13;
	// stw r15,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r15.u32);
	// li r5,5
	ctx.r5.s64 = 5;
	// stw r28,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r28.u32);
	// addi r31,r31,15
	ctx.r31.s64 = ctx.r31.s64 + 15;
	// stw r27,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r27.u32);
	// stw r28,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r28.u32);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// stw r27,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r27.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r16,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r16.u32);
	// stw r30,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r30.u32);
	// stw r30,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r30.u32);
	// stw r17,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r17.u32);
	// stw r30,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r30.u32);
	// stw r30,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r30.u32);
	// stw r18,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r18.u32);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,144(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// stw r30,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r30.u32);
	// stw r8,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r8.u32);
	// stw r30,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r30.u32);
	// stw r19,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r19.u32);
	// stw r5,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r5.u32);
	// stw r7,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r7.u32);
	// stw r9,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r9.u32);
	// stw r20,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r20.u32);
	// stw r28,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r28.u32);
	// stw r6,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r6.u32);
	// stw r27,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r27.u32);
	// stw r21,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r21.u32);
	// stw r28,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r28.u32);
	// stw r27,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r27.u32);
	// stw r23,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r23.u32);
	// stw r28,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r28.u32);
	// stw r10,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r10.u32);
	// stw r27,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r27.u32);
	// stw r24,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r24.u32);
	// stw r28,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r28.u32);
	// stw r25,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r25.u32);
	// stw r27,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r27.u32);
	// stw r22,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r22.u32);
	// stw r30,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r30.u32);
	// stw r31,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r31.u32);
	// stw r30,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r30.u32);
	// stw r29,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r29.u32);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDABAC;
	sub_82922EA8(ctx, base);
	// ld r25,280(r1)
	ctx.r25.u64 = PPC_LOAD_U64(ctx.r1.u32 + 280);
	// ld r31,272(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + 272);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdad38
	if (cr0.eq) goto loc_82CDAD38;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// lwz r4,188(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// bl 0x821ba028
	ctx.lr = 0x82CDABC8;
	sub_821BA028(ctx, base);
	// addi r3,r31,-13
	ctx.r3.s64 = ctx.r31.s64 + -13;
	// addi r5,r1,560
	ctx.r5.s64 = ctx.r1.s64 + 560;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// bl 0x82cc26c8
	ctx.lr = 0x82CDABDC;
	sub_82CC26C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdad64
	if (!cr6.eq) goto loc_82CDAD64;
	// lhz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cdac0c
	if (!cr0.eq) goto loc_82CDAC0C;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r29,-12(r31)
	PPC_STORE_U8(ctx.r31.u32 + -12, ctx.r29.u8);
	// stb r29,-11(r31)
	PPC_STORE_U8(ctx.r31.u32 + -11, ctx.r29.u8);
	// stb r29,-10(r31)
	PPC_STORE_U8(ctx.r31.u32 + -10, ctx.r29.u8);
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// stw r29,-9(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9, ctx.r29.u32);
loc_82CDAC0C:
	// stb r30,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r30.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDAC18;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDAC20;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821babe8
	ctx.lr = 0x82CDAC30;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDAC40;
	sub_821BABE8(ctx, base);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82cdaa1c
	if (cr6.lt) goto loc_82CDAA1C;
	// lwz r25,772(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 772);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r23,140(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
loc_82CDAC68:
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdac7c
	if (!cr6.lt) goto loc_82CDAC7C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CDAC7C:
	// addis r3,r25,2
	ctx.r3.s64 = ctx.r25.s64 + 131072;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r3,20356
	ctx.r3.s64 = ctx.r3.s64 + 20356;
	// bl 0x82a11f80
	ctx.lr = 0x82CDAC8C;
	sub_82A11F80(ctx, base);
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// lwz r4,240(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdaca0
	if (!cr6.lt) goto loc_82CDACA0;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
loc_82CDACA0:
	// addis r3,r25,2
	ctx.r3.s64 = ctx.r25.s64 + 131072;
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r3,20498
	ctx.r3.s64 = ctx.r3.s64 + 20498;
	// bl 0x82a11f80
	ctx.lr = 0x82CDACB0;
	sub_82A11F80(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// ori r11,r11,22036
	ctx.r11.u64 = ctx.r11.u64 | 22036;
	// stbx r30,r25,r11
	PPC_STORE_U8(ctx.r25.u32 + ctx.r11.u32, ctx.r30.u8);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// bl 0x82922350
	ctx.lr = 0x82CDACCC;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDACD4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDACE4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDACF4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDAD04;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdadc8
	goto loc_82CDADC8;
loc_82CDAD0C:
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82cd1168
	ctx.lr = 0x82CDAD14;
	sub_82CD1168(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDAD1C;
	sub_82922350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_82CDAD20:
	// bl 0x821b0060
	ctx.lr = 0x82CDAD24;
	sub_821B0060(ctx, base);
loc_82CDAD24:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDAD34;
	sub_821BABE8(ctx, base);
	// b 0x82cda97c
	goto loc_82CDA97C;
loc_82CDAD38:
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82cd1168
	ctx.lr = 0x82CDAD40;
	sub_82CD1168(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDAD4C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDAD54;
	sub_821B0060(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDAD5C;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// b 0x82cdad20
	goto loc_82CDAD20;
loc_82CDAD64:
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82cd1168
	ctx.lr = 0x82CDAD6C;
	sub_82CD1168(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDAD78;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDAD80;
	sub_821B0060(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDAD88;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDAD90;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821babe8
	ctx.lr = 0x82CDADA0;
	sub_821BABE8(ctx, base);
	// b 0x82cdad24
	goto loc_82CDAD24;
loc_82CDADA4:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDADAC;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDADB4;
	sub_821B0060(ctx, base);
loc_82CDADB4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDADC4;
	sub_821BABE8(ctx, base);
loc_82CDADC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDADC8:
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDADD0"))) PPC_WEAK_FUNC(sub_82CDADD0);
PPC_FUNC_IMPL(__imp__sub_82CDADD0) {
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
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,30328
	ctx.r31.s64 = ctx.r31.s64 + 30328;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CDADFC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDAE04;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CDAE0C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21404
	ctx.r4.s64 = ctx.r11.s64 + 21404;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CDAE1C;
	sub_82CB8AA8(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CDAE40"))) PPC_WEAK_FUNC(sub_82CDAE40);
PPC_FUNC_IMPL(__imp__sub_82CDAE40) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// ori r11,r11,36976
	ctx.r11.u64 = ctx.r11.u64 | 36976;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stwx r4,r3,r11
	PPC_STORE_U32(ctx.r3.u32 + ctx.r11.u32, ctx.r4.u32);
	// bne cr6,0x82cdae74
	if (!cr6.eq) goto loc_82CDAE74;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdaed4
	goto loc_82CDAED4;
loc_82CDAE74:
	// addis r31,r3,3
	ctx.r31.s64 = ctx.r3.s64 + 196608;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-28696
	ctx.r31.s64 = ctx.r31.s64 + -28696;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CDAE90;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDAE98;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CDAEA0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30916
	ctx.r4.s64 = ctx.r11.s64 + -30916;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82CDAEB4;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21340
	ctx.r4.s64 = ctx.r11.s64 + 21340;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CDAEC4;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82CDAED4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CDAEEC"))) PPC_WEAK_FUNC(sub_82CDAEEC);
PPC_FUNC_IMPL(__imp__sub_82CDAEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDAEF0"))) PPC_WEAK_FUNC(sub_82CDAEF0);
PPC_FUNC_IMPL(__imp__sub_82CDAEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CDAEF8;
	__savegprlr_27(ctx, base);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cdafe0
	if (cr6.eq) goto loc_82CDAFE0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdafe0
	if (cr6.eq) goto loc_82CDAFE0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82cdafe0
	if (cr6.eq) goto loc_82CDAFE0;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdafe0
	if (cr6.eq) goto loc_82CDAFE0;
	// lwz r11,16(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdafe0
	if (cr6.eq) goto loc_82CDAFE0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDAF40;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdaf70
	if (cr0.eq) goto loc_82CDAF70;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cdaf60
	if (cr6.lt) goto loc_82CDAF60;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82cdaf64
	goto loc_82CDAF64;
loc_82CDAF60:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82CDAF64:
	// bl 0x82922260
	ctx.lr = 0x82CDAF68;
	sub_82922260(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82cdaf74
	goto loc_82CDAF74;
loc_82CDAF70:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82CDAF74:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82cdafe0
	if (cr6.eq) goto loc_82CDAFE0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDAF90;
	sub_821BA028(ctx, base);
	// lwz r11,20(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cdafa4
	if (cr6.lt) goto loc_82CDAFA4;
	// lwz r5,0(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// b 0x82cdafa8
	goto loc_82CDAFA8;
loc_82CDAFA4:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
loc_82CDAFA8:
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDAFB8;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bne 0x82cdafec
	if (!cr0.eq) goto loc_82CDAFEC;
	// bl 0x82922350
	ctx.lr = 0x82CDAFC8;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDAFD0;
	sub_821B0060(ctx, base);
loc_82CDAFD0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDAFE0;
	sub_821BABE8(ctx, base);
loc_82CDAFE0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDAFE4:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82CDAFEC:
	// bl 0x82922350
	ctx.lr = 0x82CDAFF0;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDAFF8;
	sub_821B0060(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDB000;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdb028
	if (cr0.eq) goto loc_82CDB028;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb01c
	if (!cr6.lt) goto loc_82CDB01C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CDB01C:
	// bl 0x82922260
	ctx.lr = 0x82CDB020;
	sub_82922260(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82cdb02c
	goto loc_82CDB02C;
loc_82CDB028:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82CDB02C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82cdafd0
	if (cr6.eq) goto loc_82CDAFD0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CDB040;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CDB04C;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CDB058;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CDB064;
	sub_821BA028(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r30,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r30.u32);
	// addi r6,r1,300
	ctx.r6.s64 = ctx.r1.s64 + 300;
	// addi r10,r10,-19992
	ctx.r10.s64 = ctx.r10.s64 + -19992;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r8,5
	ctx.r8.s64 = 5;
	// stw r10,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r10.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r11.u32);
	// addi r7,r7,-17768
	ctx.r7.s64 = ctx.r7.s64 + -17768;
	// stw r8,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r8.u32);
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// stw r9,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r9.u32);
	// stw r7,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r7.u32);
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// stw r5,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r5.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// stw r8,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r8.u32);
	// addi r8,r7,-32264
	ctx.r8.s64 = ctx.r7.s64 + -32264;
	// lis r5,-32249
	ctx.r5.s64 = -2113470464;
	// stw r9,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r9.u32);
	// stw r8,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r8.u32);
	// addi r4,r10,-17848
	ctx.r4.s64 = ctx.r10.s64 + -17848;
	// addi r10,r30,152
	ctx.r10.s64 = ctx.r30.s64 + 152;
	// stw r11,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r11.u32);
	// addi r9,r5,13448
	ctx.r9.s64 = ctx.r5.s64 + 13448;
	// stw r4,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r4.u32);
	// addi r8,r30,148
	ctx.r8.s64 = ctx.r30.s64 + 148;
	// stw r10,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r10.u32);
	// addi r6,r1,348
	ctx.r6.s64 = ctx.r1.s64 + 348;
	// stw r9,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r9.u32);
	// stw r8,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r8.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// stw r10,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r10.u32);
	// stw r9,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r9.u32);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r8,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r8.u32);
	// addi r9,r1,364
	ctx.r9.s64 = ctx.r1.s64 + 364;
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// stw r11,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r11.u32);
	// addi r8,r1,240
	ctx.r8.s64 = ctx.r1.s64 + 240;
	// addi r10,r10,13468
	ctx.r10.s64 = ctx.r10.s64 + 13468;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r8,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r8.u32);
	// stw r10,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r10.u32);
	// addi r10,r1,388
	ctx.r10.s64 = ctx.r1.s64 + 388;
	// addi r8,r11,-19580
	ctx.r8.s64 = ctx.r11.s64 + -19580;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// addi r11,r30,112
	ctx.r11.s64 = ctx.r30.s64 + 112;
	// stw r8,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r8.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// li r8,8
	ctx.r8.s64 = 8;
	// stw r31,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r31.u32);
	// stw r11,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r11.u32);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// stw r9,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r9.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r8,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r8.u32);
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// stw r31,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDB16C;
	sub_82922EA8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ld r3,112(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 112);
	// bl 0x82cd3390
	ctx.lr = 0x82CDB17C;
	sub_82CD3390(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lhz r6,152(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 152);
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// addi r5,r10,-29868
	ctx.r5.s64 = ctx.r10.s64 + -29868;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// and r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 & ctx.r29.u64;
	// bl 0x82d23e18
	ctx.lr = 0x82CDB1A8;
	sub_82D23E18(ctx, base);
	// lwz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cdb1bc
	if (!cr6.eq) goto loc_82CDB1BC;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// b 0x82cdb1dc
	goto loc_82CDB1DC;
loc_82CDB1BC:
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb1d0
	if (!cr6.lt) goto loc_82CDB1D0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CDB1D0:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r30,154
	ctx.r3.s64 = ctx.r30.s64 + 154;
	// bl 0x82a11f80
	ctx.lr = 0x82CDB1DC;
	sub_82A11F80(ctx, base);
loc_82CDB1DC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDB1E4;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDB1EC;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdb248
	if (!cr0.eq) goto loc_82CDB248;
loc_82CDB1F4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDB204;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDB214;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDB224;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDB234;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDB244;
	sub_821BABE8(ctx, base);
	// b 0x82cdafd0
	goto loc_82CDAFD0;
loc_82CDB248:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,12200
	ctx.r4.s64 = ctx.r11.s64 + 12200;
	// bl 0x821ba028
	ctx.lr = 0x82CDB258;
	sub_821BA028(ctx, base);
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,304
	ctx.r3.s64 = ctx.r30.s64 + 304;
	// bl 0x82cc21b0
	ctx.lr = 0x82CDB268;
	sub_82CC21B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdb284
	if (!cr0.eq) goto loc_82CDB284;
loc_82CDB270:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x821babe8
	ctx.lr = 0x82CDB280;
	sub_821BABE8(ctx, base);
	// b 0x82cdb1f4
	goto loc_82CDB1F4;
loc_82CDB284:
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb298
	if (!cr6.lt) goto loc_82CDB298;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CDB298:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x82a11f80
	ctx.lr = 0x82CDB2A4;
	sub_82A11F80(ctx, base);
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb2b8
	if (!cr6.lt) goto loc_82CDB2B8;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CDB2B8:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82391160
	ctx.lr = 0x82CDB2C0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdb270
	if (cr6.eq) goto loc_82CDB270;
	// stw r3,324(r30)
	PPC_STORE_U32(ctx.r30.u32 + 324, ctx.r3.u32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8221ef40
	ctx.lr = 0x82CDB2D8;
	sub_8221EF40(ctx, base);
	// addi r4,r30,120
	ctx.r4.s64 = ctx.r30.s64 + 120;
	// bl 0x82cc2058
	ctx.lr = 0x82CDB2E0;
	sub_82CC2058(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdb270
	if (!cr6.eq) goto loc_82CDB270;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb300
	if (!cr6.lt) goto loc_82CDB300;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CDB300:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CDB308;
	sub_82391160(ctx, base);
	// stw r3,144(r30)
	PPC_STORE_U32(ctx.r30.u32 + 144, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x821babe8
	ctx.lr = 0x82CDB31C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDB32C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDB33C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDB34C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDB35C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDB36C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDB37C;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdafe4
	goto loc_82CDAFE4;
}

__attribute__((alias("__imp__sub_82CDB384"))) PPC_WEAK_FUNC(sub_82CDB384);
PPC_FUNC_IMPL(__imp__sub_82CDB384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDB388"))) PPC_WEAK_FUNC(sub_82CDB388);
PPC_FUNC_IMPL(__imp__sub_82CDB388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CDB390;
	__savegprlr_14(ctx, base);
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r5,676(r1)
	PPC_STORE_U32(ctx.r1.u32 + 676, ctx.r5.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r6,684(r1)
	PPC_STORE_U32(ctx.r1.u32 + 684, ctx.r6.u32);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cdb7fc
	if (cr6.eq) goto loc_82CDB7FC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdb7fc
	if (cr6.eq) goto loc_82CDB7FC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82cdb7fc
	if (cr6.eq) goto loc_82CDB7FC;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// blt cr6,0x82cdb7fc
	if (cr6.lt) goto loc_82CDB7FC;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdb7fc
	if (cr6.eq) goto loc_82CDB7FC;
	// lwz r11,16(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdb7fc
	if (cr6.eq) goto loc_82CDB7FC;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDB3EC;
	sub_821B0058(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdb420
	if (cr0.eq) goto loc_82CDB420;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cdb40c
	if (cr6.lt) goto loc_82CDB40C;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82cdb410
	goto loc_82CDB410;
loc_82CDB40C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82CDB410:
	// bl 0x82922260
	ctx.lr = 0x82CDB414;
	sub_82922260(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x82cdb428
	goto loc_82CDB428;
loc_82CDB420:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// rotlwi r25,r28,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r28.u32, 0);
loc_82CDB428:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82cdb7fc
	if (cr6.eq) goto loc_82CDB7FC;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82cdb7c4
	if (!cr6.gt) goto loc_82CDB7C4;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// addi r31,r29,308
	ctx.r31.s64 = ctx.r29.s64 + 308;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r27,-32249
	ctx.r27.s64 = -2113470464;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r4,-29868
	ctx.r4.s64 = ctx.r4.s64 + -29868;
	// addi r22,r29,-17940
	ctx.r22.s64 = ctx.r29.s64 + -17940;
	// li r14,5
	ctx.r14.s64 = 5;
	// stw r4,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r4.u32);
	// li r30,4
	ctx.r30.s64 = 4;
	// li r24,9
	ctx.r24.s64 = 9;
	// addi r23,r3,-19580
	ctx.r23.s64 = ctx.r3.s64 + -19580;
	// addi r21,r27,13468
	ctx.r21.s64 = ctx.r27.s64 + 13468;
	// addi r20,r5,-29412
	ctx.r20.s64 = ctx.r5.s64 + -29412;
	// addi r19,r6,13448
	ctx.r19.s64 = ctx.r6.s64 + 13448;
	// addi r18,r7,-17848
	ctx.r18.s64 = ctx.r7.s64 + -17848;
	// addi r17,r8,-17768
	ctx.r17.s64 = ctx.r8.s64 + -17768;
	// addi r16,r9,-32264
	ctx.r16.s64 = ctx.r9.s64 + -32264;
	// addi r15,r10,-19992
	ctx.r15.s64 = ctx.r10.s64 + -19992;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// b 0x82cdb4b0
	goto loc_82CDB4B0;
loc_82CDB4AC:
	// lwz r26,676(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 676);
loc_82CDB4B0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x82CDB4BC;
	sub_821BA028(ctx, base);
	// lwz r11,20(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cdb4d0
	if (cr6.lt) goto loc_82CDB4D0;
	// lwz r5,0(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x82cdb4d4
	goto loc_82CDB4D4;
loc_82CDB4D0:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
loc_82CDB4D4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDB4E4;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdb7dc
	if (cr0.eq) goto loc_82CDB7DC;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDB4F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdb51c
	if (cr0.eq) goto loc_82CDB51C;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb510
	if (!cr6.lt) goto loc_82CDB510;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDB510:
	// bl 0x82922260
	ctx.lr = 0x82CDB514;
	sub_82922260(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x82cdb520
	goto loc_82CDB520;
loc_82CDB51C:
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
loc_82CDB520:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82cdb7dc
	if (cr6.eq) goto loc_82CDB7DC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CDB534;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CDB540;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CDB54C;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDB558;
	sub_821BA028(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r10,r31,-308
	ctx.r10.s64 = ctx.r31.s64 + -308;
	// stw r15,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r15.u32);
	// stw r4,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// addi r11,r1,332
	ctx.r11.s64 = ctx.r1.s64 + 332;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r10.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r16,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r16.u32);
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// stw r9,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r9.u32);
	// addi r27,r31,-152
	ctx.r27.s64 = ctx.r31.s64 + -152;
	// stw r8,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r8.u32);
	// addi r10,r1,364
	ctx.r10.s64 = ctx.r1.s64 + 364;
	// stw r7,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r7.u32);
	// stw r27,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r27.u32);
	// addi r9,r31,-160
	ctx.r9.s64 = ctx.r31.s64 + -160;
	// stw r14,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r14.u32);
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// stw r30,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r30.u32);
	// addi r6,r1,396
	ctx.r6.s64 = ctx.r1.s64 + 396;
	// stw r17,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r17.u32);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// stw r24,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r24.u32);
	// addi r7,r1,436
	ctx.r7.s64 = ctx.r1.s64 + 436;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// stw r9,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r9.u32);
	// addi r11,r31,-196
	ctx.r11.s64 = ctx.r31.s64 + -196;
	// stw r18,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r18.u32);
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r30,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r30.u32);
	// addi r25,r31,-172
	ctx.r25.s64 = ctx.r31.s64 + -172;
	// stw r30,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r30.u32);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// stw r19,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r19.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r24,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r24.u32);
	// stw r8,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r8.u32);
	// stw r28,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r28.u32);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r20,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r20.u32);
	// stw r30,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r30.u32);
	// stw r31,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r31.u32);
	// stw r30,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r30.u32);
	// stw r21,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r21.u32);
	// stw r24,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r24.u32);
	// stw r5,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r5.u32);
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// stw r22,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r22.u32);
	// stw r14,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r14.u32);
	// stw r25,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r25.u32);
	// stw r30,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r30.u32);
	// stw r23,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r23.u32);
	// stw r10,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r10.u32);
	// stw r11,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r11.u32);
	// stw r9,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r9.u32);
	// stw r28,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r28.u32);
	// stw r28,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r28.u32);
	// stw r28,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r28.u32);
	// stw r28,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r28.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDB64C;
	sub_82922EA8(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// ld r3,-196(r31)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r31.u32 + -196);
	// bl 0x82cd3390
	ctx.lr = 0x82CDB65C;
	sub_82CD3390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdb808
	if (cr0.eq) goto loc_82CDB808;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lhz r6,0(r27)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// bl 0x82d23e18
	ctx.lr = 0x82CDB678;
	sub_82D23E18(ctx, base);
	// lwz r11,240(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdb84c
	if (cr6.eq) goto loc_82CDB84C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDB68C;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDB694;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdb84c
	if (cr0.eq) goto loc_82CDB84C;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb6b0
	if (!cr6.lt) goto loc_82CDB6B0;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CDB6B0:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82391160
	ctx.lr = 0x82CDB6B8;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdb84c
	if (cr6.eq) goto loc_82CDB84C;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// stw r3,-156(r31)
	PPC_STORE_U32(ctx.r31.u32 + -156, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb6d8
	if (!cr6.lt) goto loc_82CDB6D8;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CDB6D8:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r31,-304
	ctx.r3.s64 = ctx.r31.s64 + -304;
	// bl 0x82a11f80
	ctx.lr = 0x82CDB6E4;
	sub_82A11F80(ctx, base);
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb6f8
	if (!cr6.lt) goto loc_82CDB6F8;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CDB6F8:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r31,-150
	ctx.r3.s64 = ctx.r31.s64 + -150;
	// bl 0x82a11f80
	ctx.lr = 0x82CDB704;
	sub_82A11F80(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x8221ef40
	ctx.lr = 0x82CDB710;
	sub_8221EF40(ctx, base);
	// addi r4,r31,-188
	ctx.r4.s64 = ctx.r31.s64 + -188;
	// bl 0x82cc2058
	ctx.lr = 0x82CDB718;
	sub_82CC2058(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdb84c
	if (!cr6.eq) goto loc_82CDB84C;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb738
	if (!cr6.lt) goto loc_82CDB738;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDB738:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CDB740;
	sub_82391160(ctx, base);
	// stw r3,-164(r31)
	PPC_STORE_U32(ctx.r31.u32 + -164, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CDB754;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDB764;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CDB774;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDB784;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDB794;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDB7A4;
	sub_821BABE8(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,684(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 684);
	// addi r31,r31,320
	ctx.r31.s64 = ctx.r31.s64 + 320;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r25,80(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82cdb4ac
	if (cr6.lt) goto loc_82CDB4AC;
loc_82CDB7C4:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDB7CC;
	sub_82922350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDB7D4;
	sub_821B0060(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdb800
	goto loc_82CDB800;
loc_82CDB7DC:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDB7E4;
	sub_82922350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDB7EC;
	sub_821B0060(ctx, base);
loc_82CDB7EC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDB7FC;
	sub_821BABE8(ctx, base);
loc_82CDB7FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDB800:
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CDB808:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDB818;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CDB828;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDB838;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDB848;
	sub_821BABE8(ctx, base);
	// b 0x82cdb7ec
	goto loc_82CDB7EC;
loc_82CDB84C:
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDB858;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDB860;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CDB870;
	sub_821BABE8(ctx, base);
	// b 0x82cdb808
	goto loc_82CDB808;
}

__attribute__((alias("__imp__sub_82CDB874"))) PPC_WEAK_FUNC(sub_82CDB874);
PPC_FUNC_IMPL(__imp__sub_82CDB874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDB878"))) PPC_WEAK_FUNC(sub_82CDB878);
PPC_FUNC_IMPL(__imp__sub_82CDB878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82CDB880;
	__savegprlr_15(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r17,r5
	ctx.r17.u64 = ctx.r5.u64;
	// mr r16,r6
	ctx.r16.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cdbb7c
	if (cr6.eq) goto loc_82CDBB7C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdbb7c
	if (cr6.eq) goto loc_82CDBB7C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82cdbb7c
	if (cr6.eq) goto loc_82CDBB7C;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// blt cr6,0x82cdbb7c
	if (cr6.lt) goto loc_82CDBB7C;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdbb7c
	if (cr6.eq) goto loc_82CDBB7C;
	// lwz r11,16(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdbb7c
	if (cr6.eq) goto loc_82CDBB7C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDB8D4;
	sub_821B0058(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdb904
	if (cr0.eq) goto loc_82CDB904;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cdb8f4
	if (cr6.lt) goto loc_82CDB8F4;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82cdb8f8
	goto loc_82CDB8F8;
loc_82CDB8F4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82CDB8F8:
	// bl 0x82922260
	ctx.lr = 0x82CDB8FC;
	sub_82922260(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// b 0x82cdb908
	goto loc_82CDB908;
loc_82CDB904:
	// mr r19,r26
	ctx.r19.u64 = ctx.r26.u64;
loc_82CDB908:
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(ctx.r19.u32, 0, xer);
	// beq cr6,0x82cdbb7c
	if (cr6.eq) goto loc_82CDBB7C;
	// mr r18,r26
	ctx.r18.u64 = ctx.r26.u64;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(ctx.r16.s32, 0, xer);
	// ble cr6,0x82cdbb44
	if (!cr6.gt) goto loc_82CDBB44;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r30,r30,52
	ctx.r30.s64 = ctx.r30.s64 + 52;
	// li r27,5
	ctx.r27.s64 = 5;
	// li r28,4
	ctx.r28.s64 = 4;
	// addi r21,r7,-29356
	ctx.r21.s64 = ctx.r7.s64 + -29356;
	// addi r20,r6,-29368
	ctx.r20.s64 = ctx.r6.s64 + -29368;
	// addi r25,r5,-29892
	ctx.r25.s64 = ctx.r5.s64 + -29892;
	// addi r24,r8,-29380
	ctx.r24.s64 = ctx.r8.s64 + -29380;
	// addi r23,r9,-29392
	ctx.r23.s64 = ctx.r9.s64 + -29392;
	// addi r22,r10,-29400
	ctx.r22.s64 = ctx.r10.s64 + -29400;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
loc_82CDB960:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82CDB96C;
	sub_821BA028(ctx, base);
	// lwz r11,20(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cdb980
	if (cr6.lt) goto loc_82CDB980;
	// lwz r5,0(r17)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r17.u32 + 0);
	// b 0x82cdb984
	goto loc_82CDB984;
loc_82CDB980:
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
loc_82CDB984:
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDB994;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdbb5c
	if (cr0.eq) goto loc_82CDBB5C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDB9A4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdb9cc
	if (cr0.eq) goto loc_82CDB9CC;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdb9c0
	if (!cr6.lt) goto loc_82CDB9C0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CDB9C0:
	// bl 0x82922260
	ctx.lr = 0x82CDB9C4;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cdb9d0
	goto loc_82CDB9D0;
loc_82CDB9CC:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82CDB9D0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cdbb5c
	if (cr6.eq) goto loc_82CDBB5C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CDB9E4;
	sub_821BA028(ctx, base);
	// addi r11,r1,188
	ctx.r11.s64 = ctx.r1.s64 + 188;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r22,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r22.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,244
	ctx.r8.s64 = ctx.r1.s64 + 244;
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// stw r9,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r9.u32);
	// addi r10,r30,-4
	ctx.r10.s64 = ctx.r30.s64 + -4;
	// addi r9,r30,4
	ctx.r9.s64 = ctx.r30.s64 + 4;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// stw r23,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r23.u32);
	// stw r27,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r27.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r10,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r28.u32);
	// stw r24,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r24.u32);
	// stw r27,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r27.u32);
	// stw r30,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r30.u32);
	// stw r28,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r28.u32);
	// stw r25,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r25.u32);
	// stw r27,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r27.u32);
	// stw r9,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r9.u32);
	// stw r28,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r28.u32);
	// stw r26,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r26.u32);
	// stw r26,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r26.u32);
	// stw r26,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r26.u32);
	// stw r26,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r26.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDBA58;
	sub_82922EA8(ctx, base);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDBA64;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDBA6C;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdbb88
	if (cr0.eq) goto loc_82CDBB88;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdba88
	if (!cr6.lt) goto loc_82CDBA88;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CDBA88:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82391160
	ctx.lr = 0x82CDBA90;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdbb88
	if (cr6.eq) goto loc_82CDBB88;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cdbaac
	if (!cr6.eq) goto loc_82CDBAAC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-52(r30)
	PPC_STORE_U8(ctx.r30.u32 + -52, ctx.r11.u8);
	// b 0x82cdbab0
	goto loc_82CDBAB0;
loc_82CDBAAC:
	// stb r26,-52(r30)
	PPC_STORE_U8(ctx.r30.u32 + -52, ctx.r26.u8);
loc_82CDBAB0:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CDBABC;
	sub_821BA028(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,-48
	ctx.r3.s64 = ctx.r30.s64 + -48;
	// bl 0x82cc21b0
	ctx.lr = 0x82CDBACC;
	sub_82CC21B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdbbac
	if (!cr6.eq) goto loc_82CDBBAC;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,10
	ctx.r5.s64 = 10;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821bb018
	ctx.lr = 0x82CDBAE8;
	sub_821BB018(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,-28
	ctx.r3.s64 = ctx.r30.s64 + -28;
	// bl 0x82cc21b0
	ctx.lr = 0x82CDBAF8;
	sub_82CC21B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdbbac
	if (!cr6.eq) goto loc_82CDBBAC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDBB14;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDBB24;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDBB34;
	sub_821BABE8(ctx, base);
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// addi r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 + 60;
	// cmpw cr6,r18,r16
	cr6.compare<int32_t>(ctx.r18.s32, ctx.r16.s32, xer);
	// blt cr6,0x82cdb960
	if (cr6.lt) goto loc_82CDB960;
loc_82CDBB44:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDBB4C;
	sub_82922350(ctx, base);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDBB54;
	sub_821B0060(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdbb80
	goto loc_82CDBB80;
loc_82CDBB5C:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDBB64;
	sub_82922350(ctx, base);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDBB6C;
	sub_821B0060(ctx, base);
loc_82CDBB6C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDBB7C;
	sub_821BABE8(ctx, base);
loc_82CDBB7C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDBB80:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
loc_82CDBB88:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDBB90;
	sub_82922350(ctx, base);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDBB98;
	sub_821B0060(ctx, base);
loc_82CDBB98:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDBBA8;
	sub_821BABE8(ctx, base);
	// b 0x82cdbb6c
	goto loc_82CDBB6C;
loc_82CDBBAC:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDBBB4;
	sub_82922350(ctx, base);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDBBBC;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDBBCC;
	sub_821BABE8(ctx, base);
	// b 0x82cdbb98
	goto loc_82CDBB98;
}

__attribute__((alias("__imp__sub_82CDBBD0"))) PPC_WEAK_FUNC(sub_82CDBBD0);
PPC_FUNC_IMPL(__imp__sub_82CDBBD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CDBBD8;
	__savegprlr_27(ctx, base);
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cdbcc0
	if (cr6.eq) goto loc_82CDBCC0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdbcc0
	if (cr6.eq) goto loc_82CDBCC0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82cdbcc0
	if (cr6.eq) goto loc_82CDBCC0;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdbcc0
	if (cr6.eq) goto loc_82CDBCC0;
	// lwz r11,16(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdbcc0
	if (cr6.eq) goto loc_82CDBCC0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDBC20;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdbc50
	if (cr0.eq) goto loc_82CDBC50;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cdbc40
	if (cr6.lt) goto loc_82CDBC40;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82cdbc44
	goto loc_82CDBC44;
loc_82CDBC40:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82CDBC44:
	// bl 0x82922260
	ctx.lr = 0x82CDBC48;
	sub_82922260(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82cdbc54
	goto loc_82CDBC54;
loc_82CDBC50:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82CDBC54:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82cdbcc0
	if (cr6.eq) goto loc_82CDBCC0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDBC70;
	sub_821BA028(ctx, base);
	// lwz r11,20(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cdbc84
	if (cr6.lt) goto loc_82CDBC84;
	// lwz r5,0(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// b 0x82cdbc88
	goto loc_82CDBC88;
loc_82CDBC84:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
loc_82CDBC88:
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDBC98;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bne 0x82cdbccc
	if (!cr0.eq) goto loc_82CDBCCC;
	// bl 0x82922350
	ctx.lr = 0x82CDBCA8;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDBCB0;
	sub_821B0060(ctx, base);
loc_82CDBCB0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDBCC0;
	sub_821BABE8(ctx, base);
loc_82CDBCC0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDBCC4:
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82CDBCCC:
	// bl 0x82922350
	ctx.lr = 0x82CDBCD0;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDBCD8;
	sub_821B0060(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDBCE0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdbd08
	if (cr0.eq) goto loc_82CDBD08;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdbcfc
	if (!cr6.lt) goto loc_82CDBCFC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CDBCFC:
	// bl 0x82922260
	ctx.lr = 0x82CDBD00;
	sub_82922260(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82cdbd0c
	goto loc_82CDBD0C;
loc_82CDBD08:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82CDBD0C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82cdbcb0
	if (cr6.eq) goto loc_82CDBCB0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CDBD20;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821ba028
	ctx.lr = 0x82CDBD2C;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821ba028
	ctx.lr = 0x82CDBD38;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CDBD44;
	sub_821BA028(ctx, base);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// stw r30,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r30.u32);
	// addi r8,r8,-19992
	ctx.r8.s64 = ctx.r8.s64 + -19992;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stw r8,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r8.u32);
	// addi r7,r7,-32264
	ctx.r7.s64 = ctx.r7.s64 + -32264;
	// addi r8,r6,-16664
	ctx.r8.s64 = ctx.r6.s64 + -16664;
	// li r6,3
	ctx.r6.s64 = 3;
	// stw r7,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r7.u32);
	// stw r8,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r8.u32);
	// addi r5,r1,220
	ctx.r5.s64 = ctx.r1.s64 + 220;
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r6,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r6.u32);
	// addi r8,r1,368
	ctx.r8.s64 = ctx.r1.s64 + 368;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r7,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r7.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r8,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r8.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stw r9,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r9.u32);
	// addi r29,r30,152
	ctx.r29.s64 = ctx.r30.s64 + 152;
	// stw r10,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r10.u32);
	// addi r7,r1,236
	ctx.r7.s64 = ctx.r1.s64 + 236;
	// stw r29,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r29.u32);
	// addi r8,r6,-16652
	ctx.r8.s64 = ctx.r6.s64 + -16652;
	// stw r31,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r31.u32);
	// addi r6,r1,336
	ctx.r6.s64 = ctx.r1.s64 + 336;
	// stw r8,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r8.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r11,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r11.u32);
	// stw r6,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r6.u32);
	// addi r8,r1,252
	ctx.r8.s64 = ctx.r1.s64 + 252;
	// stw r31,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r31.u32);
	// addi r7,r5,-16636
	ctx.r7.s64 = ctx.r5.s64 + -16636;
	// addi r6,r1,304
	ctx.r6.s64 = ctx.r1.s64 + 304;
	// stw r11,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r11.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r7,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r7.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r6,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r6.u32);
	// addi r11,r11,-16680
	ctx.r11.s64 = ctx.r11.s64 + -16680;
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r9,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r9.u32);
	// addi r9,r7,-19580
	ctx.r9.s64 = ctx.r7.s64 + -19580;
	// stw r10,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r10.u32);
	// addi r10,r30,360
	ctx.r10.s64 = ctx.r30.s64 + 360;
	// addi r6,r1,292
	ctx.r6.s64 = ctx.r1.s64 + 292;
	// stw r11,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r11.u32);
	// stw r9,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r9.u32);
	// addi r11,r30,264
	ctx.r11.s64 = ctx.r30.s64 + 264;
	// stw r10,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r10.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r11,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r11.u32);
	// stw r9,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r9.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r10,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r10.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r31,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r31.u32);
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// stw r31,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r31.u32);
	// stw r31,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDBE4C;
	sub_82922EA8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// ld r3,264(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 264);
	// bl 0x82cd3390
	ctx.lr = 0x82CDBE5C;
	sub_82CD3390(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lhz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// addi r5,r10,-29868
	ctx.r5.s64 = ctx.r10.s64 + -29868;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// and r27,r11,r27
	ctx.r27.u64 = ctx.r11.u64 & ctx.r27.u64;
	// bl 0x82d23e18
	ctx.lr = 0x82CDBE88;
	sub_82D23E18(ctx, base);
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cdbe9c
	if (!cr6.eq) goto loc_82CDBE9C;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// b 0x82cdbebc
	goto loc_82CDBEBC;
loc_82CDBE9C:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdbeb0
	if (!cr6.lt) goto loc_82CDBEB0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CDBEB0:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 2;
	// bl 0x82a11f80
	ctx.lr = 0x82CDBEBC;
	sub_82A11F80(ctx, base);
loc_82CDBEBC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,-17796
	ctx.r4.s64 = ctx.r11.s64 + -17796;
	// bl 0x82d23c88
	ctx.lr = 0x82CDBECC;
	sub_82D23C88(ctx, base);
	// stw r3,496(r30)
	PPC_STORE_U32(ctx.r30.u32 + 496, ctx.r3.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDBED8;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDBEE0;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdbf3c
	if (!cr0.eq) goto loc_82CDBF3C;
loc_82CDBEE8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDBEF8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDBF08;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CDBF18;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82CDBF28;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDBF38;
	sub_821BABE8(ctx, base);
	// b 0x82cdbcb0
	goto loc_82CDBCB0;
loc_82CDBF3C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,296(r30)
	PPC_STORE_U32(ctx.r30.u32 + 296, ctx.r11.u32);
	// beq cr6,0x82cdbf70
	if (cr6.eq) goto loc_82CDBF70;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdbf64
	if (!cr6.lt) goto loc_82CDBF64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CDBF64:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,156
	ctx.r3.s64 = ctx.r30.s64 + 156;
	// bl 0x82a11f80
	ctx.lr = 0x82CDBF70;
	sub_82A11F80(ctx, base);
loc_82CDBF70:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdbfc0
	if (cr6.eq) goto loc_82CDBFC0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-18232
	ctx.r4.s64 = ctx.r11.s64 + -18232;
	// bl 0x821ba028
	ctx.lr = 0x82CDBF8C;
	sub_821BA028(ctx, base);
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,424
	ctx.r3.s64 = ctx.r30.s64 + 424;
	// bl 0x82cc23d0
	ctx.lr = 0x82CDBF9C;
	sub_82CC23D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// beq cr6,0x82cdbfbc
	if (cr6.eq) goto loc_82CDBFBC;
	// bl 0x821babe8
	ctx.lr = 0x82CDBFB8;
	sub_821BABE8(ctx, base);
	// b 0x82cdbee8
	goto loc_82CDBEE8;
loc_82CDBFBC:
	// bl 0x821babe8
	ctx.lr = 0x82CDBFC0;
	sub_821BABE8(ctx, base);
loc_82CDBFC0:
	// addi r4,r30,340
	ctx.r4.s64 = ctx.r30.s64 + 340;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82c9f5e0
	ctx.lr = 0x82CDBFCC;
	sub_82C9F5E0(ctx, base);
	// addi r4,r30,364
	ctx.r4.s64 = ctx.r30.s64 + 364;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82ca17d8
	ctx.lr = 0x82CDBFD8;
	sub_82CA17D8(ctx, base);
	// addi r4,r30,384
	ctx.r4.s64 = ctx.r30.s64 + 384;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82ca17d8
	ctx.lr = 0x82CDBFE4;
	sub_82CA17D8(ctx, base);
	// addi r4,r30,404
	ctx.r4.s64 = ctx.r30.s64 + 404;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82ca17d8
	ctx.lr = 0x82CDBFF0;
	sub_82CA17D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDC000;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDC010;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CDC020;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82CDC030;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDC040;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDC050;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdbcc4
	goto loc_82CDBCC4;
}

__attribute__((alias("__imp__sub_82CDC058"))) PPC_WEAK_FUNC(sub_82CDC058);
PPC_FUNC_IMPL(__imp__sub_82CDC058) {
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
	// addis r31,r3,3
	ctx.r31.s64 = ctx.r3.s64 + 196608;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-1764
	ctx.r31.s64 = ctx.r31.s64 + -1764;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CDC08C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDC094;
	sub_82CC1D70(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// li r3,18
	ctx.r3.s64 = 18;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82391108
	ctx.lr = 0x82CDC0B4;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82CDC0C0;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-30904
	ctx.r4.s64 = ctx.r11.s64 + -30904;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8af8
	ctx.lr = 0x82CDC0D8;
	sub_82CB8AF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CDC0E0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21600
	ctx.r4.s64 = ctx.r11.s64 + 21600;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CDC0F0;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdc12c
	if (!cr6.eq) goto loc_82CDC12C;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82CDC100:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDC110;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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
loc_82CDC12C:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82cdc100
	goto loc_82CDC100;
}

__attribute__((alias("__imp__sub_82CDC134"))) PPC_WEAK_FUNC(sub_82CDC134);
PPC_FUNC_IMPL(__imp__sub_82CDC134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDC138"))) PPC_WEAK_FUNC(sub_82CDC138);
PPC_FUNC_IMPL(__imp__sub_82CDC138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82CDC140;
	__savegprlr_18(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdc598
	if (cr6.eq) goto loc_82CDC598;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDC15C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdc598
	if (cr6.eq) goto loc_82CDC598;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r25,r11,-2320
	ctx.r25.s64 = ctx.r11.s64 + -2320;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDC17C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDC188;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdc588
	if (cr6.eq) goto loc_82CDC588;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDC19C;
	sub_821B0058(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdc1c8
	if (cr0.eq) goto loc_82CDC1C8;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdc1bc
	if (!cr6.lt) goto loc_82CDC1BC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDC1BC:
	// bl 0x82922260
	ctx.lr = 0x82CDC1C0;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82cdc1cc
	goto loc_82CDC1CC;
loc_82CDC1C8:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82CDC1CC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cdc588
	if (cr6.eq) goto loc_82CDC588;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29328
	ctx.r5.s64 = ctx.r11.s64 + -29328;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922520
	ctx.lr = 0x82CDC1F0;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdc578
	if (!cr6.eq) goto loc_82CDC578;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdc578
	if (cr6.lt) goto loc_82CDC578;
	// cmpwi cr6,r11,124
	cr6.compare<int32_t>(ctx.r11.s32, 124, xer);
	// bgt cr6,0x82cdc578
	if (cr6.gt) goto loc_82CDC578;
	// mr r24,r30
	ctx.r24.u64 = ctx.r30.u64;
	// li r20,1
	ctx.r20.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cdc45c
	if (!cr6.gt) goto loc_82CDC45C;
	// addis r28,r19,3
	ctx.r28.s64 = ctx.r19.s64 + 196608;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// addi r28,r28,-28436
	ctx.r28.s64 = ctx.r28.s64 + -28436;
	// li r27,9
	ctx.r27.s64 = 9;
	// addi r26,r11,-30612
	ctx.r26.s64 = ctx.r11.s64 + -30612;
	// addi r23,r10,-30592
	ctx.r23.s64 = ctx.r10.s64 + -30592;
	// addi r22,r9,-30892
	ctx.r22.s64 = ctx.r9.s64 + -30892;
	// addi r21,r8,-29344
	ctx.r21.s64 = ctx.r8.s64 + -29344;
loc_82CDC24C:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDC258;
	sub_821BA028(ctx, base);
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDC26C;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdc4b8
	if (!cr6.eq) goto loc_82CDC4B8;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdc4b8
	if (cr6.eq) goto loc_82CDC4B8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDC28C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdc2b4
	if (cr0.eq) goto loc_82CDC2B4;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdc2a8
	if (!cr6.lt) goto loc_82CDC2A8;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDC2A8:
	// bl 0x82922260
	ctx.lr = 0x82CDC2AC;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cdc2b8
	goto loc_82CDC2B8;
loc_82CDC2B4:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82CDC2B8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cdc4b8
	if (cr6.eq) goto loc_82CDC4B8;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CDC2CC;
	sub_821BA028(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821ba028
	ctx.lr = 0x82CDC2D8;
	sub_821BA028(ctx, base);
	// addi r11,r1,268
	ctx.r11.s64 = ctx.r1.s64 + 268;
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// stw r22,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r22.u32);
	// addi r9,r1,284
	ctx.r9.s64 = ctx.r1.s64 + 284;
	// stw r27,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r27.u32);
	// stw r10,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r10.u32);
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// addi r8,r1,292
	ctx.r8.s64 = ctx.r1.s64 + 292;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r23,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r23.u32);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// stw r27,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r10.u32);
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
	// stw r30,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r30.u32);
	// stw r30,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r30.u32);
	// stw r30,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r30.u32);
	// stw r30,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r30.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDC328;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdc4e8
	if (cr0.eq) goto loc_82CDC4E8;
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdc344
	if (!cr6.lt) goto loc_82CDC344;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CDC344:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r28,-107
	ctx.r3.s64 = ctx.r28.s64 + -107;
	// bl 0x82a11f80
	ctx.lr = 0x82CDC350;
	sub_82A11F80(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CDC35C;
	sub_821BA028(ctx, base);
	// addi r11,r1,316
	ctx.r11.s64 = ctx.r1.s64 + 316;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// stw r26,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r26.u32);
	// addi r9,r1,324
	ctx.r9.s64 = ctx.r1.s64 + 324;
	// stw r27,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r27.u32);
	// stw r10,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r10.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r30.u32);
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
	// stw r30,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r30.u32);
	// stw r30,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r30.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDC394;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdc3cc
	if (!cr6.eq) goto loc_82CDC3CC;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdc3cc
	if (cr6.eq) goto loc_82CDC3CC;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdc3c0
	if (!cr6.lt) goto loc_82CDC3C0;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CDC3C0:
	// li r5,101
	ctx.r5.s64 = 101;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CDC3CC;
	sub_82A11F80(ctx, base);
loc_82CDC3CC:
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdc3e0
	if (!cr6.lt) goto loc_82CDC3E0;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CDC3E0:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391160
	ctx.lr = 0x82CDC3E8;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdc538
	if (cr6.eq) goto loc_82CDC538;
	// stw r3,-112(r28)
	PPC_STORE_U32(ctx.r28.u32 + -112, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r20,-108(r28)
	PPC_STORE_U8(ctx.r28.u32 + -108, ctx.r20.u8);
	// bl 0x82922350
	ctx.lr = 0x82CDC400;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDC408;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDC418;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CDC428;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDC438;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDC448;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r28,r28,216
	ctx.r28.s64 = ctx.r28.s64 + 216;
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cdc24c
	if (cr6.lt) goto loc_82CDC24C;
loc_82CDC45C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDC464;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDC46C;
	sub_821B0060(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r10,36984
	ctx.r10.u64 = ctx.r10.u64 | 36984;
	// ori r11,r11,36980
	ctx.r11.u64 = ctx.r11.u64 | 36980;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r18,108
	ctx.r3.s64 = ctx.r18.s64 + 108;
	// stbx r20,r19,r10
	PPC_STORE_U8(ctx.r19.u32 + ctx.r10.u32, ctx.r20.u8);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stwx r10,r19,r11
	PPC_STORE_U32(ctx.r19.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821bb018
	ctx.lr = 0x82CDC498;
	sub_821BB018(ctx, base);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDC4A0;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDC4B0;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdc59c
	goto loc_82CDC59C;
loc_82CDC4B8:
	// addis r3,r19,3
	ctx.r3.s64 = ctx.r19.s64 + 196608;
	// addi r3,r3,-28556
	ctx.r3.s64 = ctx.r3.s64 + -28556;
	// bl 0x82cd1ee0
	ctx.lr = 0x82CDC4C4;
	sub_82CD1EE0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDC4CC;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDC4D4;
	sub_821B0060(ctx, base);
loc_82CDC4D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDC4E4;
	sub_821BABE8(ctx, base);
	// b 0x82cdc588
	goto loc_82CDC588;
loc_82CDC4E8:
	// addis r3,r19,3
	ctx.r3.s64 = ctx.r19.s64 + 196608;
	// addi r3,r3,-28556
	ctx.r3.s64 = ctx.r3.s64 + -28556;
	// bl 0x82cd1ee0
	ctx.lr = 0x82CDC4F4;
	sub_82CD1EE0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDC4FC;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDC504;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDC50C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDC514;
	sub_821B0060(ctx, base);
loc_82CDC514:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CDC524;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDC534;
	sub_821BABE8(ctx, base);
	// b 0x82cdc4d4
	goto loc_82CDC4D4;
loc_82CDC538:
	// addis r3,r19,3
	ctx.r3.s64 = ctx.r19.s64 + 196608;
	// addi r3,r3,-28556
	ctx.r3.s64 = ctx.r3.s64 + -28556;
	// bl 0x82cd1ee0
	ctx.lr = 0x82CDC544;
	sub_82CD1EE0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDC54C;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDC554;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDC55C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDC564;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDC574;
	sub_821BABE8(ctx, base);
	// b 0x82cdc514
	goto loc_82CDC514;
loc_82CDC578:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDC580;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDC588;
	sub_821B0060(ctx, base);
loc_82CDC588:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDC598;
	sub_821BABE8(ctx, base);
loc_82CDC598:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDC59C:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDC5A4"))) PPC_WEAK_FUNC(sub_82CDC5A4);
PPC_FUNC_IMPL(__imp__sub_82CDC5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDC5A8"))) PPC_WEAK_FUNC(sub_82CDC5A8);
PPC_FUNC_IMPL(__imp__sub_82CDC5A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CDC5B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r27,r3,3
	ctx.r27.s64 = ctx.r3.s64 + 196608;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r27,r27,-1628
	ctx.r27.s64 = ctx.r27.s64 + -1628;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cd1f48
	ctx.lr = 0x82CDC5C8;
	sub_82CD1F48(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lbz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
	// ori r10,r10,38652
	ctx.r10.u64 = ctx.r10.u64 | 38652;
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r9.s64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lbzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// subfe r10,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 & ctx.r11.u64;
	// beq 0x82cdc5f8
	if (cr0.eq) goto loc_82CDC5F8;
	// addi r28,r31,32408
	ctx.r28.s64 = ctx.r31.s64 + 32408;
loc_82CDC5F8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// beq cr6,0x82cdc7bc
	if (cr6.eq) goto loc_82CDC7BC;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82cdc7bc
	if (cr6.eq) goto loc_82CDC7BC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdc7bc
	if (cr6.eq) goto loc_82CDC7BC;
	// lwz r10,1340(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1340);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82cdc7bc
	if (!cr6.eq) goto loc_82CDC7BC;
	// addic. r30,r11,1248
	xer.ca = ctx.r11.u32 > 4294966047;
	ctx.r30.s64 = ctx.r11.s64 + 1248;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82cdc7bc
	if (cr0.eq) goto loc_82CDC7BC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r11,r11,63912
	ctx.r11.u64 = ctx.r11.u64 | 63912;
	// ori r9,r9,64020
	ctx.r9.u64 = ctx.r9.u64 | 64020;
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r4,r29,36
	ctx.r4.s64 = ctx.r29.s64 + 36;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// addi r3,r3,-1620
	ctx.r3.s64 = ctx.r3.s64 + -1620;
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// bl 0x82a11f80
	ctx.lr = 0x82CDC660;
	sub_82A11F80(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r4,r29,195
	ctx.r4.s64 = ctx.r29.s64 + 195;
	// addi r3,r3,-1392
	ctx.r3.s64 = ctx.r3.s64 + -1392;
	// bl 0x82a11f80
	ctx.lr = 0x82CDC674;
	sub_82A11F80(ctx, base);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r8,r9,64136
	ctx.r8.u64 = ctx.r9.u64 | 64136;
	// ori r10,r10,64128
	ctx.r10.u64 = ctx.r10.u64 | 64128;
	// addis r11,r31,3
	ctx.r11.s64 = ctx.r31.s64 + 196608;
	// addi r11,r11,-1404
	ctx.r11.s64 = ctx.r11.s64 + -1404;
	// lwz r9,20(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// stwx r9,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r9.u32);
	// lwz r9,20(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,28(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// stwx r9,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r9.u32);
	// cmpwi cr6,r10,1000
	cr6.compare<int32_t>(ctx.r10.s32, 1000, xer);
	// blt cr6,0x82cdc6c0
	if (cr6.lt) goto loc_82CDC6C0;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82CDC6C0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82CDC6D0;
	sub_821BA028(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c9f738
	ctx.lr = 0x82CDC6D8;
	sub_82C9F738(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdc7ac
	if (cr0.eq) goto loc_82CDC7AC;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdc6f4
	if (!cr6.lt) goto loc_82CDC6F4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CDC6F4:
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r3,-1511
	ctx.r3.s64 = ctx.r3.s64 + -1511;
	// bl 0x82a11f80
	ctx.lr = 0x82CDC704;
	sub_82A11F80(ctx, base);
	// lwz r11,20108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20108);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82cdc728
	if (!cr6.eq) goto loc_82CDC728;
	// lwz r11,212(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 212);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82cdc7ac
	if (!cr6.eq) goto loc_82CDC7AC;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82cdc770
	goto loc_82CDC770;
loc_82CDC728:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82cdc7ac
	if (!cr6.eq) goto loc_82CDC7AC;
	// lwz r11,212(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 212);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82cdc76c
	if (cr6.lt) goto loc_82CDC76C;
	// beq cr6,0x82cdc764
	if (cr6.eq) goto loc_82CDC764;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82cdc75c
	if (cr6.lt) goto loc_82CDC75C;
	// bne cr6,0x82cdc7ac
	if (!cr6.eq) goto loc_82CDC7AC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,64140
	ctx.r11.u64 = ctx.r11.u64 | 64140;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// b 0x82cdc77c
	goto loc_82CDC77C;
loc_82CDC75C:
	// li r9,2
	ctx.r9.s64 = 2;
	// b 0x82cdc770
	goto loc_82CDC770;
loc_82CDC764:
	// li r9,3
	ctx.r9.s64 = 3;
	// b 0x82cdc770
	goto loc_82CDC770;
loc_82CDC76C:
	// li r9,4
	ctx.r9.s64 = 4;
loc_82CDC770:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,64140
	ctx.r11.u64 = ctx.r11.u64 | 64140;
	// stwx r9,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u32);
loc_82CDC77C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// stb r10,0(r27)
	PPC_STORE_U8(ctx.r27.u32 + 0, ctx.r10.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// ori r11,r11,64024
	ctx.r11.u64 = ctx.r11.u64 | 64024;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// bl 0x82e10e90
	ctx.lr = 0x82CDC794;
	sub_82E10E90(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDC7A4;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdc7c0
	goto loc_82CDC7C0;
loc_82CDC7AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDC7BC;
	sub_821BABE8(ctx, base);
loc_82CDC7BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDC7C0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDC7C8"))) PPC_WEAK_FUNC(sub_82CDC7C8);
PPC_FUNC_IMPL(__imp__sub_82CDC7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CDC7D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// ori r11,r11,33048
	ctx.r11.u64 = ctx.r11.u64 | 33048;
	// ori r10,r10,33052
	ctx.r10.u64 = ctx.r10.u64 | 33052;
	// ori r9,r9,33056
	ctx.r9.u64 = ctx.r9.u64 | 33056;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stbx r29,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r29.u8);
	// stwx r29,r3,r10
	PPC_STORE_U32(ctx.r3.u32 + ctx.r10.u32, ctx.r29.u32);
	// stwx r29,r3,r9
	PPC_STORE_U32(ctx.r3.u32 + ctx.r9.u32, ctx.r29.u32);
	// bne cr6,0x82cdc814
	if (!cr6.eq) goto loc_82CDC814;
loc_82CDC808:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDC80C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82CDC814:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cdc808
	if (cr0.eq) goto loc_82CDC808;
	// addis r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 262144;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r31,-32624
	ctx.r31.s64 = ctx.r31.s64 + -32624;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CDC83C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDC844;
	sub_82CC1D70(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6080(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6080);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdc808
	if (cr0.eq) goto loc_82CDC808;
	// li r4,13
	ctx.r4.s64 = 13;
	// bl 0x82c8a888
	ctx.lr = 0x82CDC85C;
	sub_82C8A888(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82CDC868;
	sub_821BA028(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cdc890
	if (!cr6.eq) goto loc_82CDC890;
loc_82CDC874:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CDC878:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDC888;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cdc80c
	goto loc_82CDC80C;
loc_82CDC890:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdc8a4
	if (!cr6.lt) goto loc_82CDC8A4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CDC8A4:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-19672
	ctx.r4.s64 = ctx.r11.s64 + -19672;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82CDC8B8;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-17292
	ctx.r4.s64 = ctx.r11.s64 + -17292;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82CDC8D0;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-31640
	ctx.r4.s64 = ctx.r11.s64 + -31640;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CDC8E0;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdc874
	if (!cr6.eq) goto loc_82CDC874;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cdc878
	goto loc_82CDC878;
}

__attribute__((alias("__imp__sub_82CDC8F4"))) PPC_WEAK_FUNC(sub_82CDC8F4);
PPC_FUNC_IMPL(__imp__sub_82CDC8F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDC8F8"))) PPC_WEAK_FUNC(sub_82CDC8F8);
PPC_FUNC_IMPL(__imp__sub_82CDC8F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CDC900;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r26,r3,4
	ctx.r26.s64 = ctx.r3.s64 + 262144;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r26,r26,-32488
	ctx.r26.s64 = ctx.r26.s64 + -32488;
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdcaac
	if (cr6.eq) goto loc_82CDCAAC;
	// addis r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 262144;
	// addi r31,r31,-32624
	ctx.r31.s64 = ctx.r31.s64 + -32624;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDC92C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdc93c
	if (!cr0.eq) goto loc_82CDC93C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdcab0
	goto loc_82CDCAB0;
loc_82CDC93C:
	// addis r29,r30,4
	ctx.r29.s64 = ctx.r30.s64 + 262144;
	// addis r28,r30,4
	ctx.r28.s64 = ctx.r30.s64 + 262144;
	// addi r29,r29,-32484
	ctx.r29.s64 = ctx.r29.s64 + -32484;
	// addi r28,r28,-32480
	ctx.r28.s64 = ctx.r28.s64 + -32480;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r27,0(r26)
	PPC_STORE_U8(ctx.r26.u32 + 0, ctx.r27.u8);
	// stw r27,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r27.u32);
	// stw r27,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r27.u32);
	// bl 0x82cb67b8
	ctx.lr = 0x82CDC964;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdc9c8
	if (!cr6.eq) goto loc_82CDC9C8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r29,r11,11344
	ctx.r29.s64 = ctx.r11.s64 + 11344;
	// addi r28,r10,32624
	ctx.r28.s64 = ctx.r10.s64 + 32624;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDC990;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdc9a0
	if (cr0.eq) goto loc_82CDC9A0;
	// stw r27,5364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5364, ctx.r27.u32);
	// b 0x82cdcaac
	goto loc_82CDCAAC;
loc_82CDC9A0:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDC9B0;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdc9c0
	if (!cr0.eq) goto loc_82CDC9C0;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDC9C0:
	// stw r11,5364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5364, ctx.r11.u32);
	// b 0x82cdcaac
	goto loc_82CDCAAC;
loc_82CDC9C8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82CDC9D8;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDC9E4;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdca9c
	if (cr6.eq) goto loc_82CDCA9C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDC9F8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdca20
	if (cr0.eq) goto loc_82CDCA20;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdca14
	if (!cr6.lt) goto loc_82CDCA14;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDCA14:
	// bl 0x82922260
	ctx.lr = 0x82CDCA18;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cdca24
	goto loc_82CDCA24;
loc_82CDCA20:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82CDCA24:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cdca9c
	if (cr6.eq) goto loc_82CDCA9C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29300
	ctx.r5.s64 = ctx.r11.s64 + -29300;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922520
	ctx.lr = 0x82CDCA44;
	sub_82922520(ctx, base);
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r5,r11,-29312
	ctx.r5.s64 = ctx.r11.s64 + -29312;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829225b0
	ctx.lr = 0x82CDCA64;
	sub_829225B0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// bl 0x82922350
	ctx.lr = 0x82CDCA78;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDCA80;
	sub_821B0060(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdca9c
	if (!cr6.eq) goto loc_82CDCA9C;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdca9c
	if (!cr6.eq) goto loc_82CDCA9C;
	// stb r11,0(r26)
	PPC_STORE_U8(ctx.r26.u32 + 0, ctx.r11.u8);
loc_82CDCA9C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDCAAC;
	sub_821BABE8(ctx, base);
loc_82CDCAAC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDCAB0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDCAB8"))) PPC_WEAK_FUNC(sub_82CDCAB8);
PPC_FUNC_IMPL(__imp__sub_82CDCAB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CDCAC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,1700
	ctx.r3.s64 = ctx.r3.s64 + 1700;
	// bl 0x821babe8
	ctx.lr = 0x82CDCAD8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1840
	ctx.r3.s64 = ctx.r31.s64 + 1840;
	// bl 0x821babe8
	ctx.lr = 0x82CDCAE8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1868
	ctx.r3.s64 = ctx.r31.s64 + 1868;
	// bl 0x821babe8
	ctx.lr = 0x82CDCAF8;
	sub_821BABE8(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r10,r31,2016
	ctx.r10.s64 = ctx.r31.s64 + 2016;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CDCB0C:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82cdcb0c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCB0C;
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r10,r31,3704
	ctx.r10.s64 = ctx.r31.s64 + 3704;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CDCB28:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82cdcb28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCB28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,5276
	ctx.r3.s64 = ctx.r31.s64 + 5276;
	// bl 0x821babe8
	ctx.lr = 0x82CDCB40;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,5304
	ctx.r3.s64 = ctx.r31.s64 + 5304;
	// bl 0x821babe8
	ctx.lr = 0x82CDCB50;
	sub_821BABE8(ctx, base);
	// addi r3,r31,5372
	ctx.r3.s64 = ctx.r31.s64 + 5372;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCB58;
	sub_82C9D660(ctx, base);
	// addi r3,r31,11440
	ctx.r3.s64 = ctx.r31.s64 + 11440;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCB60;
	sub_82C9D660(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,13272
	ctx.r3.s64 = ctx.r31.s64 + 13272;
	// bl 0x821babe8
	ctx.lr = 0x82CDCB70;
	sub_821BABE8(ctx, base);
	// addi r3,r31,13300
	ctx.r3.s64 = ctx.r31.s64 + 13300;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCB78;
	sub_82C9D660(ctx, base);
	// addi r3,r31,13444
	ctx.r3.s64 = ctx.r31.s64 + 13444;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCB80;
	sub_82C9D660(ctx, base);
	// addi r3,r31,18388
	ctx.r3.s64 = ctx.r31.s64 + 18388;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCB88;
	sub_82C9D660(ctx, base);
	// addi r3,r31,18536
	ctx.r3.s64 = ctx.r31.s64 + 18536;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCB90;
	sub_82C9D660(ctx, base);
	// addi r3,r31,18676
	ctx.r3.s64 = ctx.r31.s64 + 18676;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCB98;
	sub_82C9D660(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,18820
	ctx.r3.s64 = ctx.r31.s64 + 18820;
	// bl 0x821babe8
	ctx.lr = 0x82CDCBA8;
	sub_821BABE8(ctx, base);
	// addi r3,r31,18848
	ctx.r3.s64 = ctx.r31.s64 + 18848;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBB0;
	sub_82C9D660(ctx, base);
	// addi r3,r31,18988
	ctx.r3.s64 = ctx.r31.s64 + 18988;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBB8;
	sub_82C9D660(ctx, base);
	// addi r3,r31,19132
	ctx.r3.s64 = ctx.r31.s64 + 19132;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBC0;
	sub_82C9D660(ctx, base);
	// addi r3,r31,19272
	ctx.r3.s64 = ctx.r31.s64 + 19272;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBC8;
	sub_82C9D660(ctx, base);
	// addi r3,r31,19412
	ctx.r3.s64 = ctx.r31.s64 + 19412;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBD0;
	sub_82C9D660(ctx, base);
	// addi r3,r31,19556
	ctx.r3.s64 = ctx.r31.s64 + 19556;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBD8;
	sub_82C9D660(ctx, base);
	// addi r3,r31,19692
	ctx.r3.s64 = ctx.r31.s64 + 19692;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBE0;
	sub_82C9D660(ctx, base);
	// addi r3,r31,19836
	ctx.r3.s64 = ctx.r31.s64 + 19836;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBE8;
	sub_82C9D660(ctx, base);
	// addi r3,r31,19972
	ctx.r3.s64 = ctx.r31.s64 + 19972;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBF0;
	sub_82C9D660(ctx, base);
	// addi r3,r31,20124
	ctx.r3.s64 = ctx.r31.s64 + 20124;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCBF8;
	sub_82C9D660(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r10,r31,20600
	ctx.r10.s64 = ctx.r31.s64 + 20600;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CDCC0C:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82cdcc0c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCC0C;
	// addi r3,r31,20784
	ctx.r3.s64 = ctx.r31.s64 + 20784;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCC1C;
	sub_82C9D660(ctx, base);
	// addi r3,r31,20944
	ctx.r3.s64 = ctx.r31.s64 + 20944;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCC24;
	sub_82C9D660(ctx, base);
	// addi r3,r31,21088
	ctx.r3.s64 = ctx.r31.s64 + 21088;
	// bl 0x82cd2e08
	ctx.lr = 0x82CDCC2C;
	sub_82CD2E08(ctx, base);
	// addi r3,r31,26608
	ctx.r3.s64 = ctx.r31.s64 + 26608;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCC34;
	sub_82C9D660(ctx, base);
	// addi r3,r31,26744
	ctx.r3.s64 = ctx.r31.s64 + 26744;
	// bl 0x82cd2e08
	ctx.lr = 0x82CDCC3C;
	sub_82CD2E08(ctx, base);
	// addi r3,r31,32264
	ctx.r3.s64 = ctx.r31.s64 + 32264;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCC44;
	sub_82C9D660(ctx, base);
	// addi r11,r31,32632
	ctx.r11.s64 = ctx.r31.s64 + 32632;
	// li r7,15
	ctx.r7.s64 = 15;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
loc_82CDCC50:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDCC60:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cdcc60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCC60;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,320
	ctx.r11.s64 = ctx.r11.s64 + 320;
	// bge 0x82cdcc50
	if (!cr0.lt) goto loc_82CDCC50;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-26880
	ctx.r3.s64 = ctx.r3.s64 + -26880;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCC80;
	sub_82C9D660(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r7,19
	ctx.r7.s64 = 19;
	// addi r11,r11,-26712
	ctx.r11.s64 = ctx.r11.s64 + -26712;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
loc_82CDCC90:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDCCA0:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cdcca0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCCA0;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,312
	ctx.r11.s64 = ctx.r11.s64 + 312;
	// bge 0x82cdcc90
	if (!cr0.lt) goto loc_82CDCC90;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-20472
	ctx.r3.s64 = ctx.r3.s64 + -20472;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCCC0;
	sub_82C9D660(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r7,19
	ctx.r7.s64 = 19;
	// addi r11,r11,-20288
	ctx.r11.s64 = ctx.r11.s64 + -20288;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
loc_82CDCCD0:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDCCE0:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cdcce0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCCE0;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,312
	ctx.r11.s64 = ctx.r11.s64 + 312;
	// bge 0x82cdccd0
	if (!cr0.lt) goto loc_82CDCCD0;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-14048
	ctx.r3.s64 = ctx.r3.s64 + -14048;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCD00;
	sub_82C9D660(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r7,99
	ctx.r7.s64 = 99;
	// addi r11,r11,-13760
	ctx.r11.s64 = ctx.r11.s64 + -13760;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
loc_82CDCD10:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDCD20:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cdcd20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCD20;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,352
	ctx.r11.s64 = ctx.r11.s64 + 352;
	// bge 0x82cdcd10
	if (!cr0.lt) goto loc_82CDCD10;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,21440
	ctx.r3.s64 = ctx.r3.s64 + 21440;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCD40;
	sub_82C9D660(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r7,79
	ctx.r7.s64 = 79;
	// addi r11,r11,21608
	ctx.r11.s64 = ctx.r11.s64 + 21608;
	// addi r11,r11,440
	ctx.r11.s64 = ctx.r11.s64 + 440;
loc_82CDCD50:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDCD60:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cdcd60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCD60;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,624
	ctx.r11.s64 = ctx.r11.s64 + 624;
	// bge 0x82cdcd50
	if (!cr0.lt) goto loc_82CDCD50;
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,5992
	ctx.r3.s64 = ctx.r3.s64 + 5992;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCD80;
	sub_82C9D660(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd2e58
	ctx.lr = 0x82CDCD8C;
	sub_82CD2E58(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,20216
	ctx.r3.s64 = ctx.r3.s64 + 20216;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCD98;
	sub_82C9D660(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,20472
	ctx.r10.s64 = ctx.r10.s64 + 20472;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CDCDB0:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82cdcdb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCDB0;
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,22040
	ctx.r3.s64 = ctx.r3.s64 + 22040;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCDC4;
	sub_82C9D660(ctx, base);
	// addis r30,r31,2
	ctx.r30.s64 = ctx.r31.s64 + 131072;
	// li r29,7
	ctx.r29.s64 = 7;
	// addi r30,r30,22200
	ctx.r30.s64 = ctx.r30.s64 + 22200;
loc_82CDCDD0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2b80
	ctx.lr = 0x82CDCDD8;
	sub_82CD2B80(ctx, base);
	// addi r3,r30,504
	ctx.r3.s64 = ctx.r30.s64 + 504;
	// bl 0x82cd2b80
	ctx.lr = 0x82CDCDE0;
	sub_82CD2B80(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,1016
	ctx.r30.s64 = ctx.r30.s64 + 1016;
	// bge 0x82cdcdd0
	if (!cr0.lt) goto loc_82CDCDD0;
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,30328
	ctx.r3.s64 = ctx.r3.s64 + 30328;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCDF8;
	sub_82C9D660(ctx, base);
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// li r7,15
	ctx.r7.s64 = 15;
	// addi r11,r11,30944
	ctx.r11.s64 = ctx.r11.s64 + 30944;
	// addi r11,r11,280
	ctx.r11.s64 = ctx.r11.s64 + 280;
loc_82CDCE08:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDCE18:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82cdce18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDCE18;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,312
	ctx.r11.s64 = ctx.r11.s64 + 312;
	// bge 0x82cdce08
	if (!cr0.lt) goto loc_82CDCE08;
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,-28696
	ctx.r3.s64 = ctx.r3.s64 + -28696;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCE38;
	sub_82C9D660(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,-1764
	ctx.r3.s64 = ctx.r3.s64 + -1764;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCE44;
	sub_82C9D660(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,-1280
	ctx.r3.s64 = ctx.r3.s64 + -1280;
	// bl 0x82cd2e58
	ctx.lr = 0x82CDCE50;
	sub_82CD2E58(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,12808
	ctx.r3.s64 = ctx.r3.s64 + 12808;
	// bl 0x82d20188
	ctx.lr = 0x82CDCE5C;
	sub_82D20188(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-32624
	ctx.r3.s64 = ctx.r3.s64 + -32624;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCE68;
	sub_82C9D660(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-32476
	ctx.r3.s64 = ctx.r3.s64 + -32476;
	// bl 0x82c9d660
	ctx.lr = 0x82CDCE74;
	sub_82C9D660(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r3,-24072
	ctx.r3.s64 = ctx.r3.s64 + -24072;
	// bl 0x82cd3088
	ctx.lr = 0x82CDCE84;
	sub_82CD3088(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd33e8
	ctx.lr = 0x82CDCE8C;
	sub_82CD33E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDCE98"))) PPC_WEAK_FUNC(sub_82CDCE98);
PPC_FUNC_IMPL(__imp__sub_82CDCE98) {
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
	// bl 0x82cd33e8
	ctx.lr = 0x82CDCEB4;
	sub_82CD33E8(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-24072
	ctx.r3.s64 = ctx.r3.s64 + -24072;
	// stw r11,7552(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7552, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCECC;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-32476
	ctx.r3.s64 = ctx.r3.s64 + -32476;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCED8;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// addi r3,r3,-32624
	ctx.r3.s64 = ctx.r3.s64 + -32624;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCEE4;
	sub_82C9BD88(ctx, base);
	// addis r30,r31,3
	ctx.r30.s64 = ctx.r31.s64 + 196608;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r30,r30,12808
	ctx.r30.s64 = ctx.r30.s64 + 12808;
	// addi r11,r11,-30940
	ctx.r11.s64 = ctx.r11.s64 + -30940;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF00;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82CDCF08;
	sub_82CB6B00(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,-1764
	ctx.r3.s64 = ctx.r3.s64 + -1764;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF14;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 196608;
	// addi r3,r3,-28696
	ctx.r3.s64 = ctx.r3.s64 + -28696;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF20;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,30328
	ctx.r3.s64 = ctx.r3.s64 + 30328;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF2C;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,22040
	ctx.r3.s64 = ctx.r3.s64 + 22040;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF38;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,20216
	ctx.r3.s64 = ctx.r3.s64 + 20216;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF44;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// addi r3,r3,5992
	ctx.r3.s64 = ctx.r3.s64 + 5992;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF50;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,21440
	ctx.r3.s64 = ctx.r3.s64 + 21440;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF5C;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-14048
	ctx.r3.s64 = ctx.r3.s64 + -14048;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF68;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-20472
	ctx.r3.s64 = ctx.r3.s64 + -20472;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF74;
	sub_82C9BD88(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r3,r3,-26880
	ctx.r3.s64 = ctx.r3.s64 + -26880;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF80;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,32264
	ctx.r3.s64 = ctx.r31.s64 + 32264;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF88;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,26608
	ctx.r3.s64 = ctx.r31.s64 + 26608;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF90;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,20944
	ctx.r3.s64 = ctx.r31.s64 + 20944;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCF98;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,20784
	ctx.r3.s64 = ctx.r31.s64 + 20784;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFA0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,20124
	ctx.r3.s64 = ctx.r31.s64 + 20124;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFA8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,19972
	ctx.r3.s64 = ctx.r31.s64 + 19972;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFB0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,19836
	ctx.r3.s64 = ctx.r31.s64 + 19836;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFB8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,19692
	ctx.r3.s64 = ctx.r31.s64 + 19692;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFC0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,19556
	ctx.r3.s64 = ctx.r31.s64 + 19556;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFC8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,19412
	ctx.r3.s64 = ctx.r31.s64 + 19412;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFD0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,19272
	ctx.r3.s64 = ctx.r31.s64 + 19272;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFD8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,19132
	ctx.r3.s64 = ctx.r31.s64 + 19132;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFE0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,18988
	ctx.r3.s64 = ctx.r31.s64 + 18988;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFE8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,18848
	ctx.r3.s64 = ctx.r31.s64 + 18848;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDCFF0;
	sub_82C9BD88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,18820
	ctx.r3.s64 = ctx.r31.s64 + 18820;
	// bl 0x821babe8
	ctx.lr = 0x82CDD000;
	sub_821BABE8(ctx, base);
	// addi r3,r31,18676
	ctx.r3.s64 = ctx.r31.s64 + 18676;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDD008;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,18536
	ctx.r3.s64 = ctx.r31.s64 + 18536;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDD010;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,18388
	ctx.r3.s64 = ctx.r31.s64 + 18388;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDD018;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,13444
	ctx.r3.s64 = ctx.r31.s64 + 13444;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDD020;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,13300
	ctx.r3.s64 = ctx.r31.s64 + 13300;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDD028;
	sub_82C9BD88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,13272
	ctx.r3.s64 = ctx.r31.s64 + 13272;
	// bl 0x821babe8
	ctx.lr = 0x82CDD038;
	sub_821BABE8(ctx, base);
	// addi r3,r31,11440
	ctx.r3.s64 = ctx.r31.s64 + 11440;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDD040;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,5372
	ctx.r3.s64 = ctx.r31.s64 + 5372;
	// bl 0x82c9bd88
	ctx.lr = 0x82CDD048;
	sub_82C9BD88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,5304
	ctx.r3.s64 = ctx.r31.s64 + 5304;
	// bl 0x821babe8
	ctx.lr = 0x82CDD058;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,5276
	ctx.r3.s64 = ctx.r31.s64 + 5276;
	// bl 0x821babe8
	ctx.lr = 0x82CDD068;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1868
	ctx.r3.s64 = ctx.r31.s64 + 1868;
	// bl 0x821babe8
	ctx.lr = 0x82CDD078;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1840
	ctx.r3.s64 = ctx.r31.s64 + 1840;
	// bl 0x821babe8
	ctx.lr = 0x82CDD088;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,1700
	ctx.r3.s64 = ctx.r31.s64 + 1700;
	// bl 0x821babe8
	ctx.lr = 0x82CDD098;
	sub_821BABE8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CDD0B0"))) PPC_WEAK_FUNC(sub_82CDD0B0);
PPC_FUNC_IMPL(__imp__sub_82CDD0B0) {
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
	// lwz r3,7552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7552);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82cdd0f4
	if (!cr6.eq) goto loc_82CDD0F4;
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,41624
	ctx.r3.u64 = ctx.r3.u64 | 41624;
	// bl 0x821b0058
	ctx.lr = 0x82CDD0DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdd0ec
	if (cr0.eq) goto loc_82CDD0EC;
	// bl 0x82cdcab8
	ctx.lr = 0x82CDD0E8;
	sub_82CDCAB8(ctx, base);
	// b 0x82cdd0f0
	goto loc_82CDD0F0;
loc_82CDD0EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDD0F0:
	// stw r3,7552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7552, ctx.r3.u32);
loc_82CDD0F4:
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

__attribute__((alias("__imp__sub_82CDD108"))) PPC_WEAK_FUNC(sub_82CDD108);
PPC_FUNC_IMPL(__imp__sub_82CDD108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// b 0x82cd3bb0
	sub_82CD3BB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDD118"))) PPC_WEAK_FUNC(sub_82CDD118);
PPC_FUNC_IMPL(__imp__sub_82CDD118) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CDD11C"))) PPC_WEAK_FUNC(sub_82CDD11C);
PPC_FUNC_IMPL(__imp__sub_82CDD11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDD120"))) PPC_WEAK_FUNC(sub_82CDD120);
PPC_FUNC_IMPL(__imp__sub_82CDD120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDD128;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,11440
	ctx.r31.s64 = ctx.r3.s64 + 11440;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDD13C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdd14c
	if (!cr0.eq) goto loc_82CDD14C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdd1e4
	goto loc_82CDD1E4;
loc_82CDD14C:
	// addi r30,r28,5508
	ctx.r30.s64 = ctx.r28.s64 + 5508;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1110
	ctx.lr = 0x82CDD158;
	sub_82CD1110(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd4168
	ctx.lr = 0x82CDD164;
	sub_82CD4168(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdd18c
	if (!cr6.eq) goto loc_82CDD18C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1ae8
	ctx.lr = 0x82CDD178;
	sub_82CC1AE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CDD180;
	sub_82CC1B28(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d22288
	ctx.lr = 0x82CDD188;
	sub_82D22288(ctx, base);
	// b 0x82cdd1e0
	goto loc_82CDD1E0;
loc_82CDD18C:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD1AC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdd1bc
	if (cr0.eq) goto loc_82CDD1BC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdd1dc
	goto loc_82CDD1DC;
loc_82CDD1BC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD1CC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdd1dc
	if (!cr0.eq) goto loc_82CDD1DC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDD1DC:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDD1E0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDD1E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDD1EC"))) PPC_WEAK_FUNC(sub_82CDD1EC);
PPC_FUNC_IMPL(__imp__sub_82CDD1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDD1F0"))) PPC_WEAK_FUNC(sub_82CDD1F0);
PPC_FUNC_IMPL(__imp__sub_82CDD1F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CDD1F8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,13300
	ctx.r31.s64 = ctx.r3.s64 + 13300;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDD20C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdd21c
	if (!cr0.eq) goto loc_82CDD21C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdd2b0
	goto loc_82CDD2B0;
loc_82CDD21C:
	// addi r26,r28,11584
	ctx.r26.s64 = ctx.r28.s64 + 11584;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cd3270
	ctx.lr = 0x82CDD228;
	sub_82CD3270(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd4e48
	ctx.lr = 0x82CDD234;
	sub_82CD4E48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdd248
	if (!cr6.eq) goto loc_82CDD248;
	// stb r11,13440(r28)
	PPC_STORE_U8(ctx.r28.u32 + 13440, ctx.r11.u8);
	// b 0x82cdd2a4
	goto loc_82CDD2A4;
loc_82CDD248:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD268;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r27,0
	ctx.r27.s64 = 0;
	// beq 0x82cdd27c
	if (cr0.eq) goto loc_82CDD27C;
	// stw r27,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r27.u32);
	// b 0x82cdd2a0
	goto loc_82CDD2A0;
loc_82CDD27C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD28C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdd29c
	if (!cr0.eq) goto loc_82CDD29C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDD29C:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDD2A0:
	// stb r27,13440(r28)
	PPC_STORE_U8(ctx.r28.u32 + 13440, ctx.r27.u8);
loc_82CDD2A4:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDD2AC;
	sub_82E10E90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDD2B0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDD2B8"))) PPC_WEAK_FUNC(sub_82CDD2B8);
PPC_FUNC_IMPL(__imp__sub_82CDD2B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CDD2C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r27,r3,13444
	ctx.r27.s64 = ctx.r3.s64 + 13444;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDD2D4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdd2e4
	if (!cr0.eq) goto loc_82CDD2E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdd390
	goto loc_82CDD390;
loc_82CDD2E4:
	// li r9,400
	ctx.r9.s64 = 400;
	// addi r11,r31,13580
	ctx.r11.s64 = ctx.r31.s64 + 13580;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r28,13580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13580, ctx.r28.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CDD2FC:
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r28,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r28.u32);
	// sth r9,8(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8, ctx.r9.u16);
	// stwu r28,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r28.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82cdd2fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDD2FC;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r28,4804(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4804, ctx.r28.u8);
	// stb r28,5360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5360, ctx.r28.u8);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r10,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd5f30
	ctx.lr = 0x82CDD32C;
	sub_82CD5F30(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdd38c
	if (cr6.eq) goto loc_82CDD38C;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD358;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdd368
	if (cr0.eq) goto loc_82CDD368;
	// stw r28,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r28.u32);
	// b 0x82cdd38c
	goto loc_82CDD38C;
loc_82CDD368:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD378;
	sub_82CB66A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r11.u32);
loc_82CDD38C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDD390:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDD398"))) PPC_WEAK_FUNC(sub_82CDD398);
PPC_FUNC_IMPL(__imp__sub_82CDD398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CDD3A0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,18388
	ctx.r30.s64 = ctx.r3.s64 + 18388;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDD3B4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdd3c4
	if (!cr0.eq) goto loc_82CDD3C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdd458
	goto loc_82CDD458;
loc_82CDD3C4:
	// li r27,0
	ctx.r27.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r27,5368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5368, ctx.r27.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r27,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r27,5360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5360, ctx.r27.u8);
	// stw r11,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r11.u32);
	// bl 0x82cd6440
	ctx.lr = 0x82CDD3E8;
	sub_82CD6440(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdd400
	if (!cr6.eq) goto loc_82CDD400;
	// lwz r11,18532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 18532);
	// stw r11,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r11.u32);
	// b 0x82cdd454
	goto loc_82CDD454;
loc_82CDD400:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r29,r10,11344
	ctx.r29.s64 = ctx.r10.s64 + 11344;
	// addi r28,r11,32624
	ctx.r28.s64 = ctx.r11.s64 + 32624;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD420;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdd430
	if (cr0.eq) goto loc_82CDD430;
	// stw r27,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r27.u32);
	// b 0x82cdd454
	goto loc_82CDD454;
loc_82CDD430:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD440;
	sub_82CB66A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r11.u32);
loc_82CDD454:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDD458:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDD460"))) PPC_WEAK_FUNC(sub_82CDD460);
PPC_FUNC_IMPL(__imp__sub_82CDD460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDD468;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,18536
	ctx.r31.s64 = ctx.r3.s64 + 18536;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDD47C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdd48c
	if (!cr0.eq) goto loc_82CDD48C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdd510
	goto loc_82CDD510;
loc_82CDD48C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd6788
	ctx.lr = 0x82CDD498;
	sub_82CD6788(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdd4b0
	if (!cr6.eq) goto loc_82CDD4B0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,18672(r28)
	PPC_STORE_U32(ctx.r28.u32 + 18672, ctx.r11.u32);
	// b 0x82cdd504
	goto loc_82CDD504;
loc_82CDD4B0:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD4D0;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdd4e0
	if (cr0.eq) goto loc_82CDD4E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdd500
	goto loc_82CDD500;
loc_82CDD4E0:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDD4F0;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdd500
	if (!cr0.eq) goto loc_82CDD500;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDD500:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDD504:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd3d78
	ctx.lr = 0x82CDD50C;
	sub_82CD3D78(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDD510:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDD518"))) PPC_WEAK_FUNC(sub_82CDD518);
PPC_FUNC_IMPL(__imp__sub_82CDD518) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CDD520;
	__savegprlr_14(ctx, base);
	// stwu r1,-2864(r1)
	ea = -2864 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,-1
	ctx.r10.s64 = -1;
	// sth r4,18816(r3)
	PPC_STORE_U16(ctx.r3.u32 + 18816, ctx.r4.u16);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r10,18812(r3)
	PPC_STORE_U32(ctx.r3.u32 + 18812, ctx.r10.u32);
	// addi r26,r3,18676
	ctx.r26.s64 = ctx.r3.s64 + 18676;
	// addi r27,r11,-2320
	ctx.r27.s64 = ctx.r11.s64 + -2320;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r26,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r26.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r3,r26,108
	ctx.r3.s64 = ctx.r26.s64 + 108;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82CDD55C;
	sub_821BB018(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CDD564;
	sub_82CC1D70(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r10,r1,1143
	ctx.r10.s64 = ctx.r1.s64 + 1143;
	// li r31,0
	ctx.r31.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CDD574:
	// stbu r31,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82cdd574
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDD574;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82cd1168
	ctx.lr = 0x82CDD584;
	sub_82CD1168(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x82CDD590;
	sub_821BA028(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdd720
	if (!cr6.eq) goto loc_82CDD720;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r29,7872(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne 0x82cdd5d0
	if (!cr0.eq) goto loc_82CDD5D0;
loc_82CDD5B4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDD5C4;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDD5C8:
	// addi r1,r1,2864
	ctx.r1.s64 = ctx.r1.s64 + 2864;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CDD5D0:
	// bl 0x82f0bd18
	ctx.lr = 0x82CDD5D4;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r29,1500
	ctx.r4.s64 = ctx.r29.s64 + 1500;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdd5e8
	if (cr6.eq) goto loc_82CDD5E8;
	// addi r4,r29,1444
	ctx.r4.s64 = ctx.r29.s64 + 1444;
loc_82CDD5E8:
	// li r28,-1
	ctx.r28.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x82CDD5FC;
	sub_821BB0D8(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r30,18820
	ctx.r3.s64 = ctx.r30.s64 + 18820;
	// bl 0x821bb0d8
	ctx.lr = 0x82CDD610;
	sub_821BB0D8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdd624
	if (!cr6.lt) goto loc_82CDD624;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDD624:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CDD628:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cdd628
	if (!cr6.eq) goto loc_82CDD628;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,5276
	ctx.r3.s64 = ctx.r30.s64 + 5276;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CDD64C;
	sub_821BB018(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdd660
	if (!cr6.lt) goto loc_82CDD660;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDD660:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r1,1170
	ctx.r3.s64 = ctx.r1.s64 + 1170;
	// bl 0x82a11f80
	ctx.lr = 0x82CDD66C;
	sub_82A11F80(ctx, base);
	// lhz r11,1584(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1584);
	// li r10,48
	ctx.r10.s64 = 48;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// sth r11,1168(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1168, ctx.r11.u16);
	// sth r11,18816(r30)
	PPC_STORE_U16(ctx.r30.u32 + 18816, ctx.r11.u16);
	// sth r11,5272(r30)
	PPC_STORE_U16(ctx.r30.u32 + 5272, ctx.r11.u16);
	// lwz r9,1620(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1620);
	// lwz r11,1624(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1624);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw. r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,1424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1424, ctx.r11.u32);
	// ble 0x82cdd824
	if (!cr0.gt) goto loc_82CDD824;
	// addi r30,r1,1424
	ctx.r30.s64 = ctx.r1.s64 + 1424;
loc_82CDD6A0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d18628
	ctx.lr = 0x82CDD6AC;
	sub_82D18628(ctx, base);
	// stw r3,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r3.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d18668
	ctx.lr = 0x82CDD6BC;
	sub_82D18668(ctx, base);
	// stb r3,17(r30)
	PPC_STORE_U8(ctx.r30.u32 + 17, ctx.r3.u8);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d18768
	ctx.lr = 0x82CDD6CC;
	sub_82D18768(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdd6e4
	if (cr0.eq) goto loc_82CDD6E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_82CDD6E4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d187a0
	ctx.lr = 0x82CDD6F0;
	sub_82D187A0(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r3,12(r30)
	PPC_STORE_U16(ctx.r30.u32 + 12, ctx.r3.u16);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// sth r10,14(r30)
	PPC_STORE_U16(ctx.r30.u32 + 14, ctx.r10.u16);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d186a8
	ctx.lr = 0x82CDD708;
	sub_82D186A8(ctx, base);
	// stbu r3,32(r30)
	ea = 32 + ctx.r30.u32;
	PPC_STORE_U8(ea, ctx.r3.u8);
	ctx.r30.u32 = ea;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwz r11,1424(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cdd6a0
	if (cr6.lt) goto loc_82CDD6A0;
	// b 0x82cdd824
	goto loc_82CDD824;
loc_82CDD720:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82d23d38
	ctx.lr = 0x82CDD72C;
	sub_82D23D38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ff4e8
	ctx.lr = 0x82CDD738;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x821babe8
	ctx.lr = 0x82CDD748;
	sub_821BABE8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdd75c
	if (!cr6.lt) goto loc_82CDD75C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDD75C:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r1,1170
	ctx.r3.s64 = ctx.r1.s64 + 1170;
	// bl 0x82a11f80
	ctx.lr = 0x82CDD768;
	sub_82A11F80(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdd77c
	if (!cr6.lt) goto loc_82CDD77C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDD77C:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CDD780:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cdd780
	if (!cr6.eq) goto loc_82CDD780;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,5276
	ctx.r3.s64 = ctx.r30.s64 + 5276;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CDD7A4;
	sub_821BB018(ctx, base);
	// sth r29,1168(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1168, ctx.r29.u16);
	// sth r29,5272(r30)
	PPC_STORE_U16(ctx.r30.u32 + 5272, ctx.r29.u16);
	// addis r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r3,-29584
	ctx.r3.s64 = ctx.r3.s64 + -29584;
	// bl 0x8228f260
	ctx.lr = 0x82CDD7C0;
	sub_8228F260(ctx, base);
	// addis r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r3,-32340
	ctx.r3.s64 = ctx.r3.s64 + -32340;
	// bl 0x8228f260
	ctx.lr = 0x82CDD7D4;
	sub_8228F260(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d22d48
	ctx.lr = 0x82CDD7DC;
	sub_82D22D48(ctx, base);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// stw r3,1424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1424, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82cdd824
	if (!cr0.gt) goto loc_82CDD824;
	// addi r28,r1,1409
	ctx.r28.s64 = ctx.r1.s64 + 1409;
loc_82CDD7F0:
	// clrlwi r25,r30,24
	ctx.r25.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82d21440
	ctx.lr = 0x82CDD800;
	sub_82D21440(ctx, base);
	// stw r3,35(r28)
	PPC_STORE_U32(ctx.r28.u32 + 35, ctx.r3.u32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d214a0
	ctx.lr = 0x82CDD810;
	sub_82D214A0(ctx, base);
	// stbu r3,32(r28)
	ea = 32 + ctx.r28.u32;
	PPC_STORE_U8(ea, ctx.r3.u8);
	ctx.r28.u32 = ea;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r11,1424(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cdd7f0
	if (cr6.lt) goto loc_82CDD7F0;
loc_82CDD824:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CDD830;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,11920
	ctx.r4.s64 = ctx.r11.s64 + 11920;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1210
	ctx.lr = 0x82CDD844;
	sub_821D1210(ctx, base);
	// lwz r11,1424(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cddc10
	if (!cr6.gt) goto loc_82CDDC10;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// addi r11,r11,-19980
	ctx.r11.s64 = ctx.r11.s64 + -19980;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r30,-32248
	ctx.r30.s64 = -2113404928;
	// lis r29,-32248
	ctx.r29.s64 = -2113404928;
	// lis r28,-32248
	ctx.r28.s64 = -2113404928;
	// lis r27,-32248
	ctx.r27.s64 = -2113404928;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r24,-32249
	ctx.r24.s64 = -2113470464;
	// lis r23,-32249
	ctx.r23.s64 = -2113470464;
	// lis r22,-32249
	ctx.r22.s64 = -2113470464;
	// lis r21,-32249
	ctx.r21.s64 = -2113470464;
	// addi r4,r4,-29540
	ctx.r4.s64 = ctx.r4.s64 + -29540;
	// addi r3,r3,-29568
	ctx.r3.s64 = ctx.r3.s64 + -29568;
	// addi r11,r25,-17752
	ctx.r11.s64 = ctx.r25.s64 + -17752;
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r20,r1,1428
	ctx.r20.s64 = ctx.r1.s64 + 1428;
	// stw r3,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r3.u32);
	// addi r19,r10,-29436
	ctx.r19.s64 = ctx.r10.s64 + -29436;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r18,r9,-29452
	ctx.r18.s64 = ctx.r9.s64 + -29452;
	// addi r17,r8,-29472
	ctx.r17.s64 = ctx.r8.s64 + -29472;
	// addi r16,r7,-31520
	ctx.r16.s64 = ctx.r7.s64 + -31520;
	// addi r15,r6,-29480
	ctx.r15.s64 = ctx.r6.s64 + -29480;
	// addi r14,r5,-29516
	ctx.r14.s64 = ctx.r5.s64 + -29516;
	// addi r30,r30,-29580
	ctx.r30.s64 = ctx.r30.s64 + -29580;
	// addi r29,r29,-29424
	ctx.r29.s64 = ctx.r29.s64 + -29424;
	// addi r28,r28,-29556
	ctx.r28.s64 = ctx.r28.s64 + -29556;
	// addi r27,r27,-29496
	ctx.r27.s64 = ctx.r27.s64 + -29496;
	// addi r26,r26,-18844
	ctx.r26.s64 = ctx.r26.s64 + -18844;
	// addi r24,r24,31844
	ctx.r24.s64 = ctx.r24.s64 + 31844;
	// addi r23,r23,31836
	ctx.r23.s64 = ctx.r23.s64 + 31836;
	// addi r22,r22,31868
	ctx.r22.s64 = ctx.r22.s64 + 31868;
	// addi r21,r21,31876
	ctx.r21.s64 = ctx.r21.s64 + 31876;
loc_82CDD900:
	// lwz r25,84(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDD910;
	sub_821BA028(ctx, base);
	// lwz r10,0(r20)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// addi r11,r1,660
	ctx.r11.s64 = ctx.r1.s64 + 660;
	// stw r21,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r21.u32);
	// rlwinm r9,r10,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// stw r22,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r22.u32);
	// rlwinm r8,r10,16,0,15
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF0000;
	// stw r31,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r31.u32);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// stw r31,588(r1)
	PPC_STORE_U32(ctx.r1.u32 + 588, ctx.r31.u32);
	// srawi r10,r10,24
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 24;
	// stw r31,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r31.u32);
	// srawi r9,r9,24
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFFFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 24;
	// stw r31,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r31.u32);
	// stw r10,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r10.u32);
	// srawi r8,r8,24
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFFFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 24;
	// extsb r10,r7
	ctx.r10.s64 = ctx.r7.s8;
	// stw r31,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r31.u32);
	// stw r31,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, ctx.r31.u32);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// stw r23,616(r1)
	PPC_STORE_U32(ctx.r1.u32 + 616, ctx.r23.u32);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// stw r31,620(r1)
	PPC_STORE_U32(ctx.r1.u32 + 620, ctx.r31.u32);
	// stw r31,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r31.u32);
	// stw r31,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r31.u32);
	// stw r24,636(r1)
	PPC_STORE_U32(ctx.r1.u32 + 636, ctx.r24.u32);
	// stw r31,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r31.u32);
	// stw r31,648(r1)
	PPC_STORE_U32(ctx.r1.u32 + 648, ctx.r31.u32);
	// stw r31,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r31.u32);
	// stw r31,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r31.u32);
	// stw r9,604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 604, ctx.r9.u32);
	// stw r8,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r8.u32);
	// stw r10,644(r1)
	PPC_STORE_U32(ctx.r1.u32 + 644, ctx.r10.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// bl 0x829234b8
	ctx.lr = 0x82CDD9A4;
	sub_829234B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdddb0
	if (cr0.eq) goto loc_82CDDDB0;
	// lwz r11,288(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdddb0
	if (cr6.eq) goto loc_82CDDDB0;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x82CDD9C4;
	sub_821BA028(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x821bb018
	ctx.lr = 0x82CDD9D4;
	sub_821BB018(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821d1300
	ctx.lr = 0x82CDD9E8;
	sub_821D1300(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821d1210
	ctx.lr = 0x82CDD9F8;
	sub_821D1210(ctx, base);
	// li r5,200
	ctx.r5.s64 = 200;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CDDA08;
	sub_82A0FBE0(ctx, base);
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdda1c
	if (!cr6.lt) goto loc_82CDDA1C;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CDDA1C:
	// li r5,199
	ctx.r5.s64 = 199;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82a11f80
	ctx.lr = 0x82CDDA28;
	sub_82A11F80(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821ba028
	ctx.lr = 0x82CDDA34;
	sub_821BA028(ctx, base);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r9,124(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// li r8,3
	ctx.r8.s64 = 3;
	// lbz r5,28(r20)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r20.u32 + 28);
	// addi r7,r1,816
	ctx.r7.s64 = ctx.r1.s64 + 816;
	// stw r11,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r11.u32);
	// stw r11,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r11.u32);
	// addi r6,r1,548
	ctx.r6.s64 = ctx.r1.s64 + 548;
	// stw r8,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r8.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stw r7,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r7.u32);
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// stw r10,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r10.u32);
	// stw r27,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r27.u32);
	// stw r31,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r31.u32);
	// stw r31,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r31.u32);
	// stw r28,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r28.u32);
	// stw r31,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r31.u32);
	// stw r31,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r31.u32);
	// stw r29,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r29.u32);
	// stw r31,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r31.u32);
	// stw r31,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r31.u32);
	// stw r30,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r30.u32);
	// stw r31,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r31.u32);
	// stw r31,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r31.u32);
	// lbz r11,13(r20)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r20.u32 + 13);
	// lhz r10,8(r20)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r20.u32 + 8);
	// lhz r8,10(r20)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r20.u32 + 10);
	// lwz r7,16(r20)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r20.u32 + 16);
	// stw r31,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r31.u32);
	// stw r31,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r31.u32);
	// stw r11,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r11.u32);
	// stw r10,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r10.u32);
	// stw r8,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r8.u32);
	// stw r7,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r7.u32);
	// stw r31,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r31.u32);
	// stw r31,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r31.u32);
	// stw r9,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r9.u32);
	// stw r31,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r31.u32);
	// stw r31,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r31.u32);
	// stw r31,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r31.u32);
	// stw r31,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r31.u32);
	// stw r14,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r14.u32);
	// stw r31,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r31.u32);
	// stw r31,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r31.u32);
	// stw r31,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r31.u32);
	// stw r31,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r31.u32);
	// stw r15,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r15.u32);
	// stw r31,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r31.u32);
	// stw r31,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r31.u32);
	// stw r31,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r31.u32);
	// stw r16,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r16.u32);
	// stw r17,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r17.u32);
	// stw r18,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r18.u32);
	// stw r31,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r31.u32);
	// stw r31,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r31.u32);
	// stw r31,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r31.u32);
	// stw r31,476(r1)
	PPC_STORE_U32(ctx.r1.u32 + 476, ctx.r31.u32);
	// stw r31,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r31.u32);
	// stw r31,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r31.u32);
	// stw r31,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r31.u32);
	// stw r31,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r31.u32);
	// stw r31,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r31.u32);
	// stw r31,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r31.u32);
	// stw r31,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// stw r31,516(r1)
	PPC_STORE_U32(ctx.r1.u32 + 516, ctx.r31.u32);
	// stw r31,520(r1)
	PPC_STORE_U32(ctx.r1.u32 + 520, ctx.r31.u32);
	// stw r19,524(r1)
	PPC_STORE_U32(ctx.r1.u32 + 524, ctx.r19.u32);
	// stw r31,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r31.u32);
	// stw r5,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r5.u32);
	// stw r31,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r31.u32);
	// stw r31,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r31.u32);
	// stw r31,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r31.u32);
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// stw r31,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r31.u32);
	// stw r31,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r31.u32);
	// stw r31,12(r6)
	PPC_STORE_U32(ctx.r6.u32 + 12, ctx.r31.u32);
	// bl 0x829234b8
	ctx.lr = 0x82CDDB70;
	sub_829234B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdddd4
	if (cr0.eq) goto loc_82CDDDD4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1210
	ctx.lr = 0x82CDDB88;
	sub_821D1210(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1300
	ctx.lr = 0x82CDDB9C;
	sub_821D1300(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1210
	ctx.lr = 0x82CDDBAC;
	sub_821D1210(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x821d1210
	ctx.lr = 0x82CDDBBC;
	sub_821D1210(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821babe8
	ctx.lr = 0x82CDDBCC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDDBDC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDDBEC;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,1424(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// addi r20,r20,32
	ctx.r20.s64 = ctx.r20.s64 + 32;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82cdd900
	if (cr6.lt) goto loc_82CDD900;
	// lwz r27,84(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r26,136(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
loc_82CDDC10:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,11924
	ctx.r4.s64 = ctx.r11.s64 + 11924;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821d1210
	ctx.lr = 0x82CDDC24;
	sub_821D1210(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CDDC30;
	sub_821BA028(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDDC40;
	sub_821BABE8(ctx, base);
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// stw r31,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r31.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// bge cr6,0x82cddc58
	if (!cr6.lt) goto loc_82CDDC58;
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
loc_82CDDC58:
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// addi r4,r1,1170
	ctx.r4.s64 = ctx.r1.s64 + 1170;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x821ba028
	ctx.lr = 0x82CDDC68;
	sub_821BA028(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82cb1848
	ctx.lr = 0x82CDDC74;
	sub_82CB1848(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821d1300
	ctx.lr = 0x82CDDC88;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x821babe8
	ctx.lr = 0x82CDDC98;
	sub_821BABE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r7,1168(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1168);
	// addi r4,r11,-32264
	ctx.r4.s64 = ctx.r11.s64 + -32264;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82923560
	ctx.lr = 0x82CDDCB8;
	sub_82923560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdde2c
	if (cr0.eq) goto loc_82CDDE2C;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r8,176(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cddcd4
	if (!cr6.lt) goto loc_82CDDCD4;
	// addi r8,r1,176
	ctx.r8.s64 = ctx.r1.s64 + 176;
loc_82CDDCD4:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r4,r11,-29868
	ctx.r4.s64 = ctx.r11.s64 + -29868;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82923560
	ctx.lr = 0x82CDDCF0;
	sub_82923560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdde2c
	if (cr0.eq) goto loc_82CDDE2C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r6,1424(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1424);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r4,r11,-17600
	ctx.r4.s64 = ctx.r11.s64 + -17600;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82923560
	ctx.lr = 0x82CDDD18;
	sub_82923560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdde2c
	if (cr0.eq) goto loc_82CDDE2C;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r8,144(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cddd34
	if (!cr6.lt) goto loc_82CDDD34;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
loc_82CDDD34:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r4,r11,-17724
	ctx.r4.s64 = ctx.r11.s64 + -17724;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82923560
	ctx.lr = 0x82CDDD50;
	sub_82923560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdde2c
	if (cr0.eq) goto loc_82CDDE2C;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cb8b30
	ctx.lr = 0x82CDDD64;
	sub_82CB8B30(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CDDD6C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,20652
	ctx.r4.s64 = ctx.r11.s64 + 20652;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CDDD7C;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdde2c
	if (!cr6.eq) goto loc_82CDDE2C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDDD98;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDA8;
	sub_821BABE8(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cdde04
	goto loc_82CDDE04;
loc_82CDDDB0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDC0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDD0;
	sub_821BABE8(ctx, base);
	// b 0x82cdd5b4
	goto loc_82CDD5B4;
loc_82CDDDD4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDE4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDDDF4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
loc_82CDDDF8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CDDE04;
	sub_821BABE8(ctx, base);
loc_82CDDE04:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDDE14;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDDE24;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cdd5c8
	goto loc_82CDD5C8;
loc_82CDDE2C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDDE3C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x82cdddf8
	goto loc_82CDDDF8;
}

__attribute__((alias("__imp__sub_82CDDE44"))) PPC_WEAK_FUNC(sub_82CDDE44);
PPC_FUNC_IMPL(__imp__sub_82CDDE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDDE48"))) PPC_WEAK_FUNC(sub_82CDDE48);
PPC_FUNC_IMPL(__imp__sub_82CDDE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDDE50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,18676
	ctx.r31.s64 = ctx.r3.s64 + 18676;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDDE64;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdde74
	if (!cr0.eq) goto loc_82CDDE74;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cddef0
	goto loc_82CDDEF0;
loc_82CDDE74:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd6920
	ctx.lr = 0x82CDDE80;
	sub_82CD6920(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdde98
	if (!cr6.eq) goto loc_82CDDE98;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,18812(r28)
	PPC_STORE_U32(ctx.r28.u32 + 18812, ctx.r11.u32);
	// b 0x82cddeec
	goto loc_82CDDEEC;
loc_82CDDE98:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDDEB8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cddec8
	if (cr0.eq) goto loc_82CDDEC8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cddee8
	goto loc_82CDDEE8;
loc_82CDDEC8:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDDED8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cddee8
	if (!cr0.eq) goto loc_82CDDEE8;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDDEE8:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDDEEC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDDEF0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDDEF8"))) PPC_WEAK_FUNC(sub_82CDDEF8);
PPC_FUNC_IMPL(__imp__sub_82CDDEF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDDF00;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,18848
	ctx.r29.s64 = ctx.r3.s64 + 18848;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDDF14;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cddfbc
	if (cr0.eq) goto loc_82CDDFBC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDDF24;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cddfbc
	if (!cr6.eq) goto loc_82CDDFBC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd6b28
	ctx.lr = 0x82CDDF3C;
	sub_82CD6B28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cddf9c
	if (cr6.eq) goto loc_82CDDF9C;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDDF68;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cddf78
	if (cr0.eq) goto loc_82CDDF78;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cddf98
	goto loc_82CDDF98;
loc_82CDDF78:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDDF88;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cddf98
	if (!cr0.eq) goto loc_82CDDF98;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDDF98:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDDF9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1ae8
	ctx.lr = 0x82CDDFA4;
	sub_82CC1AE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CDDFAC;
	sub_82CC1B28(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDDFB4;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cddfc0
	goto loc_82CDDFC0;
loc_82CDDFBC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDDFC0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDDFC8"))) PPC_WEAK_FUNC(sub_82CDDFC8);
PPC_FUNC_IMPL(__imp__sub_82CDDFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDDFD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,18988
	ctx.r29.s64 = ctx.r3.s64 + 18988;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDDFE4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde090
	if (cr0.eq) goto loc_82CDE090;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDDFF4;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde090
	if (!cr6.eq) goto loc_82CDE090;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd6d68
	ctx.lr = 0x82CDE00C;
	sub_82CD6D68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde02c
	if (!cr6.eq) goto loc_82CDE02C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1ae8
	ctx.lr = 0x82CDE020;
	sub_82CC1AE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CDE028;
	sub_82CC1B28(ctx, base);
	// b 0x82cde080
	goto loc_82CDE080;
loc_82CDE02C:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE04C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde05c
	if (cr0.eq) goto loc_82CDE05C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde07c
	goto loc_82CDE07C;
loc_82CDE05C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE06C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde07c
	if (!cr0.eq) goto loc_82CDE07C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE07C:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE080:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE088;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde094
	goto loc_82CDE094;
loc_82CDE090:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE094:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE09C"))) PPC_WEAK_FUNC(sub_82CDE09C);
PPC_FUNC_IMPL(__imp__sub_82CDE09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDE0A0"))) PPC_WEAK_FUNC(sub_82CDE0A0);
PPC_FUNC_IMPL(__imp__sub_82CDE0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE0A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,19272
	ctx.r29.s64 = ctx.r3.s64 + 19272;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE0BC;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde16c
	if (cr0.eq) goto loc_82CDE16C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CDE0CC;
	sub_82CC1B28(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDE0D4;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde16c
	if (!cr6.eq) goto loc_82CDE16C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7260
	ctx.lr = 0x82CDE0EC;
	sub_82CD7260(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde108
	if (!cr6.eq) goto loc_82CDE108;
	// lwz r11,1800(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1800);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,1800(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1800, ctx.r11.u32);
	// b 0x82cde15c
	goto loc_82CDE15C;
loc_82CDE108:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE128;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde138
	if (cr0.eq) goto loc_82CDE138;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde158
	goto loc_82CDE158;
loc_82CDE138:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE148;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde158
	if (!cr0.eq) goto loc_82CDE158;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE158:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE15C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE164;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde170
	goto loc_82CDE170;
loc_82CDE16C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE170:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE178"))) PPC_WEAK_FUNC(sub_82CDE178);
PPC_FUNC_IMPL(__imp__sub_82CDE178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE180;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,19412
	ctx.r29.s64 = ctx.r3.s64 + 19412;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE194;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde22c
	if (cr0.eq) goto loc_82CDE22C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDE1A4;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde22c
	if (!cr6.eq) goto loc_82CDE22C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7548
	ctx.lr = 0x82CDE1BC;
	sub_82CD7548(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cde21c
	if (cr6.eq) goto loc_82CDE21C;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE1E8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde1f8
	if (cr0.eq) goto loc_82CDE1F8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde218
	goto loc_82CDE218;
loc_82CDE1F8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE208;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde218
	if (!cr0.eq) goto loc_82CDE218;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE218:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE21C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE224;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde230
	goto loc_82CDE230;
loc_82CDE22C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE230:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE238"))) PPC_WEAK_FUNC(sub_82CDE238);
PPC_FUNC_IMPL(__imp__sub_82CDE238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE240;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,19556
	ctx.r29.s64 = ctx.r3.s64 + 19556;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE254;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde2f4
	if (cr0.eq) goto loc_82CDE2F4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDE264;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde2f4
	if (!cr6.eq) goto loc_82CDE2F4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7858
	ctx.lr = 0x82CDE27C;
	sub_82CD7858(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cde2dc
	if (cr6.eq) goto loc_82CDE2DC;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE2A8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde2b8
	if (cr0.eq) goto loc_82CDE2B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde2d8
	goto loc_82CDE2D8;
loc_82CDE2B8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE2C8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde2d8
	if (!cr0.eq) goto loc_82CDE2D8;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE2D8:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE2DC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE2E4;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CDE2EC;
	sub_82CC1B28(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde2f8
	goto loc_82CDE2F8;
loc_82CDE2F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE2F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE300"))) PPC_WEAK_FUNC(sub_82CDE300);
PPC_FUNC_IMPL(__imp__sub_82CDE300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE308;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,19692
	ctx.r31.s64 = ctx.r3.s64 + 19692;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE31C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cde32c
	if (!cr0.eq) goto loc_82CDE32C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cde39c
	goto loc_82CDE39C;
loc_82CDE32C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7858
	ctx.lr = 0x82CDE338;
	sub_82CD7858(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cde398
	if (cr6.eq) goto loc_82CDE398;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE364;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde374
	if (cr0.eq) goto loc_82CDE374;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde394
	goto loc_82CDE394;
loc_82CDE374:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE384;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde394
	if (!cr0.eq) goto loc_82CDE394;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE394:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE398:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDE39C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE3A4"))) PPC_WEAK_FUNC(sub_82CDE3A4);
PPC_FUNC_IMPL(__imp__sub_82CDE3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDE3A8"))) PPC_WEAK_FUNC(sub_82CDE3A8);
PPC_FUNC_IMPL(__imp__sub_82CDE3A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE3B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,19972
	ctx.r29.s64 = ctx.r3.s64 + 19972;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE3C4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde45c
	if (cr0.eq) goto loc_82CDE45C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CDE3D4;
	sub_82CC1D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde45c
	if (!cr6.eq) goto loc_82CDE45C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd7bc0
	ctx.lr = 0x82CDE3EC;
	sub_82CD7BC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cde44c
	if (cr6.eq) goto loc_82CDE44C;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r31,r10,11344
	ctx.r31.s64 = ctx.r10.s64 + 11344;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE418;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde428
	if (cr0.eq) goto loc_82CDE428;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde448
	goto loc_82CDE448;
loc_82CDE428:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE438;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cde448
	if (!cr0.eq) goto loc_82CDE448;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE448:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE44C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CDE454;
	sub_82CC1D48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cde460
	goto loc_82CDE460;
loc_82CDE45C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE460:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDE468"))) PPC_WEAK_FUNC(sub_82CDE468);
PPC_FUNC_IMPL(__imp__sub_82CDE468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDE470;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,20784
	ctx.r31.s64 = ctx.r3.s64 + 20784;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDE484;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cde498
	if (!cr0.eq) goto loc_82CDE498;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDE490:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82CDE498:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDE4A8;
	sub_821BABE8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-19580
	ctx.r5.s64 = ctx.r11.s64 + -19580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb64d8
	ctx.lr = 0x82CDE4BC;
	sub_82CB64D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde4f8
	if (!cr6.eq) goto loc_82CDE4F8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// ld r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x82391368
	ctx.lr = 0x82CDE4D4;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82cde4f8
	if (!cr0.eq) goto loc_82CDE4F8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CDE4E0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDE4F0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cde490
	goto loc_82CDE490;
loc_82CDE4F8:
	// addi r30,r28,20264
	ctx.r30.s64 = ctx.r28.s64 + 20264;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1440
	ctx.lr = 0x82CDE504;
	sub_82CD1440(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd8100
	ctx.lr = 0x82CDE510;
	sub_82CD8100(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde528
	if (!cr6.eq) goto loc_82CDE528;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDE524;
	sub_82E10E90(ctx, base);
	// b 0x82cde590
	goto loc_82CDE590;
loc_82CDE528:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE548;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde558
	if (cr0.eq) goto loc_82CDE558;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cde58c
	goto loc_82CDE58C;
loc_82CDE558:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDE568;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde578
	if (cr0.eq) goto loc_82CDE578;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82cde58c
	goto loc_82CDE58C;
loc_82CDE578:
	// lbz r11,5360(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 5360);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,3
	ctx.r11.s64 = 3;
	// bne 0x82cde58c
	if (!cr0.eq) goto loc_82CDE58C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDE58C:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDE590:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cde4e0
	goto loc_82CDE4E0;
}

__attribute__((alias("__imp__sub_82CDE598"))) PPC_WEAK_FUNC(sub_82CDE598);
PPC_FUNC_IMPL(__imp__sub_82CDE598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82CDE5A0;
	__savegprlr_17(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdea08
	if (cr6.eq) goto loc_82CDEA08;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDE5BC;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdea08
	if (cr6.eq) goto loc_82CDEA08;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r20,r11,-2320
	ctx.r20.s64 = ctx.r11.s64 + -2320;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDE5DC;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDE5E8;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cde9f8
	if (cr6.eq) goto loc_82CDE9F8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDE5FC;
	sub_821B0058(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cde628
	if (cr0.eq) goto loc_82CDE628;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cde61c
	if (!cr6.lt) goto loc_82CDE61C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDE61C:
	// bl 0x82922260
	ctx.lr = 0x82CDE620;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82cde62c
	goto loc_82CDE62C;
loc_82CDE628:
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_82CDE62C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cde9f8
	if (cr6.eq) goto loc_82CDE9F8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDE640;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-31836
	ctx.r5.s64 = ctx.r11.s64 + -31836;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDE658;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde9d8
	if (!cr6.eq) goto loc_82CDE9D8;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cde678
	if (!cr6.lt) goto loc_82CDE678;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDE678:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82391160
	ctx.lr = 0x82CDE680;
	sub_82391160(ctx, base);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// beq cr6,0x82cde9dc
	if (cr6.eq) goto loc_82CDE9DC;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29256
	ctx.r5.s64 = ctx.r11.s64 + -29256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82922520
	ctx.lr = 0x82CDE6A8;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde9d8
	if (!cr6.eq) goto loc_82CDE9D8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cde9d8
	if (cr6.lt) goto loc_82CDE9D8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82cde9d8
	if (cr6.gt) goto loc_82CDE9D8;
	// mr r21,r26
	ctx.r21.u64 = ctx.r26.u64;
	// li r23,1
	ctx.r23.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cde8e0
	if (!cr6.gt) goto loc_82CDE8E0;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r30,r19,21768
	ctx.r30.s64 = ctx.r19.s64 + 21768;
	// addi r22,r10,-29264
	ctx.r22.s64 = ctx.r10.s64 + -29264;
	// addi r24,r9,-29272
	ctx.r24.s64 = ctx.r9.s64 + -29272;
	// addi r28,r8,13108
	ctx.r28.s64 = ctx.r8.s64 + 13108;
	// addi r27,r7,9016
	ctx.r27.s64 = ctx.r7.s64 + 9016;
	// addi r25,r11,-29284
	ctx.r25.s64 = ctx.r11.s64 + -29284;
loc_82CDE704:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CDE710;
	sub_821BA028(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDE724;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cde928
	if (!cr6.eq) goto loc_82CDE928;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cde928
	if (cr6.eq) goto loc_82CDE928;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDE744;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cde76c
	if (cr0.eq) goto loc_82CDE76C;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cde760
	if (!cr6.lt) goto loc_82CDE760;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CDE760:
	// bl 0x82922260
	ctx.lr = 0x82CDE764;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cde770
	goto loc_82CDE770;
loc_82CDE76C:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82CDE770:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cde928
	if (cr6.eq) goto loc_82CDE928;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CDE784;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r30,4
	ctx.r9.s64 = ctx.r30.s64 + 4;
	// stw r27,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r27.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r10,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r10.u32);
	// addi r11,r1,252
	ctx.r11.s64 = ctx.r1.s64 + 252;
	// stw r9,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r9.u32);
	// stw r8,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r8.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// stw r28,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r28.u32);
	// addi r8,r1,260
	ctx.r8.s64 = ctx.r1.s64 + 260;
	// stw r10,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r10.u32);
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// stw r26,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r26.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r26,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r26.u32);
	// stw r26,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r26.u32);
	// stw r26,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r26.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDE7DC;
	sub_82922EA8(ctx, base);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE7E8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE7F0;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde954
	if (cr0.eq) goto loc_82CDE954;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cde80c
	if (!cr6.lt) goto loc_82CDE80C;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CDE80C:
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82391160
	ctx.lr = 0x82CDE814;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cde954
	if (cr6.eq) goto loc_82CDE954;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CDE82C;
	sub_821BA028(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r30,-672
	ctx.r3.s64 = ctx.r30.s64 + -672;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDE83C;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde980
	if (cr0.eq) goto loc_82CDE980;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CDE850;
	sub_821BA028(ctx, base);
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r30,-336
	ctx.r3.s64 = ctx.r30.s64 + -336;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDE860;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cde9ac
	if (cr0.eq) goto loc_82CDE9AC;
	// cmpwi cr6,r18,3
	cr6.compare<int32_t>(ctx.r18.s32, 3, xer);
	// stb r23,10(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10, ctx.r23.u8);
	// bne cr6,0x82cde87c
	if (!cr6.eq) goto loc_82CDE87C;
	// stb r23,9(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9, ctx.r23.u8);
	// b 0x82cde880
	goto loc_82CDE880;
loc_82CDE87C:
	// stb r26,9(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9, ctx.r26.u8);
loc_82CDE880:
	// stb r23,-344(r30)
	PPC_STORE_U8(ctx.r30.u32 + -344, ctx.r23.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r23,-8(r30)
	PPC_STORE_U8(ctx.r30.u32 + -8, ctx.r23.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r23,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r23.u8);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDE89C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDE8AC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDE8BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDE8CC;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r30,r30,688
	ctx.r30.s64 = ctx.r30.s64 + 688;
	// cmpw cr6,r21,r11
	cr6.compare<int32_t>(ctx.r21.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cde704
	if (cr6.lt) goto loc_82CDE704;
loc_82CDE8E0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE8E8;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE8F0;
	sub_821B0060(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r18,21092(r19)
	PPC_STORE_U32(ctx.r19.u32 + 21092, ctx.r18.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r23,26600(r19)
	PPC_STORE_U8(ctx.r19.u32 + 26600, ctx.r23.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,21088(r19)
	PPC_STORE_U32(ctx.r19.u32 + 21088, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x82CDE910;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDE920;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdea0c
	goto loc_82CDEA0C;
loc_82CDE928:
	// addi r3,r19,21088
	ctx.r3.s64 = ctx.r19.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDE930;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE938;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE940;
	sub_821B0060(ctx, base);
loc_82CDE940:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDE950;
	sub_821BABE8(ctx, base);
	// b 0x82cde9e8
	goto loc_82CDE9E8;
loc_82CDE954:
	// addi r3,r19,21088
	ctx.r3.s64 = ctx.r19.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDE95C;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE964;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE96C;
	sub_821B0060(ctx, base);
loc_82CDE96C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDE97C;
	sub_821BABE8(ctx, base);
	// b 0x82cde940
	goto loc_82CDE940;
loc_82CDE980:
	// addi r3,r19,21088
	ctx.r3.s64 = ctx.r19.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDE988;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE990;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE998;
	sub_821B0060(ctx, base);
loc_82CDE998:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDE9A8;
	sub_821BABE8(ctx, base);
	// b 0x82cde96c
	goto loc_82CDE96C;
loc_82CDE9AC:
	// addi r3,r19,21088
	ctx.r3.s64 = ctx.r19.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDE9B4;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDE9BC;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE9C4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDE9D4;
	sub_821BABE8(ctx, base);
	// b 0x82cde998
	goto loc_82CDE998;
loc_82CDE9D8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82CDE9DC:
	// bl 0x82922350
	ctx.lr = 0x82CDE9E0;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDE9E8;
	sub_821B0060(ctx, base);
loc_82CDE9E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDE9F8;
	sub_821BABE8(ctx, base);
loc_82CDE9F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDEA08;
	sub_821BABE8(ctx, base);
loc_82CDEA08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDEA0C:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDEA14"))) PPC_WEAK_FUNC(sub_82CDEA14);
PPC_FUNC_IMPL(__imp__sub_82CDEA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDEA18"))) PPC_WEAK_FUNC(sub_82CDEA18);
PPC_FUNC_IMPL(__imp__sub_82CDEA18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82CDEA20;
	__savegprlr_17(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdee90
	if (cr6.eq) goto loc_82CDEE90;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDEA3C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdee90
	if (cr6.eq) goto loc_82CDEE90;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r19,r11,-2320
	ctx.r19.s64 = ctx.r11.s64 + -2320;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDEA5C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDEA68;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdee80
	if (cr6.eq) goto loc_82CDEE80;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDEA7C;
	sub_821B0058(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdeaa8
	if (cr0.eq) goto loc_82CDEAA8;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdea9c
	if (!cr6.lt) goto loc_82CDEA9C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDEA9C:
	// bl 0x82922260
	ctx.lr = 0x82CDEAA0;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82cdeaac
	goto loc_82CDEAAC;
loc_82CDEAA8:
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_82CDEAAC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cdee80
	if (cr6.eq) goto loc_82CDEE80;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDEAC0;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-31836
	ctx.r5.s64 = ctx.r11.s64 + -31836;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDEAD8;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdee60
	if (!cr6.eq) goto loc_82CDEE60;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdeaf8
	if (!cr6.lt) goto loc_82CDEAF8;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDEAF8:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82391160
	ctx.lr = 0x82CDEB00;
	sub_82391160(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdee60
	if (cr6.eq) goto loc_82CDEE60;
	// stw r3,32400(r18)
	PPC_STORE_U32(ctx.r18.u32 + 32400, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b48
	ctx.lr = 0x82CDEB18;
	sub_82CC1B48(ctx, base);
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29256
	ctx.r5.s64 = ctx.r11.s64 + -29256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922520
	ctx.lr = 0x82CDEB34;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdee60
	if (!cr6.eq) goto loc_82CDEE60;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdee60
	if (cr6.lt) goto loc_82CDEE60;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82cdee60
	if (cr6.gt) goto loc_82CDEE60;
	// mr r21,r26
	ctx.r21.u64 = ctx.r26.u64;
	// li r23,1
	ctx.r23.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cded6c
	if (!cr6.gt) goto loc_82CDED6C;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r30,r18,27424
	ctx.r30.s64 = ctx.r18.s64 + 27424;
	// addi r22,r10,-29264
	ctx.r22.s64 = ctx.r10.s64 + -29264;
	// addi r24,r9,-29272
	ctx.r24.s64 = ctx.r9.s64 + -29272;
	// addi r28,r8,13108
	ctx.r28.s64 = ctx.r8.s64 + 13108;
	// addi r27,r7,9016
	ctx.r27.s64 = ctx.r7.s64 + 9016;
	// addi r25,r11,-29284
	ctx.r25.s64 = ctx.r11.s64 + -29284;
loc_82CDEB90:
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CDEB9C;
	sub_821BA028(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDEBB0;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdedb0
	if (!cr6.eq) goto loc_82CDEDB0;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdedb0
	if (cr6.eq) goto loc_82CDEDB0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDEBD0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdebf8
	if (cr0.eq) goto loc_82CDEBF8;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdebec
	if (!cr6.lt) goto loc_82CDEBEC;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CDEBEC:
	// bl 0x82922260
	ctx.lr = 0x82CDEBF0;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cdebfc
	goto loc_82CDEBFC;
loc_82CDEBF8:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82CDEBFC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cdedb0
	if (cr6.eq) goto loc_82CDEDB0;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CDEC10;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r30,4
	ctx.r9.s64 = ctx.r30.s64 + 4;
	// stw r27,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r27.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r10,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r10.u32);
	// addi r11,r1,252
	ctx.r11.s64 = ctx.r1.s64 + 252;
	// stw r9,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r9.u32);
	// stw r8,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r8.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// stw r28,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r28.u32);
	// addi r8,r1,260
	ctx.r8.s64 = ctx.r1.s64 + 260;
	// stw r10,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r10.u32);
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// stw r26,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r26.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r26,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r26.u32);
	// stw r26,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r26.u32);
	// stw r26,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r26.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDEC68;
	sub_82922EA8(ctx, base);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEC74;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEC7C;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r17,24
	ctx.r11.u64 = ctx.r17.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdeddc
	if (cr0.eq) goto loc_82CDEDDC;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdec98
	if (!cr6.lt) goto loc_82CDEC98;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CDEC98:
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82391160
	ctx.lr = 0x82CDECA0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdeddc
	if (cr6.eq) goto loc_82CDEDDC;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CDECB8;
	sub_821BA028(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r30,-672
	ctx.r3.s64 = ctx.r30.s64 + -672;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDECC8;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdee08
	if (cr0.eq) goto loc_82CDEE08;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CDECDC;
	sub_821BA028(ctx, base);
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r30,-336
	ctx.r3.s64 = ctx.r30.s64 + -336;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDECEC;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdee34
	if (cr0.eq) goto loc_82CDEE34;
	// cmpwi cr6,r20,3
	cr6.compare<int32_t>(ctx.r20.s32, 3, xer);
	// stb r23,10(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10, ctx.r23.u8);
	// bne cr6,0x82cded08
	if (!cr6.eq) goto loc_82CDED08;
	// stb r23,9(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9, ctx.r23.u8);
	// b 0x82cded0c
	goto loc_82CDED0C;
loc_82CDED08:
	// stb r26,9(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9, ctx.r26.u8);
loc_82CDED0C:
	// stb r23,-344(r30)
	PPC_STORE_U8(ctx.r30.u32 + -344, ctx.r23.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r23,-8(r30)
	PPC_STORE_U8(ctx.r30.u32 + -8, ctx.r23.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r23,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r23.u8);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDED28;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDED38;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDED48;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDED58;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r30,r30,688
	ctx.r30.s64 = ctx.r30.s64 + 688;
	// cmpw cr6,r21,r11
	cr6.compare<int32_t>(ctx.r21.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cdeb90
	if (cr6.lt) goto loc_82CDEB90;
loc_82CDED6C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDED74;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDED7C;
	sub_821B0060(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stb r23,32256(r18)
	PPC_STORE_U8(ctx.r18.u32 + 32256, ctx.r23.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,26744(r18)
	PPC_STORE_U32(ctx.r18.u32 + 26744, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x82CDED98;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDEDA8;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdee94
	goto loc_82CDEE94;
loc_82CDEDB0:
	// addi r3,r18,26744
	ctx.r3.s64 = ctx.r18.s64 + 26744;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDEDB8;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEDC0;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEDC8;
	sub_821B0060(ctx, base);
loc_82CDEDC8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDEDD8;
	sub_821BABE8(ctx, base);
	// b 0x82cdee70
	goto loc_82CDEE70;
loc_82CDEDDC:
	// addi r3,r18,26744
	ctx.r3.s64 = ctx.r18.s64 + 26744;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDEDE4;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEDEC;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEDF4;
	sub_821B0060(ctx, base);
loc_82CDEDF4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE04;
	sub_821BABE8(ctx, base);
	// b 0x82cdedc8
	goto loc_82CDEDC8;
loc_82CDEE08:
	// addi r3,r18,26744
	ctx.r3.s64 = ctx.r18.s64 + 26744;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDEE10;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEE18;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEE20;
	sub_821B0060(ctx, base);
loc_82CDEE20:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE30;
	sub_821BABE8(ctx, base);
	// b 0x82cdedf4
	goto loc_82CDEDF4;
loc_82CDEE34:
	// addi r3,r18,26744
	ctx.r3.s64 = ctx.r18.s64 + 26744;
	// bl 0x82cd13e8
	ctx.lr = 0x82CDEE3C;
	sub_82CD13E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEE44;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEE4C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE5C;
	sub_821BABE8(ctx, base);
	// b 0x82cdee20
	goto loc_82CDEE20;
loc_82CDEE60:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDEE68;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDEE70;
	sub_821B0060(ctx, base);
loc_82CDEE70:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE80;
	sub_821BABE8(ctx, base);
loc_82CDEE80:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDEE90;
	sub_821BABE8(ctx, base);
loc_82CDEE90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDEE94:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDEE9C"))) PPC_WEAK_FUNC(sub_82CDEE9C);
PPC_FUNC_IMPL(__imp__sub_82CDEE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDEEA0"))) PPC_WEAK_FUNC(sub_82CDEEA0);
PPC_FUNC_IMPL(__imp__sub_82CDEEA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CDEEA8;
	__savegprlr_24(ctx, base);
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdf444
	if (cr6.eq) goto loc_82CDF444;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDEEC4;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf444
	if (cr6.eq) goto loc_82CDF444;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r26,r11,-2320
	ctx.r26.s64 = ctx.r11.s64 + -2320;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDEEE4;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDEEF0;
	sub_82CB6870(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdf434
	if (cr6.eq) goto loc_82CDF434;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDEF04;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdef30
	if (cr0.eq) goto loc_82CDEF30;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdef24
	if (!cr6.lt) goto loc_82CDEF24;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82CDEF24:
	// bl 0x82922260
	ctx.lr = 0x82CDEF28;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82cdef34
	goto loc_82CDEF34;
loc_82CDEF30:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82CDEF34:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cdf434
	if (cr6.eq) goto loc_82CDF434;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CDEF48;
	sub_821BA028(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CDEF54;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,316
	ctx.r10.s64 = ctx.r1.s64 + 316;
	// addi r11,r11,-29840
	ctx.r11.s64 = ctx.r11.s64 + -29840;
	// li r30,9
	ctx.r30.s64 = 9;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// stw r11,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r11.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r30,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r30.u32);
	// stw r9,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r9.u32);
	// addi r11,r1,332
	ctx.r11.s64 = ctx.r1.s64 + 332;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// addi r9,r8,-31836
	ctx.r9.s64 = ctx.r8.s64 + -31836;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stw r9,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r9.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r30,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r30.u32);
	// addi r9,r1,356
	ctx.r9.s64 = ctx.r1.s64 + 356;
	// stw r10,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r10.u32);
	// li r24,4
	ctx.r24.s64 = 4;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// addi r11,r8,-29164
	ctx.r11.s64 = ctx.r8.s64 + -29164;
	// addi r25,r28,32624
	ctx.r25.s64 = ctx.r28.s64 + 32624;
	// stw r31,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r31.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stw r24,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r24.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r11.u32);
	// stw r25,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r25.u32);
	// stw r24,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r24.u32);
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stw r31,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDEFD8;
	sub_82922EA8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CDEFE8;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,380
	ctx.r10.s64 = ctx.r1.s64 + 380;
	// stw r30,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r30.u32);
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,388
	ctx.r8.s64 = ctx.r1.s64 + 388;
	// stw r11,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r11.u32);
	// stw r9,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r9.u32);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r31.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDF028;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf060
	if (!cr6.eq) goto loc_82CDF060;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdf060
	if (cr6.eq) goto loc_82CDF060;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf054
	if (!cr6.lt) goto loc_82CDF054;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CDF054:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r28,32516
	ctx.r3.s64 = ctx.r28.s64 + 32516;
	// bl 0x82a11f80
	ctx.lr = 0x82CDF060;
	sub_82A11F80(ctx, base);
loc_82CDF060:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDF068;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDF070;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf3fc
	if (cr0.eq) goto loc_82CDF3FC;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdf3fc
	if (cr6.lt) goto loc_82CDF3FC;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bgt cr6,0x82cdf3fc
	if (cr6.gt) goto loc_82CDF3FC;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf0a0
	if (!cr6.lt) goto loc_82CDF0A0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CDF0A0:
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82391160
	ctx.lr = 0x82CDF0A8;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdf3fc
	if (cr6.eq) goto loc_82CDF3FC;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// stw r3,32512(r28)
	PPC_STORE_U32(ctx.r28.u32 + 32512, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf0c8
	if (!cr6.lt) goto loc_82CDF0C8;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CDF0C8:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82391160
	ctx.lr = 0x82CDF0D0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdf3fc
	if (cr6.eq) goto loc_82CDF3FC;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r3,32620(r28)
	PPC_STORE_U32(ctx.r28.u32 + 32620, ctx.r3.u32);
	// blt cr6,0x82cdf3fc
	if (cr6.lt) goto loc_82CDF3FC;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bge cr6,0x82cdf3fc
	if (!cr6.lt) goto loc_82CDF3FC;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x82CDF0F8;
	sub_821BA028(ctx, base);
	// lbz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 12);
	// addi r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cdf128
	if (cr0.eq) goto loc_82CDF128;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cdf128
	if (cr0.eq) goto loc_82CDF128;
	// lbz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 36);
	// addi r4,r11,36
	ctx.r4.s64 = ctx.r11.s64 + 36;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cdf128
	if (cr0.eq) goto loc_82CDF128;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne 0x82cdf144
	if (!cr0.eq) goto loc_82CDF144;
loc_82CDF128:
	// addi r3,r28,32408
	ctx.r3.s64 = ctx.r28.s64 + 32408;
	// bl 0x82cd15c0
	ctx.lr = 0x82CDF130;
	sub_82CD15C0(ctx, base);
loc_82CDF130:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDF140;
	sub_821BABE8(ctx, base);
	// b 0x82cdf404
	goto loc_82CDF404;
loc_82CDF144:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CDF148:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cdf148
	if (!cr6.eq) goto loc_82CDF148;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CDF16C;
	sub_821BB018(ctx, base);
	// lwz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdf128
	if (cr6.eq) goto loc_82CDF128;
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf18c
	if (!cr6.lt) goto loc_82CDF18C;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CDF18C:
	// addi r31,r28,32408
	ctx.r31.s64 = ctx.r28.s64 + 32408;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd1568
	ctx.lr = 0x82CDF198;
	sub_82CD1568(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-29176
	ctx.r4.s64 = ctx.r11.s64 + -29176;
	// bl 0x821ba028
	ctx.lr = 0x82CDF1A8;
	sub_821BA028(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r6,0(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r3,r28,32632
	ctx.r3.s64 = ctx.r28.s64 + 32632;
	// bl 0x82cdb388
	ctx.lr = 0x82CDF1BC;
	sub_82CDB388(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf1e4
	if (cr6.eq) goto loc_82CDF1E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd15c0
	ctx.lr = 0x82CDF1D0;
	sub_82CD15C0(ctx, base);
loc_82CDF1D0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDF1E0;
	sub_821BABE8(ctx, base);
	// b 0x82cdf130
	goto loc_82CDF130;
loc_82CDF1E4:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-29192
	ctx.r4.s64 = ctx.r11.s64 + -29192;
	// bl 0x821ba028
	ctx.lr = 0x82CDF1F4;
	sub_821BA028(ctx, base);
	// addis r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 65536;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,-27784
	ctx.r3.s64 = ctx.r3.s64 + -27784;
	// bl 0x82cdb878
	ctx.lr = 0x82CDF20C;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf240
	if (cr6.eq) goto loc_82CDF240;
	// lwz r11,32620(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32620);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdf240
	if (cr6.lt) goto loc_82CDF240;
loc_82CDF224:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd15c0
	ctx.lr = 0x82CDF22C;
	sub_82CD15C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CDF23C;
	sub_821BABE8(ctx, base);
	// b 0x82cdf1d0
	goto loc_82CDF1D0;
loc_82CDF240:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29208
	ctx.r4.s64 = ctx.r11.s64 + -29208;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821bb018
	ctx.lr = 0x82CDF254;
	sub_821BB018(ctx, base);
	// addis r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 65536;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,-27304
	ctx.r3.s64 = ctx.r3.s64 + -27304;
	// bl 0x82cdb878
	ctx.lr = 0x82CDF26C;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf284
	if (cr6.eq) goto loc_82CDF284;
	// lwz r11,32620(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32620);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bge cr6,0x82cdf224
	if (!cr6.lt) goto loc_82CDF224;
loc_82CDF284:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29224
	ctx.r4.s64 = ctx.r11.s64 + -29224;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821bb018
	ctx.lr = 0x82CDF298;
	sub_821BB018(ctx, base);
	// addis r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 65536;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,-27064
	ctx.r3.s64 = ctx.r3.s64 + -27064;
	// bl 0x82cdb878
	ctx.lr = 0x82CDF2B0;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf2c8
	if (cr6.eq) goto loc_82CDF2C8;
	// lwz r11,32620(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32620);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82cdf224
	if (!cr6.lt) goto loc_82CDF224;
loc_82CDF2C8:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29240
	ctx.r4.s64 = ctx.r11.s64 + -29240;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821bb018
	ctx.lr = 0x82CDF2DC;
	sub_821BB018(ctx, base);
	// addis r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 65536;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,-26944
	ctx.r3.s64 = ctx.r3.s64 + -26944;
	// bl 0x82cdb878
	ctx.lr = 0x82CDF2F4;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf30c
	if (cr6.eq) goto loc_82CDF30C;
	// lwz r11,32620(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32620);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x82cdf224
	if (!cr6.lt) goto loc_82CDF224;
loc_82CDF30C:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r28,32624
	ctx.r11.s64 = ctx.r28.s64 + 32624;
	// li r9,1
	ctx.r9.s64 = 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDF31C:
	// stbu r9,320(r11)
	ea = 320 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82cdf31c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDF31C;
	// li r10,8
	ctx.r10.s64 = 8;
	// addis r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 65536;
	// addi r11,r11,-27800
	ctx.r11.s64 = ctx.r11.s64 + -27800;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDF334:
	// stbu r9,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82cdf334
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDF334;
	// addis r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 65536;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r11,r11,-27320
	ctx.r11.s64 = ctx.r11.s64 + -27320;
loc_82CDF34C:
	// stbu r9,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82cdf34c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDF34C;
	// li r10,2
	ctx.r10.s64 = 2;
	// addis r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 65536;
	// addi r11,r11,-27080
	ctx.r11.s64 = ctx.r11.s64 + -27080;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CDF364:
	// stbu r9,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82cdf364
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CDF364;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,38636
	ctx.r11.u64 = ctx.r11.u64 | 38636;
	// ori r10,r10,38652
	ctx.r10.u64 = ctx.r10.u64 | 38652;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// stbx r9,r28,r11
	PPC_STORE_U8(ctx.r28.u32 + ctx.r11.u32, ctx.r9.u8);
	// stbx r9,r28,r10
	PPC_STORE_U8(ctx.r28.u32 + ctx.r10.u32, ctx.r9.u8);
	// bl 0x821babe8
	ctx.lr = 0x82CDF394;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3A4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3B4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3C4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDF3F4;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdf448
	goto loc_82CDF448;
loc_82CDF3FC:
	// addi r3,r28,32408
	ctx.r3.s64 = ctx.r28.s64 + 32408;
	// bl 0x82cd15c0
	ctx.lr = 0x82CDF404;
	sub_82CD15C0(ctx, base);
loc_82CDF404:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CDF414;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CDF424;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CDF434;
	sub_821BABE8(ctx, base);
loc_82CDF434:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CDF444;
	sub_821BABE8(ctx, base);
loc_82CDF444:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDF448:
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF450"))) PPC_WEAK_FUNC(sub_82CDF450);
PPC_FUNC_IMPL(__imp__sub_82CDF450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDF458;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-20472
	ctx.r31.s64 = ctx.r31.s64 + -20472;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDF470;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf480
	if (!cr0.eq) goto loc_82CDF480;
loc_82CDF478:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdf51c
	goto loc_82CDF51C;
loc_82CDF480:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CDF488;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf478
	if (!cr0.eq) goto loc_82CDF478;
	// addis r30,r28,1
	ctx.r30.s64 = ctx.r28.s64 + 65536;
	// addi r30,r30,-26736
	ctx.r30.s64 = ctx.r30.s64 + -26736;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd17d0
	ctx.lr = 0x82CDF4A0;
	sub_82CD17D0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd88e0
	ctx.lr = 0x82CDF4AC;
	sub_82CD88E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf4c4
	if (!cr6.eq) goto loc_82CDF4C4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDF4C0;
	sub_82E10E90(ctx, base);
	// b 0x82cdf518
	goto loc_82CDF518;
loc_82CDF4C4:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF4E4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf4f4
	if (cr0.eq) goto loc_82CDF4F4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdf514
	goto loc_82CDF514;
loc_82CDF4F4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF504;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdf514
	if (!cr0.eq) goto loc_82CDF514;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDF514:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDF518:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDF51C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF524"))) PPC_WEAK_FUNC(sub_82CDF524);
PPC_FUNC_IMPL(__imp__sub_82CDF524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDF528"))) PPC_WEAK_FUNC(sub_82CDF528);
PPC_FUNC_IMPL(__imp__sub_82CDF528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDF530;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-14048
	ctx.r31.s64 = ctx.r31.s64 + -14048;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDF548;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf558
	if (!cr0.eq) goto loc_82CDF558;
loc_82CDF550:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdf5f4
	goto loc_82CDF5F4;
loc_82CDF558:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CDF560;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf550
	if (!cr0.eq) goto loc_82CDF550;
	// addis r30,r28,1
	ctx.r30.s64 = ctx.r28.s64 + 65536;
	// addi r30,r30,-20312
	ctx.r30.s64 = ctx.r30.s64 + -20312;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd18b0
	ctx.lr = 0x82CDF578;
	sub_82CD18B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd8f10
	ctx.lr = 0x82CDF584;
	sub_82CD8F10(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf59c
	if (!cr6.eq) goto loc_82CDF59C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDF598;
	sub_82E10E90(ctx, base);
	// b 0x82cdf5f0
	goto loc_82CDF5F0;
loc_82CDF59C:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF5BC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf5cc
	if (cr0.eq) goto loc_82CDF5CC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdf5ec
	goto loc_82CDF5EC;
loc_82CDF5CC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF5DC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdf5ec
	if (!cr0.eq) goto loc_82CDF5EC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDF5EC:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDF5F0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDF5F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF5FC"))) PPC_WEAK_FUNC(sub_82CDF5FC);
PPC_FUNC_IMPL(__imp__sub_82CDF5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDF600"))) PPC_WEAK_FUNC(sub_82CDF600);
PPC_FUNC_IMPL(__imp__sub_82CDF600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CDF608;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r30,21440
	ctx.r30.s64 = ctx.r30.s64 + 21440;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDF620;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf630
	if (!cr0.eq) goto loc_82CDF630;
loc_82CDF628:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdf708
	goto loc_82CDF708;
loc_82CDF630:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CDF638;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf628
	if (!cr0.eq) goto loc_82CDF628;
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// addi r29,r29,-13888
	ctx.r29.s64 = ctx.r29.s64 + -13888;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd19c0
	ctx.lr = 0x82CDF650;
	sub_82CD19C0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r28,4
	ctx.r28.s64 = 4;
	// stb r27,5360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5360, ctx.r27.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r28,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd9578
	ctx.lr = 0x82CDF66C;
	sub_82CD9578(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf68c
	if (!cr6.eq) goto loc_82CDF68C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b08
	ctx.lr = 0x82CDF680;
	sub_82CC1B08(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDF688;
	sub_82E10E90(ctx, base);
	// b 0x82cdf704
	goto loc_82CDF704;
loc_82CDF68C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// addi r5,r10,32632
	ctx.r5.s64 = ctx.r10.s64 + 32632;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF6A8;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf6b8
	if (cr0.eq) goto loc_82CDF6B8;
	// stw r28,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r28.u32);
	// b 0x82cdf704
	goto loc_82CDF704;
loc_82CDF6B8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,11344
	ctx.r5.s64 = ctx.r11.s64 + 11344;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF6CC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf6dc
	if (cr0.eq) goto loc_82CDF6DC;
	// stw r27,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r27.u32);
	// b 0x82cdf704
	goto loc_82CDF704;
loc_82CDF6DC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,24148
	ctx.r5.s64 = ctx.r11.s64 + 24148;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF6F0;
	sub_82CB66A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r11.u32);
loc_82CDF704:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDF708:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF710"))) PPC_WEAK_FUNC(sub_82CDF710);
PPC_FUNC_IMPL(__imp__sub_82CDF710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDF718;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,5992
	ctx.r31.s64 = ctx.r31.s64 + 5992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDF730;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf740
	if (!cr0.eq) goto loc_82CDF740;
loc_82CDF738:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cdf7dc
	goto loc_82CDF7DC;
loc_82CDF740:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CDF748;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdf738
	if (!cr0.eq) goto loc_82CDF738;
	// addis r30,r28,1
	ctx.r30.s64 = ctx.r28.s64 + 65536;
	// addi r30,r30,21600
	ctx.r30.s64 = ctx.r30.s64 + 21600;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1af0
	ctx.lr = 0x82CDF760;
	sub_82CD1AF0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd9ea0
	ctx.lr = 0x82CDF76C;
	sub_82CD9EA0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdf784
	if (!cr6.eq) goto loc_82CDF784;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDF780;
	sub_82E10E90(ctx, base);
	// b 0x82cdf7d8
	goto loc_82CDF7D8;
loc_82CDF784:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF7A4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdf7b4
	if (cr0.eq) goto loc_82CDF7B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdf7d4
	goto loc_82CDF7D4;
loc_82CDF7B4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDF7C4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdf7d4
	if (!cr0.eq) goto loc_82CDF7D4;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDF7D4:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDF7D8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CDF7DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDF7E4"))) PPC_WEAK_FUNC(sub_82CDF7E4);
PPC_FUNC_IMPL(__imp__sub_82CDF7E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDF7E8"))) PPC_WEAK_FUNC(sub_82CDF7E8);
PPC_FUNC_IMPL(__imp__sub_82CDF7E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82CDF7F0;
	__savegprlr_19(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cdfd14
	if (cr6.eq) goto loc_82CDFD14;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDF80C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdfd14
	if (cr6.eq) goto loc_82CDFD14;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r20,r11,-2320
	ctx.r20.s64 = ctx.r11.s64 + -2320;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDF82C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDF838;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdfd04
	if (cr6.eq) goto loc_82CDFD04;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDF84C;
	sub_821B0058(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdf878
	if (cr0.eq) goto loc_82CDF878;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf86c
	if (!cr6.lt) goto loc_82CDF86C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDF86C:
	// bl 0x82922260
	ctx.lr = 0x82CDF870;
	sub_82922260(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x82cdf87c
	goto loc_82CDF87C;
loc_82CDF878:
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
loc_82CDF87C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cdfd04
	if (cr6.eq) goto loc_82CDFD04;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29120
	ctx.r5.s64 = ctx.r11.s64 + -29120;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922520
	ctx.lr = 0x82CDF8A0;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfcf4
	if (!cr6.eq) goto loc_82CDFCF4;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cdfcf4
	if (cr6.lt) goto loc_82CDFCF4;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bgt cr6,0x82cdfcf4
	if (cr6.gt) goto loc_82CDFCF4;
	// sth r28,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r28.u16);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-32264
	ctx.r5.s64 = ctx.r11.s64 + -32264;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922630
	ctx.lr = 0x82CDF8DC;
	sub_82922630(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfcf4
	if (!cr6.eq) goto loc_82CDFCF4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lhz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r5,r11,-29868
	ctx.r5.s64 = ctx.r11.s64 + -29868;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82d23e18
	ctx.lr = 0x82CDF900;
	sub_82D23E18(ctx, base);
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cdf930
	if (!cr6.eq) goto loc_82CDF930;
loc_82CDF910:
	// bl 0x82922350
	ctx.lr = 0x82CDF914;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDF91C;
	sub_821B0060(ctx, base);
loc_82CDF91C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CDF92C;
	sub_821BABE8(ctx, base);
	// b 0x82cdfd04
	goto loc_82CDFD04;
loc_82CDF930:
	// sth r28,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r28.u16);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29128
	ctx.r5.s64 = ctx.r11.s64 + -29128;
	// addi r4,r1,82
	ctx.r4.s64 = ctx.r1.s64 + 82;
	// bl 0x82922630
	ctx.lr = 0x82CDF948;
	sub_82922630(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cdf95c
	if (cr6.eq) goto loc_82CDF95C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x82cdf910
	goto loc_82CDF910;
loc_82CDF95C:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// li r21,1
	ctx.r21.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cdfb6c
	if (!cr6.gt) goto loc_82CDFB6C;
	// addis r31,r19,2
	ctx.r31.s64 = ctx.r19.s64 + 131072;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// addi r31,r31,6972
	ctx.r31.s64 = ctx.r31.s64 + 6972;
	// addi r22,r11,-29264
	ctx.r22.s64 = ctx.r11.s64 + -29264;
	// addi r23,r10,-29272
	ctx.r23.s64 = ctx.r10.s64 + -29272;
	// addi r26,r9,-32152
	ctx.r26.s64 = ctx.r9.s64 + -32152;
	// addi r25,r8,11848
	ctx.r25.s64 = ctx.r8.s64 + 11848;
	// addi r24,r7,-29148
	ctx.r24.s64 = ctx.r7.s64 + -29148;
loc_82CDF9A0:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDF9AC;
	sub_821BA028(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922470
	ctx.lr = 0x82CDF9C0;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfc04
	if (!cr6.eq) goto loc_82CDFC04;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cdfc04
	if (cr6.eq) goto loc_82CDFC04;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDF9E0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdfa08
	if (cr0.eq) goto loc_82CDFA08;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdf9fc
	if (!cr6.lt) goto loc_82CDF9FC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDF9FC:
	// bl 0x82922260
	ctx.lr = 0x82CDFA00;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82cdfa0c
	goto loc_82CDFA0C;
loc_82CDFA08:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82CDFA0C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cdfc04
	if (cr6.eq) goto loc_82CDFC04;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CDFA20;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r31,-680
	ctx.r9.s64 = ctx.r31.s64 + -680;
	// stw r25,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r25.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r10,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r10.u32);
	// addi r11,r1,252
	ctx.r11.s64 = ctx.r1.s64 + 252;
	// stw r9,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r9.u32);
	// stw r8,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r8.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// stw r26,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r26.u32);
	// addi r8,r1,260
	ctx.r8.s64 = ctx.r1.s64 + 260;
	// stw r10,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r10.u32);
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// stw r28,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r28.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r28,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r28.u32);
	// stw r28,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r28.u32);
	// stw r28,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r28.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDFA80;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdfc34
	if (cr0.eq) goto loc_82CDFC34;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdfa9c
	if (!cr6.lt) goto loc_82CDFA9C;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CDFA9C:
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82391160
	ctx.lr = 0x82CDFAA4;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdfc60
	if (cr6.eq) goto loc_82CDFC60;
	// stw r3,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r3.u32);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CDFABC;
	sub_821BA028(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,-676
	ctx.r3.s64 = ctx.r31.s64 + -676;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDFACC;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdfc74
	if (cr0.eq) goto loc_82CDFC74;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CDFAE0;
	sub_821BA028(ctx, base);
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,-340
	ctx.r3.s64 = ctx.r31.s64 + -340;
	// bl 0x82cdaef0
	ctx.lr = 0x82CDFAF0;
	sub_82CDAEF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdfcb4
	if (cr0.eq) goto loc_82CDFCB4;
	// stb r28,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r28.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r28.u8);
	// stb r21,-348(r31)
	PPC_STORE_U8(ctx.r31.u32 + -348, ctx.r21.u8);
	// stb r21,-12(r31)
	PPC_STORE_U8(ctx.r31.u32 + -12, ctx.r21.u8);
	// stb r21,-684(r31)
	PPC_STORE_U8(ctx.r31.u32 + -684, ctx.r21.u8);
	// bl 0x82922350
	ctx.lr = 0x82CDFB14;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFB1C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDFB2C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDFB3C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDFB4C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDFB5C;
	sub_821BABE8(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r31,r31,696
	ctx.r31.s64 = ctx.r31.s64 + 696;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cdf9a0
	if (cr6.lt) goto loc_82CDF9A0;
loc_82CDFB6C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFB74;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFB7C;
	sub_821B0060(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// ori r11,r11,6128
	ctx.r11.u64 = ctx.r11.u64 | 6128;
	// lwz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// sthx r10,r19,r11
	PPC_STORE_U16(ctx.r19.u32 + ctx.r11.u32, ctx.r10.u16);
	// bge cr6,0x82cdfba0
	if (!cr6.lt) goto loc_82CDFBA0;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CDFBA0:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r3,6130
	ctx.r3.s64 = ctx.r3.s64 + 6130;
	// bl 0x82a11f80
	ctx.lr = 0x82CDFBB0;
	sub_82A11F80(ctx, base);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// ori r9,r9,20208
	ctx.r9.u64 = ctx.r9.u64 | 20208;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,6280
	ctx.r11.u64 = ctx.r11.u64 | 6280;
	// ori r10,r10,6284
	ctx.r10.u64 = ctx.r10.u64 | 6284;
	// li r5,0
	ctx.r5.s64 = 0;
	// stbx r21,r19,r9
	PPC_STORE_U8(ctx.r19.u32 + ctx.r9.u32, ctx.r21.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stwx r8,r19,r10
	PPC_STORE_U32(ctx.r19.u32 + ctx.r10.u32, ctx.r8.u32);
	// lhz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// stwx r9,r19,r11
	PPC_STORE_U32(ctx.r19.u32 + ctx.r11.u32, ctx.r9.u32);
	// bl 0x821babe8
	ctx.lr = 0x82CDFBEC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDFBFC;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cdfd18
	goto loc_82CDFD18;
loc_82CDFC04:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd1340
	ctx.lr = 0x82CDFC10;
	sub_82CD1340(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC18;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFC20;
	sub_821B0060(ctx, base);
loc_82CDFC20:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDFC30;
	sub_821BABE8(ctx, base);
	// b 0x82cdf91c
	goto loc_82CDF91C;
loc_82CDFC34:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd1340
	ctx.lr = 0x82CDFC40;
	sub_82CD1340(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC48;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFC50;
	sub_821B0060(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC58;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFC60;
	sub_821B0060(ctx, base);
loc_82CDFC60:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CDFC70;
	sub_821BABE8(ctx, base);
	// b 0x82cdfc20
	goto loc_82CDFC20;
loc_82CDFC74:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd1340
	ctx.lr = 0x82CDFC80;
	sub_82CD1340(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC88;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFC90;
	sub_821B0060(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFC98;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFCA0;
	sub_821B0060(ctx, base);
loc_82CDFCA0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CDFCB0;
	sub_821BABE8(ctx, base);
	// b 0x82cdfc60
	goto loc_82CDFC60;
loc_82CDFCB4:
	// addis r3,r19,2
	ctx.r3.s64 = ctx.r19.s64 + 131072;
	// addi r3,r3,6128
	ctx.r3.s64 = ctx.r3.s64 + 6128;
	// bl 0x82cd1340
	ctx.lr = 0x82CDFCC0;
	sub_82CD1340(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFCC8;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFCD0;
	sub_821B0060(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFCD8;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFCE0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CDFCF0;
	sub_821BABE8(ctx, base);
	// b 0x82cdfca0
	goto loc_82CDFCA0;
loc_82CDFCF4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFCFC;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFD04;
	sub_821B0060(ctx, base);
loc_82CDFD04:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDFD14;
	sub_821BABE8(ctx, base);
loc_82CDFD14:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDFD18:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CDFD20"))) PPC_WEAK_FUNC(sub_82CDFD20);
PPC_FUNC_IMPL(__imp__sub_82CDFD20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CDFD28;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,22040
	ctx.r31.s64 = ctx.r31.s64 + 22040;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CDFD40;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdfd54
	if (!cr0.eq) goto loc_82CDFD54;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CDFD4C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82CDFD54:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDFD64;
	sub_821BABE8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-19580
	ctx.r5.s64 = ctx.r11.s64 + -19580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb64d8
	ctx.lr = 0x82CDFD78;
	sub_82CB64D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfdb4
	if (!cr6.eq) goto loc_82CDFDB4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// ld r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x82391368
	ctx.lr = 0x82CDFD90;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82cdfdb4
	if (!cr0.eq) goto loc_82CDFDB4;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CDFD9C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CDFDAC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cdfd4c
	goto loc_82CDFD4C;
loc_82CDFDB4:
	// addis r30,r28,2
	ctx.r30.s64 = ctx.r28.s64 + 131072;
	// addi r30,r30,20352
	ctx.r30.s64 = ctx.r30.s64 + 20352;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1168
	ctx.lr = 0x82CDFDC4;
	sub_82CD1168(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cda748
	ctx.lr = 0x82CDFDD0;
	sub_82CDA748(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cdfde8
	if (!cr6.eq) goto loc_82CDFDE8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CDFDE4;
	sub_82E10E90(ctx, base);
	// b 0x82cdfe3c
	goto loc_82CDFE3C;
loc_82CDFDE8:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDFE08;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cdfe18
	if (cr0.eq) goto loc_82CDFE18;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cdfe38
	goto loc_82CDFE38;
loc_82CDFE18:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CDFE28;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82cdfe38
	if (!cr0.eq) goto loc_82CDFE38;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CDFE38:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CDFE3C:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cdfd9c
	goto loc_82CDFD9C;
}

__attribute__((alias("__imp__sub_82CDFE44"))) PPC_WEAK_FUNC(sub_82CDFE44);
PPC_FUNC_IMPL(__imp__sub_82CDFE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CDFE48"))) PPC_WEAK_FUNC(sub_82CDFE48);
PPC_FUNC_IMPL(__imp__sub_82CDFE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82CDFE50;
	__savegprlr_20(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce020c
	if (cr6.eq) goto loc_82CE020C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CDFE6C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ce020c
	if (cr6.eq) goto loc_82CE020C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r21,r11,-2320
	ctx.r21.s64 = ctx.r11.s64 + -2320;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CDFE8C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CDFE98;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce01fc
	if (cr6.eq) goto loc_82CE01FC;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CDFEAC;
	sub_821B0058(ctx, base);
	// li r22,0
	ctx.r22.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cdfed8
	if (cr0.eq) goto loc_82CDFED8;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdfecc
	if (!cr6.lt) goto loc_82CDFECC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CDFECC:
	// bl 0x82922260
	ctx.lr = 0x82CDFED0;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cdfedc
	goto loc_82CDFEDC;
loc_82CDFED8:
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
loc_82CDFEDC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ce01fc
	if (cr6.eq) goto loc_82CE01FC;
	// stw r22,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r22.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29088
	ctx.r5.s64 = ctx.r11.s64 + -29088;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922520
	ctx.lr = 0x82CDFF00;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce01ec
	if (!cr6.eq) goto loc_82CE01EC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82ce01ec
	if (cr6.lt) goto loc_82CE01EC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82ce01ec
	if (cr6.gt) goto loc_82CE01EC;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CDFF2C;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,204
	ctx.r10.s64 = ctx.r1.s64 + 204;
	// addi r11,r11,-31836
	ctx.r11.s64 = ctx.r11.s64 + -31836;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// addi r11,r1,212
	ctx.r11.s64 = ctx.r1.s64 + 212;
	// stw r9,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r9.u32);
	// stw r8,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r8.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stw r22,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r22.u32);
	// stw r22,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r22.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r22,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r22.u32);
	// stw r22,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r22.u32);
	// stw r22,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r22.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CDFF70;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cdffa8
	if (!cr0.eq) goto loc_82CDFFA8;
loc_82CDFF78:
	// addis r3,r20,2
	ctx.r3.s64 = ctx.r20.s64 + 131072;
	// addi r3,r3,22184
	ctx.r3.s64 = ctx.r3.s64 + 22184;
loc_82CDFF80:
	// bl 0x82cd1c48
	ctx.lr = 0x82CDFF84;
	sub_82CD1C48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CDFF8C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CDFF94;
	sub_821B0060(ctx, base);
loc_82CDFF94:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CDFFA4;
	sub_821BABE8(ctx, base);
	// b 0x82ce01fc
	goto loc_82CE01FC;
loc_82CDFFA8:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cdffbc
	if (!cr6.lt) goto loc_82CDFFBC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CDFFBC:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82391160
	ctx.lr = 0x82CDFFC4;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cdff78
	if (cr6.eq) goto loc_82CDFF78;
	// addis r23,r20,2
	ctx.r23.s64 = ctx.r20.s64 + 131072;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r23,r23,22184
	ctx.r23.s64 = ctx.r23.s64 + 22184;
	// stw r3,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r3.u32);
	// blt cr6,0x82ce01e4
	if (cr6.lt) goto loc_82CE01E4;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bge cr6,0x82ce01e4
	if (!cr6.lt) goto loc_82CE01E4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82ce010c
	if (!cr6.gt) goto loc_82CE010C;
	// addis r30,r20,2
	ctx.r30.s64 = ctx.r20.s64 + 131072;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r30,r30,23209
	ctx.r30.s64 = ctx.r30.s64 + 23209;
	// addi r24,r11,-29264
	ctx.r24.s64 = ctx.r11.s64 + -29264;
	// addi r25,r10,-29272
	ctx.r25.s64 = ctx.r10.s64 + -29272;
	// addi r26,r9,-29100
	ctx.r26.s64 = ctx.r9.s64 + -29100;
loc_82CE001C:
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CE0028;
	sub_821BA028(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922470
	ctx.lr = 0x82CE003C;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0160
	if (!cr6.eq) goto loc_82CE0160;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce0160
	if (cr6.eq) goto loc_82CE0160;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821ba028
	ctx.lr = 0x82CE0060;
	sub_821BA028(ctx, base);
	// addi r29,r30,-505
	ctx.r29.s64 = ctx.r30.s64 + -505;
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r29,-504
	ctx.r3.s64 = ctx.r29.s64 + -504;
	// bl 0x82cdbbd0
	ctx.lr = 0x82CE0074;
	sub_82CDBBD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce018c
	if (cr0.eq) goto loc_82CE018C;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CE0088;
	sub_821BA028(ctx, base);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cdbbd0
	ctx.lr = 0x82CE0098;
	sub_82CDBBD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce01b8
	if (cr0.eq) goto loc_82CE01B8;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// stb r28,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r28.u8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ce00b8
	if (!cr6.eq) goto loc_82CE00B8;
	// stb r28,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r28.u8);
	// b 0x82ce00bc
	goto loc_82CE00BC;
loc_82CE00B8:
	// stb r22,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r22.u8);
loc_82CE00BC:
	// stb r28,-509(r30)
	PPC_STORE_U8(ctx.r30.u32 + -509, ctx.r28.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r28,-5(r30)
	PPC_STORE_U8(ctx.r30.u32 + -5, ctx.r28.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r28,-1(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1, ctx.r28.u8);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CE00D8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CE00E8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE00F8;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r30,r30,1016
	ctx.r30.s64 = ctx.r30.s64 + 1016;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ce001c
	if (cr6.lt) goto loc_82CE001C;
loc_82CE010C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0114;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE011C;
	sub_821B0060(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r10,22192
	ctx.r10.u64 = ctx.r10.u64 | 22192;
	// ori r11,r11,22188
	ctx.r11.u64 = ctx.r11.u64 | 22188;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stbx r28,r20,r10
	PPC_STORE_U8(ctx.r20.u32 + ctx.r10.u32, ctx.r28.u8);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stwx r10,r20,r11
	PPC_STORE_U32(ctx.r20.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x821babe8
	ctx.lr = 0x82CE0148;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE0158;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ce0210
	goto loc_82CE0210;
loc_82CE0160:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82cd1c48
	ctx.lr = 0x82CE0168;
	sub_82CD1C48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0170;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE0178;
	sub_821B0060(ctx, base);
loc_82CE0178:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE0188;
	sub_821BABE8(ctx, base);
	// b 0x82cdff94
	goto loc_82CDFF94;
loc_82CE018C:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82cd1c48
	ctx.lr = 0x82CE0194;
	sub_82CD1C48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE019C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE01A4;
	sub_821B0060(ctx, base);
loc_82CE01A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CE01B4;
	sub_821BABE8(ctx, base);
	// b 0x82ce0178
	goto loc_82CE0178;
loc_82CE01B8:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82cd1c48
	ctx.lr = 0x82CE01C0;
	sub_82CD1C48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE01C8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE01D0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CE01E0;
	sub_821BABE8(ctx, base);
	// b 0x82ce01a4
	goto loc_82CE01A4;
loc_82CE01E4:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// b 0x82cdff80
	goto loc_82CDFF80;
loc_82CE01EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE01F4;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE01FC;
	sub_821B0060(ctx, base);
loc_82CE01FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE020C;
	sub_821BABE8(ctx, base);
loc_82CE020C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE0210:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0218"))) PPC_WEAK_FUNC(sub_82CE0218);
PPC_FUNC_IMPL(__imp__sub_82CE0218) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CE0220;
	__savegprlr_14(ctx, base);
	// stwu r1,-880(r1)
	ea = -880 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ce0b40
	if (cr6.eq) goto loc_82CE0B40;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CE023C;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ce0b40
	if (cr6.eq) goto loc_82CE0B40;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r20,r11,-2320
	ctx.r20.s64 = ctx.r11.s64 + -2320;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CE025C;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CE0268;
	sub_82CB6870(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce0b30
	if (cr6.eq) goto loc_82CE0B30;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CE027C;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce02a8
	if (cr0.eq) goto loc_82CE02A8;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce029c
	if (!cr6.lt) goto loc_82CE029C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CE029C:
	// bl 0x82922260
	ctx.lr = 0x82CE02A0;
	sub_82922260(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// b 0x82ce02ac
	goto loc_82CE02AC;
loc_82CE02A8:
	// mr r22,r31
	ctx.r22.u64 = ctx.r31.u64;
loc_82CE02AC:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82ce0b30
	if (cr6.eq) goto loc_82CE0B30;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-29164
	ctx.r5.s64 = ctx.r11.s64 + -29164;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922520
	ctx.lr = 0x82CE02D0;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0b20
	if (!cr6.eq) goto loc_82CE0B20;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82ce0b20
	if (cr6.lt) goto loc_82CE0B20;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bgt cr6,0x82ce0b20
	if (cr6.gt) goto loc_82CE0B20;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CE02FC;
	sub_821BA028(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CE0308;
	sub_821BA028(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821ba028
	ctx.lr = 0x82CE0314;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,428
	ctx.r10.s64 = ctx.r1.s64 + 428;
	// addi r11,r11,-30592
	ctx.r11.s64 = ctx.r11.s64 + -30592;
	// li r16,9
	ctx.r16.s64 = 9;
	// addi r9,r1,256
	ctx.r9.s64 = ctx.r1.s64 + 256;
	// stw r11,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r11.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r16,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r16.u32);
	// stw r9,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r9.u32);
	// addi r11,r1,444
	ctx.r11.s64 = ctx.r1.s64 + 444;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// addi r9,r8,-29840
	ctx.r9.s64 = ctx.r8.s64 + -29840;
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// stw r9,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r9.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r10,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r10.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r16,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r16.u32);
	// addi r10,r1,476
	ctx.r10.s64 = ctx.r1.s64 + 476;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// addi r11,r8,-29036
	ctx.r11.s64 = ctx.r8.s64 + -29036;
	// addi r9,r9,-29048
	ctx.r9.s64 = ctx.r9.s64 + -29048;
	// addis r8,r18,2
	ctx.r8.s64 = ctx.r18.s64 + 131072;
	// stw r11,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r11.u32);
	// stw r9,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r9.u32);
	// addi r11,r1,224
	ctx.r11.s64 = ctx.r1.s64 + 224;
	// addi r8,r8,30776
	ctx.r8.s64 = ctx.r8.s64 + 30776;
	// stw r16,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r16.u32);
	// li r21,4
	ctx.r21.s64 = 4;
	// stw r11,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r11.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r8,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r8.u32);
	// stw r21,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r21.u32);
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// stw r21,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r21.u32);
	// addi r11,r9,-29060
	ctx.r11.s64 = ctx.r9.s64 + -29060;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r11,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r11.u32);
	// addi r10,r8,-29072
	ctx.r10.s64 = ctx.r8.s64 + -29072;
	// addis r30,r18,2
	ctx.r30.s64 = ctx.r18.s64 + 131072;
	// stw r21,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r21.u32);
	// addis r11,r18,2
	ctx.r11.s64 = ctx.r18.s64 + 131072;
	// stw r10,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r10.u32);
	// addi r7,r1,516
	ctx.r7.s64 = ctx.r1.s64 + 516;
	// stw r21,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r21.u32);
	// addi r11,r11,30784
	ctx.r11.s64 = ctx.r11.s64 + 30784;
	// stw r31,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r11.u32);
	// addi r30,r30,30788
	ctx.r30.s64 = ctx.r30.s64 + 30788;
	// stw r10,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r10.u32);
	// stw r9,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r9.u32);
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r30,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r30.u32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// stw r31,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r31.u32);
	// stw r31,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r31.u32);
	// stw r31,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CE0404;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce045c
	if (!cr0.eq) goto loc_82CE045C;
	// addis r3,r18,2
	ctx.r3.s64 = ctx.r18.s64 + 131072;
	// addi r3,r3,30464
	ctx.r3.s64 = ctx.r3.s64 + 30464;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE0418;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0420;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE0428;
	sub_821B0060(ctx, base);
loc_82CE0428:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CE0438;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CE0448;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CE0458;
	sub_821BABE8(ctx, base);
	// b 0x82ce0b30
	goto loc_82CE0B30;
loc_82CE045C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lhz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r5,r11,-29868
	ctx.r5.s64 = ctx.r11.s64 + -29868;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r5,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r5.u32);
	// bl 0x82d23e18
	ctx.lr = 0x82CE0478;
	sub_82D23E18(ctx, base);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ce04b4
	if (!cr6.eq) goto loc_82CE04B4;
	// addis r3,r18,2
	ctx.r3.s64 = ctx.r18.s64 + 131072;
	// addi r3,r3,30464
	ctx.r3.s64 = ctx.r3.s64 + 30464;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE0490;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0498;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE04A0;
	sub_821B0060(ctx, base);
loc_82CE04A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CE04B0;
	sub_821BABE8(ctx, base);
	// b 0x82ce0428
	goto loc_82CE0428;
loc_82CE04B4:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CE04C0;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r10,r1,636
	ctx.r10.s64 = ctx.r1.s64 + 636;
	// stw r16,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r16.u32);
	// addi r11,r11,-30612
	ctx.r11.s64 = ctx.r11.s64 + -30612;
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// addi r8,r1,644
	ctx.r8.s64 = ctx.r1.s64 + 644;
	// stw r11,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r11.u32);
	// stw r9,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r9.u32);
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r31.u32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CE0500;
	sub_82922EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ori r30,r10,30674
	ctx.r30.u64 = ctx.r10.u64 | 30674;
	// bne cr6,0x82ce0540
	if (!cr6.eq) goto loc_82CE0540;
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce0540
	if (cr6.eq) goto loc_82CE0540;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce0534
	if (!cr6.lt) goto loc_82CE0534;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CE0534:
	// li r5,101
	ctx.r5.s64 = 101;
	// add r3,r18,r30
	ctx.r3.u64 = ctx.r18.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CE0540;
	sub_82A11F80(ctx, base);
loc_82CE0540:
	// lwz r11,276(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// lwz r4,256(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce0554
	if (!cr6.lt) goto loc_82CE0554;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
loc_82CE0554:
	// addis r15,r18,2
	ctx.r15.s64 = ctx.r18.s64 + 131072;
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r15,r15,30464
	ctx.r15.s64 = ctx.r15.s64 + 30464;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CE0568;
	sub_82A11F80(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce057c
	if (!cr6.lt) goto loc_82CE057C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CE057C:
	// addis r3,r18,2
	ctx.r3.s64 = ctx.r18.s64 + 131072;
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r3,30790
	ctx.r3.s64 = ctx.r3.s64 + 30790;
	// bl 0x82a11f80
	ctx.lr = 0x82CE058C;
	sub_82A11F80(ctx, base);
	// lwz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce05b8
	if (cr6.eq) goto loc_82CE05B8;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce05ac
	if (!cr6.lt) goto loc_82CE05AC;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CE05AC:
	// li r5,101
	ctx.r5.s64 = 101;
	// add r3,r18,r30
	ctx.r3.u64 = ctx.r18.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CE05B8;
	sub_82A11F80(ctx, base);
loc_82CE05B8:
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce05cc
	if (!cr6.lt) goto loc_82CE05CC;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CE05CC:
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82391160
	ctx.lr = 0x82CE05D4;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82ce0608
	if (!cr6.eq) goto loc_82CE0608;
loc_82CE05DC:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE05E4;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE05EC;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE05F4;
	sub_821B0060(ctx, base);
loc_82CE05F4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE0604;
	sub_821BABE8(ctx, base);
	// b 0x82ce04a0
	goto loc_82CE04A0;
loc_82CE0608:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r10,244(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// ori r11,r11,30568
	ctx.r11.u64 = ctx.r11.u64 | 30568;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stwx r3,r18,r11
	PPC_STORE_U32(ctx.r18.u32 + ctx.r11.u32, ctx.r3.u32);
	// bge cr6,0x82ce0628
	if (!cr6.lt) goto loc_82CE0628;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CE0628:
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82391160
	ctx.lr = 0x82CE0630;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ce05dc
	if (cr6.eq) goto loc_82CE05DC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r14,1
	ctx.r14.s64 = 1;
	// ori r11,r11,30780
	ctx.r11.u64 = ctx.r11.u64 | 30780;
	// mr r17,r31
	ctx.r17.u64 = ctx.r31.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stwx r3,r18,r11
	PPC_STORE_U32(ctx.r18.u32 + ctx.r11.u32, ctx.r3.u32);
	// ble cr6,0x82ce08c4
	if (!cr6.gt) goto loc_82CE08C4;
	// addis r30,r18,2
	ctx.r30.s64 = ctx.r18.s64 + 131072;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// addi r30,r30,31216
	ctx.r30.s64 = ctx.r30.s64 + 31216;
	// addi r27,r11,-19580
	ctx.r27.s64 = ctx.r11.s64 + -19580;
	// addi r26,r10,13468
	ctx.r26.s64 = ctx.r10.s64 + 13468;
	// addi r25,r9,-32264
	ctx.r25.s64 = ctx.r9.s64 + -32264;
	// addi r24,r8,-29412
	ctx.r24.s64 = ctx.r8.s64 + -29412;
	// addi r23,r7,-19992
	ctx.r23.s64 = ctx.r7.s64 + -19992;
	// addi r19,r6,-29176
	ctx.r19.s64 = ctx.r6.s64 + -29176;
loc_82CE0690:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821ba028
	ctx.lr = 0x82CE069C;
	sub_821BA028(ctx, base);
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922470
	ctx.lr = 0x82CE06B0;
	sub_82922470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce09b8
	if (!cr6.eq) goto loc_82CE09B8;
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce09b8
	if (cr6.eq) goto loc_82CE09B8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CE06D0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce06f8
	if (cr0.eq) goto loc_82CE06F8;
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r4,288(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce06ec
	if (!cr6.lt) goto loc_82CE06EC;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
loc_82CE06EC:
	// bl 0x82922260
	ctx.lr = 0x82CE06F0;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82ce06fc
	goto loc_82CE06FC;
loc_82CE06F8:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82CE06FC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82ce09b8
	if (cr6.eq) goto loc_82CE09B8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82CE0710;
	sub_821BA028(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821ba028
	ctx.lr = 0x82CE071C;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r30,-112
	ctx.r9.s64 = ctx.r30.s64 + -112;
	// stw r23,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r23.u32);
	// stw r10,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r10.u32);
	// addi r11,r1,588
	ctx.r11.s64 = ctx.r1.s64 + 588;
	// stw r9,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r9.u32);
	// addi r8,r30,-272
	ctx.r8.s64 = ctx.r30.s64 + -272;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r24,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r24.u32);
	// addi r9,r1,384
	ctx.r9.s64 = ctx.r1.s64 + 384;
	// stw r8,552(r1)
	PPC_STORE_U32(ctx.r1.u32 + 552, ctx.r8.u32);
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r10,564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 564, ctx.r10.u32);
	// addi r28,r30,-268
	ctx.r28.s64 = ctx.r30.s64 + -268;
	// stw r25,560(r1)
	PPC_STORE_U32(ctx.r1.u32 + 560, ctx.r25.u32);
	// addi r6,r1,612
	ctx.r6.s64 = ctx.r1.s64 + 612;
	// stw r21,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r21.u32);
	// stw r21,548(r1)
	PPC_STORE_U32(ctx.r1.u32 + 548, ctx.r21.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// stw r21,556(r1)
	PPC_STORE_U32(ctx.r1.u32 + 556, ctx.r21.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r28,568(r1)
	PPC_STORE_U32(ctx.r1.u32 + 568, ctx.r28.u32);
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// stw r7,572(r1)
	PPC_STORE_U32(ctx.r1.u32 + 572, ctx.r7.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r26,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r26.u32);
	// stw r16,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r16.u32);
	// stw r9,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r9.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r27,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r27.u32);
	// stw r8,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r8.u32);
	// stw r30,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r30.u32);
	// stw r10,604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 604, ctx.r10.u32);
	// stw r31,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r31.u32);
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// stw r31,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r31.u32);
	// stw r31,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CE07B4;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce09e4
	if (cr0.eq) goto loc_82CE09E4;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// ld r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// bl 0x82cd3390
	ctx.lr = 0x82CE07C8;
	sub_82CD3390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce09e4
	if (cr0.eq) goto loc_82CE09E4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r5,316(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// lhz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// bl 0x82d23e18
	ctx.lr = 0x82CE07E4;
	sub_82D23E18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ff4e8
	ctx.lr = 0x82CE07F0;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x821babe8
	ctx.lr = 0x82CE0800;
	sub_821BABE8(ctx, base);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce09e4
	if (cr6.eq) goto loc_82CE09E4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0814;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE081C;
	sub_821B0060(ctx, base);
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r4,352(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce0830
	if (!cr6.lt) goto loc_82CE0830;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
loc_82CE0830:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,-108
	ctx.r3.s64 = ctx.r30.s64 + -108;
	// bl 0x82a11f80
	ctx.lr = 0x82CE083C;
	sub_82A11F80(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce0850
	if (!cr6.lt) goto loc_82CE0850;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CE0850:
	// li r5,149
	ctx.r5.s64 = 149;
	// addi r3,r30,-266
	ctx.r3.s64 = ctx.r30.s64 + -266;
	// bl 0x82a11f80
	ctx.lr = 0x82CE085C;
	sub_82A11F80(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x8221ef40
	ctx.lr = 0x82CE0868;
	sub_8221EF40(ctx, base);
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// bl 0x82cc2058
	ctx.lr = 0x82CE0870;
	sub_82CC2058(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0a30
	if (!cr6.eq) goto loc_82CE0A30;
	// stb r14,32(r30)
	PPC_STORE_U8(ctx.r30.u32 + 32, ctx.r14.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CE0890;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CE08A0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CE08B0;
	sub_821BABE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// addi r30,r30,312
	ctx.r30.s64 = ctx.r30.s64 + 312;
	// cmpw cr6,r17,r11
	cr6.compare<int32_t>(ctx.r17.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ce0690
	if (cr6.lt) goto loc_82CE0690;
loc_82CE08C4:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE08CC;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE08D4;
	sub_821B0060(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,-29192
	ctx.r4.s64 = ctx.r11.s64 + -29192;
	// bl 0x821ba028
	ctx.lr = 0x82CE08E4;
	sub_821BA028(ctx, base);
	// addis r3,r18,3
	ctx.r3.s64 = ctx.r18.s64 + 196608;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r3,-29600
	ctx.r3.s64 = ctx.r3.s64 + -29600;
	// bl 0x82cdb878
	ctx.lr = 0x82CE08FC;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce09d4
	if (!cr6.eq) goto loc_82CE09D4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29208
	ctx.r4.s64 = ctx.r11.s64 + -29208;
	// bl 0x821bb018
	ctx.lr = 0x82CE091C;
	sub_821BB018(ctx, base);
	// addis r3,r18,3
	ctx.r3.s64 = ctx.r18.s64 + 196608;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r3,-29120
	ctx.r3.s64 = ctx.r3.s64 + -29120;
	// bl 0x82cdb878
	ctx.lr = 0x82CE0934;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce09d4
	if (!cr6.eq) goto loc_82CE09D4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29224
	ctx.r4.s64 = ctx.r11.s64 + -29224;
	// bl 0x821bb018
	ctx.lr = 0x82CE0954;
	sub_821BB018(ctx, base);
	// addis r3,r18,3
	ctx.r3.s64 = ctx.r18.s64 + 196608;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r3,-28880
	ctx.r3.s64 = ctx.r3.s64 + -28880;
	// bl 0x82cdb878
	ctx.lr = 0x82CE096C;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce09d4
	if (!cr6.eq) goto loc_82CE09D4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-29240
	ctx.r4.s64 = ctx.r11.s64 + -29240;
	// bl 0x821bb018
	ctx.lr = 0x82CE098C;
	sub_821BB018(ctx, base);
	// addis r3,r18,3
	ctx.r3.s64 = ctx.r18.s64 + 196608;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r3,-28760
	ctx.r3.s64 = ctx.r3.s64 + -28760;
	// bl 0x82cdb878
	ctx.lr = 0x82CE09A4;
	sub_82CDB878(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ce0a48
	if (cr6.eq) goto loc_82CE0A48;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// b 0x82ce09d4
	goto loc_82CE09D4;
loc_82CE09B8:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE09C0;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE09C8;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE09D0;
	sub_821B0060(ctx, base);
loc_82CE09D0:
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
loc_82CE09D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CE09E0;
	sub_821BABE8(ctx, base);
	// b 0x82ce05f4
	goto loc_82CE05F4;
loc_82CE09E4:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE09EC;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE09F4;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE09FC;
	sub_821B0060(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0A04;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82CE0A08:
	// bl 0x821b0060
	ctx.lr = 0x82CE0A0C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CE0A1C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CE0A2C;
	sub_821BABE8(ctx, base);
	// b 0x82ce09d0
	goto loc_82CE09D0;
loc_82CE0A30:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE0A38;
	sub_82CD1D20(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0A40;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x82ce0a08
	goto loc_82CE0A08;
loc_82CE0A48:
	// li r10,8
	ctx.r10.s64 = 8;
	// addis r11,r18,3
	ctx.r11.s64 = ctx.r18.s64 + 196608;
	// addi r11,r11,-29616
	ctx.r11.s64 = ctx.r11.s64 + -29616;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CE0A58:
	// stbu r14,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r14.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82ce0a58
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CE0A58;
	// addis r11,r18,3
	ctx.r11.s64 = ctx.r18.s64 + 196608;
	// mtctr r21
	ctr.u64 = ctx.r21.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// addi r11,r11,-29136
	ctx.r11.s64 = ctx.r11.s64 + -29136;
loc_82CE0A70:
	// stbu r14,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r14.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82ce0a70
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CE0A70;
	// li r10,2
	ctx.r10.s64 = 2;
	// addis r11,r18,3
	ctx.r11.s64 = ctx.r18.s64 + 196608;
	// addi r11,r11,-28896
	ctx.r11.s64 = ctx.r11.s64 + -28896;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CE0A88:
	// stbu r14,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r14.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82ce0a88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CE0A88;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,36820
	ctx.r11.u64 = ctx.r11.u64 | 36820;
	// ori r10,r10,36836
	ctx.r10.u64 = ctx.r10.u64 | 36836;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// stbx r14,r18,r11
	PPC_STORE_U8(ctx.r18.u32 + ctx.r11.u32, ctx.r14.u8);
	// stbx r14,r18,r10
	PPC_STORE_U8(ctx.r18.u32 + ctx.r10.u32, ctx.r14.u8);
	// bl 0x821babe8
	ctx.lr = 0x82CE0AB8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE0AC8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CE0AD8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CE0AE8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CE0AF8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CE0B08;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE0B18;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ce0b44
	goto loc_82CE0B44;
loc_82CE0B20:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82CE0B28;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE0B30;
	sub_821B0060(ctx, base);
loc_82CE0B30:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE0B40;
	sub_821BABE8(ctx, base);
loc_82CE0B40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE0B44:
	// addi r1,r1,880
	ctx.r1.s64 = ctx.r1.s64 + 880;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0B4C"))) PPC_WEAK_FUNC(sub_82CE0B4C);
PPC_FUNC_IMPL(__imp__sub_82CE0B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0B50"))) PPC_WEAK_FUNC(sub_82CE0B50);
PPC_FUNC_IMPL(__imp__sub_82CE0B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0B58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,3
	ctx.r31.s64 = ctx.r3.s64 + 196608;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-1764
	ctx.r31.s64 = ctx.r31.s64 + -1764;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0B70;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0b80
	if (!cr0.eq) goto loc_82CE0B80;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0c0c
	goto loc_82CE0C0C;
loc_82CE0B80:
	// addis r30,r28,3
	ctx.r30.s64 = ctx.r28.s64 + 196608;
	// addi r30,r30,-28556
	ctx.r30.s64 = ctx.r30.s64 + -28556;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1ee0
	ctx.lr = 0x82CE0B90;
	sub_82CD1EE0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdc138
	ctx.lr = 0x82CE0B9C;
	sub_82CDC138(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0bb4
	if (!cr6.eq) goto loc_82CE0BB4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0BB0;
	sub_82E10E90(ctx, base);
	// b 0x82ce0c08
	goto loc_82CE0C08;
loc_82CE0BB4:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0BD4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0be4
	if (cr0.eq) goto loc_82CE0BE4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0c04
	goto loc_82CE0C04;
loc_82CE0BE4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0BF4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0c04
	if (!cr0.eq) goto loc_82CE0C04;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0C04:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0C08:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0C0C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0C14"))) PPC_WEAK_FUNC(sub_82CE0C14);
PPC_FUNC_IMPL(__imp__sub_82CE0C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0C18"))) PPC_WEAK_FUNC(sub_82CE0C18);
PPC_FUNC_IMPL(__imp__sub_82CE0C18) {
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
	// lwz r31,7552(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7552);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ce0c54
	if (cr6.eq) goto loc_82CE0C54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cdce98
	ctx.lr = 0x82CE0C44;
	sub_82CDCE98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE0C4C;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7552(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7552, ctx.r11.u32);
loc_82CE0C54:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE0C6C"))) PPC_WEAK_FUNC(sub_82CE0C6C);
PPC_FUNC_IMPL(__imp__sub_82CE0C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0C70"))) PPC_WEAK_FUNC(sub_82CE0C70);
PPC_FUNC_IMPL(__imp__sub_82CE0C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0C78;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,26608
	ctx.r31.s64 = ctx.r3.s64 + 26608;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0C8C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0c9c
	if (!cr0.eq) goto loc_82CE0C9C;
loc_82CE0C94:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0d54
	goto loc_82CE0D54;
loc_82CE0C9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CE0CA4;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0c94
	if (cr0.eq) goto loc_82CE0C94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE0CB4;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0c94
	if (!cr0.eq) goto loc_82CE0C94;
	// addi r30,r28,21088
	ctx.r30.s64 = ctx.r28.s64 + 21088;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd13e8
	ctx.lr = 0x82CE0CC8;
	sub_82CD13E8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cde598
	ctx.lr = 0x82CE0CD4;
	sub_82CDE598(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0cfc
	if (!cr6.eq) goto loc_82CE0CFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CE0CE8;
	sub_82CC1B28(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0CF0;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CE0CF8;
	sub_82CC1D48(ctx, base);
	// b 0x82ce0d50
	goto loc_82CE0D50;
loc_82CE0CFC:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0D1C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0d2c
	if (cr0.eq) goto loc_82CE0D2C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0d4c
	goto loc_82CE0D4C;
loc_82CE0D2C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0D3C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0d4c
	if (!cr0.eq) goto loc_82CE0D4C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0D4C:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0D50:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0D54:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0D5C"))) PPC_WEAK_FUNC(sub_82CE0D5C);
PPC_FUNC_IMPL(__imp__sub_82CE0D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0D60"))) PPC_WEAK_FUNC(sub_82CE0D60);
PPC_FUNC_IMPL(__imp__sub_82CE0D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0D68;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,32264
	ctx.r31.s64 = ctx.r3.s64 + 32264;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0D7C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0d8c
	if (!cr0.eq) goto loc_82CE0D8C;
loc_82CE0D84:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0e40
	goto loc_82CE0E40;
loc_82CE0D8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82CE0D94;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0d84
	if (cr0.eq) goto loc_82CE0D84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE0DA4;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0d84
	if (!cr0.eq) goto loc_82CE0D84;
	// addi r3,r28,21088
	ctx.r3.s64 = ctx.r28.s64 + 21088;
	// bl 0x82cd13e8
	ctx.lr = 0x82CE0DB4;
	sub_82CD13E8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdea18
	ctx.lr = 0x82CE0DC0;
	sub_82CDEA18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0de8
	if (!cr6.eq) goto loc_82CE0DE8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CE0DD4;
	sub_82CC1B28(ctx, base);
	// addi r3,r28,26744
	ctx.r3.s64 = ctx.r28.s64 + 26744;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0DDC;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82CE0DE4;
	sub_82CC1D48(ctx, base);
	// b 0x82ce0e3c
	goto loc_82CE0E3C;
loc_82CE0DE8:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0E08;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0e18
	if (cr0.eq) goto loc_82CE0E18;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0e38
	goto loc_82CE0E38;
loc_82CE0E18:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0E28;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0e38
	if (!cr0.eq) goto loc_82CE0E38;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0E38:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0E3C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0E40:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0E48"))) PPC_WEAK_FUNC(sub_82CE0E48);
PPC_FUNC_IMPL(__imp__sub_82CE0E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0E50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-26880
	ctx.r31.s64 = ctx.r31.s64 + -26880;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0E68;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0e78
	if (!cr0.eq) goto loc_82CE0E78;
loc_82CE0E70:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0f18
	goto loc_82CE0F18;
loc_82CE0E78:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE0E80;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0e70
	if (!cr0.eq) goto loc_82CE0E70;
	// addi r30,r28,32408
	ctx.r30.s64 = ctx.r28.s64 + 32408;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd15c0
	ctx.lr = 0x82CE0E94;
	sub_82CD15C0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdeea0
	ctx.lr = 0x82CE0EA0;
	sub_82CDEEA0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0ec0
	if (!cr6.eq) goto loc_82CE0EC0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1b28
	ctx.lr = 0x82CE0EB4;
	sub_82CC1B28(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0EBC;
	sub_82E10E90(ctx, base);
	// b 0x82ce0f14
	goto loc_82CE0F14;
loc_82CE0EC0:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0EE0;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0ef0
	if (cr0.eq) goto loc_82CE0EF0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0f10
	goto loc_82CE0F10;
loc_82CE0EF0:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0F00;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0f10
	if (!cr0.eq) goto loc_82CE0F10;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0F10:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0F14:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0F18:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0F20"))) PPC_WEAK_FUNC(sub_82CE0F20);
PPC_FUNC_IMPL(__imp__sub_82CE0F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE0F28;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,20216
	ctx.r31.s64 = ctx.r31.s64 + 20216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE0F40;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0f50
	if (!cr0.eq) goto loc_82CE0F50;
loc_82CE0F48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce0fec
	goto loc_82CE0FEC;
loc_82CE0F50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE0F58;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce0f48
	if (!cr0.eq) goto loc_82CE0F48;
	// addis r30,r28,2
	ctx.r30.s64 = ctx.r28.s64 + 131072;
	// addi r30,r30,6128
	ctx.r30.s64 = ctx.r30.s64 + 6128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1340
	ctx.lr = 0x82CE0F70;
	sub_82CD1340(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdf7e8
	ctx.lr = 0x82CE0F7C;
	sub_82CDF7E8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce0f94
	if (!cr6.eq) goto loc_82CE0F94;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE0F90;
	sub_82E10E90(ctx, base);
	// b 0x82ce0fe8
	goto loc_82CE0FE8;
loc_82CE0F94:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0FB4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce0fc4
	if (cr0.eq) goto loc_82CE0FC4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce0fe4
	goto loc_82CE0FE4;
loc_82CE0FC4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE0FD4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce0fe4
	if (!cr0.eq) goto loc_82CE0FE4;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE0FE4:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE0FE8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE0FEC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE0FF4"))) PPC_WEAK_FUNC(sub_82CE0FF4);
PPC_FUNC_IMPL(__imp__sub_82CE0FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE0FF8"))) PPC_WEAK_FUNC(sub_82CE0FF8);
PPC_FUNC_IMPL(__imp__sub_82CE0FF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE1000;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,30328
	ctx.r31.s64 = ctx.r31.s64 + 30328;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE1018;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce1028
	if (!cr0.eq) goto loc_82CE1028;
loc_82CE1020:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce10c4
	goto loc_82CE10C4;
loc_82CE1028:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE1030;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce1020
	if (!cr0.eq) goto loc_82CE1020;
	// addis r30,r28,2
	ctx.r30.s64 = ctx.r28.s64 + 131072;
	// addi r30,r30,22184
	ctx.r30.s64 = ctx.r30.s64 + 22184;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1c48
	ctx.lr = 0x82CE1048;
	sub_82CD1C48(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cdfe48
	ctx.lr = 0x82CE1054;
	sub_82CDFE48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce106c
	if (!cr6.eq) goto loc_82CE106C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1068;
	sub_82E10E90(ctx, base);
	// b 0x82ce10c0
	goto loc_82CE10C0;
loc_82CE106C:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE108C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce109c
	if (cr0.eq) goto loc_82CE109C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce10bc
	goto loc_82CE10BC;
loc_82CE109C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE10AC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce10bc
	if (!cr0.eq) goto loc_82CE10BC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE10BC:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE10C0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE10C4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE10CC"))) PPC_WEAK_FUNC(sub_82CE10CC);
PPC_FUNC_IMPL(__imp__sub_82CE10CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE10D0"))) PPC_WEAK_FUNC(sub_82CE10D0);
PPC_FUNC_IMPL(__imp__sub_82CE10D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CE10D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,3
	ctx.r31.s64 = ctx.r3.s64 + 196608;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r31,-28696
	ctx.r31.s64 = ctx.r31.s64 + -28696;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE10F0;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce1100
	if (!cr0.eq) goto loc_82CE1100;
loc_82CE10F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ce119c
	goto loc_82CE119C;
loc_82CE1100:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd30e0
	ctx.lr = 0x82CE1108;
	sub_82CD30E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce10f8
	if (!cr0.eq) goto loc_82CE10F8;
	// addis r30,r28,2
	ctx.r30.s64 = ctx.r28.s64 + 131072;
	// addi r30,r30,30464
	ctx.r30.s64 = ctx.r30.s64 + 30464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1d20
	ctx.lr = 0x82CE1120;
	sub_82CD1D20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ce0218
	ctx.lr = 0x82CE112C;
	sub_82CE0218(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce1144
	if (!cr6.eq) goto loc_82CE1144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1140;
	sub_82E10E90(ctx, base);
	// b 0x82ce1198
	goto loc_82CE1198;
loc_82CE1144:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r10,11344
	ctx.r30.s64 = ctx.r10.s64 + 11344;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE1164;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce1174
	if (cr0.eq) goto loc_82CE1174;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ce1194
	goto loc_82CE1194;
loc_82CE1174:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82CE1184;
	sub_82CB66A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ce1194
	if (!cr0.eq) goto loc_82CE1194;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CE1194:
	// stw r11,5364(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5364, ctx.r11.u32);
loc_82CE1198:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CE119C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE11A4"))) PPC_WEAK_FUNC(sub_82CE11A4);
PPC_FUNC_IMPL(__imp__sub_82CE11A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE11A8"))) PPC_WEAK_FUNC(sub_82CE11A8);
PPC_FUNC_IMPL(__imp__sub_82CE11A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CE11B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r4,400(r1)
	PPC_STORE_U64(ctx.r1.u32 + 400, ctx.r4.u64);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// std r5,408(r1)
	PPC_STORE_U64(ctx.r1.u32 + 408, ctx.r5.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// std r6,416(r1)
	PPC_STORE_U64(ctx.r1.u32 + 416, ctx.r6.u64);
	// li r4,0
	ctx.r4.s64 = 0;
	// std r7,424(r1)
	PPC_STORE_U64(ctx.r1.u32 + 424, ctx.r7.u64);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// std r8,432(r1)
	PPC_STORE_U64(ctx.r1.u32 + 432, ctx.r8.u64);
	// std r9,440(r1)
	PPC_STORE_U64(ctx.r1.u32 + 440, ctx.r9.u64);
	// std r10,448(r1)
	PPC_STORE_U64(ctx.r1.u32 + 448, ctx.r10.u64);
	// bl 0x821babe8
	ctx.lr = 0x82CE11E4;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823936d8
	ctx.lr = 0x82CE11F4;
	sub_823936D8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,14100
	ctx.r4.s64 = ctx.r11.s64 + 14100;
	// bl 0x823628a0
	ctx.lr = 0x82CE1204;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17716
	ctx.r4.s64 = ctx.r11.s64 + -17716;
	// bl 0x823628a0
	ctx.lr = 0x82CE1210;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,31824
	ctx.r4.s64 = ctx.r11.s64 + 31824;
	// bl 0x823628a0
	ctx.lr = 0x82CE121C;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r30,r11,-17056
	ctx.r30.s64 = ctx.r11.s64 + -17056;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE122C;
	sub_823628A0(ctx, base);
	// lbz r4,400(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 400);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1234;
	sub_8239B7F8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r31,r11,-19980
	ctx.r31.s64 = ctx.r11.s64 + -19980;
loc_82CE1240:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE124C;
	sub_823628A0(ctx, base);
	// addi r11,r1,400
	ctx.r11.s64 = ctx.r1.s64 + 400;
	// lbzx r4,r29,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1258;
	sub_8239B7F8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(ctx.r29.s32, 8, xer);
	// blt cr6,0x82ce1240
	if (cr6.lt) goto loc_82CE1240;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r29,r11,10088
	ctx.r29.s64 = ctx.r11.s64 + 10088;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE1278;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,31812
	ctx.r4.s64 = ctx.r11.s64 + 31812;
	// bl 0x823628a0
	ctx.lr = 0x82CE1284;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE128C;
	sub_823628A0(ctx, base);
	// lbz r4,444(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 444);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1294;
	sub_8239B7F8(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
loc_82CE1298:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE12A4;
	sub_823628A0(ctx, base);
	// addi r11,r1,444
	ctx.r11.s64 = ctx.r1.s64 + 444;
	// lbzx r4,r28,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE12B0;
	sub_8239B7F8(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,16
	cr6.compare<int32_t>(ctx.r28.s32, 16, xer);
	// blt cr6,0x82ce1298
	if (cr6.lt) goto loc_82CE1298;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE12C8;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17456
	ctx.r4.s64 = ctx.r11.s64 + -17456;
	// bl 0x823628a0
	ctx.lr = 0x82CE12D4;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r28,r11,-19984
	ctx.r28.s64 = ctx.r11.s64 + -19984;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE12E4;
	sub_823628A0(ctx, base);
	// lwz r4,408(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 408);
	// bl 0x82cc2088
	ctx.lr = 0x82CE12EC;
	sub_82CC2088(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE12F8;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17452
	ctx.r4.s64 = ctx.r11.s64 + -17452;
	// bl 0x823628a0
	ctx.lr = 0x82CE1304;
	sub_823628A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE130C;
	sub_823628A0(ctx, base);
	// lwz r4,412(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 412);
	// bl 0x82cc2088
	ctx.lr = 0x82CE1314;
	sub_82CC2088(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE1320;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17440
	ctx.r4.s64 = ctx.r11.s64 + -17440;
	// bl 0x823628a0
	ctx.lr = 0x82CE132C;
	sub_823628A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE1334;
	sub_823628A0(ctx, base);
	// lhz r4,416(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 416);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE133C;
	sub_8239B7F8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE1348;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,31804
	ctx.r4.s64 = ctx.r11.s64 + 31804;
	// bl 0x823628a0
	ctx.lr = 0x82CE1354;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE135C;
	sub_823628A0(ctx, base);
	// lbz r4,418(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 418);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1364;
	sub_8239B7F8(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
loc_82CE1368:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE1374;
	sub_823628A0(ctx, base);
	// addi r11,r1,418
	ctx.r11.s64 = ctx.r1.s64 + 418;
	// lbzx r4,r28,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE1380;
	sub_8239B7F8(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// blt cr6,0x82ce1368
	if (cr6.lt) goto loc_82CE1368;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE1398;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,31792
	ctx.r4.s64 = ctx.r11.s64 + 31792;
	// bl 0x823628a0
	ctx.lr = 0x82CE13A4;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CE13AC;
	sub_823628A0(ctx, base);
	// lbz r4,424(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 424);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE13B4;
	sub_8239B7F8(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
loc_82CE13B8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CE13C4;
	sub_823628A0(ctx, base);
	// addi r11,r1,424
	ctx.r11.s64 = ctx.r1.s64 + 424;
	// lbzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82CE13D0;
	sub_8239B7F8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,20
	cr6.compare<int32_t>(ctx.r30.s32, 20, xer);
	// blt cr6,0x82ce13b8
	if (cr6.lt) goto loc_82CE13B8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,31928
	ctx.r4.s64 = ctx.r11.s64 + 31928;
	// bl 0x823628a0
	ctx.lr = 0x82CE13EC;
	sub_823628A0(ctx, base);
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82360e18
	ctx.lr = 0x82CE13F8;
	sub_82360E18(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff4e8
	ctx.lr = 0x82CE1404;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CE1414;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addis r3,r27,4
	ctx.r3.s64 = ctx.r27.s64 + 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,-32368
	ctx.r3.s64 = ctx.r3.s64 + -32368;
	// bl 0x821bb018
	ctx.lr = 0x82CE142C;
	sub_821BB018(ctx, base);
	// addis r31,r27,4
	ctx.r31.s64 = ctx.r27.s64 + 262144;
	// addi r31,r31,-32476
	ctx.r31.s64 = ctx.r31.s64 + -32476;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CE143C;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8b30
	ctx.lr = 0x82CE1448;
	sub_82CB8B30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CE1450;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,13520
	ctx.r4.s64 = ctx.r11.s64 + 13520;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CE1460;
	sub_82CB8AA8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82392700
	ctx.lr = 0x82CE1468;
	sub_82392700(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CE1478;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE1484"))) PPC_WEAK_FUNC(sub_82CE1484);
PPC_FUNC_IMPL(__imp__sub_82CE1484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1488"))) PPC_WEAK_FUNC(sub_82CE1488);
PPC_FUNC_IMPL(__imp__sub_82CE1488) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82CE14A0;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-29024
	ctx.r11.s64 = ctx.r11.s64 + -29024;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82CE14B4;
	sub_82C9D660(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CE14C4;
	sub_821BABE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stb r11,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r11.u8);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE14D8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82CE14F4"))) PPC_WEAK_FUNC(sub_82CE14F4);
PPC_FUNC_IMPL(__imp__sub_82CE14F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE14F8"))) PPC_WEAK_FUNC(sub_82CE14F8);
PPC_FUNC_IMPL(__imp__sub_82CE14F8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,384
	ctx.r3.s64 = ctx.r3.s64 + 384;
	// addi r11,r11,-29024
	ctx.r11.s64 = ctx.r11.s64 + -29024;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CE1528;
	sub_821BABE8(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82CE1530;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82CE1538;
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

__attribute__((alias("__imp__sub_82CE154C"))) PPC_WEAK_FUNC(sub_82CE154C);
PPC_FUNC_IMPL(__imp__sub_82CE154C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1550"))) PPC_WEAK_FUNC(sub_82CE1550);
PPC_FUNC_IMPL(__imp__sub_82CE1550) {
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
	// bl 0x82ce14f8
	ctx.lr = 0x82CE1570;
	sub_82CE14F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce1580
	if (cr0.eq) goto loc_82CE1580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE1580;
	sub_821B0060(ctx, base);
loc_82CE1580:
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

__attribute__((alias("__imp__sub_82CE159C"))) PPC_WEAK_FUNC(sub_82CE159C);
PPC_FUNC_IMPL(__imp__sub_82CE159C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE15A0"))) PPC_WEAK_FUNC(sub_82CE15A0);
PPC_FUNC_IMPL(__imp__sub_82CE15A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r3,384
	ctx.r4.s64 = ctx.r3.s64 + 384;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb0d8
	ctx.lr = 0x82CE15C8;
	sub_821BB0D8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CE15E8"))) PPC_WEAK_FUNC(sub_82CE15E8);
PPC_FUNC_IMPL(__imp__sub_82CE15E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CE15F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ce1868
	if (cr6.eq) goto loc_82CE1868;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ce1784
	if (cr6.eq) goto loc_82CE1784;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ce1630
	if (cr6.eq) goto loc_82CE1630;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82ce1888
	if (!cr6.eq) goto loc_82CE1888;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82ce1888
	goto loc_82CE1888;
loc_82CE1630:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CE1640;
	sub_821BABE8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CE164C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ce165c
	if (!cr0.eq) goto loc_82CE165C;
loc_82CE1654:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// b 0x82ce1858
	goto loc_82CE1858;
loc_82CE165C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82CE1664;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce16b0
	if (cr0.eq) goto loc_82CE16B0;
	// bl 0x822dca78
	ctx.lr = 0x82CE1670;
	sub_822DCA78(ctx, base);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// ble cr6,0x82ce16b0
	if (!cr6.gt) goto loc_82CE16B0;
	// lbz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 412);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ce16b0
	if (!cr0.eq) goto loc_82CE16B0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE169C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE16A8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82ce1654
	goto loc_82CE1654;
loc_82CE16B0:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CE16BC;
	sub_82CB6870(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE16CC;
	sub_821BABE8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CE16D8;
	sub_82CB6870(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ce16ec
	if (!cr6.lt) goto loc_82CE16EC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CE16EC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922260
	ctx.lr = 0x82CE16F4;
	sub_82922260(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// addi r5,r11,16868
	ctx.r5.s64 = ctx.r11.s64 + 16868;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829227d8
	ctx.lr = 0x82CE170C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce1754
	if (!cr6.eq) goto loc_82CE1754;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82ce172c
	if (cr6.lt) goto loc_82CE172C;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82ce1730
	goto loc_82CE1730;
loc_82CE172C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82CE1730:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82cb1910
	ctx.lr = 0x82CE1738;
	sub_82CB1910(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ff4e8
	ctx.lr = 0x82CE1744;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CE1754;
	sub_821BABE8(ctx, base);
loc_82CE1754:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE1764;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922350
	ctx.lr = 0x82CE1770;
	sub_82922350(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CE1780;
	sub_821BABE8(ctx, base);
	// b 0x82ce1654
	goto loc_82CE1654;
loc_82CE1784:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CE1794;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82CE17A8;
	sub_821BB018(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6080(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6080);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ce1814
	if (cr0.eq) goto loc_82CE1814;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82c8a888
	ctx.lr = 0x82CE17C0;
	sub_82C8A888(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82ce17f0
	if (cr0.eq) goto loc_82CE17F0;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CE17CC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ce17cc
	if (!cr6.eq) goto loc_82CE17CC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CE17F0;
	sub_821BB018(ctx, base);
loc_82CE17F0:
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ce1834
	if (cr6.eq) goto loc_82CE1834;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-19672
	ctx.r4.s64 = ctx.r11.s64 + -19672;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cb8af8
	ctx.lr = 0x82CE1814;
	sub_82CB8AF8(ctx, base);
loc_82CE1814:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// addi r4,r11,-31624
	ctx.r4.s64 = ctx.r11.s64 + -31624;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CE1828;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82ce1848
	goto loc_82CE1848;
loc_82CE1834:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb68c0
	ctx.lr = 0x82CE1840;
	sub_82CB68C0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
loc_82CE1848:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE1850;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
loc_82CE1858:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CE1864;
	sub_821BABE8(ctx, base);
	// b 0x82ce1888
	goto loc_82CE1888;
loc_82CE1868:
	// bl 0x822dca78
	ctx.lr = 0x82CE186C;
	sub_822DCA78(ctx, base);
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,-20536
	ctx.r11.s64 = ctx.r11.s64 + -20536;
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CE1884;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82CE1888:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE1894"))) PPC_WEAK_FUNC(sub_82CE1894);
PPC_FUNC_IMPL(__imp__sub_82CE1894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1898"))) PPC_WEAK_FUNC(sub_82CE1898);
PPC_FUNC_IMPL(__imp__sub_82CE1898) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-29000
	ctx.r11.s64 = ctx.r11.s64 + -29000;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d256a0
	ctx.lr = 0x82CE18C4;
	sub_82D256A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce18d4
	if (cr0.eq) goto loc_82CE18D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE18D4;
	sub_821B0060(ctx, base);
loc_82CE18D4:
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

__attribute__((alias("__imp__sub_82CE18F0"))) PPC_WEAK_FUNC(sub_82CE18F0);
PPC_FUNC_IMPL(__imp__sub_82CE18F0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-28784
	ctx.r11.s64 = ctx.r11.s64 + -28784;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d269d8
	ctx.lr = 0x82CE191C;
	sub_82D269D8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce192c
	if (cr0.eq) goto loc_82CE192C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE192C;
	sub_821B0060(ctx, base);
loc_82CE192C:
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

__attribute__((alias("__imp__sub_82CE1948"))) PPC_WEAK_FUNC(sub_82CE1948);
PPC_FUNC_IMPL(__imp__sub_82CE1948) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-28568
	ctx.r11.s64 = ctx.r11.s64 + -28568;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d24f50
	ctx.lr = 0x82CE1974;
	sub_82D24F50(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce1984
	if (cr0.eq) goto loc_82CE1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE1984;
	sub_821B0060(ctx, base);
loc_82CE1984:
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

__attribute__((alias("__imp__sub_82CE19A0"))) PPC_WEAK_FUNC(sub_82CE19A0);
PPC_FUNC_IMPL(__imp__sub_82CE19A0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-28336
	ctx.r11.s64 = ctx.r11.s64 + -28336;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d27040
	ctx.lr = 0x82CE19CC;
	sub_82D27040(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce19dc
	if (cr0.eq) goto loc_82CE19DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE19DC;
	sub_821B0060(ctx, base);
loc_82CE19DC:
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

__attribute__((alias("__imp__sub_82CE19F8"))) PPC_WEAK_FUNC(sub_82CE19F8);
PPC_FUNC_IMPL(__imp__sub_82CE19F8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-28120
	ctx.r11.s64 = ctx.r11.s64 + -28120;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d24f50
	ctx.lr = 0x82CE1A24;
	sub_82D24F50(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce1a34
	if (cr0.eq) goto loc_82CE1A34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CE1A34;
	sub_821B0060(ctx, base);
loc_82CE1A34:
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

__attribute__((alias("__imp__sub_82CE1A50"))) PPC_WEAK_FUNC(sub_82CE1A50);
PPC_FUNC_IMPL(__imp__sub_82CE1A50) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82CE1A78;
	sub_82CA8B68(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r30,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r30.u8);
	// addi r10,r10,-27888
	ctx.r10.s64 = ctx.r10.s64 + -27888;
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r9,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r9.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,402(r31)
	PPC_STORE_U8(ctx.r31.u32 + 402, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
	// stw r11,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r11.u32);
	// stw r11,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// stw r11,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r11.u32);
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
	// bl 0x82416c20
	ctx.lr = 0x82CE1B34;
	sub_82416C20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,97
	ctx.r3.s64 = 97;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B40;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,98
	ctx.r3.s64 = 98;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B4C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B58;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B64;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,101
	ctx.r3.s64 = 101;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B70;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,102
	ctx.r3.s64 = 102;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B7C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,103
	ctx.r3.s64 = 103;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B88;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82CE1B94;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,105
	ctx.r3.s64 = 105;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BA0;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BAC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,107
	ctx.r3.s64 = 107;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BB8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BC4;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BD0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,110
	ctx.r3.s64 = 110;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BDC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,111
	ctx.r3.s64 = 111;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BE8;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82CE1BF4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,95
	ctx.r3.s64 = 95;
	// bl 0x82caf138
	ctx.lr = 0x82CE1C00;
	sub_82CAF138(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,51
	ctx.r4.u64 = ctx.r4.u64 | 51;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C10;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,721
	ctx.r4.u64 = ctx.r4.u64 | 721;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C20;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,720
	ctx.r4.u64 = ctx.r4.u64 | 720;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C30;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,677
	ctx.r4.u64 = ctx.r4.u64 | 677;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C40;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,734
	ctx.r4.u64 = ctx.r4.u64 | 734;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C50;
	sub_82416C18(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,42
	ctx.r4.u64 = ctx.r4.u64 | 42;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C60;
	sub_82416C18(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,7
	ctx.r4.u64 = ctx.r4.u64 | 7;
	// bl 0x82416c18
	ctx.lr = 0x82CE1C70;
	sub_82416C18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1C7C;
	sub_82E10E90(ctx, base);
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82c89d38
	ctx.lr = 0x82CE1C84;
	sub_82C89D38(ctx, base);
	// bl 0x82d18048
	ctx.lr = 0x82CE1C88;
	sub_82D18048(ctx, base);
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

__attribute__((alias("__imp__sub_82CE1CA4"))) PPC_WEAK_FUNC(sub_82CE1CA4);
PPC_FUNC_IMPL(__imp__sub_82CE1CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1CA8"))) PPC_WEAK_FUNC(sub_82CE1CA8);
PPC_FUNC_IMPL(__imp__sub_82CE1CA8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-27888
	ctx.r11.s64 = ctx.r11.s64 + -27888;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82c89bb8
	ctx.lr = 0x82CE1CCC;
	sub_82C89BB8(ctx, base);
	// bl 0x82d180b8
	ctx.lr = 0x82CE1CD0;
	sub_82D180B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82CE1CD8;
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

__attribute__((alias("__imp__sub_82CE1CEC"))) PPC_WEAK_FUNC(sub_82CE1CEC);
PPC_FUNC_IMPL(__imp__sub_82CE1CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE1CF0"))) PPC_WEAK_FUNC(sub_82CE1CF0);
PPC_FUNC_IMPL(__imp__sub_82CE1CF0) {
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
	// lbz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 400);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ce1d10
	if (!cr6.eq) goto loc_82CE1D10;
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x82ca9000
	ctx.lr = 0x82CE1D10;
	sub_82CA9000(ctx, base);
loc_82CE1D10:
	// bl 0x82415548
	ctx.lr = 0x82CE1D14;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82CE1D18;
	sub_824156B0(ctx, base);
	// bl 0x82ce0c18
	ctx.lr = 0x82CE1D1C;
	sub_82CE0C18(ctx, base);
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

__attribute__((alias("__imp__sub_82CE1D30"))) PPC_WEAK_FUNC(sub_82CE1D30);
PPC_FUNC_IMPL(__imp__sub_82CE1D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CE1D38;
	__savegprlr_14(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82CE1D44;
	sub_82CD1FD8(ctx, base);
	// mr. r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r15.s32, 0, xer);
	// beq 0x82ce20a0
	if (cr0.eq) goto loc_82CE20A0;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ce1d60
	if (cr0.eq) goto loc_82CE1D60;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82ce20a4
	goto loc_82CE20A4;
loc_82CE1D60:
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lbz r14,313(r31)
	ctx.r14.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stb r11,224(r1)
	PPC_STORE_U8(ctx.r1.u32 + 224, ctx.r11.u8);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// addi r23,r4,-16144
	ctx.r23.s64 = ctx.r4.s64 + -16144;
	// addi r22,r5,-16140
	ctx.r22.s64 = ctx.r5.s64 + -16140;
	// addi r21,r6,-16136
	ctx.r21.s64 = ctx.r6.s64 + -16136;
	// addi r19,r8,-16128
	ctx.r19.s64 = ctx.r8.s64 + -16128;
	// addi r18,r9,-16124
	ctx.r18.s64 = ctx.r9.s64 + -16124;
	// addi r17,r10,-16120
	ctx.r17.s64 = ctx.r10.s64 + -16120;
	// addi r16,r11,-16116
	ctx.r16.s64 = ctx.r11.s64 + -16116;
	// addi r20,r7,-16132
	ctx.r20.s64 = ctx.r7.s64 + -16132;
	// addi r24,r3,-16148
	ctx.r24.s64 = ctx.r3.s64 + -16148;
	// addi r31,r31,-16176
	ctx.r31.s64 = ctx.r31.s64 + -16176;
	// addi r30,r30,-16172
	ctx.r30.s64 = ctx.r30.s64 + -16172;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// addi r29,r29,-16168
	ctx.r29.s64 = ctx.r29.s64 + -16168;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// addi r28,r28,-16164
	ctx.r28.s64 = ctx.r28.s64 + -16164;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// addi r27,r27,-16160
	ctx.r27.s64 = ctx.r27.s64 + -16160;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// addi r26,r26,-16156
	ctx.r26.s64 = ctx.r26.s64 + -16156;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// addi r25,r25,-16152
	ctx.r25.s64 = ctx.r25.s64 + -16152;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1E30;
	sub_82E10E90(ctx, base);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// lbz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 224);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE1E7C;
	sub_82E10E90(ctx, base);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE1EC0;
	sub_82E10E90(ctx, base);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd25c0
	ctx.lr = 0x82CE1EC8;
	sub_82CD25C0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82ce1f6c
	if (cr6.lt) goto loc_82CE1F6C;
	// beq cr6,0x82ce1f24
	if (cr6.eq) goto loc_82CE1F24;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82ce1fb0
	if (!cr6.lt) goto loc_82CE1FB0;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE1F20;
	sub_82E10E90(ctx, base);
	// b 0x82ce1fb0
	goto loc_82CE1FB0;
loc_82CE1F24:
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE1F68;
	sub_82E10E90(ctx, base);
	// b 0x82ce1fb0
	goto loc_82CE1FB0;
loc_82CE1F6C:
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE1FB0;
	sub_82E10E90(ctx, base);
loc_82CE1FB0:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd2010
	ctx.lr = 0x82CE1FB8;
	sub_82CD2010(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ce2010
	if (cr0.eq) goto loc_82CE2010;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd2020
	ctx.lr = 0x82CE1FC8;
	sub_82CD2020(ctx, base);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82CE200C;
	sub_82E10E90(ctx, base);
	// b 0x82ce205c
	goto loc_82CE205C;
loc_82CE2010:
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// addi r3,r11,-27680
	ctx.r3.s64 = ctx.r11.s64 + -27680;
	// bl 0x82e10e90
	ctx.lr = 0x82CE205C;
	sub_82E10E90(ctx, base);
loc_82CE205C:
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CE20A0;
	sub_82E10E90(ctx, base);
loc_82CE20A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CE20A4:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CE20AC"))) PPC_WEAK_FUNC(sub_82CE20AC);
PPC_FUNC_IMPL(__imp__sub_82CE20AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CE20B0"))) PPC_WEAK_FUNC(sub_82CE20B0);
PPC_FUNC_IMPL(__imp__sub_82CE20B0) {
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
	// bl 0x824164b8
	ctx.lr = 0x82CE20C8;
	sub_824164B8(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x82CE20CC;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82CE20D0;
	sub_824156B0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82416ac0
	ctx.lr = 0x82CE20E0;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CE20F4;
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

