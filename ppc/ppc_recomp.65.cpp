#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82495710"))) PPC_WEAK_FUNC(sub_82495710);
PPC_FUNC_IMPL(__imp__sub_82495710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,7868
	ctx.r10.s64 = ctx.r11.s64 + 7868;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495740
	if (cr6.eq) goto loc_82495740;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82495740
	if (!cr0.eq) goto loc_82495740;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82495760
	goto loc_82495760;
loc_82495740:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82495758
	if (cr6.eq) goto loc_82495758;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249575c
	if (!cr6.eq) goto loc_8249575C;
loc_82495758:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249575C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82495760:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_82495770"))) PPC_WEAK_FUNC(sub_82495770);
PPC_FUNC_IMPL(__imp__sub_82495770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82495788
	if (!cr6.eq) goto loc_82495788;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x82495798
	goto loc_82495798;
loc_82495788:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r8,r11,r4
	ctx.r8.u64 = ctx.r11.u64 + ctx.r4.u64;
loc_82495798:
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824957ac
	if (!cr6.eq) goto loc_824957AC;
loc_824957A4:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824957bc
	goto loc_824957BC;
loc_824957AC:
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824957a4
	if (cr6.eq) goto loc_824957A4;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_824957BC:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r7,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r7.u32);
	// bgt cr6,0x824957dc
	if (cr6.gt) goto loc_824957DC;
loc_824957D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824957ec
	goto loc_824957EC;
loc_824957DC:
	// lwz r11,12(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824957d4
	if (cr6.eq) goto loc_824957D4;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_824957EC:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r7,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r7.u32);
	// bgt cr6,0x8249580c
	if (cr6.gt) goto loc_8249580C;
loc_82495804:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249581c
	goto loc_8249581C;
loc_8249580C:
	// lwz r11,24(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495804
	if (cr6.eq) goto loc_82495804;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_8249581C:
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495824"))) PPC_WEAK_FUNC(sub_82495824);
PPC_FUNC_IMPL(__imp__sub_82495824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495828"))) PPC_WEAK_FUNC(sub_82495828);
PPC_FUNC_IMPL(__imp__sub_82495828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mulli r11,r4,88
	ctx.r11.s64 = ctx.r4.s64 * 88;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495850"))) PPC_WEAK_FUNC(sub_82495850);
PPC_FUNC_IMPL(__imp__sub_82495850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r9,100
	ctx.r9.s64 = 100;
	// lwz r7,20(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// li r11,1
	ctx.r11.s64 = 1;
	// divwu r8,r10,r9
	ctx.r8.u32 = PPCDivide(ctx.r10.u32, ctx.r9.u32);
loc_82495874:
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// mullw r9,r11,r8
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r8.s32);
	// bne cr6,0x82495884
	if (!cr6.eq) goto loc_82495884;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
loc_82495884:
	// rlwinm r6,r9,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r6,r6,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, xer);
	// bge cr6,0x824958a4
	if (!cr6.lt) goto loc_824958A4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x82495874
	if (!cr6.gt) goto loc_82495874;
	// blr 
	return;
loc_824958A4:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r11,r11,r8
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r8.s32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_824958B8:
	// lwzx r8,r10,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x824958d8
	if (cr6.eq) goto loc_824958D8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x824958b8
	if (!cr6.gt) goto loc_824958B8;
	// blr 
	return;
loc_824958D8:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824958E8"))) PPC_WEAK_FUNC(sub_824958E8);
PPC_FUNC_IMPL(__imp__sub_824958E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82495914:
	// add r7,r11,r9
	ctx.r7.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r7,4(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, xer);
	// beq cr6,0x82495938
	if (cr6.eq) goto loc_82495938;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// blt cr6,0x82495914
	if (cr6.lt) goto loc_82495914;
	// blr 
	return;
loc_82495938:
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495944"))) PPC_WEAK_FUNC(sub_82495944);
PPC_FUNC_IMPL(__imp__sub_82495944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495948"))) PPC_WEAK_FUNC(sub_82495948);
PPC_FUNC_IMPL(__imp__sub_82495948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// beq cr6,0x8249595c
	if (cr6.eq) goto loc_8249595C;
	// li r11,26
	ctx.r11.s64 = 26;
loc_8249595C:
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82495968
	if (!cr6.gt) goto loc_82495968;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_82495968:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495978"))) PPC_WEAK_FUNC(sub_82495978);
PPC_FUNC_IMPL(__imp__sub_82495978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r8,46
	ctx.r8.s64 = 46;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x8249598c
	if (cr6.eq) goto loc_8249598C;
	// li r8,26
	ctx.r8.s64 = 26;
loc_8249598C:
	// lwz r5,36(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// lwzx r6,r5,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	// ble cr6,0x824959a4
	if (!cr6.gt) goto loc_824959A4;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
loc_824959A4:
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// li r11,46
	ctx.r11.s64 = 46;
	// beq cr6,0x824959b8
	if (cr6.eq) goto loc_824959B8;
	// li r11,26
	ctx.r11.s64 = 26;
loc_824959B8:
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x824959c4
	if (!cr6.gt) goto loc_824959C4;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_824959C4:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x82495a14
	if (cr6.eq) goto loc_82495A14;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bge cr6,0x82495a14
	if (!cr6.lt) goto loc_82495A14;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_824959EC:
	// lwzx r4,r10,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// cmplw cr6,r4,r6
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r6.u32, xer);
	// bne cr6,0x82495a0c
	if (!cr6.eq) goto loc_82495A0C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x824959ec
	if (cr6.lt) goto loc_824959EC;
	// b 0x82495a14
	goto loc_82495A14;
loc_82495A0C:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r5
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
loc_82495A14:
	// subf r3,r7,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r7.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495A1C"))) PPC_WEAK_FUNC(sub_82495A1C);
PPC_FUNC_IMPL(__imp__sub_82495A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495A20"))) PPC_WEAK_FUNC(sub_82495A20);
PPC_FUNC_IMPL(__imp__sub_82495A20) {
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
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82495aa4
	if (!cr6.lt) goto loc_82495AA4;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mulli r10,r4,88
	ctx.r10.s64 = ctx.r4.s64 * 88;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82495aa4
	if (cr6.eq) goto loc_82495AA4;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82495aa4
	if (cr6.eq) goto loc_82495AA4;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x82495A84;
	sub_82311CC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82495aa4
	if (!cr0.eq) goto loc_82495AA4;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,127
	ctx.r7.s64 = 127;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x82495AA4;
	sub_82311CC0(ctx, base);
loc_82495AA4:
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

__attribute__((alias("__imp__sub_82495AB8"))) PPC_WEAK_FUNC(sub_82495AB8);
PPC_FUNC_IMPL(__imp__sub_82495AB8) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82495b08
	if (cr6.eq) goto loc_82495B08;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x82495AFC;
	sub_82311CC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82495b08
	if (cr0.eq) goto loc_82495B08;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82495B08:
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

__attribute__((alias("__imp__sub_82495B20"))) PPC_WEAK_FUNC(sub_82495B20);
PPC_FUNC_IMPL(__imp__sub_82495B20) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,22912
	ctx.r31.s64 = ctx.r11.s64 + 22912;
	// lbz r11,22912(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 22912);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82495b54
	if (cr0.eq) goto loc_82495B54;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82495bf4
	goto loc_82495BF4;
loc_82495B54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,332
	ctx.r5.s64 = 332;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82495B64;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32192
	ctx.r9.s64 = -2109734912;
	// li r11,47
	ctx.r11.s64 = 47;
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// addi r9,r9,-26216
	ctx.r9.s64 = ctx.r9.s64 + -26216;
	// li r8,0
	ctx.r8.s64 = 0;
	// lis r7,-32192
	ctx.r7.s64 = -2109734912;
	// stw r9,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r8,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r8.u32);
	// addi r8,r7,-26216
	ctx.r8.s64 = ctx.r7.s64 + -26216;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r9,r31,236
	ctx.r9.s64 = ctx.r31.s64 + 236;
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// stw r10,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,33
	ctx.r10.s64 = 33;
	// stw r8,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r8.u32);
	// stw r9,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r9.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r9,r31,144
	ctx.r9.s64 = ctx.r31.s64 + 144;
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r7,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r7.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r9,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r8,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r8.u32);
	// b 0x82495bdc
	goto loc_82495BDC;
loc_82495BD8:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
loc_82495BDC:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r10,92
	ctx.r10.s64 = ctx.r10.s64 + 92;
	// addi r9,r11,92
	ctx.r9.s64 = ctx.r11.s64 + 92;
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
	// bdnz 0x82495bd8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82495BD8;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82495BF4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495C0C"))) PPC_WEAK_FUNC(sub_82495C0C);
PPC_FUNC_IMPL(__imp__sub_82495C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495C10"))) PPC_WEAK_FUNC(sub_82495C10);
PPC_FUNC_IMPL(__imp__sub_82495C10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82495C18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,22912
	ctx.r30.s64 = ctx.r11.s64 + 22912;
	// addi r31,r30,144
	ctx.r31.s64 = ctx.r30.s64 + 144;
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// beq cr6,0x82495cf4
	if (cr6.eq) goto loc_82495CF4;
loc_82495C38:
	// lbz r11,26(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 26);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82495cd4
	if (!cr0.eq) goto loc_82495CD4;
	// lbz r11,27(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 27);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82495c64
	if (cr0.eq) goto loc_82495C64;
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// bne 0x82495cd4
	if (!cr0.eq) goto loc_82495CD4;
	// stb r29,27(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27, ctx.r29.u8);
loc_82495C64:
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r8,r8,r9
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// subf. r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// twlgei r11,-1
	// bne 0x82495cc0
	if (!cr0.eq) goto loc_82495CC0;
	// lbz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82495cc0
	if (!cr0.eq) goto loc_82495CC0;
	// lbz r11,25(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 25);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82495cc0
	if (!cr0.eq) goto loc_82495CC0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495cc0
	if (cr6.eq) goto loc_82495CC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82495CC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82495CC0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495cd4
	if (cr6.eq) goto loc_82495CD4;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
loc_82495CD4:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// lwz r31,20(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// bne cr6,0x82495c38
	if (!cr6.eq) goto loc_82495C38;
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
loc_82495CF4:
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// addi r11,r30,144
	ctx.r11.s64 = ctx.r30.s64 + 144;
	// beq cr6,0x82495d60
	if (cr6.eq) goto loc_82495D60;
loc_82495D00:
	// lbz r10,25(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82495d50
	if (cr0.eq) goto loc_82495D50;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r29,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r29.u32);
	// stw r9,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r9.u32);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r8,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r8.u32);
	// lwz r10,328(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lwz r10,328(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r11.u32);
	// stw r29,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r29.u32);
	// stb r29,25(r11)
	PPC_STORE_U8(ctx.r11.u32 + 25, ctx.r29.u8);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_82495D50:
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmpwi cr6,r10,33
	cr6.compare<int32_t>(ctx.r10.s32, 33, xer);
	// bne cr6,0x82495d00
	if (!cr6.eq) goto loc_82495D00;
loc_82495D60:
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82495da4
	if (!cr6.gt) goto loc_82495DA4;
	// addi r10,r30,16
	ctx.r10.s64 = ctx.r30.s64 + 16;
loc_82495D78:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// bge 0x82495d90
	if (!cr0.lt) goto loc_82495D90;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stw r29,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r29.u32);
loc_82495D90:
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x82495d78
	if (cr6.lt) goto loc_82495D78;
loc_82495DA4:
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82495DB8"))) PPC_WEAK_FUNC(sub_82495DB8);
PPC_FUNC_IMPL(__imp__sub_82495DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82495DC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addi r30,r11,22912
	ctx.r30.s64 = ctx.r11.s64 + 22912;
	// addi r11,r30,144
	ctx.r11.s64 = ctx.r30.s64 + 144;
loc_82495DD4:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// beq cr6,0x82495e08
	if (cr6.eq) goto loc_82495E08;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82495dd4
	if (!cr6.eq) goto loc_82495DD4;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82495e10
	if (cr6.eq) goto loc_82495E10;
	// rlwinm. r11,r3,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82495e10
	if (cr0.eq) goto loc_82495E10;
loc_82495E00:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82495f20
	goto loc_82495F20;
loc_82495E08:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82495f20
	goto loc_82495F20;
loc_82495E10:
	// lwz r8,12(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82495e44
	if (!cr6.gt) goto loc_82495E44;
	// addi r9,r30,20
	ctx.r9.s64 = ctx.r30.s64 + 20;
loc_82495E28:
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpw cr6,r7,r3
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r3.s32, xer);
	// beq cr6,0x82495e6c
	if (cr6.eq) goto loc_82495E6C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x82495e28
	if (cr6.lt) goto loc_82495E28;
loc_82495E44:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82495E48:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82495e00
	if (!cr0.eq) goto loc_82495E00;
	// lwz r10,328(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r31,20(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82495e74
	if (!cr6.eq) goto loc_82495E74;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// b 0x82495e80
	goto loc_82495E80;
loc_82495E6C:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82495e48
	goto loc_82495E48;
loc_82495E74:
	// lwz r8,20(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r8,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r8.u32);
loc_82495E80:
	// clrlwi. r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82495e00
	if (cr0.eq) goto loc_82495E00;
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// stw r4,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r4.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 60;
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stb r11,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r11.u8);
	// stb r11,25(r31)
	PPC_STORE_U8(ctx.r31.u32 + 25, ctx.r11.u8);
	// stb r11,26(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26, ctx.r11.u8);
	// stb r11,27(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27, ctx.r11.u8);
	// stw r9,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r9.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82495EE4;
	sub_82A0FBE0(ctx, base);
	// addi r11,r30,144
	ctx.r11.s64 = ctx.r30.s64 + 144;
loc_82495EE8:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpw cr6,r10,r29
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r29.s32, xer);
	// bgt cr6,0x82495f04
	if (cr6.gt) goto loc_82495F04;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82495ee8
	if (!cr6.eq) goto loc_82495EE8;
	// b 0x82495f1c
	goto loc_82495F1C;
loc_82495F04:
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r31,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
loc_82495F1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82495F20:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82495F28"))) PPC_WEAK_FUNC(sub_82495F28);
PPC_FUNC_IMPL(__imp__sub_82495F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r11,22912
	ctx.r11.s64 = ctx.r11.s64 + 22912;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// blt cr6,0x82495f48
	if (cr6.lt) goto loc_82495F48;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82495F48:
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r8,r11,16
	ctx.r8.s64 = ctx.r11.s64 + 16;
	// addi r7,r11,20
	ctx.r7.s64 = ctx.r11.s64 + 20;
	// li r3,1
	ctx.r3.s64 = 1;
	// stwx r4,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r4.u32);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stwx r9,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495F78"))) PPC_WEAK_FUNC(sub_82495F78);
PPC_FUNC_IMPL(__imp__sub_82495F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,22912
	ctx.r11.s64 = ctx.r11.s64 + 22912;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82495fa0
	if (!cr6.gt) goto loc_82495FA0;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bge cr6,0x82495fa0
	if (!cr6.lt) goto loc_82495FA0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// b 0x82495fb0
	goto loc_82495FB0;
loc_82495FA0:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stb r9,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r9.u8);
loc_82495FB0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495FB8"))) PPC_WEAK_FUNC(sub_82495FB8);
PPC_FUNC_IMPL(__imp__sub_82495FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82495FC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stb r10,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r10.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r28,-30676(r9)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30676);
	// lwz r11,6576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// bne cr6,0x8249601c
	if (!cr6.eq) goto loc_8249601C;
	// lwz r11,2020(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2020);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82496010
	if (cr6.eq) goto loc_82496010;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// bne cr6,0x82496014
	if (!cr6.eq) goto loc_82496014;
loc_82496010:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82496014:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82496040
	if (!cr0.eq) goto loc_82496040;
loc_8249601C:
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// beq cr6,0x82496034
	if (cr6.eq) goto loc_82496034;
	// cmplwi cr6,r9,33
	cr6.compare<uint32_t>(ctx.r9.u32, 33, xer);
	// beq cr6,0x82496034
	if (cr6.eq) goto loc_82496034;
	// cmplwi cr6,r9,34
	cr6.compare<uint32_t>(ctx.r9.u32, 34, xer);
	// bne cr6,0x82496044
	if (!cr6.eq) goto loc_82496044;
loc_82496034:
	// lwz r11,2024(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2024);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82496044
	if (!cr6.eq) goto loc_82496044;
loc_82496040:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_82496044:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// stb r30,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r30.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82496068;
	sub_82A0FBE0(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,268
	ctx.r3.s64 = ctx.r31.s64 + 268;
	// bl 0x82a0fbe0
	ctx.lr = 0x82496078;
	sub_82A0FBE0(ctx, base);
	// li r5,768
	ctx.r5.s64 = 768;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,316
	ctx.r3.s64 = ctx.r31.s64 + 316;
	// bl 0x82a0fbe0
	ctx.lr = 0x82496088;
	sub_82A0FBE0(ctx, base);
	// stw r30,1340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1340, ctx.r30.u32);
	// li r5,30
	ctx.r5.s64 = 30;
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r30,1344(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1344, ctx.r30.u16);
	// addi r3,r31,1347
	ctx.r3.s64 = ctx.r31.s64 + 1347;
	// stb r30,1346(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1346, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x824960A4;
	sub_82A0FBE0(ctx, base);
	// li r29,7
	ctx.r29.s64 = 7;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// sth r29,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r29.u16);
	// lhz r4,2066(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 2066);
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bl 0x8227cb98
	ctx.lr = 0x824960BC;
	sub_8227CB98(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82496128
	if (cr6.eq) goto loc_82496128;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82496120
	if (cr6.eq) goto loc_82496120;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82496118
	if (cr6.eq) goto loc_82496118;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82496110
	if (cr6.eq) goto loc_82496110;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82496108
	if (cr6.eq) goto loc_82496108;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// beq cr6,0x82496100
	if (cr6.eq) goto loc_82496100;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// bne cr6,0x8249612c
	if (!cr6.eq) goto loc_8249612C;
	// li r29,6
	ctx.r29.s64 = 6;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496100:
	// li r29,5
	ctx.r29.s64 = 5;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496108:
	// li r29,2
	ctx.r29.s64 = 2;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496110:
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496118:
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496120:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496128:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_8249612C:
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// sth r11,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r11.u16);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82496190
	if (!cr6.eq) goto loc_82496190;
	// lhz r3,2066(r28)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + 2066);
	// bl 0x8227d840
	ctx.lr = 0x82496144;
	sub_8227D840(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82496188
	if (cr6.eq) goto loc_82496188;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82496180
	if (cr6.eq) goto loc_82496180;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82496178
	if (cr6.eq) goto loc_82496178;
	// addi r11,r11,-9
	ctx.r11.s64 = ctx.r11.s64 + -9;
	// li r10,3
	ctx.r10.s64 = 3;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x8249618c
	goto loc_8249618C;
loc_82496178:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8249618c
	goto loc_8249618C;
loc_82496180:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8249618c
	goto loc_8249618C;
loc_82496188:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249618C:
	// sth r11,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r11.u16);
loc_82496190:
	// lhz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4);
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r10,r10,2126
	ctx.r10.u64 = ctx.r10.u64 | 2126;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82496210
	if (cr6.eq) goto loc_82496210;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82496204
	if (cr6.eq) goto loc_82496204;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824961f8
	if (cr6.eq) goto loc_824961F8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824961ec
	if (cr6.eq) goto loc_824961EC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824961e0
	if (cr6.eq) goto loc_824961E0;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824961d4
	if (cr6.eq) goto loc_824961D4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x82496218
	goto loc_82496218;
loc_824961D4:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// b 0x82496218
	goto loc_82496218;
loc_824961E0:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,9093
	ctx.r11.u64 = ctx.r11.u64 | 9093;
	// b 0x82496218
	goto loc_82496218;
loc_824961EC:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,13128
	ctx.r11.u64 = ctx.r11.u64 | 13128;
	// b 0x82496218
	goto loc_82496218;
loc_824961F8:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,11214
	ctx.r11.u64 = ctx.r11.u64 | 11214;
	// b 0x82496218
	goto loc_82496218;
loc_82496204:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,6773
	ctx.r11.u64 = ctx.r11.u64 | 6773;
	// b 0x82496218
	goto loc_82496218;
loc_82496210:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,4574
	ctx.r11.u64 = ctx.r11.u64 | 4574;
loc_82496218:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249622C"))) PPC_WEAK_FUNC(sub_8249622C);
PPC_FUNC_IMPL(__imp__sub_8249622C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82496230"))) PPC_WEAK_FUNC(sub_82496230);
PPC_FUNC_IMPL(__imp__sub_82496230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82496238;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r24,0(r4)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r23,r4,4
	ctx.r23.s64 = ctx.r4.s64 + 4;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r25,r3,268
	ctx.r25.s64 = ctx.r3.s64 + 268;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r26,32464(r10)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// addi r28,r11,2062
	ctx.r28.s64 = ctx.r11.s64 + 2062;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r22,32496(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
loc_82496268:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// bne 0x8249627c
	if (!cr0.eq) goto loc_8249627C;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x82496290
	goto loc_82496290;
loc_8249627C:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8249628c
	if (!cr6.eq) goto loc_8249628C;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x82496290
	goto loc_82496290;
loc_8249628C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82496290:
	// lhz r11,16942(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16942);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82496338
	if (!cr0.eq) goto loc_82496338;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824962ac
	if (!cr6.eq) goto loc_824962AC;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x824962c0
	goto loc_824962C0;
loc_824962AC:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824962bc
	if (!cr6.eq) goto loc_824962BC;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x824962c0
	goto loc_824962C0;
loc_824962BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824962C0:
	// lhz r11,16942(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16942);
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82496338
	if (!cr0.eq) goto loc_82496338;
	// lhz r31,4(r28)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lhz r29,0(r28)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x824962E4;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82496300
	if (!cr6.eq) goto loc_82496300;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x824962F8;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496338
	if (cr0.eq) goto loc_82496338;
loc_82496300:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82496338
	if (cr6.eq) goto loc_82496338;
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_82496310:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x8249632c
	if (!cr6.eq) goto loc_8249632C;
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8249632C;
	sub_82A12C20(ctx, base);
loc_8249632C:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,24
	ctx.r31.s64 = ctx.r31.s64 + 24;
	// bne 0x82496310
	if (!cr0.eq) goto loc_82496310;
loc_82496338:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// addi r25,r25,24
	ctx.r25.s64 = ctx.r25.s64 + 24;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// blt cr6,0x82496268
	if (cr6.lt) goto loc_82496268;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82496354"))) PPC_WEAK_FUNC(sub_82496354);
PPC_FUNC_IMPL(__imp__sub_82496354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82496358"))) PPC_WEAK_FUNC(sub_82496358);
PPC_FUNC_IMPL(__imp__sub_82496358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82496360;
	__savegprlr_23(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwz r25,0(r4)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r24,r4,4
	ctx.r24.s64 = ctx.r4.s64 + 4;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r10,r3,316
	ctx.r10.s64 = ctx.r3.s64 + 316;
	// addi r11,r3,1084
	ctx.r11.s64 = ctx.r3.s64 + 1084;
	// lwz r23,32464(r9)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32464);
loc_82496380:
	// clrlwi r26,r29,24
	ctx.r26.u64 = ctx.r29.u32 & 0xFF;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
loc_82496390:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x824963a0
	if (!cr6.eq) goto loc_824963A0;
	// lwz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// b 0x824963b4
	goto loc_824963B4;
loc_824963A0:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x824963b0
	if (!cr6.eq) goto loc_824963B0;
	// lwz r10,4(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// b 0x824963b4
	goto loc_824963B4;
loc_824963B0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824963B4:
	// clrlwi r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r11,r31,376
	ctx.r11.s64 = ctx.r31.s64 * 376;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x824963CC;
	sub_822757C0(ctx, base);
	// lbz r11,264(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 264);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,99
	cr6.compare<uint32_t>(ctx.r11.u32, 99, xer);
	// bgt cr6,0x824963e4
	if (cr6.gt) goto loc_824963E4;
	// addis r10,r11,4352
	ctx.r10.s64 = ctx.r11.s64 + 285212672;
	// addi r10,r10,2185
	ctx.r10.s64 = ctx.r10.s64 + 2185;
loc_824963E4:
	// lbz r11,261(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 261);
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249644c
	if (!cr0.eq) goto loc_8249644C;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249644c
	if (!cr0.eq) goto loc_8249644C;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8248fb10
	ctx.lr = 0x8249640C;
	sub_8248FB10(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x8249644c
	if (cr6.eq) goto loc_8249644C;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_8249641C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// bne cr6,0x82496440
	if (!cr6.eq) goto loc_82496440;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r9,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r9.u32);
loc_82496440:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// bne 0x8249641c
	if (!cr0.eq) goto loc_8249641C;
loc_8249644C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r27,r27,12
	ctx.r27.s64 = ctx.r27.s64 + 12;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// blt cr6,0x82496390
	if (cr6.lt) goto loc_82496390;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82496380
	if (cr6.lt) goto loc_82496380;
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249647C"))) PPC_WEAK_FUNC(sub_8249647C);
PPC_FUNC_IMPL(__imp__sub_8249647C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82496480"))) PPC_WEAK_FUNC(sub_82496480);
PPC_FUNC_IMPL(__imp__sub_82496480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82496488;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// lwz r3,-30668(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x824964A8;
	sub_82480740(ctx, base);
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// ori r28,r11,178
	ctx.r28.u64 = ctx.r11.u64 | 178;
	// ori r25,r10,231
	ctx.r25.u64 = ctx.r10.u64 | 231;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82496524
	if (cr0.eq) goto loc_82496524;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// stb r24,2(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2, ctx.r24.u8);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x824964dc
	if (cr6.eq) goto loc_824964DC;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// bne cr6,0x824964e0
	if (!cr6.eq) goto loc_824964E0;
loc_824964DC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824964E0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496534
	if (cr0.eq) goto loc_82496534;
	// lwz r31,-30668(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30668);
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// bl 0x8247bf90
	ctx.lr = 0x824964F4;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496508
	if (cr0.eq) goto loc_82496508;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82312710
	ctx.lr = 0x82496504;
	sub_82312710(ctx, base);
	// b 0x8249650c
	goto loc_8249650C;
loc_82496508:
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
loc_8249650C:
	// cmplwi cr6,r3,36000
	cr6.compare<uint32_t>(ctx.r3.u32, 36000, xer);
	// bgt cr6,0x82496518
	if (cr6.gt) goto loc_82496518;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82496518:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496534
	if (cr0.eq) goto loc_82496534;
	// b 0x82496530
	goto loc_82496530;
loc_82496524:
	// lbz r11,2(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82496534
	if (!cr0.eq) goto loc_82496534;
loc_82496530:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82496534:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496614
	if (cr0.eq) goto loc_82496614;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// addi r31,r27,12
	ctx.r31.s64 = ctx.r27.s64 + 12;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496614
	if (cr6.eq) goto loc_82496614;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x82496564
	if (cr6.eq) goto loc_82496564;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// bne cr6,0x82496568
	if (!cr6.eq) goto loc_82496568;
loc_82496564:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82496568:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249657c
	if (cr0.eq) goto loc_8249657C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82480288
	ctx.lr = 0x82496578;
	sub_82480288(ctx, base);
	// b 0x824965c8
	goto loc_824965C8;
loc_8249657C:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,2126
	ctx.r11.u64 = ctx.r11.u64 | 2126;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// blt cr6,0x824965a0
	if (cr6.lt) goto loc_824965A0;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,3767
	ctx.r11.u64 = ctx.r11.u64 | 3767;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x824965a4
	if (!cr6.gt) goto loc_824965A4;
loc_824965A0:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_824965A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824965b4
	if (cr0.eq) goto loc_824965B4;
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// add r4,r11,r4
	ctx.r4.u64 = ctx.r11.u64 + ctx.r4.u64;
loc_824965B4:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-30668(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30668);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,5
	ctx.r5.s64 = 5;
	// bl 0x824805d8
	ctx.lr = 0x824965C8;
	sub_824805D8(ctx, base);
loc_824965C8:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,2(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2, ctx.r11.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_824965D8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82496600
	if (cr6.eq) goto loc_82496600;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// blt cr6,0x824965d8
	if (cr6.lt) goto loc_824965D8;
loc_82496600:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r24,264(r27)
	PPC_STORE_U32(ctx.r27.u32 + 264, ctx.r24.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82496614
	if (!cr6.eq) goto loc_82496614;
	// li r24,1
	ctx.r24.s64 = 1;
loc_82496614:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82496620"))) PPC_WEAK_FUNC(sub_82496620);
PPC_FUNC_IMPL(__imp__sub_82496620) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82496640:
	// rlwinm r10,r11,29,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// slw r9,r30,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r10,1340(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1340);
	// and. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249669c
	if (cr0.eq) goto loc_8249669C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// blt cr6,0x82496640
	if (cr6.lt) goto loc_82496640;
	// li r10,45
	ctx.r10.s64 = 45;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82496674:
	// rlwinm r10,r11,29,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// slw r8,r30,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r7,1340(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1340);
	// addi r9,r10,1340
	ctx.r9.s64 = ctx.r10.s64 + 1340;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// andc r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r8.u64;
	// stb r9,1340(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1340, ctx.r9.u8);
	// bdnz 0x82496674
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82496674;
loc_8249669C:
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x8249eb20
	ctx.lr = 0x824966A4;
	sub_8249EB20(ctx, base);
	// rlwinm r11,r3,29,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0xFF;
	// clrlwi r10,r3,29
	ctx.r10.u64 = ctx.r3.u32 & 0x7;
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// slw r10,r30,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r10.u8 & 0x3F));
	// lbz r9,1340(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1340);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// and. r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8249669c
	if (!cr0.eq) goto loc_8249669C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addis r3,r3,4352
	ctx.r3.s64 = ctx.r3.s64 + 285212672;
	// addi r10,r11,1340
	ctx.r10.s64 = ctx.r11.s64 + 1340;
	// addi r3,r3,3487
	ctx.r3.s64 = ctx.r3.s64 + 3487;
	// lbz r10,1340(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1340);
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stb r10,1340(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1340, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82496700"))) PPC_WEAK_FUNC(sub_82496700);
PPC_FUNC_IMPL(__imp__sub_82496700) {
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
	// li r11,45
	ctx.r11.s64 = 45;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82496720:
	// rlwinm r10,r11,29,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// slw r9,r30,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r10,1340(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1340);
	// and. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249677c
	if (cr0.eq) goto loc_8249677C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,53
	cr6.compare<uint32_t>(ctx.r11.u32, 53, xer);
	// blt cr6,0x82496720
	if (cr6.lt) goto loc_82496720;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r11,45
	ctx.r11.s64 = 45;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82496754:
	// rlwinm r10,r11,29,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// slw r8,r30,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r7,1340(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1340);
	// addi r9,r10,1340
	ctx.r9.s64 = ctx.r10.s64 + 1340;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// andc r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r8.u64;
	// stb r9,1340(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1340, ctx.r9.u8);
	// bdnz 0x82496754
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82496754;
loc_8249677C:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8249eb20
	ctx.lr = 0x82496784;
	sub_8249EB20(ctx, base);
	// addi r10,r3,45
	ctx.r10.s64 = ctx.r3.s64 + 45;
	// rlwinm r11,r10,29,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r10,29
	ctx.r9.u64 = ctx.r10.u32 & 0x7;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// slw r9,r30,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r8,1340(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1340);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// and. r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8249677c
	if (!cr0.eq) goto loc_8249677C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addis r3,r10,4352
	ctx.r3.s64 = ctx.r10.s64 + 285212672;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// addi r3,r3,3487
	ctx.r3.s64 = ctx.r3.s64 + 3487;
	// addi r9,r11,1340
	ctx.r9.s64 = ctx.r11.s64 + 1340;
	// lbz r10,1340(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1340);
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// stb r10,1340(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1340, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824967E4"))) PPC_WEAK_FUNC(sub_824967E4);
PPC_FUNC_IMPL(__imp__sub_824967E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824967E8"))) PPC_WEAK_FUNC(sub_824967E8);
PPC_FUNC_IMPL(__imp__sub_824967E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824967F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,88
	ctx.r29.s64 = ctx.r3.s64 + 88;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82495fb8
	ctx.lr = 0x82496804;
	sub_82495FB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x8249680C;
	sub_82309030(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,10
	ctx.r11.s64 = 10;
	// addi r10,r10,16072
	ctx.r10.s64 = ctx.r10.s64 + 16072;
	// stb r30,1468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1468, ctx.r30.u8);
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,1476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1476, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r9.u32);
	// stw r11,1480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1480, ctx.r11.u32);
	// sth r30,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r30.u16);
	// sth r30,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r30.u16);
	// stb r30,1469(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1469, ctx.r30.u8);
	// stb r30,1470(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1470, ctx.r30.u8);
	// stb r30,1471(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1471, ctx.r30.u8);
	// bl 0x82497158
	ctx.lr = 0x82496850;
	sub_82497158(ctx, base);
	// stw r30,1488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1488, ctx.r30.u32);
	// stw r30,1492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1492, ctx.r30.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r30,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r30.u32);
	// stw r30,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r30.u32);
	// stw r30,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r30.u32);
	// stw r30,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r30.u32);
	// stw r30,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x82496874;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82496884
	if (cr0.eq) goto loc_82496884;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x82496888
	goto loc_82496888;
loc_82496884:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82496888:
	// stw r3,1488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1488, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x82496894;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824968a4
	if (cr0.eq) goto loc_824968A4;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x824968a8
	goto loc_824968A8;
loc_824968A4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824968A8:
	// stw r3,1492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1492, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x824968B4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824968c4
	if (cr0.eq) goto loc_824968C4;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x824968c8
	goto loc_824968C8;
loc_824968C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824968C8:
	// stw r3,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x824968D4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824968e4
	if (cr0.eq) goto loc_824968E4;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x824968e8
	goto loc_824968E8;
loc_824968E4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824968E8:
	// stw r3,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r3.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x824968F4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249690c
	if (cr0.eq) goto loc_8249690C;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r30,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r30.u8);
	// b 0x82496910
	goto loc_82496910;
loc_8249690C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82496910:
	// stw r11,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r11.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x8249691C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249692c
	if (cr0.eq) goto loc_8249692C;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x82496930
	goto loc_82496930;
loc_8249692C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82496930:
	// stw r3,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x8249693C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249694c
	if (cr0.eq) goto loc_8249694C;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x82496950
	goto loc_82496950;
loc_8249694C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82496950:
	// stw r3,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82496960"))) PPC_WEAK_FUNC(sub_82496960);
PPC_FUNC_IMPL(__imp__sub_82496960) {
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
	// bl 0x824969b8
	ctx.lr = 0x82496980;
	sub_824969B8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496998
	if (cr0.eq) goto loc_82496998;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82496998
	if (cr6.eq) goto loc_82496998;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82496998;
	sub_82A10550(ctx, base);
loc_82496998:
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

__attribute__((alias("__imp__sub_824969B4"))) PPC_WEAK_FUNC(sub_824969B4);
PPC_FUNC_IMPL(__imp__sub_824969B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824969B8"))) PPC_WEAK_FUNC(sub_824969B8);
PPC_FUNC_IMPL(__imp__sub_824969B8) {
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
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,16072
	ctx.r10.s64 = ctx.r10.s64 + 16072;
	// addi r11,r3,88
	ctx.r11.s64 = ctx.r3.s64 + 88;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,90(r3)
	PPC_STORE_U8(ctx.r3.u32 + 90, ctx.r30.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x82a0fbe0
	ctx.lr = 0x824969F8;
	sub_82A0FBE0(ctx, base);
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x824806a8
	ctx.lr = 0x82496A04;
	sub_824806A8(ctx, base);
	// lwz r3,1488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a18
	if (cr6.eq) goto loc_82496A18;
	// bl 0x82a10550
	ctx.lr = 0x82496A14;
	sub_82A10550(ctx, base);
	// stw r30,1488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1488, ctx.r30.u32);
loc_82496A18:
	// lwz r3,1492(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1492);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a2c
	if (cr6.eq) goto loc_82496A2C;
	// bl 0x82a10550
	ctx.lr = 0x82496A28;
	sub_82A10550(ctx, base);
	// stw r30,1492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1492, ctx.r30.u32);
loc_82496A2C:
	// lwz r3,1496(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1496);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a40
	if (cr6.eq) goto loc_82496A40;
	// bl 0x82a10550
	ctx.lr = 0x82496A3C;
	sub_82A10550(ctx, base);
	// stw r30,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r30.u32);
loc_82496A40:
	// lwz r3,1500(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1500);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a54
	if (cr6.eq) goto loc_82496A54;
	// bl 0x82a10550
	ctx.lr = 0x82496A50;
	sub_82A10550(ctx, base);
	// stw r30,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r30.u32);
loc_82496A54:
	// lwz r3,1504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1504);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a68
	if (cr6.eq) goto loc_82496A68;
	// bl 0x82a10550
	ctx.lr = 0x82496A64;
	sub_82A10550(ctx, base);
	// stw r30,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r30.u32);
loc_82496A68:
	// lwz r3,1508(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1508);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a7c
	if (cr6.eq) goto loc_82496A7C;
	// bl 0x82a10550
	ctx.lr = 0x82496A78;
	sub_82A10550(ctx, base);
	// stw r30,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r30.u32);
loc_82496A7C:
	// lwz r3,1512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1512);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a90
	if (cr6.eq) goto loc_82496A90;
	// bl 0x82a10550
	ctx.lr = 0x82496A8C;
	sub_82A10550(ctx, base);
	// stw r30,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r30.u32);
loc_82496A90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823090e8
	ctx.lr = 0x82496A98;
	sub_823090E8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82496AB0"))) PPC_WEAK_FUNC(sub_82496AB0);
PPC_FUNC_IMPL(__imp__sub_82496AB0) {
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
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82496b58
	if (!cr6.eq) goto loc_82496B58;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwz r10,32(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// sth r11,12(r9)
	PPC_STORE_U16(ctx.r9.u32 + 12, ctx.r11.u16);
	// stb r11,14(r9)
	PPC_STORE_U8(ctx.r9.u32 + 14, ctx.r11.u8);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// beq 0x82496b34
	if (cr0.eq) goto loc_82496B34;
	// addi r9,r4,47
	ctx.r9.s64 = ctx.r4.s64 + 47;
	// addi r8,r4,36
	ctx.r8.s64 = ctx.r4.s64 + 36;
loc_82496B0C:
	// addi r10,r1,81
	ctx.r10.s64 = ctx.r1.s64 + 81;
	// lbzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbzx r6,r8,r11
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r7,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, ctx.r7.u8);
	// stb r6,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r6.u8);
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82496b0c
	if (cr6.lt) goto loc_82496B0C;
loc_82496B34:
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82496b58
	if (!cr6.lt) goto loc_82496B58;
	// mulli r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 * 15;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,1435
	ctx.r3.s64 = ctx.r11.s64 + 1435;
	// li r5,15
	ctx.r5.s64 = 15;
	// bl 0x82a12c20
	ctx.lr = 0x82496B58;
	sub_82A12C20(ctx, base);
loc_82496B58:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82496b80
	ctx.lr = 0x82496B68;
	sub_82496B80(ctx, base);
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

__attribute__((alias("__imp__sub_82496B7C"))) PPC_WEAK_FUNC(sub_82496B7C);
PPC_FUNC_IMPL(__imp__sub_82496B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82496B80"))) PPC_WEAK_FUNC(sub_82496B80);
PPC_FUNC_IMPL(__imp__sub_82496B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82496B88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 92);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82496ca0
	if (cr6.eq) goto loc_82496CA0;
	// cmpwi cr6,r4,10
	cr6.compare<int32_t>(ctx.r4.s32, 10, xer);
	// bge cr6,0x82496ca0
	if (!cr6.lt) goto loc_82496CA0;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// bne 0x82496bc8
	if (!cr0.eq) goto loc_82496BC8;
	// lwz r11,1472(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1472);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// bne cr6,0x82496bcc
	if (!cr6.eq) goto loc_82496BCC;
loc_82496BC8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82496BCC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82496be8
	if (!cr6.eq) goto loc_82496BE8;
	// lbz r9,1469(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1469);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82496ca0
	if (!cr0.eq) goto loc_82496CA0;
	// stb r10,1469(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1469, ctx.r10.u8);
loc_82496BE8:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82496c08
	if (!cr6.eq) goto loc_82496C08;
	// lbz r9,1470(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1470);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82496ca0
	if (!cr0.eq) goto loc_82496CA0;
	// clrlwi. r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82496c64
	if (!cr0.eq) goto loc_82496C64;
	// stb r10,1470(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1470, ctx.r10.u8);
loc_82496C08:
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bne cr6,0x82496c20
	if (!cr6.eq) goto loc_82496C20;
	// lbz r9,1471(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1471);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82496ca0
	if (!cr0.eq) goto loc_82496CA0;
	// stb r10,1471(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1471, ctx.r10.u8);
loc_82496C20:
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(ctx.r30.s32, 9, xer);
	// bne cr6,0x82496c64
	if (!cr6.eq) goto loc_82496C64;
	// addi r11,r31,88
	ctx.r11.s64 = ctx.r31.s64 + 88;
	// stb r29,90(r31)
	PPC_STORE_U8(ctx.r31.u32 + 90, ctx.r29.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x82a0fbe0
	ctx.lr = 0x82496C40;
	sub_82A0FBE0(ctx, base);
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x824806a8
	ctx.lr = 0x82496C4C;
	sub_824806A8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// sth r29,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r29.u16);
	// stw r11,1476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1476, ctx.r11.u32);
	// stw r10,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r10.u32);
	// b 0x82496c9c
	goto loc_82496C9C;
loc_82496C64:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496c78
	if (cr0.eq) goto loc_82496C78;
	// stw r30,1480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1480, ctx.r30.u32);
	// sth r10,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r10.u16);
	// b 0x82496ca0
	goto loc_82496CA0;
loc_82496C78:
	// addi r11,r31,88
	ctx.r11.s64 = ctx.r31.s64 + 88;
	// stb r29,90(r31)
	PPC_STORE_U8(ctx.r31.u32 + 90, ctx.r29.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x82a0fbe0
	ctx.lr = 0x82496C90;
	sub_82A0FBE0(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r30,1476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1476, ctx.r30.u32);
	// stw r29,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r29.u32);
loc_82496C9C:
	// stw r11,1480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1480, ctx.r11.u32);
loc_82496CA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82496CA8"))) PPC_WEAK_FUNC(sub_82496CA8);
PPC_FUNC_IMPL(__imp__sub_82496CA8) {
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
	ctx.lr = 0x82496CB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1472(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1472);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82496d68
	if (cr6.lt) goto loc_82496D68;
	// beq cr6,0x82496d7c
	if (cr6.eq) goto loc_82496D7C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82496f54
	if (cr6.lt) goto loc_82496F54;
	// beq cr6,0x82496f78
	if (cr6.eq) goto loc_82496F78;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82496f98
	if (cr6.lt) goto loc_82496F98;
	// beq cr6,0x82497114
	if (cr6.eq) goto loc_82497114;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x8249713c
	if (!cr6.lt) goto loc_8249713C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82496CFC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8249713c
	if (!cr0.eq) goto loc_8249713C;
	// lwz r30,1480(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// bge cr6,0x82496d48
	if (!cr6.lt) goto loc_82496D48;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// bl 0x8247e4b0
	ctx.lr = 0x82496D1C;
	sub_8247E4B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82496d48
	if (!cr6.eq) goto loc_82496D48;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82496d3c
	if (cr6.eq) goto loc_82496D3C;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82496d40
	if (!cr6.eq) goto loc_82496D40;
loc_82496D3C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82496D40:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x82496d4c
	goto loc_82496D4C;
loc_82496D48:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82496D4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497134
	if (cr0.eq) goto loc_82497134;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82496b80
	ctx.lr = 0x82496D64;
	sub_82496B80(ctx, base);
	// b 0x8249713c
	goto loc_8249713C;
loc_82496D68:
	// lbz r11,1468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249713c
	if (cr0.eq) goto loc_8249713C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_82496D7C:
	// lwz r11,1476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// sth r29,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r29.u16);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82496f48
	if (cr6.gt) goto loc_82496F48;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82496de0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496DE0;
	// bdzf 4*cr6+eq,0x82496e74
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496E74;
	// bdzf 4*cr6+eq,0x82496ea0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496EA0;
	// bdzf 4*cr6+eq,0x82496ecc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496ECC;
	// bdzf 4*cr6+eq,0x82496ef8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496EF8;
	// bdzf 4*cr6+eq,0x82496f0c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496F0C;
	// bdzf 4*cr6+eq,0x82496f14
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496F14;
	// bne cr6,0x82496f1c
	if (!cr6.eq) goto loc_82496F1C;
	// lwz r11,1488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496DC4;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496DE0:
	// lwz r11,1488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// lbz r10,1469(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1469);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r30,r11,-19716
	ctx.r30.s64 = ctx.r11.s64 + -19716;
	// beq 0x82496e5c
	if (cr0.eq) goto loc_82496E5C;
	// bl 0x82305bc8
	ctx.lr = 0x82496E04;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lhz r10,1484(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1484);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// mulli r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 * 5;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82496e5c
	if (!cr6.gt) goto loc_82496E5C;
	// bl 0x82305bc8
	ctx.lr = 0x82496E24;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-6064(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -6064);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// b 0x82496f44
	goto loc_82496F44;
loc_82496E5C:
	// bl 0x82305bc8
	ctx.lr = 0x82496E60;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// mulli r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 * 7;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496E74:
	// lwz r11,1488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496E84;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496EA0:
	// lwz r11,1492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1492);
loc_82496EA4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496EB0;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496ECC:
	// lwz r11,1496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496EDC;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r11,r11,1,16,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFE;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496EF8:
	// lwz r11,1500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1500);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// sth r29,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r29.u16);
	// b 0x82496f48
	goto loc_82496F48;
loc_82496F0C:
	// lwz r11,1504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1504);
	// b 0x82496f20
	goto loc_82496F20;
loc_82496F14:
	// lwz r11,1508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1508);
	// b 0x82496ea4
	goto loc_82496EA4;
loc_82496F1C:
	// lwz r11,1512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1512);
loc_82496F20:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496F2C;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 * 5;
loc_82496F44:
	// sth r11,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r11.u16);
loc_82496F48:
	// li r11,2
	ctx.r11.s64 = 2;
	// sth r29,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r29.u16);
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_82496F54:
	// lhz r11,1486(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1486);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82496f70
	if (cr0.eq) goto loc_82496F70;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r11.u16);
	// b 0x8249713c
	goto loc_8249713C;
loc_82496F70:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_82496F78:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82496F88;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8249713c
	if (!cr0.eq) goto loc_8249713C;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_82496F98:
	// lwz r11,1476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82497104
	if (cr6.gt) goto loc_82497104;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82496fe0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496FE0;
	// bdzf 4*cr6+eq,0x82496ff4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496FF4;
	// bdzf 4*cr6+eq,0x82497008
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82497008;
	// bdzf 4*cr6+eq,0x8249701c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8249701C;
	// bdzf 4*cr6+eq,0x82497040
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82497040;
	// bdzf 4*cr6+eq,0x824970b0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_824970B0;
	// bdzf 4*cr6+eq,0x824970c4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_824970C4;
	// bne cr6,0x824970f4
	if (!cr6.eq) goto loc_824970F4;
	// lwz r3,1488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dccb8
	ctx.lr = 0x82496FDC;
	sub_824DCCB8(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_82496FE0:
	// lwz r3,1488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd1f0
	ctx.lr = 0x82496FF0;
	sub_824DD1F0(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_82496FF4:
	// lwz r3,1488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd2d0
	ctx.lr = 0x82497004;
	sub_824DD2D0(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_82497008:
	// lwz r3,1492(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1492);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dca08
	ctx.lr = 0x82497018;
	sub_824DCA08(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_8249701C:
	// lwz r3,1496(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1496);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd860
	ctx.lr = 0x8249702C;
	sub_824DD860(ctx, base);
	// li r5,30
	ctx.r5.s64 = 30;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1435
	ctx.r3.s64 = ctx.r31.s64 + 1435;
	// bl 0x82a0fbe0
	ctx.lr = 0x8249703C;
	sub_82A0FBE0(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_82497040:
	// lwz r10,1500(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1500);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 116);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82497104
	if (cr0.eq) goto loc_82497104;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgt cr6,0x82497104
	if (cr6.gt) goto loc_82497104;
	// addis r8,r11,4352
	ctx.r8.s64 = ctx.r11.s64 + 285212672;
	// addic. r8,r8,2175
	xer.ca = ctx.r8.u32 > 4294965120;
	ctx.r8.s64 = ctx.r8.s64 + 2175;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82497104
	if (cr0.eq) goto loc_82497104;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_82497080:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824970a0
	if (cr6.eq) goto loc_824970A0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x82497080
	if (cr6.lt) goto loc_82497080;
	// b 0x82497104
	goto loc_82497104;
loc_824970A0:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// b 0x82497104
	goto loc_82497104;
loc_824970B0:
	// lwz r3,1504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1504);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd4e0
	ctx.lr = 0x824970C0;
	sub_824DD4E0(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_824970C4:
	// lwz r3,1508(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1508);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lhz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824970ec
	if (cr0.eq) goto loc_824970EC;
	// bl 0x824dde50
	ctx.lr = 0x824970E8;
	sub_824DDE50(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_824970EC:
	// bl 0x824ddc30
	ctx.lr = 0x824970F0;
	sub_824DDC30(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_824970F4:
	// lwz r3,1512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1512);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd780
	ctx.lr = 0x82497104;
	sub_824DD780(ctx, base);
loc_82497104:
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,1476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1476, ctx.r11.u32);
	// stw r10,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r10.u32);
loc_82497114:
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// bl 0x82496480
	ctx.lr = 0x8249711C;
	sub_82496480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249713c
	if (cr0.eq) goto loc_8249713C;
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// li r11,6
	ctx.r11.s64 = 6;
	// blt cr6,0x82497138
	if (cr6.lt) goto loc_82497138;
loc_82497134:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82497138:
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_8249713C:
	// lhz r11,1484(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1484);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82497150
	if (cr0.eq) goto loc_82497150;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r11.u16);
loc_82497150:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82497158"))) PPC_WEAK_FUNC(sub_82497158);
PPC_FUNC_IMPL(__imp__sub_82497158) {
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
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82497190
	if (cr0.eq) goto loc_82497190;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82497194
	if (!cr0.eq) goto loc_82497194;
loc_82497190:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82497194:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lhz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq 0x8249720c
	if (cr0.eq) goto loc_8249720C;
	// lis r4,4608
	ctx.r4.s64 = 301989888;
	// beq cr6,0x82497204
	if (cr6.eq) goto loc_82497204;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824971fc
	if (cr6.eq) goto loc_824971FC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824971f4
	if (cr6.eq) goto loc_824971F4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824971ec
	if (cr6.eq) goto loc_824971EC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824971e4
	if (cr6.eq) goto loc_824971E4;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824971dc
	if (cr6.eq) goto loc_824971DC;
	// ori r4,r4,4146
	ctx.r4.u64 = ctx.r4.u64 | 4146;
	// b 0x82497270
	goto loc_82497270;
loc_824971DC:
	// ori r4,r4,4145
	ctx.r4.u64 = ctx.r4.u64 | 4145;
	// b 0x82497270
	goto loc_82497270;
loc_824971E4:
	// ori r4,r4,4149
	ctx.r4.u64 = ctx.r4.u64 | 4149;
	// b 0x82497270
	goto loc_82497270;
loc_824971EC:
	// ori r4,r4,4151
	ctx.r4.u64 = ctx.r4.u64 | 4151;
	// b 0x82497270
	goto loc_82497270;
loc_824971F4:
	// ori r4,r4,4150
	ctx.r4.u64 = ctx.r4.u64 | 4150;
	// b 0x82497270
	goto loc_82497270;
loc_824971FC:
	// ori r4,r4,4148
	ctx.r4.u64 = ctx.r4.u64 | 4148;
	// b 0x82497270
	goto loc_82497270;
loc_82497204:
	// ori r4,r4,4147
	ctx.r4.u64 = ctx.r4.u64 | 4147;
	// b 0x82497270
	goto loc_82497270;
loc_8249720C:
	// lis r4,768
	ctx.r4.s64 = 50331648;
	// beq cr6,0x8249726c
	if (cr6.eq) goto loc_8249726C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82497264
	if (cr6.eq) goto loc_82497264;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8249725c
	if (cr6.eq) goto loc_8249725C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82497254
	if (cr6.eq) goto loc_82497254;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x8249724c
	if (cr6.eq) goto loc_8249724C;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82497244
	if (cr6.eq) goto loc_82497244;
	// ori r4,r4,22
	ctx.r4.u64 = ctx.r4.u64 | 22;
	// b 0x82497270
	goto loc_82497270;
loc_82497244:
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// b 0x82497270
	goto loc_82497270;
loc_8249724C:
	// ori r4,r4,25
	ctx.r4.u64 = ctx.r4.u64 | 25;
	// b 0x82497270
	goto loc_82497270;
loc_82497254:
	// ori r4,r4,27
	ctx.r4.u64 = ctx.r4.u64 | 27;
	// b 0x82497270
	goto loc_82497270;
loc_8249725C:
	// ori r4,r4,26
	ctx.r4.u64 = ctx.r4.u64 | 26;
	// b 0x82497270
	goto loc_82497270;
loc_82497264:
	// ori r4,r4,24
	ctx.r4.u64 = ctx.r4.u64 | 24;
	// b 0x82497270
	goto loc_82497270;
loc_8249726C:
	// ori r4,r4,23
	ctx.r4.u64 = ctx.r4.u64 | 23;
loc_82497270:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x82497278;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x82497280;
	sub_823092B0(ctx, base);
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

__attribute__((alias("__imp__sub_82497294"))) PPC_WEAK_FUNC(sub_82497294);
PPC_FUNC_IMPL(__imp__sub_82497294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82497298"))) PPC_WEAK_FUNC(sub_82497298);
PPC_FUNC_IMPL(__imp__sub_82497298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824972A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// li r26,1
	ctx.r26.s64 = 1;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stb r26,60(r3)
	PPC_STORE_U8(ctx.r3.u32 + 60, ctx.r26.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824972cc
	if (!cr6.eq) goto loc_824972CC;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x824972e4
	goto loc_824972E4;
loc_824972CC:
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bne cr6,0x824972ec
	if (!cr6.eq) goto loc_824972EC;
loc_824972E4:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82497300
	goto loc_82497300;
loc_824972EC:
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82497300
	if (cr6.eq) goto loc_82497300;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82497300:
	// addi r30,r27,88
	ctx.r30.s64 = ctx.r27.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82496230
	ctx.lr = 0x8249730C;
	sub_82496230(ctx, base);
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// ble cr6,0x82497328
	if (!cr6.gt) goto loc_82497328;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82497328
	if (cr6.eq) goto loc_82497328;
	// add r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_82497328:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82496358
	ctx.lr = 0x82497330;
	sub_82496358(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823094f8
	ctx.lr = 0x82497338;
	sub_823094F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r26,1468(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1468, ctx.r26.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82497348"))) PPC_WEAK_FUNC(sub_82497348);
PPC_FUNC_IMPL(__imp__sub_82497348) {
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
	// addi r11,r11,16100
	ctx.r11.s64 = ctx.r11.s64 + 16100;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82497374;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497384
	if (cr0.eq) goto loc_82497384;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82497384;
	sub_82A10550(ctx, base);
loc_82497384:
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

__attribute__((alias("__imp__sub_824973A0"))) PPC_WEAK_FUNC(sub_824973A0);
PPC_FUNC_IMPL(__imp__sub_824973A0) {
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
	// bl 0x824973e0
	ctx.lr = 0x824973B0;
	sub_824973E0(ctx, base);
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

__attribute__((alias("__imp__sub_824973C4"))) PPC_WEAK_FUNC(sub_824973C4);
PPC_FUNC_IMPL(__imp__sub_824973C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824973C8"))) PPC_WEAK_FUNC(sub_824973C8);
PPC_FUNC_IMPL(__imp__sub_824973C8) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,-30632(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30632, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824973DC"))) PPC_WEAK_FUNC(sub_824973DC);
PPC_FUNC_IMPL(__imp__sub_824973DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824973E0"))) PPC_WEAK_FUNC(sub_824973E0);
PPC_FUNC_IMPL(__imp__sub_824973E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824973E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r30,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r30.u32);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// stb r30,98(r3)
	PPC_STORE_U8(ctx.r3.u32 + 98, ctx.r30.u8);
	// stb r30,99(r3)
	PPC_STORE_U8(ctx.r3.u32 + 99, ctx.r30.u8);
	// stb r30,100(r3)
	PPC_STORE_U8(ctx.r3.u32 + 100, ctx.r30.u8);
	// stb r30,101(r3)
	PPC_STORE_U8(ctx.r3.u32 + 101, ctx.r30.u8);
	// stb r30,97(r3)
	PPC_STORE_U8(ctx.r3.u32 + 97, ctx.r30.u8);
	// stb r30,102(r3)
	PPC_STORE_U8(ctx.r3.u32 + 102, ctx.r30.u8);
	// stb r10,96(r3)
	PPC_STORE_U8(ctx.r3.u32 + 96, ctx.r10.u8);
	// stw r30,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, ctx.r30.u32);
	// stw r30,116(r3)
	PPC_STORE_U32(ctx.r3.u32 + 116, ctx.r30.u32);
	// stw r30,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r30.u32);
	// stb r30,124(r3)
	PPC_STORE_U8(ctx.r3.u32 + 124, ctx.r30.u8);
	// stw r30,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r30.u32);
	// stw r30,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, ctx.r30.u32);
	// stw r30,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r30.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x82497444;
	sub_8227A2D0(ctx, base);
	// bl 0x8227b1f0
	ctx.lr = 0x82497448;
	sub_8227B1F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// bge cr6,0x824974c0
	if (!cr6.lt) goto loc_824974C0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824974c0
	if (cr6.eq) goto loc_824974C0;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-10512
	ctx.r29.s64 = ctx.r11.s64 + -10512;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8249747C;
	sub_82A12C20(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82497484:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lbzx r8,r11,r29
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// lbzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x824974a8
	if (!cr6.eq) goto loc_824974A8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82497484
	if (cr6.lt) goto loc_82497484;
	// b 0x824974ac
	goto loc_824974AC;
loc_824974A8:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_824974AC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824974c0
	if (!cr0.eq) goto loc_824974C0;
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,7
	ctx.r11.u64 = ctx.r11.u64 | 7;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_824974C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824974C8"))) PPC_WEAK_FUNC(sub_824974C8);
PPC_FUNC_IMPL(__imp__sub_824974C8) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82497598
	if (cr6.lt) goto loc_82497598;
	// bne cr6,0x824975ac
	if (!cr6.eq) goto loc_824975AC;
	// lbz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 98);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82497528
	if (!cr0.eq) goto loc_82497528;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r4,96(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 96);
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82497508;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8249751c
	if (cr0.eq) goto loc_8249751C;
	// li r4,3000
	ctx.r4.s64 = 3000;
	// lbz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// bl 0x824806a8
	ctx.lr = 0x8249751C;
	sub_824806A8(ctx, base);
loc_8249751C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824973e0
	ctx.lr = 0x82497524;
	sub_824973E0(ctx, base);
	// b 0x824975ac
	goto loc_824975AC;
loc_82497528:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824976b8
	ctx.lr = 0x82497530;
	sub_824976B8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13156(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13156);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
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
	// beq 0x824975ac
	if (cr0.eq) goto loc_824975AC;
	// bl 0x8247e4b0
	ctx.lr = 0x82497554;
	sub_8247E4B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x824975ac
	if (cr6.eq) goto loc_824975AC;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// beq cr6,0x824975ac
	if (cr6.eq) goto loc_824975AC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82497588
	if (!cr6.eq) goto loc_82497588;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4434
	ctx.r4.s64 = 4434;
	// lwz r3,-30648(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// bl 0x8248d7c0
	ctx.lr = 0x82497580;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824975ac
	if (!cr0.eq) goto loc_824975AC;
loc_82497588:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30660(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30660);
	// bl 0x82482900
	ctx.lr = 0x82497594;
	sub_82482900(ctx, base);
	// b 0x824975ac
	goto loc_824975AC;
loc_82497598:
	// lbz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 98);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824975ac
	if (cr0.eq) goto loc_824975AC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_824975AC:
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

__attribute__((alias("__imp__sub_824975C0"))) PPC_WEAK_FUNC(sub_824975C0);
PPC_FUNC_IMPL(__imp__sub_824975C0) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82497690
	if (cr6.eq) goto loc_82497690;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-20481
	xer.ca = ctx.r11.u32 > 20480;
	ctx.r11.s64 = ctx.r11.s64 + -20481;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497640
	if (cr0.eq) goto loc_82497640;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82497698
	if (!cr6.eq) goto loc_82497698;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// beq cr6,0x82497618
	if (cr6.eq) goto loc_82497618;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82497698
	if (!cr6.eq) goto loc_82497698;
loc_82497618:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// lbz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r10,98(r31)
	PPC_STORE_U8(ctx.r31.u32 + 98, ctx.r10.u8);
	// stb r11,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r11.u8);
	// b 0x82497698
	goto loc_82497698;
loc_82497640:
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82497698
	if (!cr0.eq) goto loc_82497698;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82497678
	if (cr6.lt) goto loc_82497678;
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(ctx.r11.u32, 29, xer);
	// bgt cr6,0x82497678
	if (cr6.gt) goto loc_82497678;
	// stb r30,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r30.u8);
loc_82497678:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82498458
	ctx.lr = 0x82497680;
	sub_82498458(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497698
	if (cr0.eq) goto loc_82497698;
	// stb r30,101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 101, ctx.r30.u8);
	// b 0x82497698
	goto loc_82497698;
loc_82497690:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824974c8
	ctx.lr = 0x82497698;
	sub_824974C8(ctx, base);
loc_82497698:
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

__attribute__((alias("__imp__sub_824976B4"))) PPC_WEAK_FUNC(sub_824976B4);
PPC_FUNC_IMPL(__imp__sub_824976B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824976B8"))) PPC_WEAK_FUNC(sub_824976B8);
PPC_FUNC_IMPL(__imp__sub_824976B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x824976C0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r26,-30676(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13156(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 13156);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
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
	// beq 0x82497a9c
	if (cr0.eq) goto loc_82497A9C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8247e4b0
	ctx.lr = 0x824976F0;
	sub_8247E4B0(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r22,1
	ctx.r22.s64 = 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82497714
	if (cr6.eq) goto loc_82497714;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stw r23,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r23.u32);
	// stb r22,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r22.u8);
loc_82497714:
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lbz r11,97(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 97);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stw r10,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// blt cr6,0x82497a58
	if (cr6.lt) goto loc_82497A58;
	// beq cr6,0x82497940
	if (cr6.eq) goto loc_82497940;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824978f4
	if (cr6.lt) goto loc_824978F4;
	// beq cr6,0x82497878
	if (cr6.eq) goto loc_82497878;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x824977d8
	if (cr6.lt) goto loc_824977D8;
	// beq cr6,0x82497774
	if (cr6.eq) goto loc_82497774;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x82497a9c
	if (!cr6.lt) goto loc_82497A9C;
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// li r4,3000
	ctx.r4.s64 = 3000;
	// lwz r10,104(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lbz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8249776c
	if (cr6.eq) goto loc_8249776C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8249776C:
	// bl 0x824806a8
	ctx.lr = 0x82497770;
	sub_824806A8(ctx, base);
	// b 0x82497a98
	goto loc_82497A98;
loc_82497774:
	// bl 0x82305bc8
	ctx.lr = 0x82497778;
	sub_82305BC8(ctx, base);
	// lbz r10,102(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r9,r9,-19716
	ctx.r9.s64 = ctx.r9.s64 + -19716;
	// lwz r7,120(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r11,r11,20,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1F;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// bge cr6,0x824977bc
	if (!cr6.lt) goto loc_824977BC;
loc_824977B4:
	// li r11,6
	ctx.r11.s64 = 6;
loc_824977B8:
	// stb r11,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r11.u8);
loc_824977BC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r4,96(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x824977CC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82497a9c
	if (!cr0.eq) goto loc_82497A9C;
	// b 0x82497a98
	goto loc_82497A98;
loc_824977D8:
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// lwz r10,104(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lbz r10,102(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bne cr6,0x82497858
	if (!cr6.eq) goto loc_82497858;
	// rlwinm r10,r11,0,20,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0;
	// cmplwi cr6,r10,128
	cr6.compare<uint32_t>(ctx.r10.u32, 128, xer);
	// bne cr6,0x82497814
	if (!cr6.eq) goto loc_82497814;
	// rlwinm. r11,r11,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,6
	ctx.r11.s64 = 6;
	// beq 0x82497818
	if (cr0.eq) goto loc_82497818;
loc_82497814:
	// li r11,11
	ctx.r11.s64 = 11;
loc_82497818:
	// lbz r10,13156(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 13156);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x82497848
	if (cr6.eq) goto loc_82497848;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x82497848
	if (!cr6.lt) goto loc_82497848;
	// lwz r10,13160(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 13160);
	// slw r11,r22,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r11.u8 & 0x3F));
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8249784c
	goto loc_8249784C;
loc_82497848:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8249784C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824977bc
	if (cr0.eq) goto loc_824977BC;
	// b 0x824977b4
	goto loc_824977B4;
loc_82497858:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r5,r11,15,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// rlwinm r4,r11,28,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFF;
	// bl 0x8247e8e8
	ctx.lr = 0x82497868;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824977bc
	if (cr0.eq) goto loc_824977BC;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x824977b8
	goto loc_824977B8;
loc_82497878:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lbz r4,96(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82497888;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82497a9c
	if (!cr0.eq) goto loc_82497A9C;
	// lbz r10,102(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi r4,r11,28
	ctx.r4.u64 = ctx.r11.u32 & 0xF;
	// bl 0x82497aa8
	ctx.lr = 0x824978B0;
	sub_82497AA8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r4.u32);
	// beq 0x824978ec
	if (cr0.eq) goto loc_824978EC;
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// stb r11,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r11.u8);
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// bl 0x824805d8
	ctx.lr = 0x824978EC;
	sub_824805D8(ctx, base);
loc_824978EC:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82497938
	goto loc_82497938;
loc_824978F4:
	// bl 0x82305bc8
	ctx.lr = 0x824978F8;
	sub_82305BC8(ctx, base);
	// lbz r10,102(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r9,r9,-19716
	ctx.r9.s64 = ctx.r9.s64 + -19716;
	// lwz r7,120(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r11,r11,6,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1F;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// bge cr6,0x82497a9c
	if (!cr6.lt) goto loc_82497A9C;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82497938:
	// stb r11,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r11.u8);
	// b 0x82497a9c
	goto loc_82497A9C;
loc_82497940:
	// lbz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 124);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82497a9c
	if (cr0.eq) goto loc_82497A9C;
	// lwz r28,112(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
	// mr r24,r23
	ctx.r24.u64 = ctx.r23.u64;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82497a28
	if (cr6.eq) goto loc_82497A28;
	// lwz r25,128(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
loc_8249796C:
	// slw r11,r22,r29
	ctx.r11.u64 = ctx.r29.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r29.u8 & 0x3F));
	// and. r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 & ctx.r25.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824979fc
	if (!cr0.eq) goto loc_824979FC;
	// lbz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824979b8
	if (cr0.eq) goto loc_824979B8;
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824979b8
	if (cr6.eq) goto loc_824979B8;
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r10,20
	ctx.r10.s64 = 1310720;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r9,r11,0,6,13
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3FC0000;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x824979b8
	if (!cr6.eq) goto loc_824979B8;
	// li r4,17
	ctx.r4.s64 = 17;
	// b 0x824979cc
	goto loc_824979CC;
loc_824979B8:
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r4,r11,14,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0xFF;
loc_824979CC:
	// rlwinm r5,r11,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8247e8e8
	ctx.lr = 0x824979D8;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824979fc
	if (cr0.eq) goto loc_824979FC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r5,r11,15,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// rlwinm r4,r11,28,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFF;
	// bl 0x8247e8e8
	ctx.lr = 0x824979F4;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497a20
	if (cr0.eq) goto loc_82497A20;
loc_824979FC:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r27,3,21,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0x7F8;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x8249796c
	if (!cr6.eq) goto loc_8249796C;
	// b 0x82497a28
	goto loc_82497A28;
loc_82497A20:
	// stb r27,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r27.u8);
	// mr r24,r22
	ctx.r24.u64 = ctx.r22.u64;
loc_82497A28:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497a50
	if (cr0.eq) goto loc_82497A50;
	// lbz r11,102(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r9,128(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// slw r11,r22,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r11.u8 & 0x3F));
	// stb r10,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r10.u8);
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// b 0x82497a9c
	goto loc_82497A9C;
loc_82497A50:
	// stb r23,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r23.u8);
	// b 0x82497a9c
	goto loc_82497A9C;
loc_82497A58:
	// lbz r11,101(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 101);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82497a74
	if (cr0.eq) goto loc_82497A74;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r11,r11,-16312
	ctx.r11.s64 = ctx.r11.s64 + -16312;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82497a8c
	goto loc_82497A8C;
loc_82497A74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824983a0
	ctx.lr = 0x82497A7C;
	sub_824983A0(ctx, base);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-16312
	ctx.r11.s64 = ctx.r11.s64 + -16312;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82497A8C:
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82497a9c
	if (cr6.eq) goto loc_82497A9C;
loc_82497A98:
	// stb r22,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r22.u8);
loc_82497A9C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82497AA4"))) PPC_WEAK_FUNC(sub_82497AA4);
PPC_FUNC_IMPL(__imp__sub_82497AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82497AA8"))) PPC_WEAK_FUNC(sub_82497AA8);
PPC_FUNC_IMPL(__imp__sub_82497AA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82497AB0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,-30676(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lwz r9,6576(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// lwz r11,2020(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2020);
	// clrlwi r30,r9,24
	ctx.r30.u64 = ctx.r9.u32 & 0xFF;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// li r26,0
	ctx.r26.s64 = 0;
	// bne cr6,0x82497b10
	if (!cr6.eq) goto loc_82497B10;
loc_82497B0C:
	// li r26,1
	ctx.r26.s64 = 1;
loc_82497B10:
	// addi r31,r10,1984
	ctx.r31.s64 = ctx.r10.s64 + 1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484240
	ctx.lr = 0x82497B1C;
	sub_82484240(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497b2c
	if (cr0.eq) goto loc_82497B2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484138
	ctx.lr = 0x82497B2C;
	sub_82484138(ctx, base);
loc_82497B2C:
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// lbz r11,101(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 101);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r10,r9,-39
	ctx.r10.s64 = ctx.r9.s64 + -39;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r11,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq 0x82497b58
	if (cr0.eq) goto loc_82497B58;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82497e48
	ctx.lr = 0x82497B54;
	sub_82497E48(ctx, base);
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497B58:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// bne cr6,0x82497c70
	if (!cr6.eq) goto loc_82497C70;
	// lwz r10,-30676(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lwz r11,13152(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13152);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82497bb0
	if (!cr6.eq) goto loc_82497BB0;
loc_82497BAC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82497BB0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497bf4
	if (cr0.eq) goto loc_82497BF4;
	// lwz r9,116(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r11,13157(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 13157);
	// cmplwi cr6,r9,10
	cr6.compare<uint32_t>(ctx.r9.u32, 10, xer);
	// bne cr6,0x82497bd4
	if (!cr6.eq) goto loc_82497BD4;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_82497BD4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82497e3c
	if (!cr6.lt) goto loc_82497E3C;
	// addi r11,r11,1031
	ctx.r11.s64 = ctx.r11.s64 + 1031;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82498148
	ctx.lr = 0x82497BF0;
	sub_82498148(ctx, base);
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497BF4:
	// lwz r11,92(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 92);
	// addi r11,r11,-6
	ctx.r11.s64 = ctx.r11.s64 + -6;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82497e3c
	if (cr6.gt) goto loc_82497E3C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-18160
	ctx.r12.s64 = ctx.r12.s64 + -18160;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// nop 
	// addi r12,r12,31788
	ctx.r12.s64 = ctx.r12.s64 + 31788;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82497C2C;
	case 1:
		goto loc_82497C2C;
	case 2:
		goto loc_82497C38;
	case 3:
		goto loc_82497C38;
	case 4:
		goto loc_82497E3C;
	case 5:
		goto loc_82497E3C;
	case 6:
		goto loc_82497C44;
	case 7:
		goto loc_82497E3C;
	case 8:
		goto loc_82497C5C;
	case 9:
		goto loc_82497E3C;
	case 10:
		goto loc_82497E3C;
	case 11:
		goto loc_82497E3C;
	case 12:
		goto loc_82497E3C;
	case 13:
		goto loc_82497E3C;
	case 14:
		goto loc_82497E3C;
	case 15:
		goto loc_82497E3C;
	case 16:
		goto loc_82497C2C;
	case 17:
		goto loc_82497C2C;
	case 18:
		goto loc_82497C38;
	case 19:
		goto loc_82497C38;
	case 20:
		goto loc_82497E3C;
	case 21:
		goto loc_82497E3C;
	case 22:
		goto loc_82497C50;
	default:
		return;
	}
loc_82497C2C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,76
	ctx.r3.u64 = ctx.r3.u64 | 76;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C38:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C44:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,97
	ctx.r3.u64 = ctx.r3.u64 | 97;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C50:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,98
	ctx.r3.u64 = ctx.r3.u64 | 98;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C5C:
	// cmplwi cr6,r9,35
	cr6.compare<uint32_t>(ctx.r9.u32, 35, xer);
	// bne cr6,0x82497e3c
	if (!cr6.eq) goto loc_82497E3C;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,94
	ctx.r3.u64 = ctx.r3.u64 | 94;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C70:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x82497e3c
	if (!cr6.eq) goto loc_82497E3C;
	// lwz r11,104(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82497c8c
	if (cr6.eq) goto loc_82497C8C;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C8C:
	// lwz r10,92(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 92);
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// bgt cr6,0x82497dec
	if (cr6.gt) goto loc_82497DEC;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-18192
	ctx.r12.s64 = ctx.r12.s64 + -18192;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// nop 
	// addi r12,r12,31940
	ctx.r12.s64 = ctx.r12.s64 + 31940;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82497D94;
	case 1:
		goto loc_82497D08;
	case 2:
		goto loc_82497CC4;
	case 3:
		goto loc_82497D08;
	case 4:
		goto loc_82497CC4;
	case 5:
		goto loc_82497D48;
	case 6:
		goto loc_82497D30;
	case 7:
		goto loc_82497E3C;
	case 8:
		goto loc_82497D54;
	case 9:
		goto loc_82497DEC;
	case 10:
		goto loc_82497DEC;
	case 11:
		goto loc_82497DEC;
	case 12:
		goto loc_82497D6C;
	case 13:
		goto loc_82497DEC;
	case 14:
		goto loc_82497DEC;
	case 15:
		goto loc_82497DEC;
	case 16:
		goto loc_82497DEC;
	case 17:
		goto loc_82497DEC;
	case 18:
		goto loc_82497DEC;
	case 19:
		goto loc_82497DEC;
	case 20:
		goto loc_82497DEC;
	case 21:
		goto loc_82497DEC;
	case 22:
		goto loc_82497D3C;
	case 23:
		goto loc_82497DEC;
	case 24:
		goto loc_82497D60;
	default:
		return;
	}
loc_82497CC4:
	// cmplwi cr6,r9,30
	cr6.compare<uint32_t>(ctx.r9.u32, 30, xer);
	// bne cr6,0x82497cd8
	if (!cr6.eq) goto loc_82497CD8;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,91
	ctx.r3.u64 = ctx.r3.u64 | 91;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497CD8:
	// cmplwi cr6,r9,29
	cr6.compare<uint32_t>(ctx.r9.u32, 29, xer);
	// bne cr6,0x82497cec
	if (!cr6.eq) goto loc_82497CEC;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,84
	ctx.r3.u64 = ctx.r3.u64 | 84;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497CEC:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497e3c
	if (cr0.eq) goto loc_82497E3C;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82497e3c
	if (!cr0.eq) goto loc_82497E3C;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,78
	ctx.r3.u64 = ctx.r3.u64 | 78;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D08:
	// cmplwi cr6,r9,30
	cr6.compare<uint32_t>(ctx.r9.u32, 30, xer);
	// bne cr6,0x82497d1c
	if (!cr6.eq) goto loc_82497D1C;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,89
	ctx.r3.u64 = ctx.r3.u64 | 89;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D1C:
	// cmplwi cr6,r9,29
	cr6.compare<uint32_t>(ctx.r9.u32, 29, xer);
	// bne cr6,0x82497cec
	if (!cr6.eq) goto loc_82497CEC;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,82
	ctx.r3.u64 = ctx.r3.u64 | 82;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D30:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,75
	ctx.r3.u64 = ctx.r3.u64 | 75;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D3C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,74
	ctx.r3.u64 = ctx.r3.u64 | 74;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D48:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,73
	ctx.r3.u64 = ctx.r3.u64 | 73;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D54:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,86
	ctx.r3.u64 = ctx.r3.u64 | 86;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D60:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,85
	ctx.r3.u64 = ctx.r3.u64 | 85;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D6C:
	// cmplwi cr6,r9,35
	cr6.compare<uint32_t>(ctx.r9.u32, 35, xer);
	// bne cr6,0x82497d80
	if (!cr6.eq) goto loc_82497D80;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,93
	ctx.r3.u64 = ctx.r3.u64 | 93;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D80:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497e3c
	if (cr0.eq) goto loc_82497E3C;
	// cmplwi cr6,r9,40
	cr6.compare<uint32_t>(ctx.r9.u32, 40, xer);
	// beq cr6,0x82497e3c
	if (cr6.eq) goto loc_82497E3C;
	// b 0x82497e34
	goto loc_82497E34;
loc_82497D94:
	// cmplwi cr6,r9,30
	cr6.compare<uint32_t>(ctx.r9.u32, 30, xer);
	// bne cr6,0x82497da8
	if (!cr6.eq) goto loc_82497DA8;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,90
	ctx.r3.u64 = ctx.r3.u64 | 90;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DA8:
	// cmplwi cr6,r9,29
	cr6.compare<uint32_t>(ctx.r9.u32, 29, xer);
	// bne cr6,0x82497dbc
	if (!cr6.eq) goto loc_82497DBC;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,83
	ctx.r3.u64 = ctx.r3.u64 | 83;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DBC:
	// cmplwi cr6,r9,31
	cr6.compare<uint32_t>(ctx.r9.u32, 31, xer);
	// bne cr6,0x82497dd0
	if (!cr6.eq) goto loc_82497DD0;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,92
	ctx.r3.u64 = ctx.r3.u64 | 92;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DD0:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497e3c
	if (cr0.eq) goto loc_82497E3C;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82497e3c
	if (!cr0.eq) goto loc_82497E3C;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,79
	ctx.r3.u64 = ctx.r3.u64 | 79;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DEC:
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82497dfc
	if (cr6.lt) goto loc_82497DFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DFC:
	// cmplwi cr6,r9,30
	cr6.compare<uint32_t>(ctx.r9.u32, 30, xer);
	// bne cr6,0x82497e10
	if (!cr6.eq) goto loc_82497E10;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,88
	ctx.r3.u64 = ctx.r3.u64 | 88;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497E10:
	// cmplwi cr6,r9,29
	cr6.compare<uint32_t>(ctx.r9.u32, 29, xer);
	// bne cr6,0x82497e24
	if (!cr6.eq) goto loc_82497E24;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,81
	ctx.r3.u64 = ctx.r3.u64 | 81;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497E24:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497e3c
	if (cr0.eq) goto loc_82497E3C;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82497e3c
	if (!cr0.eq) goto loc_82497E3C;
loc_82497E34:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,77
	ctx.r3.u64 = ctx.r3.u64 | 77;
loc_82497E3C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82497E44"))) PPC_WEAK_FUNC(sub_82497E44);
PPC_FUNC_IMPL(__imp__sub_82497E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82497E48"))) PPC_WEAK_FUNC(sub_82497E48);
PPC_FUNC_IMPL(__imp__sub_82497E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,-11
	ctx.r11.s64 = ctx.r11.s64 + -11;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r11,-30676(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// lhz r11,2062(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2062);
	// cmpwi cr6,r11,260
	cr6.compare<int32_t>(ctx.r11.s32, 260, xer);
	// bgt cr6,0x82497ffc
	if (cr6.gt) goto loc_82497FFC;
	// beq cr6,0x82497fe0
	if (cr6.eq) goto loc_82497FE0;
	// cmpwi cr6,r11,194
	cr6.compare<int32_t>(ctx.r11.s32, 194, xer);
	// bgt cr6,0x82497f50
	if (cr6.gt) goto loc_82497F50;
	// beq cr6,0x82497f34
	if (cr6.eq) goto loc_82497F34;
	// cmpwi cr6,r11,108
	cr6.compare<int32_t>(ctx.r11.s32, 108, xer);
	// beq cr6,0x82497f18
	if (cr6.eq) goto loc_82497F18;
	// cmpwi cr6,r11,109
	cr6.compare<int32_t>(ctx.r11.s32, 109, xer);
	// beq cr6,0x82497efc
	if (cr6.eq) goto loc_82497EFC;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// beq cr6,0x82497ee0
	if (cr6.eq) goto loc_82497EE0;
	// cmpwi cr6,r11,111
	cr6.compare<int32_t>(ctx.r11.s32, 111, xer);
	// beq cr6,0x82497ec4
	if (cr6.eq) goto loc_82497EC4;
	// cmpwi cr6,r11,172
	cr6.compare<int32_t>(ctx.r11.s32, 172, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497ebc
	if (cr0.eq) goto loc_82497EBC;
	// ori r3,r3,103
	ctx.r3.u64 = ctx.r3.u64 | 103;
	// blr 
	return;
loc_82497EBC:
	// ori r3,r3,123
	ctx.r3.u64 = ctx.r3.u64 | 123;
	// blr 
	return;
loc_82497EC4:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497ed8
	if (cr0.eq) goto loc_82497ED8;
	// ori r3,r3,102
	ctx.r3.u64 = ctx.r3.u64 | 102;
	// blr 
	return;
loc_82497ED8:
	// ori r3,r3,122
	ctx.r3.u64 = ctx.r3.u64 | 122;
	// blr 
	return;
loc_82497EE0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497ef4
	if (cr0.eq) goto loc_82497EF4;
	// ori r3,r3,101
	ctx.r3.u64 = ctx.r3.u64 | 101;
	// blr 
	return;
loc_82497EF4:
	// ori r3,r3,121
	ctx.r3.u64 = ctx.r3.u64 | 121;
	// blr 
	return;
loc_82497EFC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497f10
	if (cr0.eq) goto loc_82497F10;
	// ori r3,r3,100
	ctx.r3.u64 = ctx.r3.u64 | 100;
	// blr 
	return;
loc_82497F10:
	// ori r3,r3,120
	ctx.r3.u64 = ctx.r3.u64 | 120;
	// blr 
	return;
loc_82497F18:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497f2c
	if (cr0.eq) goto loc_82497F2C;
	// ori r3,r3,99
	ctx.r3.u64 = ctx.r3.u64 | 99;
	// blr 
	return;
loc_82497F2C:
	// ori r3,r3,119
	ctx.r3.u64 = ctx.r3.u64 | 119;
	// blr 
	return;
loc_82497F34:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497f48
	if (cr0.eq) goto loc_82497F48;
	// ori r3,r3,104
	ctx.r3.u64 = ctx.r3.u64 | 104;
	// blr 
	return;
loc_82497F48:
	// ori r3,r3,124
	ctx.r3.u64 = ctx.r3.u64 | 124;
	// blr 
	return;
loc_82497F50:
	// cmpwi cr6,r11,195
	cr6.compare<int32_t>(ctx.r11.s32, 195, xer);
	// beq cr6,0x82497fc4
	if (cr6.eq) goto loc_82497FC4;
	// cmpwi cr6,r11,196
	cr6.compare<int32_t>(ctx.r11.s32, 196, xer);
	// beq cr6,0x82497fa8
	if (cr6.eq) goto loc_82497FA8;
	// cmpwi cr6,r11,258
	cr6.compare<int32_t>(ctx.r11.s32, 258, xer);
	// beq cr6,0x82497f8c
	if (cr6.eq) goto loc_82497F8C;
	// cmpwi cr6,r11,259
	cr6.compare<int32_t>(ctx.r11.s32, 259, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497f84
	if (cr0.eq) goto loc_82497F84;
	// ori r3,r3,108
	ctx.r3.u64 = ctx.r3.u64 | 108;
	// blr 
	return;
loc_82497F84:
	// ori r3,r3,128
	ctx.r3.u64 = ctx.r3.u64 | 128;
	// blr 
	return;
loc_82497F8C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497fa0
	if (cr0.eq) goto loc_82497FA0;
	// ori r3,r3,107
	ctx.r3.u64 = ctx.r3.u64 | 107;
	// blr 
	return;
loc_82497FA0:
	// ori r3,r3,127
	ctx.r3.u64 = ctx.r3.u64 | 127;
	// blr 
	return;
loc_82497FA8:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497fbc
	if (cr0.eq) goto loc_82497FBC;
	// ori r3,r3,106
	ctx.r3.u64 = ctx.r3.u64 | 106;
	// blr 
	return;
loc_82497FBC:
	// ori r3,r3,126
	ctx.r3.u64 = ctx.r3.u64 | 126;
	// blr 
	return;
loc_82497FC4:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497fd8
	if (cr0.eq) goto loc_82497FD8;
	// ori r3,r3,105
	ctx.r3.u64 = ctx.r3.u64 | 105;
	// blr 
	return;
loc_82497FD8:
	// ori r3,r3,125
	ctx.r3.u64 = ctx.r3.u64 | 125;
	// blr 
	return;
loc_82497FE0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497ff4
	if (cr0.eq) goto loc_82497FF4;
	// ori r3,r3,109
	ctx.r3.u64 = ctx.r3.u64 | 109;
	// blr 
	return;
loc_82497FF4:
	// ori r3,r3,129
	ctx.r3.u64 = ctx.r3.u64 | 129;
	// blr 
	return;
loc_82497FFC:
	// cmpwi cr6,r11,268
	cr6.compare<int32_t>(ctx.r11.s32, 268, xer);
	// bgt cr6,0x824980b4
	if (cr6.gt) goto loc_824980B4;
	// beq cr6,0x82498098
	if (cr6.eq) goto loc_82498098;
	// cmpwi cr6,r11,261
	cr6.compare<int32_t>(ctx.r11.s32, 261, xer);
	// beq cr6,0x8249807c
	if (cr6.eq) goto loc_8249807C;
	// cmpwi cr6,r11,263
	cr6.compare<int32_t>(ctx.r11.s32, 263, xer);
	// beq cr6,0x82498060
	if (cr6.eq) goto loc_82498060;
	// cmpwi cr6,r11,265
	cr6.compare<int32_t>(ctx.r11.s32, 265, xer);
	// beq cr6,0x82498044
	if (cr6.eq) goto loc_82498044;
	// cmpwi cr6,r11,266
	cr6.compare<int32_t>(ctx.r11.s32, 266, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x8249803c
	if (cr0.eq) goto loc_8249803C;
	// ori r3,r3,113
	ctx.r3.u64 = ctx.r3.u64 | 113;
	// blr 
	return;
loc_8249803C:
	// ori r3,r3,133
	ctx.r3.u64 = ctx.r3.u64 | 133;
	// blr 
	return;
loc_82498044:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498058
	if (cr0.eq) goto loc_82498058;
	// ori r3,r3,112
	ctx.r3.u64 = ctx.r3.u64 | 112;
	// blr 
	return;
loc_82498058:
	// ori r3,r3,132
	ctx.r3.u64 = ctx.r3.u64 | 132;
	// blr 
	return;
loc_82498060:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498074
	if (cr0.eq) goto loc_82498074;
	// ori r3,r3,111
	ctx.r3.u64 = ctx.r3.u64 | 111;
	// blr 
	return;
loc_82498074:
	// ori r3,r3,131
	ctx.r3.u64 = ctx.r3.u64 | 131;
	// blr 
	return;
loc_8249807C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498090
	if (cr0.eq) goto loc_82498090;
	// ori r3,r3,110
	ctx.r3.u64 = ctx.r3.u64 | 110;
	// blr 
	return;
loc_82498090:
	// ori r3,r3,130
	ctx.r3.u64 = ctx.r3.u64 | 130;
	// blr 
	return;
loc_82498098:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x824980ac
	if (cr0.eq) goto loc_824980AC;
	// ori r3,r3,114
	ctx.r3.u64 = ctx.r3.u64 | 114;
	// blr 
	return;
loc_824980AC:
	// ori r3,r3,134
	ctx.r3.u64 = ctx.r3.u64 | 134;
	// blr 
	return;
loc_824980B4:
	// cmpwi cr6,r11,362
	cr6.compare<int32_t>(ctx.r11.s32, 362, xer);
	// beq cr6,0x82498128
	if (cr6.eq) goto loc_82498128;
	// cmpwi cr6,r11,366
	cr6.compare<int32_t>(ctx.r11.s32, 366, xer);
	// beq cr6,0x8249810c
	if (cr6.eq) goto loc_8249810C;
	// cmpwi cr6,r11,370
	cr6.compare<int32_t>(ctx.r11.s32, 370, xer);
	// beq cr6,0x824980f0
	if (cr6.eq) goto loc_824980F0;
	// cmpwi cr6,r11,1765
	cr6.compare<int32_t>(ctx.r11.s32, 1765, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x824980e8
	if (cr0.eq) goto loc_824980E8;
	// ori r3,r3,118
	ctx.r3.u64 = ctx.r3.u64 | 118;
	// blr 
	return;
loc_824980E8:
	// ori r3,r3,138
	ctx.r3.u64 = ctx.r3.u64 | 138;
	// blr 
	return;
loc_824980F0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498104
	if (cr0.eq) goto loc_82498104;
	// ori r3,r3,117
	ctx.r3.u64 = ctx.r3.u64 | 117;
	// blr 
	return;
loc_82498104:
	// ori r3,r3,137
	ctx.r3.u64 = ctx.r3.u64 | 137;
	// blr 
	return;
loc_8249810C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498120
	if (cr0.eq) goto loc_82498120;
	// ori r3,r3,116
	ctx.r3.u64 = ctx.r3.u64 | 116;
	// blr 
	return;
loc_82498120:
	// ori r3,r3,136
	ctx.r3.u64 = ctx.r3.u64 | 136;
	// blr 
	return;
loc_82498128:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x8249813c
	if (cr0.eq) goto loc_8249813C;
	// ori r3,r3,115
	ctx.r3.u64 = ctx.r3.u64 | 115;
	// blr 
	return;
loc_8249813C:
	// ori r3,r3,135
	ctx.r3.u64 = ctx.r3.u64 | 135;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82498144"))) PPC_WEAK_FUNC(sub_82498144);
PPC_FUNC_IMPL(__imp__sub_82498144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498148"))) PPC_WEAK_FUNC(sub_82498148);
PPC_FUNC_IMPL(__imp__sub_82498148) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,39
	cr6.compare<int32_t>(ctx.r11.s32, 39, xer);
	// bgt cr6,0x82498268
	if (cr6.gt) goto loc_82498268;
	// beq cr6,0x8249825c
	if (cr6.eq) goto loc_8249825C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(ctx.r11.u32, 29, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31904
	ctx.r12.s64 = ctx.r12.s64 + 31904;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-32368
	ctx.r12.s64 = ctx.r12.s64 + -32368;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82498190;
	case 1:
		goto loc_82498398;
	case 2:
		goto loc_82498398;
	case 3:
		goto loc_82498398;
	case 4:
		goto loc_8249819C;
	case 5:
		goto loc_824981A8;
	case 6:
		goto loc_82498398;
	case 7:
		goto loc_824981B4;
	case 8:
		goto loc_82498398;
	case 9:
		goto loc_824981C0;
	case 10:
		goto loc_824981CC;
	case 11:
		goto loc_82498398;
	case 12:
		goto loc_824981D8;
	case 13:
		goto loc_824981E4;
	case 14:
		goto loc_824981F0;
	case 15:
		goto loc_824981FC;
	case 16:
		goto loc_82498208;
	case 17:
		goto loc_82498398;
	case 18:
		goto loc_82498214;
	case 19:
		goto loc_82498398;
	case 20:
		goto loc_82498220;
	case 21:
		goto loc_82498398;
	case 22:
		goto loc_82498398;
	case 23:
		goto loc_8249822C;
	case 24:
		goto loc_82498398;
	case 25:
		goto loc_82498398;
	case 26:
		goto loc_82498398;
	case 27:
		goto loc_82498238;
	case 28:
		goto loc_82498244;
	case 29:
		goto loc_82498250;
	default:
		return;
	}
loc_82498190:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,2
	ctx.r3.u64 = ctx.r3.u64 | 2;
	// blr 
	return;
loc_8249819C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,3
	ctx.r3.u64 = ctx.r3.u64 | 3;
	// blr 
	return;
loc_824981A8:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,4
	ctx.r3.u64 = ctx.r3.u64 | 4;
	// blr 
	return;
loc_824981B4:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,6
	ctx.r3.u64 = ctx.r3.u64 | 6;
	// blr 
	return;
loc_824981C0:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,7
	ctx.r3.u64 = ctx.r3.u64 | 7;
	// blr 
	return;
loc_824981CC:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,8
	ctx.r3.u64 = ctx.r3.u64 | 8;
	// blr 
	return;
loc_824981D8:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,10
	ctx.r3.u64 = ctx.r3.u64 | 10;
	// blr 
	return;
loc_824981E4:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,11
	ctx.r3.u64 = ctx.r3.u64 | 11;
	// blr 
	return;
loc_824981F0:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,12
	ctx.r3.u64 = ctx.r3.u64 | 12;
	// blr 
	return;
loc_824981FC:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,13
	ctx.r3.u64 = ctx.r3.u64 | 13;
	// blr 
	return;
loc_82498208:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// blr 
	return;
loc_82498214:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,15
	ctx.r3.u64 = ctx.r3.u64 | 15;
	// blr 
	return;
loc_82498220:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,17
	ctx.r3.u64 = ctx.r3.u64 | 17;
	// blr 
	return;
loc_8249822C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,19
	ctx.r3.u64 = ctx.r3.u64 | 19;
	// blr 
	return;
loc_82498238:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,21
	ctx.r3.u64 = ctx.r3.u64 | 21;
	// blr 
	return;
loc_82498244:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,22
	ctx.r3.u64 = ctx.r3.u64 | 22;
	// blr 
	return;
loc_82498250:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,23
	ctx.r3.u64 = ctx.r3.u64 | 23;
	// blr 
	return;
loc_8249825C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,26
	ctx.r3.u64 = ctx.r3.u64 | 26;
	// blr 
	return;
loc_82498268:
	// cmpwi cr6,r11,1099
	cr6.compare<int32_t>(ctx.r11.s32, 1099, xer);
	// bgt cr6,0x82498338
	if (cr6.gt) goto loc_82498338;
	// beq cr6,0x8249832c
	if (cr6.eq) goto loc_8249832C;
	// addi r11,r11,-43
	ctx.r11.s64 = ctx.r11.s64 + -43;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31888
	ctx.r12.s64 = ctx.r12.s64 + 31888;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-32088
	ctx.r12.s64 = ctx.r12.s64 + -32088;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_824982A8;
	case 1:
		goto loc_82498398;
	case 2:
		goto loc_824982B4;
	case 3:
		goto loc_82498398;
	case 4:
		goto loc_824982C0;
	case 5:
		goto loc_824982CC;
	case 6:
		goto loc_824982D8;
	case 7:
		goto loc_824982E4;
	case 8:
		goto loc_824982F0;
	case 9:
		goto loc_824982FC;
	case 10:
		goto loc_82498308;
	case 11:
		goto loc_82498398;
	case 12:
		goto loc_82498398;
	case 13:
		goto loc_82498314;
	case 14:
		goto loc_82498320;
	default:
		return;
	}
loc_824982A8:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,28
	ctx.r3.u64 = ctx.r3.u64 | 28;
	// blr 
	return;
loc_824982B4:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,29
	ctx.r3.u64 = ctx.r3.u64 | 29;
	// blr 
	return;
loc_824982C0:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,30
	ctx.r3.u64 = ctx.r3.u64 | 30;
	// blr 
	return;
loc_824982CC:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,31
	ctx.r3.u64 = ctx.r3.u64 | 31;
	// blr 
	return;
loc_824982D8:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,32
	ctx.r3.u64 = ctx.r3.u64 | 32;
	// blr 
	return;
loc_824982E4:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,33
	ctx.r3.u64 = ctx.r3.u64 | 33;
	// blr 
	return;
loc_824982F0:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,34
	ctx.r3.u64 = ctx.r3.u64 | 34;
	// blr 
	return;
loc_824982FC:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,35
	ctx.r3.u64 = ctx.r3.u64 | 35;
	// blr 
	return;
loc_82498308:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,36
	ctx.r3.u64 = ctx.r3.u64 | 36;
	// blr 
	return;
loc_82498314:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,37
	ctx.r3.u64 = ctx.r3.u64 | 37;
	// blr 
	return;
loc_82498320:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,38
	ctx.r3.u64 = ctx.r3.u64 | 38;
	// blr 
	return;
loc_8249832C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,41
	ctx.r3.u64 = ctx.r3.u64 | 41;
	// blr 
	return;
loc_82498338:
	// cmpwi cr6,r11,1129
	cr6.compare<int32_t>(ctx.r11.s32, 1129, xer);
	// beq cr6,0x82498390
	if (cr6.eq) goto loc_82498390;
	// cmpwi cr6,r11,1141
	cr6.compare<int32_t>(ctx.r11.s32, 1141, xer);
	// beq cr6,0x82498384
	if (cr6.eq) goto loc_82498384;
	// cmpwi cr6,r11,1164
	cr6.compare<int32_t>(ctx.r11.s32, 1164, xer);
	// beq cr6,0x82498378
	if (cr6.eq) goto loc_82498378;
	// cmpwi cr6,r11,1170
	cr6.compare<int32_t>(ctx.r11.s32, 1170, xer);
	// beq cr6,0x8249836c
	if (cr6.eq) goto loc_8249836C;
	// cmpwi cr6,r11,1550
	cr6.compare<int32_t>(ctx.r11.s32, 1550, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,46
	ctx.r3.u64 = ctx.r3.u64 | 46;
	// blr 
	return;
loc_8249836C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,45
	ctx.r3.u64 = ctx.r3.u64 | 45;
	// blr 
	return;
loc_82498378:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,44
	ctx.r3.u64 = ctx.r3.u64 | 44;
	// blr 
	return;
loc_82498384:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,43
	ctx.r3.u64 = ctx.r3.u64 | 43;
	// blr 
	return;
loc_82498390:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,42
	ctx.r3.u64 = ctx.r3.u64 | 42;
loc_82498398:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249839C"))) PPC_WEAK_FUNC(sub_8249839C);
PPC_FUNC_IMPL(__imp__sub_8249839C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824983A0"))) PPC_WEAK_FUNC(sub_824983A0);
PPC_FUNC_IMPL(__imp__sub_824983A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 98);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824983b4
	if (!cr0.eq) goto loc_824983B4;
loc_824983AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_824983B4:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r10,6576(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6576);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// bgt cr6,0x8249844c
	if (cr6.gt) goto loc_8249844C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-29624
	ctx.r12.s64 = ctx.r12.s64 + -29624;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-31828
	ctx.r12.s64 = ctx.r12.s64 + -31828;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82498444;
	case 1:
		goto loc_82498404;
	case 2:
		goto loc_824983FC;
	case 3:
		goto loc_82498404;
	case 4:
		goto loc_824983FC;
	case 5:
		goto loc_82498414;
	case 6:
		goto loc_8249840C;
	case 7:
		goto loc_82498414;
	case 8:
		goto loc_8249840C;
	case 9:
		goto loc_8249844C;
	case 10:
		goto loc_8249844C;
	case 11:
		goto loc_8249841C;
	case 12:
		goto loc_8249842C;
	case 13:
		goto loc_82498424;
	case 14:
		goto loc_82498424;
	case 15:
		goto loc_8249844C;
	case 16:
		goto loc_82498444;
	case 17:
		goto loc_82498404;
	case 18:
		goto loc_824983FC;
	case 19:
		goto loc_82498404;
	case 20:
		goto loc_824983FC;
	case 21:
		goto loc_82498414;
	case 22:
		goto loc_8249840C;
	case 23:
		goto loc_82498414;
	case 24:
		goto loc_8249840C;
	case 25:
		goto loc_8249844C;
	case 26:
		goto loc_8249844C;
	case 27:
		goto loc_8249841C;
	case 28:
		goto loc_824983AC;
	case 29:
		goto loc_824983AC;
	case 30:
		goto loc_824983AC;
	case 31:
		goto loc_824983AC;
	default:
		return;
	}
loc_824983FC:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82498404:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8249840C:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82498414:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_8249841C:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82498424:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_8249842C:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,-17
	ctx.r11.s64 = ctx.r11.s64 + -17;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,7
	ctx.r3.s64 = ctx.r11.s64 + 7;
	// blr 
	return;
loc_82498444:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_8249844C:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82498454"))) PPC_WEAK_FUNC(sub_82498454);
PPC_FUNC_IMPL(__imp__sub_82498454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498458"))) PPC_WEAK_FUNC(sub_82498458);
PPC_FUNC_IMPL(__imp__sub_82498458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82498460;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82498518
	if (!cr6.eq) goto loc_82498518;
	// bl 0x82497e48
	ctx.lr = 0x82498478;
	sub_82497E48(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82498518
	if (cr0.eq) goto loc_82498518;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r31,-30676(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r29,32496(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32496);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r30,2066(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2066);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x824984A0;
	sub_8227CCF0(ctx, base);
	// lbz r11,13120(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13120);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824984b8
	if (!cr0.eq) goto loc_824984B8;
	// li r31,89
	ctx.r31.s64 = 89;
	// b 0x824984bc
	goto loc_824984BC;
loc_824984B8:
	// lbz r31,13119(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13119);
loc_824984BC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227d7a0
	ctx.lr = 0x824984C8;
	sub_8227D7A0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq 0x82498518
	if (cr0.eq) goto loc_82498518;
	// lhz r11,16942(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16942);
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82498518
	if (!cr0.eq) goto loc_82498518;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82498518
	if (!cr6.eq) goto loc_82498518;
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82498510
	if (cr6.eq) goto loc_82498510;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x82498518
	if (!cr6.eq) goto loc_82498518;
loc_82498510:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249851c
	goto loc_8249851C;
loc_82498518:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249851C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82498524"))) PPC_WEAK_FUNC(sub_82498524);
PPC_FUNC_IMPL(__imp__sub_82498524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498528"))) PPC_WEAK_FUNC(sub_82498528);
PPC_FUNC_IMPL(__imp__sub_82498528) {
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
	// bne cr6,0x82498550
	if (!cr6.eq) goto loc_82498550;
loc_82498548:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824985dc
	goto loc_824985DC;
loc_82498550:
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0158
	ctx.lr = 0x82498558;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824985c0
	if (cr0.eq) goto loc_824985C0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82498570;
	sub_821B1C50(ctx, base);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// addi r9,r9,16148
	ctx.r9.s64 = ctx.r9.s64 + 16148;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r8,r8,16132
	ctx.r8.s64 = ctx.r8.s64 + 16132;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// stb r10,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r10.u8);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stb r11,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
	// stb r11,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r11.u8);
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// b 0x824985c4
	goto loc_824985C4;
loc_824985C0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824985C4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82498548
	if (cr6.eq) goto loc_82498548;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824985D8;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_824985DC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824985F4"))) PPC_WEAK_FUNC(sub_824985F4);
PPC_FUNC_IMPL(__imp__sub_824985F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824985F8"))) PPC_WEAK_FUNC(sub_824985F8);
PPC_FUNC_IMPL(__imp__sub_824985F8) {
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
	// bl 0x82498650
	ctx.lr = 0x82498618;
	sub_82498650(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498630
	if (cr0.eq) goto loc_82498630;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82498630
	if (cr6.eq) goto loc_82498630;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82498630;
	sub_82A10550(ctx, base);
loc_82498630:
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

__attribute__((alias("__imp__sub_8249864C"))) PPC_WEAK_FUNC(sub_8249864C);
PPC_FUNC_IMPL(__imp__sub_8249864C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498650"))) PPC_WEAK_FUNC(sub_82498650);
PPC_FUNC_IMPL(__imp__sub_82498650) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,16148
	ctx.r11.s64 = ctx.r11.s64 + 16148;
	// li r4,8
	ctx.r4.s64 = 8;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-30668(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82498680;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82498694
	if (cr0.eq) goto loc_82498694;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824806a8
	ctx.lr = 0x82498694;
	sub_824806A8(ctx, base);
loc_82498694:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x8249869C;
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

__attribute__((alias("__imp__sub_824986B0"))) PPC_WEAK_FUNC(sub_824986B0);
PPC_FUNC_IMPL(__imp__sub_824986B0) {
	PPC_FUNC_PROLOGUE();
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,88(r9)
	PPC_STORE_U32(ctx.r9.u32 + 88, ctx.r10.u32);
	// stw r10,92(r9)
	PPC_STORE_U32(ctx.r9.u32 + 92, ctx.r10.u32);
	// stb r10,96(r9)
	PPC_STORE_U8(ctx.r9.u32 + 96, ctx.r10.u8);
	// stw r11,100(r9)
	PPC_STORE_U32(ctx.r9.u32 + 100, ctx.r11.u32);
	// stb r11,105(r9)
	PPC_STORE_U8(ctx.r9.u32 + 105, ctx.r11.u8);
	// stb r11,106(r9)
	PPC_STORE_U8(ctx.r9.u32 + 106, ctx.r11.u8);
	// stb r11,104(r9)
	PPC_STORE_U8(ctx.r9.u32 + 104, ctx.r11.u8);
	// stw r11,112(r9)
	PPC_STORE_U32(ctx.r9.u32 + 112, ctx.r11.u32);
	// stb r11,116(r9)
	PPC_STORE_U8(ctx.r9.u32 + 116, ctx.r11.u8);
	// stw r11,108(r9)
	PPC_STORE_U32(ctx.r9.u32 + 108, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824986F0"))) PPC_WEAK_FUNC(sub_824986F0);
PPC_FUNC_IMPL(__imp__sub_824986F0) {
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
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82498784
	if (cr6.lt) goto loc_82498784;
	// bne cr6,0x824987d8
	if (!cr6.eq) goto loc_824987D8;
	// lbz r11,105(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 105);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82498760
	if (!cr0.eq) goto loc_82498760;
	// bl 0x82498b88
	ctx.lr = 0x82498728;
	sub_82498B88(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// stb r10,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r10.u8);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stb r11,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
	// stb r11,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r11.u8);
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// b 0x824987d8
	goto loc_824987D8;
loc_82498760:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13141(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249877c
	if (cr0.eq) goto loc_8249877C;
	// bl 0x82498a60
	ctx.lr = 0x82498778;
	sub_82498A60(ctx, base);
	// b 0x824987d8
	goto loc_824987D8;
loc_8249877C:
	// bl 0x82498890
	ctx.lr = 0x82498780;
	sub_82498890(ctx, base);
	// b 0x824987d8
	goto loc_824987D8;
loc_82498784:
	// lbz r11,105(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824987d8
	if (cr0.eq) goto loc_824987D8;
	// lbz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x824987d8
	if (cr6.eq) goto loc_824987D8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13141(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824987cc
	if (cr0.eq) goto loc_824987CC;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// li r3,7
	ctx.r3.s64 = 7;
	// li r30,1000
	ctx.r30.s64 = 1000;
	// bl 0x824806a8
	ctx.lr = 0x824987CC;
	sub_824806A8(ctx, base);
loc_824987CC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824806a8
	ctx.lr = 0x824987D8;
	sub_824806A8(ctx, base);
loc_824987D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824987F0"))) PPC_WEAK_FUNC(sub_824987F0);
PPC_FUNC_IMPL(__imp__sub_824987F0) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82498878
	if (cr6.eq) goto loc_82498878;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-20481
	xer.ca = ctx.r11.u32 > 20480;
	ctx.r11.s64 = ctx.r11.s64 + -20481;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498854
	if (cr0.eq) goto loc_82498854;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8249887c
	if (!cr6.eq) goto loc_8249887C;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8249887c
	if (!cr6.eq) goto loc_8249887C;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,105(r3)
	PPC_STORE_U8(ctx.r3.u32 + 105, ctx.r11.u8);
	// lbz r11,18(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 18);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,106(r3)
	PPC_STORE_U8(ctx.r3.u32 + 106, ctx.r11.u8);
	// b 0x8249887c
	goto loc_8249887C;
loc_82498854:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// stb r11,96(r3)
	PPC_STORE_U8(ctx.r3.u32 + 96, ctx.r11.u8);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// stw r11,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r11.u32);
	// b 0x8249887c
	goto loc_8249887C;
loc_82498878:
	// bl 0x824986f0
	ctx.lr = 0x8249887C;
	sub_824986F0(ctx, base);
loc_8249887C:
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

__attribute__((alias("__imp__sub_82498890"))) PPC_WEAK_FUNC(sub_82498890);
PPC_FUNC_IMPL(__imp__sub_82498890) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13156(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13156);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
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
	// beq 0x82498a44
	if (cr0.eq) goto loc_82498A44;
	// lbz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 104);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824989a8
	if (cr6.lt) goto loc_824989A8;
	// beq cr6,0x8249891c
	if (cr6.eq) goto loc_8249891C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82498a44
	if (!cr6.lt) goto loc_82498A44;
	// lbz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 116);
	// lwz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// lbz r9,96(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 96);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x82498a44
	if (!cr6.gt) goto loc_82498A44;
	// bl 0x82498b88
	ctx.lr = 0x82498904;
	sub_82498B88(ctx, base);
	// lbz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r10.u8);
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
	// b 0x82498a44
	goto loc_82498A44;
loc_8249891C:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x8249892C;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82498a44
	if (!cr0.eq) goto loc_82498A44;
	// lbz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lbz r9,96(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82498a44
	if (cr6.lt) goto loc_82498A44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,3(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// bl 0x82498c78
	ctx.lr = 0x82498960;
	sub_82498C78(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8249897c
	if (cr0.eq) goto loc_8249897C;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,8
	ctx.r5.s64 = 8;
	// bl 0x824805d8
	ctx.lr = 0x8249897C;
	sub_824805D8(ctx, base);
loc_8249897C:
	// lbz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x824989a0
	if (cr6.eq) goto loc_824989A0;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82498a40
	goto loc_82498A40;
loc_824989A0:
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x82498a40
	goto loc_82498A40;
loc_824989A8:
	// lbz r10,105(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82498a18
	if (cr0.eq) goto loc_82498A18;
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// bgt cr6,0x82498a04
	if (cr6.gt) goto loc_82498A04;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-7624
	ctx.r12.s64 = ctx.r12.s64 + -7624;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-30228
	ctx.r12.s64 = ctx.r12.s64 + -30228;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_824989F4;
	case 1:
		goto loc_824989EC;
	case 2:
		goto loc_824989F4;
	case 3:
		goto loc_824989EC;
	case 4:
		goto loc_824989FC;
	case 5:
		goto loc_824989FC;
	case 6:
		goto loc_824989F4;
	case 7:
		goto loc_824989EC;
	case 8:
		goto loc_824989F4;
	case 9:
		goto loc_824989EC;
	case 10:
		goto loc_824989EC;
	case 11:
		goto loc_824989F4;
	case 12:
		goto loc_824989EC;
	case 13:
		goto loc_824989F4;
	case 14:
		goto loc_824989EC;
	case 15:
		goto loc_824989FC;
	case 16:
		goto loc_824989F4;
	case 17:
		goto loc_824989FC;
	case 18:
		goto loc_824989FC;
	case 19:
		goto loc_824989FC;
	case 20:
		goto loc_824989FC;
	case 21:
		goto loc_824989FC;
	case 22:
		goto loc_824989F4;
	case 23:
		goto loc_824989EC;
	default:
		return;
	}
loc_824989EC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82498a18
	goto loc_82498A18;
loc_824989F4:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82498a18
	goto loc_82498A18;
loc_824989FC:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82498a18
	goto loc_82498A18;
loc_82498A04:
	// cmplwi cr6,r10,31
	cr6.compare<uint32_t>(ctx.r10.u32, 31, xer);
	// blt cr6,0x82498a18
	if (cr6.lt) goto loc_82498A18;
	// cmplwi cr6,r10,44
	cr6.compare<uint32_t>(ctx.r10.u32, 44, xer);
	// bgt cr6,0x82498a18
	if (cr6.gt) goto loc_82498A18;
	// li r11,6
	ctx.r11.s64 = 6;
loc_82498A18:
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-16248
	ctx.r10.s64 = ctx.r10.s64 + -16248;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// rlwinm r11,r10,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r11,r11,0,30,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF03;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
loc_82498A40:
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
loc_82498A44:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82498A5C"))) PPC_WEAK_FUNC(sub_82498A5C);
PPC_FUNC_IMPL(__imp__sub_82498A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498A60"))) PPC_WEAK_FUNC(sub_82498A60);
PPC_FUNC_IMPL(__imp__sub_82498A60) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13156(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13156);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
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
	// beq 0x82498b70
	if (cr0.eq) goto loc_82498B70;
	// lbz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 104);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82498b70
	if (!cr0.eq) goto loc_82498B70;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,21056
	ctx.r11.s64 = ctx.r11.s64 + 21056;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82498b70
	if (cr6.eq) goto loc_82498B70;
	// lwz r3,76(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// bl 0x82311ab8
	ctx.lr = 0x82498AC0;
	sub_82311AB8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82498b70
	if (!cr0.eq) goto loc_82498B70;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4275
	ctx.r4.s64 = 4275;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r7,-30648(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498AE0;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498af0
	if (cr0.eq) goto loc_82498AF0;
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x82498b40
	goto loc_82498B40;
loc_82498AF0:
	// li r4,4276
	ctx.r4.s64 = 4276;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498AFC;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498b0c
	if (cr0.eq) goto loc_82498B0C;
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x82498b40
	goto loc_82498B40;
loc_82498B0C:
	// li r4,4278
	ctx.r4.s64 = 4278;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498B18;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498b28
	if (cr0.eq) goto loc_82498B28;
	// li r31,8
	ctx.r31.s64 = 8;
	// b 0x82498b40
	goto loc_82498B40;
loc_82498B28:
	// li r4,4277
	ctx.r4.s64 = 4277;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498B34;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498b40
	if (cr0.eq) goto loc_82498B40;
	// li r31,9
	ctx.r31.s64 = 9;
loc_82498B40:
	// bl 0x82330c78
	ctx.lr = 0x82498B44;
	sub_82330C78(ctx, base);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// beq cr6,0x82498b68
	if (cr6.eq) goto loc_82498B68;
	// lis r11,-25080
	ctx.r11.s64 = -1643642880;
	// stw r31,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r31.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,40236
	ctx.r11.u64 = ctx.r11.u64 | 40236;
	// stb r10,356(r3)
	PPC_STORE_U8(ctx.r3.u32 + 356, ctx.r10.u8);
	// stw r11,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r11.u32);
loc_82498B68:
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,104(r30)
	PPC_STORE_U8(ctx.r30.u32 + 104, ctx.r11.u8);
loc_82498B70:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82498B88"))) PPC_WEAK_FUNC(sub_82498B88);
PPC_FUNC_IMPL(__imp__sub_82498B88) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r10,13138(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13138);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82498c3c
	if (!cr0.eq) goto loc_82498C3C;
	// lbz r10,1994(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1994);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82498c18
	if (cr0.eq) goto loc_82498C18;
	// lbz r11,13139(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13139);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82498c18
	if (cr0.eq) goto loc_82498C18;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,-30668(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82498BDC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82498bf0
	if (cr0.eq) goto loc_82498BF0;
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824806a8
	ctx.lr = 0x82498BF0;
	sub_824806A8(ctx, base);
loc_82498BF0:
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,-30668(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82498BFC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82498c60
	if (cr0.eq) goto loc_82498C60;
	// lbz r11,106(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 106);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82498c60
	if (cr0.eq) goto loc_82498C60;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82498c58
	goto loc_82498C58;
loc_82498C18:
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82498c60
	if (cr6.eq) goto loc_82498C60;
	// lbz r10,116(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 116);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82498c60
	if (cr0.eq) goto loc_82498C60;
loc_82498C3C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82498C4C;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82498c60
	if (cr0.eq) goto loc_82498C60;
	// li r3,8
	ctx.r3.s64 = 8;
loc_82498C58:
	// li r4,2000
	ctx.r4.s64 = 2000;
	// bl 0x824806a8
	ctx.lr = 0x82498C60;
	sub_824806A8(ctx, base);
loc_82498C60:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82498C78"))) PPC_WEAK_FUNC(sub_82498C78);
PPC_FUNC_IMPL(__imp__sub_82498C78) {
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
	// lbz r11,105(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 105);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82498ca0
	if (!cr0.eq) goto loc_82498CA0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82498ddc
	goto loc_82498DDC;
loc_82498CA0:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82498dd8
	if (!cr0.eq) goto loc_82498DD8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4153
	ctx.r4.s64 = 4153;
	// lwz r6,-30648(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498CBC;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// beq 0x82498dc0
	if (cr0.eq) goto loc_82498DC0;
	// li r4,4317
	ctx.r4.s64 = 4317;
	// bl 0x8248d7c0
	ctx.lr = 0x82498CD0;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498cf8
	if (cr0.eq) goto loc_82498CF8;
	// lwz r11,92(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 92);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82498cf0
	if (!cr6.eq) goto loc_82498CF0;
	// ori r7,r7,50
	ctx.r7.u64 = ctx.r7.u64 | 50;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498CF0:
	// ori r7,r7,49
	ctx.r7.u64 = ctx.r7.u64 | 49;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498CF8:
	// li r4,4318
	ctx.r4.s64 = 4318;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D04;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d18
	if (cr0.eq) goto loc_82498D18;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,53
	ctx.r7.u64 = ctx.r7.u64 | 53;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D18:
	// li r4,4320
	ctx.r4.s64 = 4320;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D24;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d38
	if (cr0.eq) goto loc_82498D38;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,59
	ctx.r7.u64 = ctx.r7.u64 | 59;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D38:
	// li r4,4277
	ctx.r4.s64 = 4277;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D44;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d58
	if (cr0.eq) goto loc_82498D58;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,56
	ctx.r7.u64 = ctx.r7.u64 | 56;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D58:
	// li r4,4315
	ctx.r4.s64 = 4315;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D64;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d78
	if (cr0.eq) goto loc_82498D78;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,54
	ctx.r7.u64 = ctx.r7.u64 | 54;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D78:
	// li r4,4316
	ctx.r4.s64 = 4316;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D84;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d98
	if (cr0.eq) goto loc_82498D98;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,52
	ctx.r7.u64 = ctx.r7.u64 | 52;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D98:
	// li r4,4322
	ctx.r4.s64 = 4322;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498DA4;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// beq 0x82498db8
	if (cr0.eq) goto loc_82498DB8;
	// ori r7,r7,55
	ctx.r7.u64 = ctx.r7.u64 | 55;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498DB8:
	// ori r7,r7,51
	ctx.r7.u64 = ctx.r7.u64 | 51;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498DC0:
	// li r4,4149
	ctx.r4.s64 = 4149;
	// bl 0x8248d7c0
	ctx.lr = 0x82498DC8;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498dd8
	if (cr0.eq) goto loc_82498DD8;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,57
	ctx.r7.u64 = ctx.r7.u64 | 57;
loc_82498DD8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
loc_82498DDC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82498DEC"))) PPC_WEAK_FUNC(sub_82498DEC);
PPC_FUNC_IMPL(__imp__sub_82498DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498DF0"))) PPC_WEAK_FUNC(sub_82498DF0);
PPC_FUNC_IMPL(__imp__sub_82498DF0) {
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
	// bl 0x82498e48
	ctx.lr = 0x82498E10;
	sub_82498E48(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498e28
	if (cr0.eq) goto loc_82498E28;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82498e28
	if (cr6.eq) goto loc_82498E28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82498E28;
	sub_82A10550(ctx, base);
loc_82498E28:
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

__attribute__((alias("__imp__sub_82498E44"))) PPC_WEAK_FUNC(sub_82498E44);
PPC_FUNC_IMPL(__imp__sub_82498E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498E48"))) PPC_WEAK_FUNC(sub_82498E48);
PPC_FUNC_IMPL(__imp__sub_82498E48) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// addi r11,r11,16408
	ctx.r11.s64 = ctx.r11.s64 + 16408;
	// ori r3,r3,279
	ctx.r3.u64 = ctx.r3.u64 | 279;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82480288
	ctx.lr = 0x82498E74;
	sub_82480288(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82498E7C;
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

__attribute__((alias("__imp__sub_82498E90"))) PPC_WEAK_FUNC(sub_82498E90);
PPC_FUNC_IMPL(__imp__sub_82498E90) {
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
	// stw r4,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r4.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,512
	ctx.r3.s64 = 512;
	// bl 0x821b0158
	ctx.lr = 0x82498EB4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82498ec8
	if (cr0.eq) goto loc_82498EC8;
	// bl 0x824df0e0
	ctx.lr = 0x82498EC0;
	sub_824DF0E0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82498ecc
	goto loc_82498ECC;
loc_82498EC8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82498ECC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82498edc
	if (!cr6.eq) goto loc_82498EDC;
loc_82498ED4:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82498f20
	goto loc_82498F20;
loc_82498EDC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82498EF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82498f14
	if (!cr0.eq) goto loc_82498F14;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82498F10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82498ed4
	goto loc_82498ED4;
loc_82498F14:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82498F20;
	sub_821B1B88(ctx, base);
loc_82498F20:
	// stw r31,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82498F40"))) PPC_WEAK_FUNC(sub_82498F40);
PPC_FUNC_IMPL(__imp__sub_82498F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82498F48;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r30,4
	ctx.r30.s64 = 4;
	// lwz r27,32496(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// lwz r25,-30676(r10)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// li r24,5
	ctx.r24.s64 = 5;
	// li r23,8
	ctx.r23.s64 = 8;
loc_82498F74:
	// addi r11,r31,1033
	ctx.r11.s64 = ctx.r31.s64 + 1033;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r21,r11,r25
	ctx.r21.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r25.u32);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x8227cb98
	ctx.lr = 0x82498F8C;
	sub_8227CB98(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8227d840
	ctx.lr = 0x82498F98;
	sub_8227D840(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8227cf10
	ctx.lr = 0x82498FA8;
	sub_8227CF10(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82499034
	if (!cr6.eq) goto loc_82499034;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82498ff0
	if (cr6.lt) goto loc_82498FF0;
	// beq cr6,0x82498fe8
	if (cr6.eq) goto loc_82498FE8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// beq cr6,0x82498fe0
	if (cr6.eq) goto loc_82498FE0;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bne cr6,0x82499010
	if (!cr6.eq) goto loc_82499010;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82499010
	if (!cr6.eq) goto loc_82499010;
	// li r30,6
	ctx.r30.s64 = 6;
	// b 0x82499034
	goto loc_82499034;
loc_82498FE0:
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// b 0x82499034
	goto loc_82499034;
loc_82498FE8:
	// li r30,7
	ctx.r30.s64 = 7;
	// b 0x82499034
	goto loc_82499034;
loc_82498FF0:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82499030
	if (cr6.lt) goto loc_82499030;
	// beq cr6,0x82499028
	if (cr6.eq) goto loc_82499028;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82499020
	if (cr6.eq) goto loc_82499020;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82499018
	if (cr6.eq) goto loc_82499018;
loc_82499010:
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x82499034
	goto loc_82499034;
loc_82499018:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82499034
	goto loc_82499034;
loc_82499020:
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// b 0x82499034
	goto loc_82499034;
loc_82499028:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x82499034
	goto loc_82499034;
loc_82499030:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82499034:
	// clrlwi r11,r28,16
	ctx.r11.u64 = ctx.r28.u32 & 0xFFFF;
	// cmplwi cr6,r11,40
	cr6.compare<uint32_t>(ctx.r11.u32, 40, xer);
	// bne cr6,0x82499050
	if (!cr6.eq) goto loc_82499050;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_82499048:
	// stwx r23,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r23.u32);
	// b 0x824990f8
	goto loc_824990F8;
loc_82499050:
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// bne cr6,0x82499068
	if (!cr6.eq) goto loc_82499068;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_82499060:
	// stwx r22,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r22.u32);
	// b 0x824990f8
	goto loc_824990F8;
loc_82499068:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824990e8
	if (cr6.lt) goto loc_824990E8;
	// beq cr6,0x824990e0
	if (cr6.eq) goto loc_824990E0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824990d8
	if (cr6.lt) goto loc_824990D8;
	// beq cr6,0x824990d0
	if (cr6.eq) goto loc_824990D0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x824990b8
	if (cr6.lt) goto loc_824990B8;
	// beq cr6,0x824990b0
	if (cr6.eq) goto loc_824990B0;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x824990a8
	if (!cr6.eq) goto loc_824990A8;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82499060
	if (cr6.eq) goto loc_82499060;
loc_824990A8:
	// stwx r24,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r24.u32);
	// b 0x824990f8
	goto loc_824990F8;
loc_824990B0:
	// li r9,7
	ctx.r9.s64 = 7;
	// b 0x824990ec
	goto loc_824990EC;
loc_824990B8:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x82499048
	if (cr6.eq) goto loc_82499048;
	// li r9,2
	ctx.r9.s64 = 2;
	// b 0x824990f4
	goto loc_824990F4;
loc_824990D0:
	// li r9,6
	ctx.r9.s64 = 6;
	// b 0x824990ec
	goto loc_824990EC;
loc_824990D8:
	// li r9,4
	ctx.r9.s64 = 4;
	// b 0x824990ec
	goto loc_824990EC;
loc_824990E0:
	// li r9,3
	ctx.r9.s64 = 3;
	// b 0x824990ec
	goto loc_824990EC;
loc_824990E8:
	// li r9,1
	ctx.r9.s64 = 1;
loc_824990EC:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_824990F4:
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_824990F8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82498f74
	if (cr6.lt) goto loc_82498F74;
	// lwz r11,84(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r10,16192
	ctx.r6.s64 = ctx.r10.s64 + 16192;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// addi r4,r9,-19924
	ctx.r4.s64 = ctx.r9.s64 + -19924;
	// addi r31,r10,-3224
	ctx.r31.s64 = ctx.r10.s64 + -3224;
	// lwz r10,-19924(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -19924);
	// rlwinm r8,r30,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r6
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// addi r11,r11,16336
	ctx.r11.s64 = ctx.r11.s64 + 16336;
	// stw r10,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r10.u32);
	// rlwinm r7,r7,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// stw r9,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r9.u32);
	// addi r6,r6,16208
	ctx.r6.s64 = ctx.r6.s64 + 16208;
	// lwz r10,84(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// add r9,r8,r10
	ctx.r9.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// rlwinm r29,r9,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r5,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r8,12(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// lwzx r10,r5,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r30.u32);
	// lwzx r7,r29,r6
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r6.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stw r9,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r9.u32);
	// stw r8,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r8.u32);
	// stw r10,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r10.u32);
	// stw r7,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r7.u32);
	// bl 0x82311828
	ctx.lr = 0x824991A0;
	sub_82311828(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824991A8"))) PPC_WEAK_FUNC(sub_824991A8);
PPC_FUNC_IMPL(__imp__sub_824991A8) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824991e0
	if (cr6.eq) goto loc_824991E0;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824991D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x824991e4
	if (cr0.eq) goto loc_824991E4;
loc_824991E0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824991E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824991F4"))) PPC_WEAK_FUNC(sub_824991F4);
PPC_FUNC_IMPL(__imp__sub_824991F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824991F8"))) PPC_WEAK_FUNC(sub_824991F8);
PPC_FUNC_IMPL(__imp__sub_824991F8) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-26
	xer.ca = ctx.r11.u32 > 25;
	ctx.r11.s64 = ctx.r11.s64 + -26;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499284
	if (cr0.eq) goto loc_82499284;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82499254
	if (cr6.eq) goto loc_82499254;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// ori r10,r10,15
	ctx.r10.u64 = ctx.r10.u64 | 15;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82499298
	if (cr6.eq) goto loc_82499298;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,20458
	ctx.r10.u64 = ctx.r10.u64 | 20458;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824992a4
	if (!cr6.eq) goto loc_824992A4;
	// bl 0x824992d8
	ctx.lr = 0x82499250;
	sub_824992D8(ctx, base);
	// b 0x824992a4
	goto loc_824992A4;
loc_82499254:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,340
	ctx.r3.u64 = ctx.r3.u64 | 340;
	// bl 0x82480288
	ctx.lr = 0x82499260;
	sub_82480288(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,224
	ctx.r3.u64 = ctx.r3.u64 | 224;
	// bl 0x82480288
	ctx.lr = 0x8249926C;
	sub_82480288(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,376
	ctx.r3.u64 = ctx.r3.u64 | 376;
	// bl 0x82480288
	ctx.lr = 0x82499278;
	sub_82480288(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,234
	ctx.r3.u64 = ctx.r3.u64 | 234;
	// b 0x824992a0
	goto loc_824992A0;
loc_82499284:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824992a4
	if (cr0.eq) goto loc_824992A4;
loc_82499298:
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// ori r3,r3,279
	ctx.r3.u64 = ctx.r3.u64 | 279;
loc_824992A0:
	// bl 0x82480288
	ctx.lr = 0x824992A4;
	sub_82480288(ctx, base);
loc_824992A4:
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824992bc
	if (!cr0.eq) goto loc_824992BC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1558
	ctx.lr = 0x824992BC;
	sub_821B1558(ctx, base);
loc_824992BC:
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

__attribute__((alias("__imp__sub_824992D8"))) PPC_WEAK_FUNC(sub_824992D8);
PPC_FUNC_IMPL(__imp__sub_824992D8) {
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
	// lbz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82499308
	if (cr6.lt) goto loc_82499308;
	// beq cr6,0x8249932c
	if (cr6.eq) goto loc_8249932C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x824993ac
	if (!cr6.eq) goto loc_824993AC;
loc_82499308:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499380
	if (cr0.eq) goto loc_82499380;
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82499380
	if (!cr6.eq) goto loc_82499380;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ddfb8
	ctx.lr = 0x82499324;
	sub_824DDFB8(ctx, base);
	// stw r3,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r3.u32);
	// b 0x824993ac
	goto loc_824993AC;
loc_8249932C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499350
	if (cr0.eq) goto loc_82499350;
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82499350
	if (!cr6.eq) goto loc_82499350;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824de670
	ctx.lr = 0x82499348;
	sub_824DE670(ctx, base);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// b 0x824993ac
	goto loc_824993AC;
loc_82499350:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824993ac
	if (!cr6.eq) goto loc_824993AC;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824993ac
	if (cr6.eq) goto loc_824993AC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82499374;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// b 0x824993ac
	goto loc_824993AC;
loc_82499380:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824993ac
	if (!cr6.eq) goto loc_824993AC;
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824993ac
	if (cr6.eq) goto loc_824993AC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824993A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_824993AC:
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

__attribute__((alias("__imp__sub_824993C0"))) PPC_WEAK_FUNC(sub_824993C0);
PPC_FUNC_IMPL(__imp__sub_824993C0) {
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
	// bl 0x82499418
	ctx.lr = 0x824993E0;
	sub_82499418(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824993f8
	if (cr0.eq) goto loc_824993F8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824993f8
	if (cr6.eq) goto loc_824993F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824993F8;
	sub_82A10550(ctx, base);
loc_824993F8:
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

__attribute__((alias("__imp__sub_82499414"))) PPC_WEAK_FUNC(sub_82499414);
PPC_FUNC_IMPL(__imp__sub_82499414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82499418"))) PPC_WEAK_FUNC(sub_82499418);
PPC_FUNC_IMPL(__imp__sub_82499418) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82499420;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r11,r11,16436
	ctx.r11.s64 = ctx.r11.s64 + 16436;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x8249945c
	if (cr6.eq) goto loc_8249945C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82499458;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r27.u32);
loc_8249945C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// li r29,2
	ctx.r29.s64 = 2;
	// addi r28,r11,21152
	ctx.r28.s64 = ctx.r11.s64 + 21152;
loc_8249946C:
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824994b0
	if (cr6.eq) goto loc_824994B0;
	// lwz r11,-88(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82499490
	if (!cr6.eq) goto loc_82499490;
	// li r4,2000
	ctx.r4.s64 = 2000;
	// lbz r3,33(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x823119b8
	ctx.lr = 0x82499490;
	sub_823119B8(ctx, base);
loc_82499490:
	// lbz r11,33(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x824994a4
	if (!cr6.eq) goto loc_824994A4;
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_824994A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824994AC;
	sub_82A10550(ctx, base);
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
loc_824994B0:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8249946c
	if (!cr0.eq) goto loc_8249946C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,-30628(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30628, ctx.r27.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824994D0"))) PPC_WEAK_FUNC(sub_824994D0);
PPC_FUNC_IMPL(__imp__sub_824994D0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824994f4
	if (!cr6.eq) goto loc_824994F4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30628(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30628);
	// b 0x824995c8
	goto loc_824995C8;
loc_824994F4:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-30628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30628);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824995c8
	if (!cr6.eq) goto loc_824995C8;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x8249950C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249957c
	if (cr0.eq) goto loc_8249957C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,16436
	ctx.r9.s64 = ctx.r11.s64 + 16436;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
loc_82499528:
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// addi r8,r11,5
	ctx.r8.s64 = ctx.r11.s64 + 5;
	// addi r7,r11,14
	ctx.r7.s64 = ctx.r11.s64 + 14;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r3
	ctx.r4.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// stwx r10,r9,r3
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u32);
	// stwx r10,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r10.u32);
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// sthx r10,r7,r3
	PPC_STORE_U16(ctx.r7.u32 + ctx.r3.u32, ctx.r10.u16);
	// stwx r10,r6,r3
	PPC_STORE_U32(ctx.r6.u32 + ctx.r3.u32, ctx.r10.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// stb r10,40(r4)
	PPC_STORE_U8(ctx.r4.u32 + 40, ctx.r10.u8);
	// blt cr6,0x82499528
	if (cr6.lt) goto loc_82499528;
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// b 0x82499580
	goto loc_82499580;
loc_8249957C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82499580:
	// stw r3,-30628(r31)
	PPC_STORE_U32(ctx.r31.u32 + -30628, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824995c4
	if (cr6.eq) goto loc_824995C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8249959C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,-30628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30628);
	// bne 0x824995c8
	if (!cr0.eq) goto loc_824995C8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824995c4
	if (cr6.eq) goto loc_824995C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824995C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824995C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824995C8:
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

__attribute__((alias("__imp__sub_824995DC"))) PPC_WEAK_FUNC(sub_824995DC);
PPC_FUNC_IMPL(__imp__sub_824995DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824995E0"))) PPC_WEAK_FUNC(sub_824995E0);
PPC_FUNC_IMPL(__imp__sub_824995E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82499618
	if (cr6.eq) goto loc_82499618;
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82499618
	if (!cr0.eq) goto loc_82499618;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82499628
	goto loc_82499628;
loc_82499618:
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82499628:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 & ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249963C"))) PPC_WEAK_FUNC(sub_8249963C);
PPC_FUNC_IMPL(__imp__sub_8249963C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82499640"))) PPC_WEAK_FUNC(sub_82499640);
PPC_FUNC_IMPL(__imp__sub_82499640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82499648;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 4;
	// li r29,2
	ctx.r29.s64 = 2;
	// addi r28,r11,21152
	ctx.r28.s64 = ctx.r11.s64 + 21152;
loc_82499664:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x824996ac
	if (cr6.eq) goto loc_824996AC;
	// lwz r11,-88(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82499688
	if (!cr6.eq) goto loc_82499688;
	// li r4,2000
	ctx.r4.s64 = 2000;
	// lbz r3,33(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 33);
	// bl 0x823119b8
	ctx.lr = 0x82499688;
	sub_823119B8(ctx, base);
loc_82499688:
	// lbz r11,33(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 33);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x8249969c
	if (!cr6.eq) goto loc_8249969C;
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_8249969C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x824996A4;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_824996AC:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x82499664
	if (!cr0.eq) goto loc_82499664;
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824996ec
	if (cr6.eq) goto loc_824996EC;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824996e8
	if (cr6.eq) goto loc_824996E8;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824996ec
	if (cr0.eq) goto loc_824996EC;
loc_824996E8:
	// li r26,1
	ctx.r26.s64 = 1;
loc_824996EC:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824996F8"))) PPC_WEAK_FUNC(sub_824996F8);
PPC_FUNC_IMPL(__imp__sub_824996F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82499700;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82499728
	if (cr6.eq) goto loc_82499728;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8249974c
	if (cr6.eq) goto loc_8249974C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82499768
	if (cr6.eq) goto loc_82499768;
	// b 0x82499808
	goto loc_82499808;
loc_82499728:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8249973C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499808
	if (cr0.eq) goto loc_82499808;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
loc_8249974C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82499760;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
loc_82499768:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82499808
	if (cr6.eq) goto loc_82499808;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r29,4
	ctx.r31.s64 = ctx.r29.s64 + 4;
	// addi r28,r29,28
	ctx.r28.s64 = ctx.r29.s64 + 28;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
loc_82499788:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824997f4
	if (cr6.eq) goto loc_824997F4;
	// lhz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824997d8
	if (cr0.eq) goto loc_824997D8;
	// lwz r3,-30668(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30668);
	// lbz r4,33(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x824997AC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x824997d8
	if (!cr0.eq) goto loc_824997D8;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r11,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r11.u16);
	// bne 0x824997d8
	if (!cr0.eq) goto loc_824997D8;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82499aa8
	ctx.lr = 0x824997D8;
	sub_82499AA8(ctx, base);
loc_824997D8:
	// xori r11,r30,1
	ctx.r11.u64 = ctx.r30.u64 ^ 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x824e5b00
	ctx.lr = 0x824997F0;
	sub_824E5B00(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
loc_824997F4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x82499788
	if (cr6.lt) goto loc_82499788;
loc_82499808:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499810"))) PPC_WEAK_FUNC(sub_82499810);
PPC_FUNC_IMPL(__imp__sub_82499810) {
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
	// bl 0x824e60e8
	ctx.lr = 0x82499828;
	sub_824E60E8(ctx, base);
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r6,r31,40
	ctx.r6.s64 = ctx.r31.s64 + 40;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// addi r8,r31,26
	ctx.r8.s64 = ctx.r31.s64 + 26;
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82499848:
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r9,-24(r11)
	PPC_STORE_U32(ctx.r11.u32 + -24, ctx.r9.u32);
	// stw r7,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r7.u32);
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r9,r6,r10
	PPC_STORE_U8(ctx.r6.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82499848
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82499848;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82499888"))) PPC_WEAK_FUNC(sub_82499888);
PPC_FUNC_IMPL(__imp__sub_82499888) {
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
	ctx.lr = 0x82499890;
	__savegprlr_24(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-30656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30656);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// lhz r11,90(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 90);
	// lhz r30,2066(r10)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2066);
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// stw r31,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r31.u32);
	// stw r31,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r31.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// subfc r11,r8,r29
	xer.ca = ctx.r29.u32 >= ctx.r8.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r8.s64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// clrlwi r6,r11,31
	ctx.r6.u64 = ctx.r11.u32 & 0x1;
	// bl 0x824e6200
	ctx.lr = 0x824998FC;
	sub_824E6200(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x8249990C;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82499a30
	if (cr6.lt) goto loc_82499A30;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// clrlwi r24,r30,16
	ctx.r24.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r26,32512(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r28,32464(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
loc_82499930:
	// cmplwi cr6,r24,4096
	cr6.compare<uint32_t>(ctx.r24.u32, 4096, xer);
	// bne cr6,0x82499944
	if (!cr6.eq) goto loc_82499944;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
loc_8249993C:
	// addi r4,r11,16944
	ctx.r4.s64 = ctx.r11.s64 + 16944;
	// b 0x82499964
	goto loc_82499964;
loc_82499944:
	// cmplwi cr6,r24,4097
	cr6.compare<uint32_t>(ctx.r24.u32, 4097, xer);
	// bne cr6,0x82499954
	if (!cr6.eq) goto loc_82499954;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// b 0x8249993c
	goto loc_8249993C;
loc_82499954:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r26,8
	ctx.r3.s64 = ctx.r26.s64 + 8;
	// bl 0x822804e8
	ctx.lr = 0x82499960;
	sub_822804E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82499964:
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// li r5,156
	ctx.r5.s64 = 156;
	// bl 0x82a12c20
	ctx.lr = 0x82499970;
	sub_82A12C20(ctx, base);
	// mulli r11,r29,17
	ctx.r11.s64 = ctx.r29.s64 * 17;
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82499a24
	if (cr0.eq) goto loc_82499A24;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(ctx.r29.s32, 4, xer);
	// beq cr6,0x824999b4
	if (cr6.eq) goto loc_824999B4;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// beq cr6,0x824999ac
	if (cr6.eq) goto loc_824999AC;
	// addi r11,r29,-6
	ctx.r11.s64 = ctx.r29.s64 + -6;
	// li r10,3
	ctx.r10.s64 = 3;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x824999b8
	goto loc_824999B8;
loc_824999AC:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x824999b8
	goto loc_824999B8;
loc_824999B4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824999B8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82499a00
	if (cr6.lt) goto loc_82499A00;
	// beq cr6,0x824999f0
	if (cr6.eq) goto loc_824999F0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824999e0
	if (cr6.lt) goto loc_824999E0;
	// bne cr6,0x82499a24
	if (!cr6.eq) goto loc_82499A24;
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,6
	ctx.r11.u64 = ctx.r11.u64 | 6;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// b 0x82499a24
	goto loc_82499A24;
loc_824999E0:
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 | 5;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// b 0x82499a24
	goto loc_82499A24;
loc_824999F0:
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// b 0x82499a24
	goto loc_82499A24;
loc_82499A00:
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// bge cr6,0x82499a24
	if (!cr6.lt) goto loc_82499A24;
	// rlwinm r11,r27,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// addis r9,r27,-16384
	ctx.r9.s64 = ctx.r27.s64 + -1073741824;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r27,r11,1
	ctx.r27.s64 = ctx.r11.s64 + 1;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
loc_82499A24:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(ctx.r29.s32, 7, xer);
	// blt cr6,0x82499930
	if (cr6.lt) goto loc_82499930;
loc_82499A30:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x82499A38;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82499a64
	if (cr0.eq) goto loc_82499A64;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// li r4,0
	ctx.r4.s64 = 0;
	// ld r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// rldicr r9,r11,32,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r6,120(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// ld r7,128(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// ld r8,136(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// bl 0x824e5978
	ctx.lr = 0x82499A60;
	sub_824E5978(ctx, base);
	// b 0x82499a68
	goto loc_82499A68;
loc_82499A64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82499A68:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r3,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r3.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82499A78;
	sub_82A12C20(ctx, base);
	// lwz r3,16(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82499a9c
	if (cr6.eq) goto loc_82499A9C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82499A98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,16(r25)
	PPC_STORE_U32(ctx.r25.u32 + 16, ctx.r31.u32);
loc_82499A9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499AA8"))) PPC_WEAK_FUNC(sub_82499AA8);
PPC_FUNC_IMPL(__imp__sub_82499AA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82499AB0;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r21,0
	ctx.r21.s64 = 0;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// addi r25,r3,28
	ctx.r25.s64 = ctx.r3.s64 + 28;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// addi r29,r3,4
	ctx.r29.s64 = ctx.r3.s64 + 4;
	// li r23,1
	ctx.r23.s64 = 1;
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// addi r27,r11,-19716
	ctx.r27.s64 = ctx.r11.s64 + -19716;
loc_82499ADC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82499b48
	if (cr6.eq) goto loc_82499B48;
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82499afc
	if (cr6.eq) goto loc_82499AFC;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// bne cr6,0x82499b48
	if (!cr6.eq) goto loc_82499B48;
loc_82499AFC:
	// bl 0x82305bc8
	ctx.lr = 0x82499B00;
	sub_82305BC8(ctx, base);
	// lwz r11,-30676(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30676);
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwzx r30,r10,r27
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r27.u32);
	// beq 0x82499b28
	if (cr0.eq) goto loc_82499B28;
	// stb r21,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r21.u8);
	// b 0x82499b44
	goto loc_82499B44;
loc_82499B28:
	// lwz r3,-30668(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -30668);
	// lbz r4,33(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x82499B34;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stb r23,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r23.u8);
	// bne 0x82499b44
	if (!cr0.eq) goto loc_82499B44;
	// sth r30,82(r31)
	PPC_STORE_U16(ctx.r31.u32 + 82, ctx.r30.u16);
loc_82499B44:
	// sth r21,0(r25)
	PPC_STORE_U16(ctx.r25.u32 + 0, ctx.r21.u16);
loc_82499B48:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r25,r25,2
	ctx.r25.s64 = ctx.r25.s64 + 2;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x82499adc
	if (cr6.lt) goto loc_82499ADC;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499B64"))) PPC_WEAK_FUNC(sub_82499B64);
PPC_FUNC_IMPL(__imp__sub_82499B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82499B68"))) PPC_WEAK_FUNC(sub_82499B68);
PPC_FUNC_IMPL(__imp__sub_82499B68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,2
	ctx.r11.s64 = 2;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r9,r3,28
	ctx.r9.s64 = ctx.r3.s64 + 28;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// addi r8,r3,4
	ctx.r8.s64 = ctx.r3.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82499B80:
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82499bbc
	if (cr6.eq) goto loc_82499BBC;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82499ba0
	if (cr6.eq) goto loc_82499BA0;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x82499bbc
	if (!cr6.eq) goto loc_82499BBC;
loc_82499BA0:
	// lbz r11,34(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 34);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82499bb8
	if (!cr6.eq) goto loc_82499BB8;
	// li r11,2000
	ctx.r11.s64 = 2000;
	// stb r6,34(r7)
	PPC_STORE_U8(ctx.r7.u32 + 34, ctx.r6.u8);
	// sth r11,84(r7)
	PPC_STORE_U16(ctx.r7.u32 + 84, ctx.r11.u16);
loc_82499BB8:
	// sth r6,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r6.u16);
loc_82499BBC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x82499b80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82499B80;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82499BD0"))) PPC_WEAK_FUNC(sub_82499BD0);
PPC_FUNC_IMPL(__imp__sub_82499BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82499BD8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82499b68
	ctx.lr = 0x82499BEC;
	sub_82499B68(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r11,-19716
	ctx.r28.s64 = ctx.r11.s64 + -19716;
loc_82499BF8:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82499c40
	if (cr6.eq) goto loc_82499C40;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82499c40
	if (!cr6.eq) goto loc_82499C40;
	// clrlwi. r31,r27,24
	ctx.r31.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82499c38
	if (cr0.eq) goto loc_82499C38;
	// bl 0x82305bc8
	ctx.lr = 0x82499C20;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// mullw r11,r11,r31
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r31.s32);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// b 0x82499c3c
	goto loc_82499C3C;
loc_82499C38:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82499C3C:
	// sth r11,28(r30)
	PPC_STORE_U16(ctx.r30.u32 + 28, ctx.r11.u16);
loc_82499C40:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82499bf8
	if (cr6.lt) goto loc_82499BF8;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499C54"))) PPC_WEAK_FUNC(sub_82499C54);
PPC_FUNC_IMPL(__imp__sub_82499C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82499C58"))) PPC_WEAK_FUNC(sub_82499C58);
PPC_FUNC_IMPL(__imp__sub_82499C58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82499C60;
	__savegprlr_19(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// bl 0x8248fb10
	ctx.lr = 0x82499C7C;
	sub_8248FB10(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248fbc0
	ctx.lr = 0x82499C8C;
	sub_8248FBC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499e4c
	if (cr0.eq) goto loc_82499E4C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r9,r30,1033
	ctx.r9.s64 = ctx.r30.s64 + 1033;
	// lwz r29,-30676(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,32496(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32496);
	// lhzx r4,r9,r29
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r29.u32);
	// bl 0x8227ccf0
	ctx.lr = 0x82499CB8;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499e4c
	if (cr0.eq) goto loc_82499E4C;
	// addi r11,r30,1031
	ctx.r11.s64 = ctx.r30.s64 + 1031;
	// stw r31,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r31.u32);
	// li r10,109
	ctx.r10.s64 = 109;
	// sth r31,204(r1)
	PPC_STORE_U16(ctx.r1.u32 + 204, ctx.r31.u16);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r31,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r31.u32);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// sth r10,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r10.u16);
	// sth r10,132(r1)
	PPC_STORE_U16(ctx.r1.u32 + 132, ctx.r10.u16);
	// li r10,2257
	ctx.r10.s64 = 2257;
	// ori r7,r7,635
	ctx.r7.u64 = ctx.r7.u64 | 635;
	// lis r6,256
	ctx.r6.s64 = 16777216;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lhzx r8,r11,r29
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// li r11,1248
	ctx.r11.s64 = 1248;
	// lis r5,256
	ctx.r5.s64 = 16777216;
	// stw r7,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// ori r10,r6,547
	ctx.r10.u64 = ctx.r6.u64 | 547;
	// sth r11,156(r1)
	PPC_STORE_U16(ctx.r1.u32 + 156, ctx.r11.u16);
	// li r11,4073
	ctx.r11.s64 = 4073;
	// ori r7,r5,554
	ctx.r7.u64 = ctx.r5.u64 | 554;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// li r6,4522
	ctx.r6.s64 = 4522;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// stw r6,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r6.u32);
	// lis r30,0
	ctx.r30.s64 = 0;
	// li r11,7511
	ctx.r11.s64 = 7511;
	// li r9,108
	ctx.r9.s64 = 108;
	// ori r5,r4,546
	ctx.r5.u64 = ctx.r4.u64 | 546;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// ori r6,r3,555
	ctx.r6.u64 = ctx.r3.u64 | 555;
	// sth r9,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r9.u16);
	// ori r7,r30,42899
	ctx.r7.u64 = ctx.r30.u64 | 42899;
	// sth r9,120(r1)
	PPC_STORE_U16(ctx.r1.u32 + 120, ctx.r9.u16);
	// lis r29,256
	ctx.r29.s64 = 16777216;
	// stw r5,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r5.u32);
	// lis r26,0
	ctx.r26.s64 = 0;
	// stw r6,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r6.u32);
	// lis r25,256
	ctx.r25.s64 = 16777216;
	// stw r7,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r7.u32);
	// lis r23,256
	ctx.r23.s64 = 16777216;
	// li r10,9133
	ctx.r10.s64 = 9133;
	// ori r11,r29,799
	ctx.r11.u64 = ctx.r29.u64 | 799;
	// ori r9,r26,45518
	ctx.r9.u64 = ctx.r26.u64 | 45518;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// ori r5,r25,798
	ctx.r5.u64 = ctx.r25.u64 | 798;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// li r6,1250
	ctx.r6.s64 = 1250;
	// stw r9,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r9.u32);
	// ori r7,r23,803
	ctx.r7.u64 = ctx.r23.u64 | 803;
	// stw r5,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r5.u32);
	// lis r24,0
	ctx.r24.s64 = 0;
	// sth r6,168(r1)
	PPC_STORE_U16(ctx.r1.u32 + 168, ctx.r6.u16);
	// lis r22,256
	ctx.r22.s64 = 16777216;
	// stw r7,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r7.u32);
	// lis r21,0
	ctx.r21.s64 = 0;
	// lis r20,256
	ctx.r20.s64 = 16777216;
	// ori r10,r24,41142
	ctx.r10.u64 = ctx.r24.u64 | 41142;
	// li r11,852
	ctx.r11.s64 = 852;
	// li r19,136
	ctx.r19.s64 = 136;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// ori r5,r22,463
	ctx.r5.u64 = ctx.r22.u64 | 463;
	// sth r19,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r19.u16);
	// ori r4,r21,36556
	ctx.r4.u64 = ctx.r21.u64 | 36556;
	// sth r9,180(r1)
	PPC_STORE_U16(ctx.r1.u32 + 180, ctx.r9.u16);
	// li r6,100
	ctx.r6.s64 = 100;
	// stw r5,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r5.u32);
	// ori r7,r20,540
	ctx.r7.u64 = ctx.r20.u64 | 540;
	// stw r4,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r4.u32);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// sth r6,192(r1)
	PPC_STORE_U16(ctx.r1.u32 + 192, ctx.r6.u16);
	// li r11,2257
	ctx.r11.s64 = 2257;
	// stw r7,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r7.u32);
loc_82499DFC:
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bne cr6,0x82499e18
	if (!cr6.eq) goto loc_82499E18;
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// clrlwi r9,r8,16
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFF;
	// lhzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82499e38
	if (cr6.eq) goto loc_82499E38;
loc_82499E18:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r31,12
	ctx.r10.s64 = ctx.r31.s64 * 12;
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82499dfc
	if (!cr6.eq) goto loc_82499DFC;
	// b 0x82499e44
	goto loc_82499E44;
loc_82499E38:
	// mulli r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 * 12;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82499E44:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x82499e50
	goto loc_82499E50;
loc_82499E4C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82499E50:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499E58"))) PPC_WEAK_FUNC(sub_82499E58);
PPC_FUNC_IMPL(__imp__sub_82499E58) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,28
	ctx.r10.u64 = ctx.r10.u64 | 28;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82499f60
	if (cr6.gt) goto loc_82499F60;
	// beq cr6,0x82499ef0
	if (cr6.eq) goto loc_82499EF0;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-6
	xer.ca = ctx.r11.u32 > 5;
	ctx.r11.s64 = ctx.r11.s64 + -6;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499ee4
	if (cr0.eq) goto loc_82499EE4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82499ed8
	if (cr6.eq) goto loc_82499ED8;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82499ec8
	if (cr6.eq) goto loc_82499EC8;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
loc_82499EA8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82499EAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499b68
	ctx.lr = 0x82499EB4;
	sub_82499B68(ctx, base);
loc_82499EB4:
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
loc_82499EC8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499aa8
	ctx.lr = 0x82499ED4;
	sub_82499AA8(ctx, base);
	// b 0x82499eb4
	goto loc_82499EB4;
loc_82499ED8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499fd0
	ctx.lr = 0x82499EE0;
	sub_82499FD0(ctx, base);
	// b 0x82499eb4
	goto loc_82499EB4;
loc_82499EE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824996f8
	ctx.lr = 0x82499EEC;
	sub_824996F8(ctx, base);
	// b 0x82499eb4
	goto loc_82499EB4;
loc_82499EF0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-30676(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r9,r11,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82499f3c
	if (!cr0.eq) goto loc_82499F3C;
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82499f50
	if (!cr0.eq) goto loc_82499F50;
	// lbz r11,1976(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// clrlwi r7,r11,25
	ctx.r7.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r7,r10
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r10.s32);
	// addi r8,r8,4996
	ctx.r8.s64 = ctx.r8.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82499f50
	if (!cr6.eq) goto loc_82499F50;
loc_82499F3C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82499eb4
	if (cr6.eq) goto loc_82499EB4;
	// bl 0x827903b0
	ctx.lr = 0x82499F48;
	sub_827903B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82499eb4
	if (!cr0.eq) goto loc_82499EB4;
loc_82499F50:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499bd0
	ctx.lr = 0x82499F5C;
	sub_82499BD0(ctx, base);
	// b 0x82499eb4
	goto loc_82499EB4;
loc_82499F60:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82499ea8
	if (cr6.eq) goto loc_82499EA8;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-20481
	xer.ca = ctx.r11.u32 > 20480;
	ctx.r11.s64 = ctx.r11.s64 + -20481;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499fa4
	if (cr0.eq) goto loc_82499FA4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82499eb4
	if (cr0.eq) goto loc_82499EB4;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82499eac
	goto loc_82499EAC;
loc_82499FA4:
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82499fb8
	if (cr6.eq) goto loc_82499FB8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
loc_82499FB8:
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// ori r11,r11,16905
	ctx.r11.u64 = ctx.r11.u64 | 16905;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
	// b 0x82499ec8
	goto loc_82499EC8;
}

__attribute__((alias("__imp__sub_82499FD0"))) PPC_WEAK_FUNC(sub_82499FD0);
PPC_FUNC_IMPL(__imp__sub_82499FD0) {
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
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// bgt cr6,0x8249a1e8
	if (cr6.gt) goto loc_8249A1E8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-18224
	ctx.r12.s64 = ctx.r12.s64 + -18224;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-24548
	ctx.r12.s64 = ctx.r12.s64 + -24548;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8249A188;
	case 1:
		goto loc_8249A168;
	case 2:
		goto loc_8249A1E8;
	case 3:
		goto loc_8249A1D0;
	case 4:
		goto loc_8249A1E8;
	case 5:
		goto loc_8249A174;
	case 6:
		goto loc_8249A17C;
	case 7:
		goto loc_8249A1E8;
	case 8:
		goto loc_8249A028;
	case 9:
		goto loc_8249A1E8;
	case 10:
		goto loc_8249A09C;
	case 11:
		goto loc_8249A0AC;
	case 12:
		goto loc_8249A01C;
	case 13:
		goto loc_8249A1E8;
	case 14:
		goto loc_8249A1E0;
	case 15:
		goto loc_8249A1E8;
	case 16:
		goto loc_8249A1E8;
	case 17:
		goto loc_8249A1E8;
	case 18:
		goto loc_8249A1E8;
	case 19:
		goto loc_8249A1E8;
	case 20:
		goto loc_8249A1E8;
	case 21:
		goto loc_8249A1E8;
	case 22:
		goto loc_8249A1E8;
	case 23:
		goto loc_8249A1E8;
	case 24:
		goto loc_8249A1E8;
	case 25:
		goto loc_8249A144;
	case 26:
		goto loc_8249A1E8;
	case 27:
		goto loc_8249A1E8;
	case 28:
		goto loc_8249A1E8;
	case 29:
		goto loc_8249A1E8;
	case 30:
		goto loc_8249A19C;
	case 31:
		goto loc_8249A1C0;
	default:
		return;
	}
loc_8249A01C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a200
	ctx.lr = 0x8249A024;
	sub_8249A200(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A028:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-30676(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r9,r11,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8249a054
	if (cr0.eq) goto loc_8249A054;
	// bl 0x827903b0
	ctx.lr = 0x8249A040;
	sub_827903B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne 0x8249a0a0
	if (!cr0.eq) goto loc_8249A0A0;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x8249a094
	goto loc_8249A094;
loc_8249A054:
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249a08c
	if (!cr0.eq) goto loc_8249A08C;
	// lbz r11,1976(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8249a09c
	if (cr6.eq) goto loc_8249A09C;
loc_8249A08C:
	// li r4,15
	ctx.r4.s64 = 15;
loc_8249A090:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8249A094:
	// bl 0x82499bd0
	ctx.lr = 0x8249A098;
	sub_82499BD0(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A09C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8249A0A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82499b68
	ctx.lr = 0x8249A0A8;
	sub_82499B68(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A0AC:
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8249a1e8
	if (!cr6.lt) goto loc_8249A1E8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8249a0d8
	if (cr0.eq) goto loc_8249A0D8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,40(r11)
	PPC_STORE_U8(ctx.r11.u32 + 40, ctx.r10.u8);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A0D8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(ctx.r11.s32, 35, xer);
	// blt cr6,0x8249a1e8
	if (cr6.lt) goto loc_8249A1E8;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// ble cr6,0x8249a1e8
	if (!cr6.gt) goto loc_8249A1E8;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,-4
	ctx.r11.s64 = -4;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lhz r8,244(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// lhz r10,7816(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7816);
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// adde r11,r8,r9
	temp.u8 = (ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a1e8
	if (cr0.eq) goto loc_8249A1E8;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8249a1e8
	if (!cr6.eq) goto loc_8249A1E8;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8249a090
	goto loc_8249A090;
loc_8249A144:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a1e8
	if (!cr0.eq) goto loc_8249A1E8;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x8249a1e8
	if (!cr6.eq) goto loc_8249A1E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a4f8
	ctx.lr = 0x8249A164;
	sub_8249A4F8(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A168:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a320
	ctx.lr = 0x8249A170;
	sub_8249A320(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A174:
	// li r4,25
	ctx.r4.s64 = 25;
	// b 0x8249a090
	goto loc_8249A090;
loc_8249A17C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a6e8
	ctx.lr = 0x8249A184;
	sub_8249A6E8(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A188:
	// lbz r11,64(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 64);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249a1e8
	if (cr0.eq) goto loc_8249A1E8;
	// li r4,20
	ctx.r4.s64 = 20;
	// b 0x8249a090
	goto loc_8249A090;
loc_8249A19C:
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249a1d0
	if (cr6.eq) goto loc_8249A1D0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8249a1e8
	if (!cr6.eq) goto loc_8249A1E8;
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8249a1e8
	if (!cr6.eq) goto loc_8249A1E8;
	// b 0x8249a08c
	goto loc_8249A08C;
loc_8249A1C0:
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249a1e8
	if (cr0.eq) goto loc_8249A1E8;
	// b 0x8249a09c
	goto loc_8249A09C;
loc_8249A1D0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499aa8
	ctx.lr = 0x8249A1DC;
	sub_82499AA8(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A1E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a448
	ctx.lr = 0x8249A1E8;
	sub_8249A448(ctx, base);
loc_8249A1E8:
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

__attribute__((alias("__imp__sub_8249A1FC"))) PPC_WEAK_FUNC(sub_8249A1FC);
PPC_FUNC_IMPL(__imp__sub_8249A1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249A200"))) PPC_WEAK_FUNC(sub_8249A200);
PPC_FUNC_IMPL(__imp__sub_8249A200) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f1,44(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a2d0
	if (cr0.eq) goto loc_8249A2D0;
	// lbz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 36);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x8249a2d0
	if (cr6.lt) goto loc_8249A2D0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// ble cr6,0x8249a268
	if (!cr6.gt) goto loc_8249A268;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8249a304
	if (cr6.eq) goto loc_8249A304;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8249a268
	if (cr6.eq) goto loc_8249A268;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x8249a2e0
	if (cr6.eq) goto loc_8249A2E0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// ble cr6,0x8249a2d0
	if (!cr6.gt) goto loc_8249A2D0;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bgt cr6,0x8249a2d0
	if (cr6.gt) goto loc_8249A2D0;
loc_8249A268:
	// lwz r11,60(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 60);
	// li r10,5
	ctx.r10.s64 = 5;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249a2d0
	if (!cr6.eq) goto loc_8249A2D0;
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8247db50
	ctx.lr = 0x8249A290;
	sub_8247DB50(ctx, base);
	// fabs f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,6064(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6064);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8249a2d0
	if (!cr6.lt) goto loc_8249A2D0;
	// lbz r11,1976(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1976);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// srawi r10,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a2d0
	if (cr0.eq) goto loc_8249A2D0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82499aa8
	ctx.lr = 0x8249A2D0;
	sub_82499AA8(ctx, base);
loc_8249A2D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8249A2E0:
	// lbz r11,68(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249a2d0
	if (cr0.eq) goto loc_8249A2D0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bgt cr6,0x8249a2d0
	if (cr6.gt) goto loc_8249A2D0;
loc_8249A2F4:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82499b68
	ctx.lr = 0x8249A300;
	sub_82499B68(ctx, base);
	// b 0x8249a2d0
	goto loc_8249A2D0;
loc_8249A304:
	// lbz r11,69(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 69);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8249a2d0
	if (!cr6.eq) goto loc_8249A2D0;
	// lwz r11,72(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 72);
	// cmpwi cr6,r11,12288
	cr6.compare<int32_t>(ctx.r11.s32, 12288, xer);
	// ble cr6,0x8249a2d0
	if (!cr6.gt) goto loc_8249A2D0;
	// b 0x8249a2f4
	goto loc_8249A2F4;
}

__attribute__((alias("__imp__sub_8249A320"))) PPC_WEAK_FUNC(sub_8249A320);
PPC_FUNC_IMPL(__imp__sub_8249A320) {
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
	// lbz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 36);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a3f8
	if (!cr0.eq) goto loc_8249A3F8;
	// lbz r11,35(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 35);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a3f8
	if (!cr0.eq) goto loc_8249A3F8;
	// lbz r11,34(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 34);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a3f8
	if (!cr0.eq) goto loc_8249A3F8;
	// lbz r11,37(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 37);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a3f0
	if (!cr0.eq) goto loc_8249A3F0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lis r4,-32240
	ctx.r4.s64 = -2112880640;
	// li r8,0
	ctx.r8.s64 = 0;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// lwz r3,-30676(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lfs f1,9988(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r10,r10,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249a3b4
	if (cr0.eq) goto loc_8249A3B4;
	// lwz r10,1488(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1488);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249a3c8
	if (!cr0.eq) goto loc_8249A3C8;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,33568
	ctx.r10.u64 = ctx.r10.u64 | 33568;
	// lfsx f1,r3,r10
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8249a3c8
	goto loc_8249A3C8;
loc_8249A3B4:
	// lwz r10,1764(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1764);
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x8249a3c8
	if (!cr6.eq) goto loc_8249A3C8;
	// lfs f1,1776(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 1776);
	ctx.f1.f64 = double(temp.f32);
loc_8249A3C8:
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8247db50
	ctx.lr = 0x8249A3D0;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3960);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x8249a3e8
	if (!cr6.gt) goto loc_8249A3E8;
	// li r8,1
	ctx.r8.s64 = 1;
loc_8249A3E8:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a3fc
	if (cr0.eq) goto loc_8249A3FC;
loc_8249A3F0:
	// li r7,1
	ctx.r7.s64 = 1;
	// b 0x8249a3fc
	goto loc_8249A3FC;
loc_8249A3F8:
	// li r6,1
	ctx.r6.s64 = 1;
loc_8249A3FC:
	// lwz r11,28(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8249a410
	if (!cr6.eq) goto loc_8249A410;
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x8249a428
	goto loc_8249A428;
loc_8249A410:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249a42c
	if (!cr0.eq) goto loc_8249A42C;
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249a42c
	if (!cr0.eq) goto loc_8249A42C;
	// lbz r11,42(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 42);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
loc_8249A428:
	// beq 0x8249a438
	if (cr0.eq) goto loc_8249A438;
loc_8249A42C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82499b68
	ctx.lr = 0x8249A438;
	sub_82499B68(ctx, base);
loc_8249A438:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249A448"))) PPC_WEAK_FUNC(sub_8249A448);
PPC_FUNC_IMPL(__imp__sub_8249A448) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,-30676(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r10,1764(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1764);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// beq 0x8249a4d8
	if (cr0.eq) goto loc_8249A4D8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8249a4bc
	if (cr6.eq) goto loc_8249A4BC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8249a4e4
	if (!cr6.eq) goto loc_8249A4E4;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249a4d8
	if (!cr0.eq) goto loc_8249A4D8;
	// lfs f1,1776(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 1776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x8249A498;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3896(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3896);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x8249a4d8
	if (!cr6.gt) goto loc_8249A4D8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82499bd0
	ctx.lr = 0x8249A4B8;
	sub_82499BD0(ctx, base);
	// b 0x8249a4e4
	goto loc_8249A4E4;
loc_8249A4BC:
	// lbz r11,1976(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1976);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// srawi r10,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a4e4
	if (cr0.eq) goto loc_8249A4E4;
loc_8249A4D8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82499aa8
	ctx.lr = 0x8249A4E4;
	sub_82499AA8(ctx, base);
loc_8249A4E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249A4F4"))) PPC_WEAK_FUNC(sub_8249A4F4);
PPC_FUNC_IMPL(__imp__sub_8249A4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249A4F8"))) PPC_WEAK_FUNC(sub_8249A4F8);
PPC_FUNC_IMPL(__imp__sub_8249A4F8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// addic. r9,r11,15124
	xer.ca = ctx.r11.u32 > 4294952171;
	ctx.r9.s64 = ctx.r11.s64 + 15124;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8249a584
	if (cr0.eq) goto loc_8249A584;
	// lbz r4,0(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8249a584
	if (cr0.eq) goto loc_8249A584;
	// clrlwi. r7,r4,24
	ctx.r7.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x8249a574
	if (cr0.eq) goto loc_8249A574;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249A53C:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x8249a574
	if (!cr6.lt) goto loc_8249A574;
	// lbz r10,1(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// rlwinm r8,r5,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,3(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 3);
	// stbx r8,r11,r6
	PPC_STORE_U8(ctx.r11.u32 + ctx.r6.u32, ctx.r8.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// blt cr6,0x8249a53c
	if (cr6.lt) goto loc_8249A53C;
loc_8249A574:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8249a608
	ctx.lr = 0x8249A580;
	sub_8249A608(ctx, base);
	// b 0x8249a588
	goto loc_8249A588;
loc_8249A584:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249A588:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8249a5f0
	if (cr6.eq) goto loc_8249A5F0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8249a5ac
	if (cr6.eq) goto loc_8249A5AC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249a5b4
	goto loc_8249A5B4;
loc_8249A5AC:
	// stw r3,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r3.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8249A5B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a5f0
	if (cr0.eq) goto loc_8249A5F0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,34(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8249a5dc
	if (!cr6.eq) goto loc_8249A5DC;
	// li r10,1500
	ctx.r10.s64 = 1500;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r10,84(r11)
	PPC_STORE_U16(ctx.r11.u32 + 84, ctx.r10.u16);
	// stb r9,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r9.u8);
loc_8249A5DC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82499bd0
	ctx.lr = 0x8249A5E8;
	sub_82499BD0(ctx, base);
	// stb r31,40(r30)
	PPC_STORE_U8(ctx.r30.u32 + 40, ctx.r31.u8);
	// stb r31,41(r30)
	PPC_STORE_U8(ctx.r30.u32 + 41, ctx.r31.u8);
loc_8249A5F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249A608"))) PPC_WEAK_FUNC(sub_8249A608);
PPC_FUNC_IMPL(__imp__sub_8249A608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x8249A610;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r9,244(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// lhz r10,7816(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7816);
	// subf. r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8249a644
	if (cr0.gt) goto loc_8249A644;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249a6dc
	goto loc_8249A6DC;
loc_8249A644:
	// clrlwi. r24,r4,24
	ctx.r24.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// li r27,0
	ctx.r27.s64 = 0;
	// beq 0x8249a6d8
	if (cr0.eq) goto loc_8249A6D8;
	// lwz r28,12(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8249A658:
	// lbzx r31,r29,r26
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r26.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mulli r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 * 228;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lhz r30,480(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// bl 0x82499c58
	ctx.lr = 0x8249A678;
	sub_82499C58(ctx, base);
	// mr. r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// beq 0x8249a6c4
	if (cr0.eq) goto loc_8249A6C4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8249a6c4
	if (cr6.eq) goto loc_8249A6C4;
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x8249a6a0
	if (!cr6.lt) goto loc_8249A6A0;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// b 0x8249a6c0
	goto loc_8249A6C0;
loc_8249A6A0:
	// bne cr6,0x8249a6c4
	if (!cr6.eq) goto loc_8249A6C4;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8248fb10
	ctx.lr = 0x8249A6B4;
	sub_8248FB10(ctx, base);
	// lwz r11,32(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x8249a6c4
	if (!cr6.eq) goto loc_8249A6C4;
loc_8249A6C0:
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
loc_8249A6C4:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// blt cr6,0x8249a658
	if (cr6.lt) goto loc_8249A658;
loc_8249A6D8:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8249A6DC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249A6E4"))) PPC_WEAK_FUNC(sub_8249A6E4);
PPC_FUNC_IMPL(__imp__sub_8249A6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249A6E8"))) PPC_WEAK_FUNC(sub_8249A6E8);
PPC_FUNC_IMPL(__imp__sub_8249A6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8249A6F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r30,32(r4)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x8249a7cc
	if (!cr6.lt) goto loc_8249A7CC;
	// clrlwi r28,r30,24
	ctx.r28.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r28,32
	cr6.compare<uint32_t>(ctx.r28.u32, 32, xer);
	// bge cr6,0x8249a7cc
	if (!cr6.lt) goto loc_8249A7CC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499c58
	ctx.lr = 0x8249A724;
	sub_82499C58(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x8249a748
	if (cr0.eq) goto loc_8249A748;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248fb10
	ctx.lr = 0x8249A73C;
	sub_8248FB10(ctx, base);
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r3.u32);
loc_8249A748:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8249a7c0
	if (!cr6.eq) goto loc_8249A7C0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8249a7c0
	if (cr6.eq) goto loc_8249A7C0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(ctx.r11.s32, 35, xer);
	// blt cr6,0x8249a7c0
	if (cr6.lt) goto loc_8249A7C0;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// ble cr6,0x8249a7c0
	if (!cr6.gt) goto loc_8249A7C0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r10,244(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 244);
	// lhz r9,7816(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7816);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x8249a7ac
	if (cr6.eq) goto loc_8249A7AC;
	// mulli r10,r28,228
	ctx.r10.s64 = ctx.r28.s64 * 228;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r11,480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8249a7c0
	if (!cr6.eq) goto loc_8249A7C0;
loc_8249A7AC:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8249a7c0
	if (!cr6.eq) goto loc_8249A7C0;
	// stw r6,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r6.u32);
loc_8249A7C0:
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82499bd0
	ctx.lr = 0x8249A7CC;
	sub_82499BD0(ctx, base);
loc_8249A7CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249A7D4"))) PPC_WEAK_FUNC(sub_8249A7D4);
PPC_FUNC_IMPL(__imp__sub_8249A7D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249A7D8"))) PPC_WEAK_FUNC(sub_8249A7D8);
PPC_FUNC_IMPL(__imp__sub_8249A7D8) {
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
	ctx.lr = 0x8249A7E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lha r31,0(r4)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 0));
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lha r30,2(r4)
	ctx.r30.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 2));
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249A800;
	sub_8227A2D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227b168
	ctx.lr = 0x8249A808;
	sub_8227B168(ctx, base);
	// add r31,r3,r31
	ctx.r31.u64 = ctx.r3.u64 + ctx.r31.u64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249A814;
	sub_8227A2D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227b168
	ctx.lr = 0x8249A81C;
	sub_8227B168(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// li r30,2
	ctx.r30.s64 = 2;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// bne cr6,0x8249a838
	if (!cr6.eq) goto loc_8249A838;
	// bl 0x827903b0
	ctx.lr = 0x8249A834;
	sub_827903B0(ctx, base);
	// b 0x8249a874
	goto loc_8249A874;
loc_8249A838:
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// ble cr6,0x8249a848
	if (!cr6.gt) goto loc_8249A848;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249a874
	goto loc_8249A874;
loc_8249A848:
	// bge cr6,0x8249a854
	if (!cr6.lt) goto loc_8249A854;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249a874
	goto loc_8249A874;
loc_8249A854:
	// bl 0x82484730
	ctx.lr = 0x8249A858;
	sub_82484730(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a870
	if (cr0.eq) goto loc_8249A870;
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 & ctx.r30.u64;
	// b 0x8249a874
	goto loc_8249A874;
loc_8249A870:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8249A874:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
loc_8249A880:
	// li r9,0
	ctx.r9.s64 = 0;
	// xori r8,r7,1
	ctx.r8.u64 = ctx.r7.u64 ^ 1;
	// rlwinm r6,r7,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
loc_8249A88C:
	// rlwinm r11,r8,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r6,r9
	ctx.r10.u64 = ctx.r6.u64 + ctx.r9.u64;
	// add r31,r11,r9
	ctx.r31.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
	// addi r28,r1,96
	ctx.r28.s64 = ctx.r1.s64 + 96;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// lwzx r31,r11,r28
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// srawi r31,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r31.s64 = ctx.r10.s32 >> 31;
	// xor r28,r10,r31
	ctx.r28.u64 = ctx.r10.u64 ^ ctx.r31.u64;
	// subf r31,r31,r28
	ctx.r31.s64 = ctx.r28.s64 - ctx.r31.s64;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// blt cr6,0x8249a8e4
	if (cr6.lt) goto loc_8249A8E4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r10,28
	ctx.r10.s64 = 28;
	// bgt cr6,0x8249a8d8
	if (cr6.gt) goto loc_8249A8D8;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249A8D8:
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// b 0x8249a9f0
	goto loc_8249A9F0;
loc_8249A8E4:
	// addi r10,r10,9
	ctx.r10.s64 = ctx.r10.s64 + 9;
	// cmplwi cr6,r10,18
	cr6.compare<uint32_t>(ctx.r10.u32, 18, xer);
	// bgt cr6,0x8249a9f0
	if (cr6.gt) goto loc_8249A9F0;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19888
	ctx.r12.s64 = ctx.r12.s64 + -19888;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-22248
	ctx.r12.s64 = ctx.r12.s64 + -22248;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_8249A918;
	case 1:
		goto loc_8249A924;
	case 2:
		goto loc_8249A934;
	case 3:
		goto loc_8249A93C;
	case 4:
		goto loc_8249A944;
	case 5:
		goto loc_8249A94C;
	case 6:
		goto loc_8249A954;
	case 7:
		goto loc_8249A95C;
	case 8:
		goto loc_8249A964;
	case 9:
		goto loc_8249A9B4;
	case 10:
		goto loc_8249A96C;
	case 11:
		goto loc_8249A974;
	case 12:
		goto loc_8249A97C;
	case 13:
		goto loc_8249A984;
	case 14:
		goto loc_8249A98C;
	case 15:
		goto loc_8249A994;
	case 16:
		goto loc_8249A99C;
	case 17:
		goto loc_8249A9A4;
	case 18:
		goto loc_8249A9AC;
	default:
		return;
	}
loc_8249A918:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stwx r30,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r30.u32);
	// b 0x8249a9f0
	goto loc_8249A9F0;
loc_8249A924:
	// li r31,3
	ctx.r31.s64 = 3;
loc_8249A928:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_8249A92C:
	// stwx r31,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r31.u32);
	// b 0x8249a9f0
	goto loc_8249A9F0;
loc_8249A934:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A93C:
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A944:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A94C:
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A954:
	// li r31,8
	ctx.r31.s64 = 8;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A95C:
	// li r31,9
	ctx.r31.s64 = 9;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A964:
	// li r31,10
	ctx.r31.s64 = 10;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A96C:
	// li r31,18
	ctx.r31.s64 = 18;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A974:
	// li r31,19
	ctx.r31.s64 = 19;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A97C:
	// li r31,20
	ctx.r31.s64 = 20;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A984:
	// li r31,21
	ctx.r31.s64 = 21;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A98C:
	// li r31,22
	ctx.r31.s64 = 22;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A994:
	// li r31,23
	ctx.r31.s64 = 23;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A99C:
	// li r31,24
	ctx.r31.s64 = 24;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A9A4:
	// li r31,25
	ctx.r31.s64 = 25;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A9AC:
	// li r31,26
	ctx.r31.s64 = 26;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A9B4:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8249a9c8
	if (!cr6.eq) goto loc_8249A9C8;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stwx r4,r5,r11
	PPC_STORE_U32(ctx.r5.u32 + ctx.r11.u32, ctx.r4.u32);
	// b 0x8249a9f0
	goto loc_8249A9F0;
loc_8249A9C8:
	// cmpw cr6,r3,r7
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r7.s32, xer);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x8249a9dc
	if (!cr6.eq) goto loc_8249A9DC;
	// li r31,17
	ctx.r31.s64 = 17;
	// b 0x8249a92c
	goto loc_8249A92C;
loc_8249A9DC:
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, xer);
	// bne cr6,0x8249a9ec
	if (!cr6.eq) goto loc_8249A9EC;
	// li r31,11
	ctx.r31.s64 = 11;
	// b 0x8249a92c
	goto loc_8249A92C;
loc_8249A9EC:
	// stwx r4,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r4.u32);
loc_8249A9F0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// blt cr6,0x8249a88c
	if (cr6.lt) goto loc_8249A88C;
	// addi r5,r5,8
	ctx.r5.s64 = ctx.r5.s64 + 8;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r5,16
	cr6.compare<int32_t>(ctx.r5.s32, 16, xer);
	// blt cr6,0x8249a880
	if (cr6.lt) goto loc_8249A880;
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,20(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r6,92(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// stw r9,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r9.u32);
	// stw r8,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r8.u32);
	// stw r7,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r7.u32);
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// stw r6,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r6.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249AA48"))) PPC_WEAK_FUNC(sub_8249AA48);
PPC_FUNC_IMPL(__imp__sub_8249AA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r11,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249aad0
	if (cr0.eq) goto loc_8249AAD0;
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249aad0
	if (cr0.eq) goto loc_8249AAD0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,-1
	ctx.r7.s64 = -1;
	// addi r11,r11,-20080
	ctx.r11.s64 = ctx.r11.s64 + -20080;
	// li r8,15
	ctx.r8.s64 = 15;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// addi r6,r11,332
	ctx.r6.s64 = ctx.r11.s64 + 332;
	// addi r5,r11,324
	ctx.r5.s64 = ctx.r11.s64 + 324;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// addi r3,r11,324
	ctx.r3.s64 = ctx.r11.s64 + 324;
	// li r9,13
	ctx.r9.s64 = 13;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lhz r10,7784(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7784);
	// lhz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 212);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfze r11,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r11,2,22,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// rlwinm r11,r11,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// rlwinm r31,r10,2,22,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FC;
	// rlwinm r10,r10,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FC;
	// stwx r8,r7,r6
	PPC_STORE_U32(ctx.r7.u32 + ctx.r6.u32, ctx.r8.u32);
	// stwx r8,r11,r5
	PPC_STORE_U32(ctx.r11.u32 + ctx.r5.u32, ctx.r8.u32);
	// stwx r9,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r9.u32);
	// stwx r9,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r9.u32);
loc_8249AAD0:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249AAD8"))) PPC_WEAK_FUNC(sub_8249AAD8);
PPC_FUNC_IMPL(__imp__sub_8249AAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, xer);
	// blt cr6,0x8249ab00
	if (cr6.lt) goto loc_8249AB00;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// ble cr6,0x8249ab6c
	if (!cr6.gt) goto loc_8249AB6C;
	// cmpwi cr6,r10,17
	cr6.compare<int32_t>(ctx.r10.s32, 17, xer);
	// beq cr6,0x8249ab38
	if (cr6.eq) goto loc_8249AB38;
loc_8249AB00:
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// ble cr6,0x8249ab50
	if (!cr6.gt) goto loc_8249AB50;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// xori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 ^ 2;
	// lhax r9,r9,r4
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r4.u32));
	// lhax r10,r10,r4
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r4.u32));
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// ble cr6,0x8249abac
	if (!cr6.gt) goto loc_8249ABAC;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x8249abac
	if (!cr6.eq) goto loc_8249ABAC;
loc_8249AB38:
	// lhz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// lhz r10,2(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// stw r6,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r6.u32);
	// sth r11,40(r3)
	PPC_STORE_U16(ctx.r3.u32 + 40, ctx.r11.u16);
	// sth r10,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r10.u16);
	// b 0x8249abac
	goto loc_8249ABAC;
loc_8249AB50:
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhax r11,r11,r4
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r4.u32));
	// lhax r9,r9,r4
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r4.u32));
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x8249ab84
	if (cr6.lt) goto loc_8249AB84;
loc_8249AB6C:
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r11,40(r3)
	PPC_STORE_U16(ctx.r3.u32 + 40, ctx.r11.u16);
	// sth r11,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r11.u16);
	// stw r10,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
	// b 0x8249abac
	goto loc_8249ABAC;
loc_8249AB84:
	// addi r11,r10,20
	ctx.r11.s64 = ctx.r10.s64 + 20;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhax r10,r11,r3
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32));
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x8249abac
	if (!cr6.lt) goto loc_8249ABAC;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sthx r10,r11,r3
	PPC_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u16);
	// stw r9,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r9.u32);
loc_8249ABAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249ABB4"))) PPC_WEAK_FUNC(sub_8249ABB4);
PPC_FUNC_IMPL(__imp__sub_8249ABB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249ABB8"))) PPC_WEAK_FUNC(sub_8249ABB8);
PPC_FUNC_IMPL(__imp__sub_8249ABB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8249ABC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r5,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r5,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// xori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 ^ 2;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lhax r10,r10,r4
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r4.u32));
	// lhax r9,r11,r4
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r4.u32));
	// subf r11,r9,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r8,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// xor r7,r11,r8
	ctx.r7.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf. r8,r8,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x8249ac10
	if (cr0.eq) goto loc_8249AC10;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8249ac08
	if (!cr6.gt) goto loc_8249AC08;
	// addi r11,r11,17
	ctx.r11.s64 = ctx.r11.s64 + 17;
	// b 0x8249ac7c
	goto loc_8249AC7C;
loc_8249AC08:
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// b 0x8249ac7c
	goto loc_8249AC7C;
loc_8249AC10:
	// add. r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249ac78
	if (cr0.eq) goto loc_8249AC78;
	// bl 0x82484730
	ctx.lr = 0x8249AC1C;
	sub_82484730(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249ac78
	if (cr0.eq) goto loc_8249AC78;
	// bl 0x8227a2d0
	ctx.lr = 0x8249AC28;
	sub_8227A2D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227b168
	ctx.lr = 0x8249AC30;
	sub_8227B168(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227a2d0
	ctx.lr = 0x8249AC38;
	sub_8227A2D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227b168
	ctx.lr = 0x8249AC40;
	sub_8227B168(ctx, base);
	// lha r11,2(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 2));
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x8249ac60
	if (!cr6.eq) goto loc_8249AC60;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8249ac68
	if (cr6.gt) goto loc_8249AC68;
	// beq cr6,0x8249ac78
	if (cr6.eq) goto loc_8249AC78;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x8249ac7c
	goto loc_8249AC7C;
loc_8249AC60:
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// bge cr6,0x8249ac70
	if (!cr6.lt) goto loc_8249AC70;
loc_8249AC68:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x8249ac7c
	goto loc_8249AC7C;
loc_8249AC70:
	// li r11,11
	ctx.r11.s64 = 11;
	// bne cr6,0x8249ac7c
	if (!cr6.eq) goto loc_8249AC7C;
loc_8249AC78:
	// li r11,14
	ctx.r11.s64 = 14;
loc_8249AC7C:
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249AC8C"))) PPC_WEAK_FUNC(sub_8249AC8C);
PPC_FUNC_IMPL(__imp__sub_8249AC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249AC90"))) PPC_WEAK_FUNC(sub_8249AC90);
PPC_FUNC_IMPL(__imp__sub_8249AC90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x8249AC98;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8249acc0
	if (cr6.eq) goto loc_8249ACC0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r24,244(r11)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r11.u32 + 244);
	// lhz r23,7816(r11)
	ctx.r23.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7816);
	// b 0x8249acc8
	goto loc_8249ACC8;
loc_8249ACC0:
	// li r24,0
	ctx.r24.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
loc_8249ACC8:
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249ACD4;
	sub_8227A2D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227b168
	ctx.lr = 0x8249ACDC;
	sub_8227B168(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249ACE8;
	sub_8227A2D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227b168
	ctx.lr = 0x8249ACF0;
	sub_8227B168(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// li r25,28
	ctx.r25.s64 = 28;
	// li r26,18
	ctx.r26.s64 = 18;
	// li r27,14
	ctx.r27.s64 = 14;
loc_8249AD08:
	// addi r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 2;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249ad70
	if (cr6.eq) goto loc_8249AD70;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8249ad60
	if (cr6.eq) goto loc_8249AD60;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8249ad50
	if (cr6.eq) goto loc_8249AD50;
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(ctx.r11.s32, 28, xer);
	// beq cr6,0x8249ad40
	if (cr6.eq) goto loc_8249AD40;
	// addi r10,r31,6
	ctx.r10.s64 = ctx.r31.s64 + 6;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x8249ad9c
	goto loc_8249AD9C;
loc_8249AD40:
	// addi r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 6;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r25.u32);
	// b 0x8249ada4
	goto loc_8249ADA4;
loc_8249AD50:
	// addi r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 6;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r26.u32);
	// b 0x8249ada4
	goto loc_8249ADA4;
loc_8249AD60:
	// addi r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 6;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r27,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r27.u32);
	// b 0x8249ada4
	goto loc_8249ADA4;
loc_8249AD70:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// xori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 ^ 4;
	// rlwinm r8,r31,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwzx r9,r8,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8249AD9C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r11,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r11.u32);
loc_8249ADA4:
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249aec0
	if (cr6.eq) goto loc_8249AEC0;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8249ae14
	if (cr6.eq) goto loc_8249AE14;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x8249ae04
	if (cr6.eq) goto loc_8249AE04;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8249ae04
	if (cr6.eq) goto loc_8249AE04;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x8249ae04
	if (cr6.eq) goto loc_8249AE04;
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(ctx.r11.s32, 28, xer);
	// beq cr6,0x8249adf4
	if (cr6.eq) goto loc_8249ADF4;
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r9.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249ADF4:
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r25.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249AE04:
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r26.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249AE14:
	// bl 0x82484730
	ctx.lr = 0x8249AE18;
	sub_82484730(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249aeb0
	if (cr0.eq) goto loc_8249AEB0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x8249ae40
	if (!cr6.eq) goto loc_8249AE40;
	// subf r11,r23,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r23.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x8249ae80
	goto loc_8249AE80;
loc_8249AE40:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// xori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 ^ 4;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwzx r7,r11,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// subf r11,r8,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwzx r10,r10,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_8249AE80:
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x8249ae98
	if (!cr6.gt) goto loc_8249AE98;
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x8249aea8
	goto loc_8249AEA8;
loc_8249AE98:
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r11,r11,14
	ctx.r11.s64 = ctx.r11.s64 + 14;
loc_8249AEA8:
	// stwx r11,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r11.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249AEB0:
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r27,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r27.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249AEC0:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// xori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 ^ 4;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwzx r10,r10,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r10,2
	ctx.r10.s64 = 2;
	// cmpwi cr6,r11,-10
	cr6.compare<int32_t>(ctx.r11.s32, -10, xer);
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// beq cr6,0x8249af10
	if (cr6.eq) goto loc_8249AF10;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249AF10:
	// stwx r10,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u32);
loc_8249AF14:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x8249ad08
	if (cr6.lt) goto loc_8249AD08;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249AF2C"))) PPC_WEAK_FUNC(sub_8249AF2C);
PPC_FUNC_IMPL(__imp__sub_8249AF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249AF30"))) PPC_WEAK_FUNC(sub_8249AF30);
PPC_FUNC_IMPL(__imp__sub_8249AF30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r10,48(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 48);
	// li r8,255
	ctx.r8.s64 = 255;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x8249af64
	if (!cr6.eq) goto loc_8249AF64;
	// lbz r10,46(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 46);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8249af84
	if (!cr6.eq) goto loc_8249AF84;
	// lbz r10,54(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 54);
	// stb r4,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r4.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r10.u8);
	// b 0x8249af84
	goto loc_8249AF84;
loc_8249AF64:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8249af84
	if (cr6.eq) goto loc_8249AF84;
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// bne cr6,0x8249af84
	if (!cr6.eq) goto loc_8249AF84;
	// stb r8,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r8.u8);
loc_8249AF84:
	// lbz r9,49(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 49);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x8249afec
	if (!cr6.eq) goto loc_8249AFEC;
	// lbz r10,47(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 47);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8249b02c
	if (!cr6.eq) goto loc_8249B02C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stb r4,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r4.u8);
	// stw r5,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r5.u32);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249afc0
	if (cr0.eq) goto loc_8249AFC0;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8249b028
	goto loc_8249B028;
loc_8249AFC0:
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8249b028
	goto loc_8249B028;
loc_8249AFEC:
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// beq cr6,0x8249b008
	if (cr6.eq) goto loc_8249B008;
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// bne cr6,0x8249b02c
	if (!cr6.eq) goto loc_8249B02C;
loc_8249B008:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x8249b02c
	if (!cr6.eq) goto loc_8249B02C;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r8,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r8.u8);
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r10,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
loc_8249B028:
	// stb r11,50(r3)
	PPC_STORE_U8(ctx.r3.u32 + 50, ctx.r11.u8);
loc_8249B02C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249B034"))) PPC_WEAK_FUNC(sub_8249B034);
PPC_FUNC_IMPL(__imp__sub_8249B034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249B038"))) PPC_WEAK_FUNC(sub_8249B038);
PPC_FUNC_IMPL(__imp__sub_8249B038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249B040;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x8227a2d0
	ctx.lr = 0x8249B050;
	sub_8227A2D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227a240
	ctx.lr = 0x8249B058;
	sub_8227A240(ctx, base);
	// lbz r11,15(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x8249b06c
	if (cr0.eq) goto loc_8249B06C;
	// lbz r11,808(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 808);
loc_8249B06C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b080
	if (!cr0.eq) goto loc_8249B080;
	// bl 0x82483aa8
	ctx.lr = 0x8249B078;
	sub_82483AA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b108
	if (cr0.eq) goto loc_8249B108;
loc_8249B080:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r31,r30,2,22,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0x3FC;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lhz r9,244(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// lhz r10,7816(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7816);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249B0B4;
	sub_8227A2D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227b168
	ctx.lr = 0x8249B0BC;
	sub_8227B168(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249B0D0;
	sub_8227A2D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227b168
	ctx.lr = 0x8249B0D8;
	sub_8227B168(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r10,r30,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0x3FC;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// xori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 ^ 4;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8249b10c
	if (cr6.gt) goto loc_8249B10C;
loc_8249B108:
	// li r30,255
	ctx.r30.s64 = 255;
loc_8249B10C:
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249B11C"))) PPC_WEAK_FUNC(sub_8249B11C);
PPC_FUNC_IMPL(__imp__sub_8249B11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249B120"))) PPC_WEAK_FUNC(sub_8249B120);
PPC_FUNC_IMPL(__imp__sub_8249B120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249B128;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r9,-30676(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8249b14c
	if (cr6.eq) goto loc_8249B14C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x8249b150
	if (!cr6.eq) goto loc_8249B150;
loc_8249B14C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249B150:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249b164
	if (!cr0.eq) goto loc_8249B164;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b168
	if (!cr6.eq) goto loc_8249B168;
loc_8249B164:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B168:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b1cc
	if (cr0.eq) goto loc_8249B1CC;
	// li r30,0
	ctx.r30.s64 = 0;
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8249B17C:
	// bl 0x8227a2d0
	ctx.lr = 0x8249B180;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r30,48
	cr6.compare<uint32_t>(ctx.r30.u32, 48, xer);
	// li r5,36
	ctx.r5.s64 = 36;
	// blt cr6,0x8249b194
	if (cr6.lt) goto loc_8249B194;
	// addi r4,r3,2100
	ctx.r4.s64 = ctx.r3.s64 + 2100;
	// b 0x8249b19c
	goto loc_8249B19C;
loc_8249B194:
	// add r11,r31,r3
	ctx.r11.u64 = ctx.r31.u64 + ctx.r3.u64;
	// addi r4,r11,2100
	ctx.r4.s64 = ctx.r11.s64 + 2100;
loc_8249B19C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x8249B1A4;
	sub_82A12C20(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x8249b1c4
	if (cr6.eq) goto loc_8249B1C4;
	// addi r31,r31,36
	ctx.r31.s64 = ctx.r31.s64 + 36;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r31,1728
	cr6.compare<uint32_t>(ctx.r31.u32, 1728, xer);
	// blt cr6,0x8249b17c
	if (cr6.lt) goto loc_8249B17C;
	// b 0x8249b228
	goto loc_8249B228;
loc_8249B1C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x8249b22c
	goto loc_8249B22C;
loc_8249B1CC:
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249b228
	if (!cr6.eq) goto loc_8249B228;
	// li r30,0
	ctx.r30.s64 = 0;
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8249B1E4:
	// bl 0x8227a2d0
	ctx.lr = 0x8249B1E8;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// li r5,26
	ctx.r5.s64 = 26;
	// blt cr6,0x8249b1fc
	if (cr6.lt) goto loc_8249B1FC;
	// addi r4,r3,1232
	ctx.r4.s64 = ctx.r3.s64 + 1232;
	// b 0x8249b204
	goto loc_8249B204;
loc_8249B1FC:
	// add r11,r31,r3
	ctx.r11.u64 = ctx.r31.u64 + ctx.r3.u64;
	// addi r4,r11,1232
	ctx.r4.s64 = ctx.r11.s64 + 1232;
loc_8249B204:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x8249B20C;
	sub_82A12C20(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x8249b1c4
	if (cr6.eq) goto loc_8249B1C4;
	// addi r31,r31,26
	ctx.r31.s64 = ctx.r31.s64 + 26;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r31,832
	cr6.compare<uint32_t>(ctx.r31.u32, 832, xer);
	// blt cr6,0x8249b1e4
	if (cr6.lt) goto loc_8249B1E4;
loc_8249B228:
	// li r3,255
	ctx.r3.s64 = 255;
loc_8249B22C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249B234"))) PPC_WEAK_FUNC(sub_8249B234);
PPC_FUNC_IMPL(__imp__sub_8249B234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249B238"))) PPC_WEAK_FUNC(sub_8249B238);
PPC_FUNC_IMPL(__imp__sub_8249B238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8249B240;
	__savegprlr_26(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// lwz r9,-30676(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8249b270
	if (cr6.eq) goto loc_8249B270;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x8249b274
	if (!cr6.eq) goto loc_8249B274;
loc_8249B270:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249B274:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249b288
	if (!cr0.eq) goto loc_8249B288;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b28c
	if (!cr6.eq) goto loc_8249B28C;
loc_8249B288:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B28C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b2a0
	if (cr0.eq) goto loc_8249B2A0;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(ctx.r11.u32, 48, xer);
	// bge cr6,0x8249b2b8
	if (!cr6.lt) goto loc_8249B2B8;
loc_8249B2A0:
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249b2c8
	if (!cr6.eq) goto loc_8249B2C8;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x8249b2c8
	if (cr6.lt) goto loc_8249B2C8;
loc_8249B2B8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8249b7d8
	ctx.lr = 0x8249B2C0;
	sub_8249B7D8(ctx, base);
	// lwz r9,-30676(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
loc_8249B2C8:
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// ori r29,r10,65535
	ctx.r29.u64 = ctx.r10.u64 | 65535;
	// beq 0x8249b300
	if (cr0.eq) goto loc_8249B300;
loc_8249B2DC:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8249b8d8
	ctx.lr = 0x8249B2E4;
	sub_8249B8D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b2fc
	if (!cr0.eq) goto loc_8249B2FC;
	// add r11,r26,r29
	ctx.r11.u64 = ctx.r26.u64 + ctx.r29.u64;
	// clrlwi. r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bne 0x8249b2dc
	if (!cr0.eq) goto loc_8249B2DC;
loc_8249B2FC:
	// lwz r9,-30676(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
loc_8249B300:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x8249b310
	if (!cr6.eq) goto loc_8249B310;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249b4cc
	goto loc_8249B4CC;
loc_8249B310:
	// lwz r10,2020(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x8249b328
	if (cr6.eq) goto loc_8249B328;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b32c
	if (!cr6.eq) goto loc_8249B32C;
loc_8249B328:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B32C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b340
	if (!cr0.eq) goto loc_8249B340;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b344
	if (!cr6.eq) goto loc_8249B344;
loc_8249B340:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B344:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b448
	if (cr0.eq) goto loc_8249B448;
	// bl 0x8249b6d8
	ctx.lr = 0x8249B350;
	sub_8249B6D8(ctx, base);
	// cmplwi cr6,r27,255
	cr6.compare<uint32_t>(ctx.r27.u32, 255, xer);
	// bne cr6,0x8249b3a0
	if (!cr6.eq) goto loc_8249B3A0;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lhz r3,2066(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2066);
	// bl 0x8249b120
	ctx.lr = 0x8249B364;
	sub_8249B120(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B378;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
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
	// beq 0x8249b3a0
	if (cr0.eq) goto loc_8249B3A0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8249b5f0
	ctx.lr = 0x8249B39C;
	sub_8249B5F0(ctx, base);
	// lwz r27,28(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_8249B3A0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8249B3A4:
	// clrlwi r31,r30,16
	ctx.r31.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B3B4;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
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
	// beq 0x8249b408
	if (cr0.eq) goto loc_8249B408;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// ori r28,r28,1
	ctx.r28.u64 = ctx.r28.u64 | 1;
	// bl 0x8249b5f0
	ctx.lr = 0x8249B3DC;
	sub_8249B5F0(ctx, base);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bne cr6,0x8249b408
	if (!cr6.eq) goto loc_8249B408;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r28,r28,2
	ctx.r28.u64 = ctx.r28.u64 | 2;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B3F8;
	sub_8249B4D8(ctx, base);
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8249b40c
	if (cr6.eq) goto loc_8249B40C;
loc_8249B408:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249B40C:
	// rlwinm. r10,r28,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x8249b41c
	if (cr0.eq) goto loc_8249B41C;
	// rlwinm r28,r28,0,31,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_8249B41C:
	// clrlwi. r10,r28,31
	ctx.r10.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249b428
	if (cr0.eq) goto loc_8249B428;
	// rlwinm r28,r28,0,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFE;
loc_8249B428:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b440
	if (!cr0.eq) goto loc_8249B440;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,48
	cr6.compare<uint32_t>(ctx.r30.u32, 48, xer);
	// blt cr6,0x8249b3a4
	if (cr6.lt) goto loc_8249B3A4;
	// b 0x8249b4c8
	goto loc_8249B4C8;
loc_8249B440:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x8249b4cc
	goto loc_8249B4CC;
loc_8249B448:
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249b4c8
	if (!cr6.eq) goto loc_8249B4C8;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8249B458:
	// clrlwi r31,r30,16
	ctx.r31.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B468;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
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
	// beq 0x8249b4a0
	if (cr0.eq) goto loc_8249B4A0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r28,r28,4
	ctx.r28.u64 = ctx.r28.u64 | 4;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B490;
	sub_8249B4D8(ctx, base);
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8249b4a4
	if (cr6.eq) goto loc_8249B4A4;
loc_8249B4A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249B4A4:
	// rlwinm. r10,r28,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x8249b4b4
	if (cr0.eq) goto loc_8249B4B4;
	// rlwinm r28,r28,0,30,28
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_8249B4B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b440
	if (!cr0.eq) goto loc_8249B440;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x8249b458
	if (cr6.lt) goto loc_8249B458;
loc_8249B4C8:
	// li r3,255
	ctx.r3.s64 = 255;
loc_8249B4CC:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249B4D4"))) PPC_WEAK_FUNC(sub_8249B4D4);
PPC_FUNC_IMPL(__imp__sub_8249B4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249B4D8"))) PPC_WEAK_FUNC(sub_8249B4D8);
PPC_FUNC_IMPL(__imp__sub_8249B4D8) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// lwz r8,-30676(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// sth r11,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r11.u16);
	// sth r11,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r11.u16);
	// sth r11,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r11.u16);
	// sth r11,90(r1)
	PPC_STORE_U16(ctx.r1.u32 + 90, ctx.r11.u16);
	// lwz r10,2020(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2020);
	// sth r11,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r11.u16);
	// sth r11,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r11.u16);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// sth r11,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r11.u16);
	// sth r11,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r11.u16);
	// sth r11,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r11.u16);
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r11.u8);
	// beq cr6,0x8249b54c
	if (cr6.eq) goto loc_8249B54C;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// bne cr6,0x8249b550
	if (!cr6.eq) goto loc_8249B550;
loc_8249B54C:
	// li r9,1
	ctx.r9.s64 = 1;
loc_8249B550:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8249b560
	if (!cr0.eq) goto loc_8249B560;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x8249b564
	if (!cr6.eq) goto loc_8249B564;
loc_8249B560:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B564:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b5c0
	if (cr0.eq) goto loc_8249B5C0;
	// clrlwi r30,r4,16
	ctx.r30.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r30,48
	cr6.compare<uint32_t>(ctx.r30.u32, 48, xer);
	// bge cr6,0x8249b594
	if (!cr6.lt) goto loc_8249B594;
	// bl 0x8227a2d0
	ctx.lr = 0x8249B57C;
	sub_8227A2D0(ctx, base);
	// mulli r11,r30,36
	ctx.r11.s64 = ctx.r30.s64 * 36;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,2100
	ctx.r4.s64 = ctx.r11.s64 + 2100;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x8249B594;
	sub_82A12C20(ctx, base);
loc_8249B594:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_8249B598:
	// li r5,26
	ctx.r5.s64 = 26;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8249B5A4;
	sub_82A12C20(ctx, base);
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
loc_8249B5C0:
	// lwz r11,2020(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249b594
	if (!cr6.eq) goto loc_8249B594;
	// clrlwi r30,r4,16
	ctx.r30.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x8249b594
	if (!cr6.lt) goto loc_8249B594;
	// bl 0x8227a2d0
	ctx.lr = 0x8249B5DC;
	sub_8227A2D0(ctx, base);
	// mulli r11,r30,26
	ctx.r11.s64 = ctx.r30.s64 * 26;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r4,r11,1232
	ctx.r4.s64 = ctx.r11.s64 + 1232;
	// b 0x8249b598
	goto loc_8249B598;
}

__attribute__((alias("__imp__sub_8249B5EC"))) PPC_WEAK_FUNC(sub_8249B5EC);
PPC_FUNC_IMPL(__imp__sub_8249B5EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249B5F0"))) PPC_WEAK_FUNC(sub_8249B5F0);
PPC_FUNC_IMPL(__imp__sub_8249B5F0) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// sth r11,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r11.u16);
	// sth r11,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r11.u16);
	// sth r11,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r11.u16);
	// sth r11,90(r1)
	PPC_STORE_U16(ctx.r1.u32 + 90, ctx.r11.u16);
	// lwz r10,2020(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2020);
	// sth r11,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r11.u16);
	// sth r11,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r11.u16);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// sth r11,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r11.u16);
	// sth r11,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r11.u16);
	// sth r11,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r11.u16);
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r11.u8);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// sth r11,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r11.u16);
	// beq cr6,0x8249b66c
	if (cr6.eq) goto loc_8249B66C;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// bne cr6,0x8249b670
	if (!cr6.eq) goto loc_8249B670;
loc_8249B66C:
	// li r9,1
	ctx.r9.s64 = 1;
loc_8249B670:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8249b680
	if (!cr0.eq) goto loc_8249B680;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x8249b684
	if (!cr6.eq) goto loc_8249B684;
loc_8249B680:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B684:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b6ac
	if (cr0.eq) goto loc_8249B6AC;
	// clrlwi r31,r4,16
	ctx.r31.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r31,48
	cr6.compare<uint32_t>(ctx.r31.u32, 48, xer);
	// bge cr6,0x8249b6ac
	if (!cr6.lt) goto loc_8249B6AC;
	// bl 0x8227a2d0
	ctx.lr = 0x8249B69C;
	sub_8227A2D0(ctx, base);
	// mulli r11,r31,36
	ctx.r11.s64 = ctx.r31.s64 * 36;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r4,r11,2100
	ctx.r4.s64 = ctx.r11.s64 + 2100;
	// b 0x8249b6b0
	goto loc_8249B6B0;
loc_8249B6AC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_8249B6B0:
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8249B6BC;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_8249B6D8"))) PPC_WEAK_FUNC(sub_8249B6D8);
PPC_FUNC_IMPL(__imp__sub_8249B6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8249B6E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,2020(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2020);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8249b710
	if (cr6.eq) goto loc_8249B710;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x8249b714
	if (!cr6.eq) goto loc_8249B714;
loc_8249B710:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249B714:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249b728
	if (!cr0.eq) goto loc_8249B728;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b72c
	if (!cr6.eq) goto loc_8249B72C;
loc_8249B728:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B72C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b7cc
	if (cr0.eq) goto loc_8249B7CC;
	// li r30,255
	ctx.r30.s64 = 255;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8249B740:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B74C;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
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
	// beq 0x8249b788
	if (cr0.eq) goto loc_8249B788;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r28,r28,1
	ctx.r28.u64 = ctx.r28.u64 | 1;
	// bl 0x8249b5f0
	ctx.lr = 0x8249B778;
	sub_8249B5F0(ctx, base);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x8249b78c
	if (!cr6.eq) goto loc_8249B78C;
loc_8249B788:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249B78C:
	// clrlwi. r10,r28,31
	ctx.r10.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x8249b79c
	if (cr0.eq) goto loc_8249B79C;
	// rlwinm r28,r28,0,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFE;
loc_8249B79C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b7b8
	if (cr0.eq) goto loc_8249B7B8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8249b5f0
	ctx.lr = 0x8249B7B0;
	sub_8249B5F0(ctx, base);
	// lwz r30,28(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_8249B7B8:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,48
	cr6.compare<uint32_t>(ctx.r31.u32, 48, xer);
	// blt cr6,0x8249b740
	if (cr6.lt) goto loc_8249B740;
loc_8249B7CC:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249B7D8"))) PPC_WEAK_FUNC(sub_8249B7D8);
PPC_FUNC_IMPL(__imp__sub_8249B7D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8249B7E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lwz r9,-30676(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8249b814
	if (cr6.eq) goto loc_8249B814;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x8249b818
	if (!cr6.eq) goto loc_8249B818;
loc_8249B814:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249B818:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249b82c
	if (!cr0.eq) goto loc_8249B82C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b830
	if (!cr6.eq) goto loc_8249B830;
loc_8249B82C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B830:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b8c8
	if (cr0.eq) goto loc_8249B8C8;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8249B840:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B84C;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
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
	// beq 0x8249b888
	if (cr0.eq) goto loc_8249B888;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r30,r30,1
	ctx.r30.u64 = ctx.r30.u64 | 1;
	// bl 0x8249b5f0
	ctx.lr = 0x8249B878;
	sub_8249B5F0(ctx, base);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8249b88c
	if (cr6.eq) goto loc_8249B88C;
loc_8249B888:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249B88C:
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x8249b89c
	if (cr0.eq) goto loc_8249B89C;
	// rlwinm r30,r30,0,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFE;
loc_8249B89C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b8b0
	if (cr0.eq) goto loc_8249B8B0;
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
loc_8249B8B0:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,48
	cr6.compare<uint32_t>(ctx.r31.u32, 48, xer);
	// blt cr6,0x8249b840
	if (cr6.lt) goto loc_8249B840;
	// b 0x8249b8cc
	goto loc_8249B8CC;
loc_8249B8C8:
	// lbz r28,2036(r9)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2036);
loc_8249B8CC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249B8D8"))) PPC_WEAK_FUNC(sub_8249B8D8);
PPC_FUNC_IMPL(__imp__sub_8249B8D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8249B8E0;
	__savegprlr_25(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r10,-30676(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lwz r11,2020(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2020);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8249b918
	if (cr6.eq) goto loc_8249B918;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// bne cr6,0x8249b91c
	if (!cr6.eq) goto loc_8249B91C;
loc_8249B918:
	// li r9,1
	ctx.r9.s64 = 1;
loc_8249B91C:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8249b930
	if (!cr0.eq) goto loc_8249B930;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b934
	if (!cr6.eq) goto loc_8249B934;
loc_8249B930:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B934:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249ba48
	if (cr0.eq) goto loc_8249BA48;
	// bl 0x8249b6d8
	ctx.lr = 0x8249B940;
	sub_8249B6D8(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r27,255
	cr6.compare<uint32_t>(ctx.r27.u32, 255, xer);
	// ori r28,r11,65535
	ctx.r28.u64 = ctx.r11.u64 | 65535;
	// bne cr6,0x8249b998
	if (!cr6.eq) goto loc_8249B998;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lhz r3,2066(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2066);
	// bl 0x8249b120
	ctx.lr = 0x8249B95C;
	sub_8249B120(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B970;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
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
	// beq 0x8249b998
	if (cr0.eq) goto loc_8249B998;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8249b5f0
	ctx.lr = 0x8249B994;
	sub_8249B5F0(ctx, base);
	// lwz r27,28(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_8249B998:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8249B99C:
	// clrlwi r31,r30,16
	ctx.r31.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B9AC;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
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
	// beq 0x8249ba04
	if (cr0.eq) goto loc_8249BA04;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// ori r29,r29,1
	ctx.r29.u64 = ctx.r29.u64 | 1;
	// bl 0x8249b5f0
	ctx.lr = 0x8249B9D4;
	sub_8249B5F0(ctx, base);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bne cr6,0x8249ba04
	if (!cr6.eq) goto loc_8249BA04;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r29,r29,2
	ctx.r29.u64 = ctx.r29.u64 | 2;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B9F0;
	sub_8249B4D8(ctx, base);
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8249ba08
	if (cr6.eq) goto loc_8249BA08;
loc_8249BA04:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249BA08:
	// rlwinm. r10,r29,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x8249ba18
	if (cr0.eq) goto loc_8249BA18;
	// rlwinm r29,r29,0,31,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_8249BA18:
	// clrlwi. r10,r29,31
	ctx.r10.u64 = ctx.r29.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249ba24
	if (cr0.eq) goto loc_8249BA24;
	// rlwinm r29,r29,0,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFFFFFFFE;
loc_8249BA24:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249ba38
	if (cr0.eq) goto loc_8249BA38;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r26,r11,24
	ctx.r26.u64 = ctx.r11.u32 & 0xFF;
loc_8249BA38:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,48
	cr6.compare<uint32_t>(ctx.r30.u32, 48, xer);
	// blt cr6,0x8249b99c
	if (cr6.lt) goto loc_8249B99C;
	// b 0x8249bae0
	goto loc_8249BAE0;
loc_8249BA48:
	// lwz r11,2020(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249bae0
	if (!cr6.eq) goto loc_8249BAE0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r28,r11,65535
	ctx.r28.u64 = ctx.r11.u64 | 65535;
loc_8249BA60:
	// clrlwi r31,r30,16
	ctx.r31.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249b4d8
	ctx.lr = 0x8249BA70;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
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
	// beq 0x8249baac
	if (cr0.eq) goto loc_8249BAAC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r29,r29,4
	ctx.r29.u64 = ctx.r29.u64 | 4;
	// bl 0x8249b4d8
	ctx.lr = 0x8249BA98;
	sub_8249B4D8(ctx, base);
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8249bab0
	if (cr6.eq) goto loc_8249BAB0;
loc_8249BAAC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249BAB0:
	// rlwinm. r10,r29,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x8249bac0
	if (cr0.eq) goto loc_8249BAC0;
	// rlwinm r29,r29,0,30,28
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_8249BAC0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249bad4
	if (cr0.eq) goto loc_8249BAD4;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r26,r11,24
	ctx.r26.u64 = ctx.r11.u32 & 0xFF;
loc_8249BAD4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x8249ba60
	if (cr6.lt) goto loc_8249BA60;
loc_8249BAE0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249BAEC"))) PPC_WEAK_FUNC(sub_8249BAEC);
PPC_FUNC_IMPL(__imp__sub_8249BAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249BAF0"))) PPC_WEAK_FUNC(sub_8249BAF0);
PPC_FUNC_IMPL(__imp__sub_8249BAF0) {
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
	// bl 0x8249bb80
	ctx.lr = 0x8249BB0C;
	sub_8249BB80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249bb64
	if (cr0.eq) goto loc_8249BB64;
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r31,1033
	ctx.r10.s64 = ctx.r31.s64 + 1033;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lhzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249BB30;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x8249bb40
	if (cr6.lt) goto loc_8249BB40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x8249bb4c
	goto loc_8249BB4C;
loc_8249BB40:
	// mulli r11,r31,80
	ctx.r11.s64 = ctx.r31.s64 * 80;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lhz r11,8932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8932);
loc_8249BB4C:
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8249bb68
	goto loc_8249BB68;
loc_8249BB64:
	// li r3,2
	ctx.r3.s64 = 2;
loc_8249BB68:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249BB80"))) PPC_WEAK_FUNC(sub_8249BB80);
PPC_FUNC_IMPL(__imp__sub_8249BB80) {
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
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x8249bbd4
	if (!cr6.lt) goto loc_8249BBD4;
	// bl 0x8227a2d0
	ctx.lr = 0x8249BBA0;
	sub_8227A2D0(ctx, base);
	// mulli r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 * 20;
	// addi r11,r31,2248
	ctx.r11.s64 = ctx.r31.s64 + 2248;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8249bbd4
	if (!cr6.eq) goto loc_8249BBD4;
	// bl 0x8227a2d0
	ctx.lr = 0x8249BBBC;
	sub_8227A2D0(ctx, base);
	// addi r11,r31,2249
	ctx.r11.s64 = ctx.r31.s64 + 2249;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8249bbd8
	if (cr6.eq) goto loc_8249BBD8;
loc_8249BBD4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249BBD8:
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

__attribute__((alias("__imp__sub_8249BBEC"))) PPC_WEAK_FUNC(sub_8249BBEC);
PPC_FUNC_IMPL(__imp__sub_8249BBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249BBF0"))) PPC_WEAK_FUNC(sub_8249BBF0);
PPC_FUNC_IMPL(__imp__sub_8249BBF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249BBF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x8249baf0
	ctx.lr = 0x8249BC08;
	sub_8249BAF0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249bb80
	ctx.lr = 0x8249BC14;
	sub_8249BB80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249bc7c
	if (cr0.eq) goto loc_8249BC7C;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// beq 0x8249bc58
	if (cr0.eq) goto loc_8249BC58;
	// bl 0x8227a2d0
	ctx.lr = 0x8249BC30;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x8249bc7c
	if (!cr6.lt) goto loc_8249BC7C;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x8249bc7c
	if (!cr6.lt) goto loc_8249BC7C;
	// mulli r11,r31,20
	ctx.r11.s64 = ctx.r31.s64 * 20;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,2250
	ctx.r11.s64 = ctx.r11.s64 + 2250;
loc_8249BC4C:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// b 0x8249bc80
	goto loc_8249BC80;
loc_8249BC58:
	// bl 0x8227a2d0
	ctx.lr = 0x8249BC5C;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x8249bc7c
	if (!cr6.lt) goto loc_8249BC7C;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x8249bc7c
	if (!cr6.lt) goto loc_8249BC7C;
	// mulli r11,r31,20
	ctx.r11.s64 = ctx.r31.s64 * 20;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,2248
	ctx.r11.s64 = ctx.r11.s64 + 2248;
	// b 0x8249bc4c
	goto loc_8249BC4C;
loc_8249BC7C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249BC80:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249BC88"))) PPC_WEAK_FUNC(sub_8249BC88);
PPC_FUNC_IMPL(__imp__sub_8249BC88) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stb r30,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r30.u8);
	// stb r30,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r30.u8);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r7,r11,13264
	ctx.r7.s64 = ctx.r11.s64 + 13264;
loc_8249BCBC:
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8249bcd4
	if (!cr6.lt) goto loc_8249BCD4;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d898
	ctx.lr = 0x8249BCD0;
	sub_8248D898(ctx, base);
	// b 0x8249bcd8
	goto loc_8249BCD8;
loc_8249BCD4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8249BCD8:
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248e4b8
	ctx.lr = 0x8249BCE4;
	sub_8248E4B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x8249bcf8
	if (!cr6.eq) goto loc_8249BCF8;
loc_8249BCF0:
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x8249bd34
	goto loc_8249BD34;
loc_8249BCF8:
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// bge cr6,0x8249bcf0
	if (!cr6.lt) goto loc_8249BCF0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x8249bd10
	if (cr6.gt) goto loc_8249BD10;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x8249bd30
	goto loc_8249BD30;
loc_8249BD10:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bgt cr6,0x8249bd20
	if (cr6.gt) goto loc_8249BD20;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8249bd30
	goto loc_8249BD30;
loc_8249BD20:
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(ctx.r11.s32, 28, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// ble cr6,0x8249bd30
	if (!cr6.gt) goto loc_8249BD30;
	// li r11,3
	ctx.r11.s64 = 3;
loc_8249BD30:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_8249BD34:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249bd5c
	if (cr6.eq) goto loc_8249BD5C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8249bd68
	if (!cr6.eq) goto loc_8249BD68;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// b 0x8249bd68
	goto loc_8249BD68;
loc_8249BD5C:
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
loc_8249BD68:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpwi cr6,r6,11
	cr6.compare<int32_t>(ctx.r6.s32, 11, xer);
	// blt cr6,0x8249bcbc
	if (cr6.lt) goto loc_8249BCBC;
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// lbz r10,1(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// subfic r8,r11,10
	xer.ca = ctx.r11.u32 <= 10;
	ctx.r8.s64 = 10 - ctx.r11.s64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// stb r8,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r8.u8);
	// beq cr6,0x8249be54
	if (cr6.eq) goto loc_8249BE54;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8249be1c
	if (cr6.eq) goto loc_8249BE1C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x8249bddc
	if (cr6.eq) goto loc_8249BDDC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x8249be58
	if (!cr6.eq) goto loc_8249BE58;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x8249bdd4
	if (cr6.eq) goto loc_8249BDD4;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x8249bdcc
	if (cr6.eq) goto loc_8249BDCC;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x8249be58
	if (!cr6.eq) goto loc_8249BE58;
	// li r9,11
	ctx.r9.s64 = 11;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BDCC:
	// li r9,10
	ctx.r9.s64 = 10;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BDD4:
	// li r9,9
	ctx.r9.s64 = 9;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BDDC:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x8249be14
	if (cr6.eq) goto loc_8249BE14;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x8249be0c
	if (cr6.eq) goto loc_8249BE0C;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x8249be04
	if (cr6.eq) goto loc_8249BE04;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x8249be58
	if (!cr6.eq) goto loc_8249BE58;
	// li r9,8
	ctx.r9.s64 = 8;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BE04:
	// li r9,7
	ctx.r9.s64 = 7;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BE0C:
	// li r9,6
	ctx.r9.s64 = 6;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BE14:
	// li r9,5
	ctx.r9.s64 = 5;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BE1C:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x8249be54
	if (cr6.eq) goto loc_8249BE54;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x8249be4c
	if (cr6.eq) goto loc_8249BE4C;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x8249be44
	if (cr6.eq) goto loc_8249BE44;
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x8249be58
	if (!cr6.eq) goto loc_8249BE58;
	// li r9,4
	ctx.r9.s64 = 4;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BE44:
	// li r9,3
	ctx.r9.s64 = 3;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BE4C:
	// li r9,2
	ctx.r9.s64 = 2;
	// b 0x8249be58
	goto loc_8249BE58;
loc_8249BE54:
	// li r9,1
	ctx.r9.s64 = 1;
loc_8249BE58:
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8249BE78"))) PPC_WEAK_FUNC(sub_8249BE78);
PPC_FUNC_IMPL(__imp__sub_8249BE78) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r9,r11,13264
	ctx.r9.s64 = ctx.r11.s64 + 13264;
loc_8249BE9C:
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8249beb4
	if (!cr6.lt) goto loc_8249BEB4;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8248d898
	ctx.lr = 0x8249BEB0;
	sub_8248D898(ctx, base);
	// b 0x8249beb8
	goto loc_8249BEB8;
loc_8249BEB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249BEB8:
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8248e740
	ctx.lr = 0x8249BEC4;
	sub_8248E740(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249bed0
	if (cr0.eq) goto loc_8249BED0;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_8249BED0:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// blt cr6,0x8249be9c
	if (cr6.lt) goto loc_8249BE9C;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249BEF0"))) PPC_WEAK_FUNC(sub_8249BEF0);
PPC_FUNC_IMPL(__imp__sub_8249BEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// lfs f0,11184(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2900(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2900);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,2896(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2896);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r11,-31040
	ctx.r11.s64 = ctx.r11.s64 + -31040;
	// b 0x8249bf54
	goto loc_8249BF54;
loc_8249BF20:
	// lfs f11,-896(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -896);
	ctx.f11.f64 = double(temp.f32);
	// fabs f11,f11
	ctx.f11.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// ble cr6,0x8249bf4c
	if (!cr6.gt) goto loc_8249BF4C;
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fabs f11,f11
	ctx.f11.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x8249bf4c
	if (!cr6.lt) goto loc_8249BF4C;
	// lfs f11,896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 896);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bgt cr6,0x8249bf64
	if (cr6.gt) goto loc_8249BF64;
loc_8249BF4C:
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
loc_8249BF54:
	// cmpwi cr6,r10,224
	cr6.compare<int32_t>(ctx.r10.s32, 224, xer);
	// blt cr6,0x8249bf20
	if (cr6.lt) goto loc_8249BF20;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8249BF64:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249BF6C"))) PPC_WEAK_FUNC(sub_8249BF6C);
PPC_FUNC_IMPL(__imp__sub_8249BF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249BF70"))) PPC_WEAK_FUNC(sub_8249BF70);
PPC_FUNC_IMPL(__imp__sub_8249BF70) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// lbz r11,2493(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2493);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8249bf98
	if (!cr6.lt) goto loc_8249BF98;
loc_8249BF90:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x8249bff4
	goto loc_8249BFF4;
loc_8249BF98:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1988);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249bfb4
	if (!cr6.eq) goto loc_8249BFB4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249bfc8
	goto loc_8249BFC8;
loc_8249BFB4:
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_8249BFC8:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x8249bf90
	if (cr6.lt) goto loc_8249BF90;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8249bff0
	if (!cr6.eq) goto loc_8249BFF0;
	// bl 0x827903b0
	ctx.lr = 0x8249BFE0;
	sub_827903B0(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x8249bff4
	goto loc_8249BFF4;
loc_8249BFF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249BFF4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249C004"))) PPC_WEAK_FUNC(sub_8249C004);
PPC_FUNC_IMPL(__imp__sub_8249C004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249C008"))) PPC_WEAK_FUNC(sub_8249C008);
PPC_FUNC_IMPL(__imp__sub_8249C008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8249c0b4
	if (cr6.eq) goto loc_8249C0B4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,20(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r8,-30676(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// addi r10,r8,148
	ctx.r10.s64 = ctx.r8.s64 + 148;
loc_8249C028:
	// lwz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, xer);
	// beq cr6,0x8249c048
	if (cr6.eq) goto loc_8249C048;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 + 68;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// blt cr6,0x8249c028
	if (cr6.lt) goto loc_8249C028;
	// b 0x8249c054
	goto loc_8249C054;
loc_8249C048:
	// addi r10,r11,372
	ctx.r10.s64 = ctx.r11.s64 + 372;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r10,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
loc_8249C054:
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bge cr6,0x8249c0b4
	if (!cr6.lt) goto loc_8249C0B4;
	// addi r10,r11,372
	ctx.r10.s64 = ctx.r11.s64 + 372;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 + ctx.r8.u64;
loc_8249C06C:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, xer);
	// beq cr6,0x8249c0a4
	if (cr6.eq) goto loc_8249C0A4;
	// srawi r5,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 8;
	// clrlwi r5,r5,31
	ctx.r5.u64 = ctx.r5.u32 & 0x1;
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// bge cr6,0x8249c0a4
	if (!cr6.lt) goto loc_8249C0A4;
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8249c0a4
	if (!cr6.lt) goto loc_8249C0A4;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x8249c0cc
	if (cr6.eq) goto loc_8249C0CC;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
loc_8249C0A4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// blt cr6,0x8249c06c
	if (cr6.lt) goto loc_8249C06C;
loc_8249C0B4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8249c0c4
	if (cr6.eq) goto loc_8249C0C4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_8249C0C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8249C0CC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8249c0d8
	if (cr6.eq) goto loc_8249C0D8;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_8249C0D8:
	// mulli r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 * 68;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249C0E8"))) PPC_WEAK_FUNC(sub_8249C0E8);
PPC_FUNC_IMPL(__imp__sub_8249C0E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r5,-30676(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// addi r10,r5,132
	ctx.r10.s64 = ctx.r5.s64 + 132;
loc_8249C104:
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// cmplw cr6,r31,r6
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r6.u32, xer);
	// beq cr6,0x8249c130
	if (cr6.eq) goto loc_8249C130;
	// cmplwi cr6,r6,255
	cr6.compare<uint32_t>(ctx.r6.u32, 255, xer);
	// beq cr6,0x8249c130
	if (cr6.eq) goto loc_8249C130;
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// beq cr6,0x8249c15c
	if (cr6.eq) goto loc_8249C15C;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8249C130:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 + 68;
	// cmpwi cr6,r9,20
	cr6.compare<int32_t>(ctx.r9.s32, 20, xer);
	// blt cr6,0x8249c104
	if (cr6.lt) goto loc_8249C104;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8249c150
	if (cr6.eq) goto loc_8249C150;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_8249C150:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249C154:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_8249C15C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8249c168
	if (cr6.eq) goto loc_8249C168;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
loc_8249C168:
	// mulli r11,r9,68
	ctx.r11.s64 = ctx.r9.s64 * 68;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// b 0x8249c154
	goto loc_8249C154;
}

__attribute__((alias("__imp__sub_8249C178"))) PPC_WEAK_FUNC(sub_8249C178);
PPC_FUNC_IMPL(__imp__sub_8249C178) {
	PPC_FUNC_PROLOGUE();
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
	// fabs f13,f2
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,2896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2896);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8249c1a4
	if (!cr6.lt) goto loc_8249C1A4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249c210
	goto loc_8249C210;
loc_8249C1A4:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f2,f0
	cr6.compare(ctx.f2.f64, ctx.f0.f64);
	// ble cr6,0x8249c1e0
	if (!cr6.gt) goto loc_8249C1E0;
	// lfs f0,2564(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2564);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f1
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f1.f64));
	// fsubs f13,f2,f13
	ctx.f13.f64 = double(float(ctx.f2.f64 - ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// fctiwz f0,f13
	ctx.f0.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// b 0x8249c208
	goto loc_8249C208;
loc_8249C1E0:
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fadds f13,f2,f0
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f0.f64));
	// lfs f0,2564(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2564);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f1
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f1.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_8249C208:
	// bl 0x82881248
	ctx.lr = 0x8249C20C;
	sub_82881248(ctx, base);
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
loc_8249C210:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249C220"))) PPC_WEAK_FUNC(sub_8249C220);
PPC_FUNC_IMPL(__imp__sub_8249C220) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x82305bc8
	ctx.lr = 0x8249C238;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-16(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249C280"))) PPC_WEAK_FUNC(sub_8249C280);
PPC_FUNC_IMPL(__imp__sub_8249C280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// fabs f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r10,r11,-5728
	ctx.r10.s64 = ctx.r11.s64 + -5728;
	// lfs f0,2888(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2888);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x8249c2ac
	if (cr6.gt) goto loc_8249C2AC;
	// fabs f13,f2
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lfs f0,2892(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2892);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8249c2b0
	if (!cr6.gt) goto loc_8249C2B0;
loc_8249C2AC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249C2B0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249c2c8
	if (cr0.eq) goto loc_8249C2C8;
	// lfs f0,2232(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2232);
	ctx.f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgtlr cr6
	if (cr6.gt) return;
loc_8249C2C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249C2D0"))) PPC_WEAK_FUNC(sub_8249C2D0);
PPC_FUNC_IMPL(__imp__sub_8249C2D0) {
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
	// fabs f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r7,r11,-5728
	ctx.r7.s64 = ctx.r11.s64 + -5728;
	// lfs f0,2888(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2888);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x8249c308
	if (cr6.gt) goto loc_8249C308;
	// fabs f13,f2
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lfs f0,2892(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2892);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8249c30c
	if (!cr6.gt) goto loc_8249C30C;
loc_8249C308:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249C30C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249c33c
	if (cr0.eq) goto loc_8249C33C;
	// lfs f0,3956(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 3956);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8249c33c
	if (!cr6.lt) goto loc_8249C33C;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// xori r3,r11,1
	ctx.r3.u64 = ctx.r11.u64 ^ 1;
	// bl 0x8249e7d0
	ctx.lr = 0x8249C32C;
	sub_8249E7D0(ctx, base);
	// lfs f0,2232(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2232);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// bgt cr6,0x8249c340
	if (cr6.gt) goto loc_8249C340;
loc_8249C33C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249C340:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249C350"))) PPC_WEAK_FUNC(sub_8249C350);
PPC_FUNC_IMPL(__imp__sub_8249C350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249C358;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lfs f11,11200(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11200);
	ctx.f11.f64 = double(temp.f32);
	// addi r30,r11,13264
	ctx.r30.s64 = ctx.r11.s64 + 13264;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f10,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f10.f64 = double(temp.f32);
loc_8249C384:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248e108
	ctx.lr = 0x8249C398;
	sub_8248E108(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// ble cr6,0x8249c3b8
	if (!cr6.gt) goto loc_8249C3B8;
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// blt cr6,0x8249c3bc
	if (cr6.lt) goto loc_8249C3BC;
loc_8249C3B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249C3BC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249c3c8
	if (cr0.eq) goto loc_8249C3C8;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_8249C3C8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x8249c384
	if (cr6.lt) goto loc_8249C384;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249C3E0"))) PPC_WEAK_FUNC(sub_8249C3E0);
PPC_FUNC_IMPL(__imp__sub_8249C3E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249C3E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lfs f11,11204(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f11.f64 = double(temp.f32);
	// addi r30,r11,13264
	ctx.r30.s64 = ctx.r11.s64 + 13264;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f10,2328(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2328);
	ctx.f10.f64 = double(temp.f32);
loc_8249C418:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248e108
	ctx.lr = 0x8249C42C;
	sub_8248E108(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// bge cr6,0x8249c44c
	if (!cr6.lt) goto loc_8249C44C;
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// blt cr6,0x8249c450
	if (cr6.lt) goto loc_8249C450;
loc_8249C44C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249C450:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249c45c
	if (cr0.eq) goto loc_8249C45C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_8249C45C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x8249c418
	if (cr6.lt) goto loc_8249C418;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249C474"))) PPC_WEAK_FUNC(sub_8249C474);
PPC_FUNC_IMPL(__imp__sub_8249C474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249C478"))) PPC_WEAK_FUNC(sub_8249C478);
PPC_FUNC_IMPL(__imp__sub_8249C478) {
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
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// fmr f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f1.f64;
	// fabs f8,f1
	ctx.f8.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// fabs f9,f2
	ctx.f9.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lfs f10,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// ble cr6,0x8249c4dc
	if (!cr6.gt) goto loc_8249C4DC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,-30676(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
loc_8249C4AC:
	// xori r3,r7,1
	ctx.r3.u64 = ctx.r7.u64 ^ 1;
	// bl 0x8247dbf8
	ctx.lr = 0x8249C4B4;
	sub_8247DBF8(ctx, base);
	// clrlwi r4,r7,24
	ctx.r4.u64 = ctx.r7.u32 & 0xFF;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8247db50
	ctx.lr = 0x8249C4C0;
	sub_8247DB50(ctx, base);
	// fcmpu cr6,f1,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bgt cr6,0x8249c4d8
	if (cr6.gt) goto loc_8249C4D8;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// blt cr6,0x8249c4ac
	if (cr6.lt) goto loc_8249C4AC;
	// b 0x8249c4dc
	goto loc_8249C4DC;
loc_8249C4D8:
	// fmr f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f1.f64;
loc_8249C4DC:
	// fabs f13,f11
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,2888(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2888);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x8249c508
	if (cr6.gt) goto loc_8249C508;
	// fabs f13,f2
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lfs f0,2892(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2892);
	ctx.f0.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8249c50c
	if (!cr6.gt) goto loc_8249C50C;
loc_8249C508:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8249C50C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249c51c
	if (!cr0.eq) goto loc_8249C51C;
	// li r3,13
	ctx.r3.s64 = 13;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C51C:
	// lfs f0,3928(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3928);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bge cr6,0x8249c530
	if (!cr6.lt) goto loc_8249C530;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C530:
	// lfs f13,3884(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3884);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// bge cr6,0x8249c588
	if (!cr6.lt) goto loc_8249C588;
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bge cr6,0x8249c588
	if (!cr6.lt) goto loc_8249C588;
	// lfs f0,3940(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3940);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// bge cr6,0x8249c560
	if (!cr6.lt) goto loc_8249C560;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bge cr6,0x8249c560
	if (!cr6.lt) goto loc_8249C560;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C560:
	// lfs f0,3944(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3944);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// ble cr6,0x8249c580
	if (!cr6.gt) goto loc_8249C580;
	// lfs f0,3948(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3948);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bge cr6,0x8249c580
	if (!cr6.lt) goto loc_8249C580;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C580:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C588:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f0,11200(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bge cr6,0x8249c5dc
	if (!cr6.lt) goto loc_8249C5DC;
	// lfs f0,3952(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3952);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bge cr6,0x8249c5bc
	if (!cr6.lt) goto loc_8249C5BC;
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bge cr6,0x8249c5b4
	if (!cr6.lt) goto loc_8249C5B4;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C5B4:
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C5BC:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11204(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// ble cr6,0x8249c5d4
	if (!cr6.gt) goto loc_8249C5D4;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C5D4:
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C5DC:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f0,11204(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// ble cr6,0x8249c5f4
	if (!cr6.gt) goto loc_8249C5F4;
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C5F4:
	// lfs f0,3948(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3948);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// ble cr6,0x8249c608
	if (!cr6.gt) goto loc_8249C608;
	// li r3,10
	ctx.r3.s64 = 10;
	// b 0x8249c620
	goto loc_8249C620;
loc_8249C608:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r3,11
	ctx.r3.s64 = 11;
	// lfs f0,11192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11192);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// blt cr6,0x8249c620
	if (cr6.lt) goto loc_8249C620;
	// li r3,12
	ctx.r3.s64 = 12;
loc_8249C620:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249C630"))) PPC_WEAK_FUNC(sub_8249C630);
PPC_FUNC_IMPL(__imp__sub_8249C630) {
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
	// bl 0x8249c478
	ctx.lr = 0x8249C640;
	sub_8249C478(ctx, base);
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// blt cr6,0x8249c650
	if (cr6.lt) goto loc_8249C650;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x8249c67c
	goto loc_8249C67C;
loc_8249C650:
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// ble cr6,0x8249c660
	if (!cr6.gt) goto loc_8249C660;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x8249c67c
	goto loc_8249C67C;
loc_8249C660:
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x8249c670
	if (!cr6.gt) goto loc_8249C670;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8249c67c
	goto loc_8249C67C;
loc_8249C670:
	// neg r11,r3
	ctx.r11.s64 = -ctx.r3.s64;
	// andc r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r3.u64;
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
loc_8249C67C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249C68C"))) PPC_WEAK_FUNC(sub_8249C68C);
PPC_FUNC_IMPL(__imp__sub_8249C68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249C690"))) PPC_WEAK_FUNC(sub_8249C690);
PPC_FUNC_IMPL(__imp__sub_8249C690) {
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
	ctx.lr = 0x8249C698;
	__savegprlr_24(ctx, base);
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// addi r9,r1,100
	ctx.r9.s64 = ctx.r1.s64 + 100;
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// li r5,384
	ctx.r5.s64 = 384;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// addi r4,r11,3456
	ctx.r4.s64 = ctx.r11.s64 + 3456;
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// bl 0x82a12c20
	ctx.lr = 0x8249C6F8;
	sub_82A12C20(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r6,r11,-5728
	ctx.r6.s64 = ctx.r11.s64 + -5728;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lfs f12,28072(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28072);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,80(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f11.f64 = double(temp.f32);
loc_8249C718:
	// li r11,6
	ctx.r11.s64 = 6;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8249C724:
	// add r11,r7,r8
	ctx.r11.u64 = ctx.r7.u64 + ctx.r8.u64;
	// addi r10,r1,320
	ctx.r10.s64 = ctx.r1.s64 + 320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lfsx f13,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f0,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f13,f11
	cr6.compare(ctx.f13.f64, ctx.f11.f64);
	// bne cr6,0x8249c754
	if (!cr6.eq) goto loc_8249C754;
	// stfsx f10,r11,r10
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, temp.u32);
	// stfsx f10,r11,r9
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, temp.u32);
	// b 0x8249c768
	goto loc_8249C768;
loc_8249C754:
	// fdivs f0,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// stfsx f0,r11,r9
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, temp.u32);
	// fsubs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// stfsx f0,r11,r10
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, temp.u32);
loc_8249C768:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x8249c724
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249C724;
	// addi r7,r7,6
	ctx.r7.s64 = ctx.r7.s64 + 6;
	// cmpwi cr6,r7,48
	cr6.compare<int32_t>(ctx.r7.s32, 48, xer);
	// blt cr6,0x8249c718
	if (cr6.lt) goto loc_8249C718;
	// li r10,8
	ctx.r10.s64 = 8;
	// lwz r28,88(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r8,r27,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8249C798:
	// add r10,r8,r11
	ctx.r10.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r9,r1,148
	ctx.r9.s64 = ctx.r1.s64 + 148;
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lfsx f0,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r7,r1,140
	ctx.r7.s64 = ctx.r1.s64 + 140;
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfsx f13,r10,r9
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfsx f13,r10,r7
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r10,r5
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfsx f11,r10,r4
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f12,r10,r3
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r28,r9,r28
	ctx.r28.u64 = ctx.r9.u64 + ctx.r28.u64;
	// fctiwz f0,f13
	ctx.f0.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f0,f12
	ctx.f0.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// add r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 + ctx.r29.u64;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r30,r10,r30
	ctx.r30.u64 = ctx.r10.u64 + ctx.r30.u64;
	// bdnz 0x8249c798
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249C798;
	// li r10,6
	ctx.r10.s64 = 6;
	// lfs f0,928(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 928);
	ctx.f0.f64 = double(temp.f32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lwz r31,104(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// mulli r3,r27,48
	ctx.r3.s64 = ctx.r27.s64 * 48;
	// lwz r5,100(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r27,96(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8249C834:
	// add r10,r3,r11
	ctx.r10.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,248
	ctx.r8.s64 = ctx.r1.s64 + 248;
	// addi r7,r1,152
	ctx.r7.s64 = ctx.r1.s64 + 152;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,296
	ctx.r4.s64 = ctx.r1.s64 + 296;
	// lfsx f13,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// addi r24,r1,272
	ctx.r24.s64 = ctx.r1.s64 + 272;
	// lfsx f12,r10,r8
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfsx f11,r10,r7
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfsx f10,r10,r6
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	ctx.f10.f64 = double(temp.f32);
	// addi r9,r1,224
	ctx.r9.s64 = ctx.r1.s64 + 224;
	// fadds f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// lfsx f9,r10,r4
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f10,r10,r24
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r24.u32);
	ctx.f10.f64 = double(temp.f32);
	// addi r8,r1,200
	ctx.r8.s64 = ctx.r1.s64 + 200;
	// fadds f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lfsx f9,r10,r9
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f8,r10,r8
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	ctx.f8.f64 = double(temp.f32);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f13,f12
	ctx.f13.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f13,f11
	ctx.f13.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fadds f13,f9,f8
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// fctiwz f12,f10
	ctx.f12.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r4,r9,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r5,r8,r5
	ctx.r5.u64 = ctx.r8.u64 + ctx.r5.u64;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// add r8,r5,r9
	ctx.r8.u64 = ctx.r5.u64 + ctx.r9.u64;
	// add r9,r6,r4
	ctx.r9.u64 = ctx.r6.u64 + ctx.r4.u64;
	// add r27,r7,r27
	ctx.r27.u64 = ctx.r7.u64 + ctx.r27.u64;
	// add r5,r8,r10
	ctx.r5.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r31,r9,r31
	ctx.r31.u64 = ctx.r9.u64 + ctx.r31.u64;
	// bdnz 0x8249c834
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249C834;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x8249c9c8
	if (cr6.eq) goto loc_8249C9C8;
	// add r11,r28,r29
	ctx.r11.u64 = ctx.r28.u64 + ctx.r29.u64;
	// add. r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249c964
	if (cr0.eq) goto loc_8249C964;
	// mulli r7,r30,100
	ctx.r7.s64 = ctx.r30.s64 * 100;
	// mulli r6,r29,100
	ctx.r6.s64 = ctx.r29.s64 * 100;
	// mulli r4,r28,100
	ctx.r4.s64 = ctx.r28.s64 * 100;
	// rotlwi r9,r6,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// rotlwi r10,r4,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// rotlwi r8,r7,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// andc r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// andc r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// andc r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// divw r10,r7,r11
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// twllei r11,0
	// divw r9,r6,r11
	ctx.r9.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// twllei r11,0
	// twllei r11,0
	// twlgei r8,-1
	// twlgei r3,-1
	// divw r11,r4,r11
	ctx.r11.s32 = PPCDivide(ctx.r4.s32, ctx.r11.s32);
	// twlgei r30,-1
	// b 0x8249c970
	goto loc_8249C970;
loc_8249C964:
	// lwz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
loc_8249C970:
	// cmpwi cr6,r10,35
	cr6.compare<int32_t>(ctx.r10.s32, 35, xer);
	// ble cr6,0x8249c98c
	if (!cr6.gt) goto loc_8249C98C;
	// subf r8,r11,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpwi cr6,r8,5
	cr6.compare<int32_t>(ctx.r8.s32, 5, xer);
	// ble cr6,0x8249c98c
	if (!cr6.gt) goto loc_8249C98C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8249c9c4
	goto loc_8249C9C4;
loc_8249C98C:
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(ctx.r11.s32, 35, xer);
	// ble cr6,0x8249c9a8
	if (!cr6.gt) goto loc_8249C9A8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x8249c9a8
	if (!cr6.gt) goto loc_8249C9A8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8249c9c4
	goto loc_8249C9C4;
loc_8249C9A8:
	// li r11,40
	ctx.r11.s64 = 40;
	// li r10,7
	ctx.r10.s64 = 7;
	// xoris r8,r11,32768
	ctx.r8.u64 = ctx.r11.u64 ^ 2147483648;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addc r11,r11,r8
	temp.u8 = ctx.r11.u32 + ctx.r8.u32 < ctx.r11.u32;
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_8249C9C4:
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
loc_8249C9C8:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x8249ca1c
	if (cr6.eq) goto loc_8249CA1C;
	// cmpw cr6,r5,r31
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r31.s32, xer);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// bgt cr6,0x8249c9e0
	if (cr6.gt) goto loc_8249C9E0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8249C9E0:
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8249ca00
	if (cr6.gt) goto loc_8249CA00;
	// cmpw cr6,r5,r31
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r31.s32, xer);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// bgt cr6,0x8249c9f8
	if (cr6.gt) goto loc_8249C9F8;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8249C9F8:
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// bne cr6,0x8249ca08
	if (!cr6.eq) goto loc_8249CA08;
loc_8249CA00:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x8249ca18
	goto loc_8249CA18;
loc_8249CA08:
	// subf r11,r11,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_8249CA18:
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
loc_8249CA1C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249CA28"))) PPC_WEAK_FUNC(sub_8249CA28);
PPC_FUNC_IMPL(__imp__sub_8249CA28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249CA30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bge cr6,0x8249cabc
	if (!cr6.lt) goto loc_8249CABC;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x8249cabc
	if (!cr6.lt) goto loc_8249CABC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r31,r11,13264
	ctx.r31.s64 = ctx.r11.s64 + 13264;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248e3f8
	ctx.lr = 0x8249CA74;
	sub_8248E3F8(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x8249cab4
	if (!cr6.lt) goto loc_8249CAB4;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x8249cab4
	if (!cr6.lt) goto loc_8249CAB4;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,26800(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// bl 0x8248e350
	ctx.lr = 0x8249CAA4;
	sub_8248E350(ctx, base);
	// fmuls f0,f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8249cab4
	if (!cr6.lt) goto loc_8249CAB4;
	// li r29,1
	ctx.r29.s64 = 1;
loc_8249CAB4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x8249cac0
	goto loc_8249CAC0;
loc_8249CABC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249CAC0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249CAC8"))) PPC_WEAK_FUNC(sub_8249CAC8);
PPC_FUNC_IMPL(__imp__sub_8249CAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8249CAD0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// blt cr6,0x8249caf0
	if (cr6.lt) goto loc_8249CAF0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249cb78
	goto loc_8249CB78;
loc_8249CAF0:
	// cmpwi cr6,r5,11
	cr6.compare<int32_t>(ctx.r5.s32, 11, xer);
	// bgt cr6,0x8249cb04
	if (cr6.gt) goto loc_8249CB04;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// bge cr6,0x8249cb08
	if (!cr6.lt) goto loc_8249CB08;
loc_8249CB04:
	// li r27,11
	ctx.r27.s64 = 11;
loc_8249CB08:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r30,r11,13264
	ctx.r30.s64 = ctx.r11.s64 + 13264;
loc_8249CB18:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248e108
	ctx.lr = 0x8249CB30;
	sub_8248E108(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249cb40
	if (!cr0.eq) goto loc_8249CB40;
	// li r3,13
	ctx.r3.s64 = 13;
	// b 0x8249cb4c
	goto loc_8249CB4C;
loc_8249CB40:
	// lfs f2,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249c478
	ctx.lr = 0x8249CB4C;
	sub_8249C478(ctx, base);
loc_8249CB4C:
	// cmpw cr6,r26,r3
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r3.s32, xer);
	// bne cr6,0x8249cb68
	if (!cr6.eq) goto loc_8249CB68;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r29,r27
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r27.s32, xer);
	// bge cr6,0x8249cb74
	if (!cr6.lt) goto loc_8249CB74;
loc_8249CB68:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x8249cb18
	if (cr6.lt) goto loc_8249CB18;
loc_8249CB74:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8249CB78:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249CB80"))) PPC_WEAK_FUNC(sub_8249CB80);
PPC_FUNC_IMPL(__imp__sub_8249CB80) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bge cr6,0x8249cc48
	if (!cr6.lt) goto loc_8249CC48;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x8249cc48
	if (!cr6.lt) goto loc_8249CC48;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r7,r11,13264
	ctx.r7.s64 = ctx.r11.s64 + 13264;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248e1d8
	ctx.lr = 0x8249CBC4;
	sub_8248E1D8(ctx, base);
	// fmr f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f1.f64;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bge cr6,0x8249cc48
	if (!cr6.lt) goto loc_8249CC48;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, xer);
	// li r11,-1
	ctx.r11.s64 = -1;
	// bne cr6,0x8249cbe0
	if (!cr6.eq) goto loc_8249CBE0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249CBE0:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// li r9,0
	ctx.r9.s64 = 0;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
loc_8249CBF8:
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d898
	ctx.lr = 0x8249CC08;
	sub_8248D898(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248e1d8
	ctx.lr = 0x8249CC14;
	sub_8248E1D8(ctx, base);
	// fmuls f0,f1,f12
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// ble cr6,0x8249cc34
	if (!cr6.gt) goto loc_8249CC34;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r6,5
	cr6.compare<uint32_t>(ctx.r6.u32, 5, xer);
	// bge cr6,0x8249cc40
	if (!cr6.lt) goto loc_8249CC40;
loc_8249CC34:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,11
	cr6.compare<int32_t>(ctx.r9.s32, 11, xer);
	// blt cr6,0x8249cbf8
	if (cr6.lt) goto loc_8249CBF8;
loc_8249CC40:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// b 0x8249cc4c
	goto loc_8249CC4C;
loc_8249CC48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249CC4C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249CC5C"))) PPC_WEAK_FUNC(sub_8249CC5C);
PPC_FUNC_IMPL(__imp__sub_8249CC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249CC60"))) PPC_WEAK_FUNC(sub_8249CC60);
PPC_FUNC_IMPL(__imp__sub_8249CC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r8,0
	ctx.r8.s64 = 0;
	// neg r11,r9
	ctx.r11.s64 = -ctx.r9.s64;
	// li r3,4
	ctx.r3.s64 = 4;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// ori r11,r8,32768
	ctx.r11.u64 = ctx.r8.u64 | 32768;
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8249cc90
	if (!cr6.gt) goto loc_8249CC90;
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
loc_8249CC90:
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r10,8192
	cr6.compare<uint32_t>(ctx.r10.u32, 8192, xer);
	// bgt cr6,0x8249cca4
	if (cr6.gt) goto loc_8249CCA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8249CCA4:
	// subf r10,r9,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r7,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 31;
	// xor r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r7.u64;
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8249ccc0
	if (!cr6.gt) goto loc_8249CCC0;
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
loc_8249CCC0:
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r10,8192
	cr6.compare<uint32_t>(ctx.r10.u32, 8192, xer);
	// bgt cr6,0x8249ccd4
	if (cr6.gt) goto loc_8249CCD4;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_8249CCD4:
	// subfic r10,r9,16384
	xer.ca = ctx.r9.u32 <= 16384;
	ctx.r10.s64 = 16384 - ctx.r9.s64;
	// srawi r7,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 31;
	// xor r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r7.u64;
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8249ccf0
	if (!cr6.gt) goto loc_8249CCF0;
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
loc_8249CCF0:
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r10,8192
	cr6.compare<uint32_t>(ctx.r10.u32, 8192, xer);
	// bgt cr6,0x8249cd04
	if (cr6.gt) goto loc_8249CD04;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8249CD04:
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// ori r11,r10,49152
	ctx.r11.u64 = ctx.r10.u64 | 49152;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// ble cr6,0x8249cd2c
	if (!cr6.gt) goto loc_8249CD2C;
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
loc_8249CD2C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249CD40"))) PPC_WEAK_FUNC(sub_8249CD40);
PPC_FUNC_IMPL(__imp__sub_8249CD40) {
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
	// li r7,20
	ctx.r7.s64 = 20;
	// li r6,32
	ctx.r6.s64 = 32;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249cd70
	if (!cr0.eq) goto loc_8249CD70;
loc_8249CD68:
	// li r3,32
	ctx.r3.s64 = 32;
	// b 0x8249cdf8
	goto loc_8249CDF8;
loc_8249CD70:
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,202
	ctx.r9.s64 = ctx.r11.s64 + 202;
loc_8249CD78:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// rlwinm r8,r8,30,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bge cr6,0x8249cd98
	if (!cr6.lt) goto loc_8249CD98;
	// lbz r5,134(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 134);
	// rlwinm r5,r5,30,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0x1;
	// cmplw cr6,r8,r5
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r5.u32, xer);
	// bne cr6,0x8249cdac
	if (!cr6.eq) goto loc_8249CDAC;
loc_8249CD98:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,68
	ctx.r9.s64 = ctx.r9.s64 + 68;
	// cmpwi cr6,r10,19
	cr6.compare<int32_t>(ctx.r10.s32, 19, xer);
	// blt cr6,0x8249cd78
	if (cr6.lt) goto loc_8249CD78;
	// b 0x8249cdb4
	goto loc_8249CDB4;
loc_8249CDAC:
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// clrlwi r7,r10,24
	ctx.r7.u64 = ctx.r10.u32 & 0xFF;
loc_8249CDB4:
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r10,20
	cr6.compare<uint32_t>(ctx.r10.u32, 20, xer);
	// beq cr6,0x8249cd68
	if (cr6.eq) goto loc_8249CD68;
	// addi r10,r10,372
	ctx.r10.s64 = ctx.r10.s64 + 372;
	// lbz r9,134(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 134);
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r4,r9,30,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8248d910
	ctx.lr = 0x8249CDE4;
	sub_8248D910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x8249cdf4
	if (!cr6.eq) goto loc_8249CDF4;
	// clrlwi r6,r9,24
	ctx.r6.u64 = ctx.r9.u32 & 0xFF;
loc_8249CDF4:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
loc_8249CDF8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249CE08"))) PPC_WEAK_FUNC(sub_8249CE08);
PPC_FUNC_IMPL(__imp__sub_8249CE08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8249CE10;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-30676(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249cf70
	if (cr0.eq) goto loc_8249CF70;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249ce3c
	if (cr0.eq) goto loc_8249CE3C;
	// bl 0x8249e908
	ctx.lr = 0x8249CE34;
	sub_8249E908(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249cf70
	if (cr0.eq) goto loc_8249CF70;
loc_8249CE3C:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,1568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1568);
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// bl 0x8249ea40
	ctx.lr = 0x8249CE4C;
	sub_8249EA40(ctx, base);
	// addi r29,r31,13264
	ctx.r29.s64 = ctx.r31.s64 + 13264;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r30,81(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x8248e168
	ctx.lr = 0x8249CE70;
	sub_8248E168(ctx, base);
	// xori r4,r30,1
	ctx.r4.u64 = ctx.r30.u64 ^ 1;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x8247dc60
	ctx.lr = 0x8249CE80;
	sub_8247DC60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247db50
	ctx.lr = 0x8249CE88;
	sub_8247DB50(ctx, base);
	// fneg f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f11,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// addi r8,r11,-5728
	ctx.r8.s64 = ctx.r11.s64 + -5728;
	// lfs f0,2300(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2300);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// ble cr6,0x8249cf70
	if (!cr6.gt) goto loc_8249CF70;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8249cec0
	if (!cr6.lt) goto loc_8249CEC0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248d898
	ctx.lr = 0x8249CEBC;
	sub_8248D898(ctx, base);
	// b 0x8249cec4
	goto loc_8249CEC4;
loc_8249CEC0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249CEC4:
	// lfs f0,540(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 540);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x8249cef4
	if (cr6.gt) goto loc_8249CEF4;
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248e350
	ctx.lr = 0x8249CEE4;
	sub_8248E350(ctx, base);
	// lfs f0,1944(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1944);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,0
	ctx.r11.s64 = 0;
	// bge cr6,0x8249cef8
	if (!cr6.lt) goto loc_8249CEF8;
loc_8249CEF4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249CEF8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249cf70
	if (cr0.eq) goto loc_8249CF70;
	// lfs f2,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f2.f64 = double(temp.f32);
	// fabs f13,f2
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lfs f0,3952(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 3952);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8249cf70
	if (!cr6.lt) goto loc_8249CF70;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248e108
	ctx.lr = 0x8249CF28;
	sub_8248E108(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f13,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,28440(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bge cr6,0x8249cf70
	if (!cr6.lt) goto loc_8249CF70;
	// fmr f1,f11
	ctx.f1.f64 = ctx.f11.f64;
	// bl 0x8249c178
	ctx.lr = 0x8249CF48;
	sub_8249C178(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// blt cr6,0x8249cf60
	if (cr6.lt) goto loc_8249CF60;
	// cmplwi cr6,r11,57344
	cr6.compare<uint32_t>(ctx.r11.u32, 57344, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// ble cr6,0x8249cf64
	if (!cr6.gt) goto loc_8249CF64;
loc_8249CF60:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249CF64:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x8249cf74
	if (!cr0.eq) goto loc_8249CF74;
loc_8249CF70:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249CF74:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249CF7C"))) PPC_WEAK_FUNC(sub_8249CF7C);
PPC_FUNC_IMPL(__imp__sub_8249CF7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249CF80"))) PPC_WEAK_FUNC(sub_8249CF80);
PPC_FUNC_IMPL(__imp__sub_8249CF80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249CF88;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,-30676(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249d078
	if (cr0.eq) goto loc_8249D078;
	// bl 0x8249e908
	ctx.lr = 0x8249CFA4;
	sub_8249E908(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249d078
	if (cr0.eq) goto loc_8249D078;
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// lwz r3,1568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1568);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8249ea40
	ctx.lr = 0x8249CFBC;
	sub_8249EA40(ctx, base);
	// addi r31,r30,13264
	ctx.r31.s64 = ctx.r30.s64 + 13264;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lbz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r7,81(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// bl 0x8248e168
	ctx.lr = 0x8249CFDC;
	sub_8248E168(ctx, base);
	// xori r6,r29,1
	ctx.r6.u64 = ctx.r29.u64 ^ 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x8248e108
	ctx.lr = 0x8249CFF8;
	sub_8248E108(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lfs f12,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lfs f0,28440(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2300(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2300);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x8249d078
	if (!cr6.gt) goto loc_8249D078;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8247dc60
	ctx.lr = 0x8249D02C;
	sub_8247DC60(ctx, base);
	// clrlwi r4,r6,24
	ctx.r4.u64 = ctx.r6.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247db50
	ctx.lr = 0x8249D038;
	sub_8247DB50(ctx, base);
	// fneg f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x8249d078
	if (!cr6.gt) goto loc_8249D078;
	// lfs f2,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f12
	ctx.f1.f64 = ctx.f12.f64;
	// bl 0x8249c178
	ctx.lr = 0x8249D050;
	sub_8249C178(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// blt cr6,0x8249d068
	if (cr6.lt) goto loc_8249D068;
	// cmplwi cr6,r11,57344
	cr6.compare<uint32_t>(ctx.r11.u32, 57344, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// ble cr6,0x8249d06c
	if (!cr6.gt) goto loc_8249D06C;
loc_8249D068:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249D06C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x8249d07c
	if (!cr0.eq) goto loc_8249D07C;
loc_8249D078:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249D07C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249D084"))) PPC_WEAK_FUNC(sub_8249D084);
PPC_FUNC_IMPL(__imp__sub_8249D084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249D088"))) PPC_WEAK_FUNC(sub_8249D088);
PPC_FUNC_IMPL(__imp__sub_8249D088) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8249D0A4:
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r4,r31,r11
	ctx.r4.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x8249c0e8
	ctx.lr = 0x8249D0B4;
	sub_8249C0E8(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stwx r3,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r3.u32);
	// beq 0x8249d1a0
	if (cr0.eq) goto loc_8249D1A0;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r31,16
	cr6.compare<uint32_t>(ctx.r31.u32, 16, xer);
	// blt cr6,0x8249d0a4
	if (cr6.lt) goto loc_8249D0A4;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f1,30496(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 30496);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,20(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// subf r31,r10,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8249c220
	ctx.lr = 0x8249D0F4;
	sub_8249C220(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bgt cr6,0x8249d1a0
	if (cr6.gt) goto loc_8249D1A0;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r8,-30676(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30676);
	// lfs f0,1344(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1344);
	ctx.f0.f64 = double(temp.f32);
loc_8249D114:
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r9,-4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lfs f13,8(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x8249d1a0
	if (cr6.gt) goto loc_8249D1A0;
	// addi r10,r1,100
	ctx.r10.s64 = ctx.r1.s64 + 100;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// addi r10,r10,372
	ctx.r10.s64 = ctx.r10.s64 + 372;
	// addi r9,r9,372
	ctx.r9.s64 = ctx.r9.s64 + 372;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249d1a0
	if (cr0.eq) goto loc_8249D1A0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x8249d114
	if (cr6.lt) goto loc_8249D114;
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249D188:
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
loc_8249D1A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249d188
	goto loc_8249D188;
}

__attribute__((alias("__imp__sub_8249D1A8"))) PPC_WEAK_FUNC(sub_8249D1A8);
PPC_FUNC_IMPL(__imp__sub_8249D1A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r8,r4,24
	ctx.r8.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bge cr6,0x8249d23c
	if (!cr6.lt) goto loc_8249D23C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mulli r9,r8,7572
	ctx.r9.s64 = ctx.r8.s64 * 7572;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwzx r11,r7,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lhz r9,244(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 244);
	// beq cr6,0x8249d1f4
	if (cr6.eq) goto loc_8249D1F4;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// b 0x8249d1f8
	goto loc_8249D1F8;
loc_8249D1F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249D1F8:
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// lwz r7,-30676(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + -30676);
	// lwz r7,120(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 120);
	// rlwinm. r7,r7,11,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0x1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x8249d23c
	if (!cr0.eq) goto loc_8249D23C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8249d23c
	if (cr6.eq) goto loc_8249D23C;
	// extsh. r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249d23c
	if (cr0.eq) goto loc_8249D23C;
	// extsh. r6,r5
	ctx.r6.s64 = ctx.r5.s16;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble 0x8249d23c
	if (!cr0.gt) goto loc_8249D23C;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// blt cr6,0x8249d23c
	if (cr6.lt) goto loc_8249D23C;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x828db2d0
	sub_828DB2D0(ctx, base);
	return;
loc_8249D23C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249D244"))) PPC_WEAK_FUNC(sub_8249D244);
PPC_FUNC_IMPL(__imp__sub_8249D244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249D248"))) PPC_WEAK_FUNC(sub_8249D248);
PPC_FUNC_IMPL(__imp__sub_8249D248) {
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
	ctx.lr = 0x8249D250;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r9,2
	ctx.r9.s64 = 2;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r11,r1,100
	ctx.r11.s64 = ctx.r1.s64 + 100;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r9,r9,16472
	ctx.r9.s64 = ctx.r9.s64 + 16472;
loc_8249D27C:
	// li r8,255
	ctx.r8.s64 = 255;
	// stw r9,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r9.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stb r31,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r31.u8);
	// stb r31,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r31.u8);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stb r31,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r31.u8);
	// stb r31,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r31.u8);
	// stb r31,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r31.u8);
	// stb r31,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r31.u8);
	// stb r8,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r8.u8);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x8249d27c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D27C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// rlwinm r28,r10,4,20,27
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFF0;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// clrlwi r27,r10,24
	ctx.r27.u64 = ctx.r10.u32 & 0xFF;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// li r5,1
	ctx.r5.s64 = 1;
	// add r3,r28,r9
	ctx.r3.u64 = ctx.r28.u64 + ctx.r9.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r10,244(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 244);
	// lhz r11,7816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7816);
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// bl 0x8249d1a8
	ctx.lr = 0x8249D2EC;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249d380
	if (cr0.eq) goto loc_8249D380;
	// rlwinm r30,r29,4,20,27
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFF0;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// add r3,r30,r11
	ctx.r3.u64 = ctx.r30.u64 + ctx.r11.u64;
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// bl 0x8249d1a8
	ctx.lr = 0x8249D310;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249d380
	if (cr0.eq) goto loc_8249D380;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r27,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lhax r11,r11,r10
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32));
	// lhax r10,r9,r8
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8249d35c
	if (!cr6.gt) goto loc_8249D35C;
	// addi r11,r1,100
	ctx.r11.s64 = ctx.r1.s64 + 100;
	// addi r10,r1,100
	ctx.r10.s64 = ctx.r1.s64 + 100;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// lbzx r10,r28,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// clrlwi r10,r10,25
	ctx.r10.u64 = ctx.r10.u32 & 0x7F;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8249d35c
	if (!cr6.lt) goto loc_8249D35C;
	// li r31,1
	ctx.r31.s64 = 1;
loc_8249D35C:
	// li r11,2
	ctx.r11.s64 = 2;
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,16460
	ctx.r11.s64 = ctx.r11.s64 + 16460;
loc_8249D374:
	// stwu r11,-16(r10)
	ea = -16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8249d374
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D374;
	// b 0x8249d3a0
	goto loc_8249D3A0;
loc_8249D380:
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,16460
	ctx.r11.s64 = ctx.r11.s64 + 16460;
loc_8249D394:
	// stwu r11,-16(r10)
	ea = -16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8249d394
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D394;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249D3A0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249D3A8"))) PPC_WEAK_FUNC(sub_8249D3A8);
PPC_FUNC_IMPL(__imp__sub_8249D3A8) {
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
	ctx.lr = 0x8249D3B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r11,r1,100
	ctx.r11.s64 = ctx.r1.s64 + 100;
	// li r31,0
	ctx.r31.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r10,16472
	ctx.r10.s64 = ctx.r10.s64 + 16472;
loc_8249D3D8:
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stb r31,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r31.u8);
	// stb r31,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r31.u8);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stb r31,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r31.u8);
	// stb r31,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r31.u8);
	// stb r31,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r31.u8);
	// stb r31,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r31.u8);
	// stb r9,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r9.u8);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x8249d3d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D3D8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// rlwinm r27,r3,4,20,27
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFF0;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// rlwinm r9,r3,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1FE;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// add r3,r27,r10
	ctx.r3.u64 = ctx.r27.u64 + ctx.r10.u64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r10,244(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 244);
	// lhz r11,7816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7816);
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// lhzx r28,r9,r8
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x8249d1a8
	ctx.lr = 0x8249D450;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249d4dc
	if (cr0.eq) goto loc_8249D4DC;
	// rlwinm r10,r30,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1FE;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// rlwinm r29,r30,4,20,27
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFF0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lhzx r30,r10,r9
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// add r3,r29,r11
	ctx.r3.u64 = ctx.r29.u64 + ctx.r11.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x8249d1a8
	ctx.lr = 0x8249D47C;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249d4dc
	if (cr0.eq) goto loc_8249D4DC;
	// extsh r11,r30
	ctx.r11.s64 = ctx.r30.s16;
	// extsh r10,r28
	ctx.r10.s64 = ctx.r28.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x8249d4b8
	if (!cr6.eq) goto loc_8249D4B8;
	// addi r11,r1,100
	ctx.r11.s64 = ctx.r1.s64 + 100;
	// addi r10,r1,100
	ctx.r10.s64 = ctx.r1.s64 + 100;
	// lbzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r11.u32);
	// lbzx r10,r27,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r10.u32);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// clrlwi r10,r10,25
	ctx.r10.u64 = ctx.r10.u32 & 0x7F;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8249d4b8
	if (!cr6.lt) goto loc_8249D4B8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_8249D4B8:
	// li r11,2
	ctx.r11.s64 = 2;
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,16460
	ctx.r11.s64 = ctx.r11.s64 + 16460;
loc_8249D4D0:
	// stwu r11,-16(r10)
	ea = -16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8249d4d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D4D0;
	// b 0x8249d4fc
	goto loc_8249D4FC;
loc_8249D4DC:
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,16460
	ctx.r11.s64 = ctx.r11.s64 + 16460;
loc_8249D4F0:
	// stwu r11,-16(r10)
	ea = -16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8249d4f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D4F0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249D4FC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249D504"))) PPC_WEAK_FUNC(sub_8249D504);
PPC_FUNC_IMPL(__imp__sub_8249D504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249D508"))) PPC_WEAK_FUNC(sub_8249D508);
PPC_FUNC_IMPL(__imp__sub_8249D508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,16472
	ctx.r9.s64 = ctx.r9.s64 + 16472;
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// li r8,255
	ctx.r8.s64 = 255;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// stb r10,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r10.u8);
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r11,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r11.u8);
	// stb r11,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r11.u8);
	// stb r11,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r11.u8);
	// stb r8,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r8.u8);
	// bl 0x8249d1a8
	ctx.lr = 0x8249D568;
	sub_8249D1A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lbz r10,89(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 89);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249D58C"))) PPC_WEAK_FUNC(sub_8249D58C);
PPC_FUNC_IMPL(__imp__sub_8249D58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249D590"))) PPC_WEAK_FUNC(sub_8249D590);
PPC_FUNC_IMPL(__imp__sub_8249D590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8249D598;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mulli r10,r10,7572
	ctx.r10.s64 = ctx.r10.s64 * 7572;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r30,1
	ctx.r30.s64 = 1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lha r28,244(r11)
	ctx.r28.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 244));
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// blt cr6,0x8249d658
	if (cr6.lt) goto loc_8249D658;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r27,r11,16472
	ctx.r27.s64 = ctx.r11.s64 + 16472;
	// lfs f31,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
loc_8249D5E4:
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// li r10,255
	ctx.r10.s64 = 255;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stfs f31,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r31,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r31.u8);
	// stb r31,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r31.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stb r31,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r31.u8);
	// stb r31,107(r1)
	PPC_STORE_U8(ctx.r1.u32 + 107, ctx.r31.u8);
	// stb r31,106(r1)
	PPC_STORE_U8(ctx.r1.u32 + 106, ctx.r31.u8);
	// stb r10,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r10.u8);
	// bl 0x8249d1a8
	ctx.lr = 0x8249D624;
	sub_8249D1A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lbz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 104);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249d668
	if (!cr0.eq) goto loc_8249D668;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r28.s32, xer);
	// ble cr6,0x8249d5e4
	if (!cr6.gt) goto loc_8249D5E4;
loc_8249D658:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249D65C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8249D668:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249d65c
	goto loc_8249D65C;
}

__attribute__((alias("__imp__sub_8249D670"))) PPC_WEAK_FUNC(sub_8249D670);
PPC_FUNC_IMPL(__imp__sub_8249D670) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249D678;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,16472
	ctx.r9.s64 = ctx.r9.s64 + 16472;
loc_8249D6A0:
	// li r8,255
	ctx.r8.s64 = 255;
	// stw r9,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// stfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// stb r10,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r10.u8);
	// stb r10,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
	// stb r8,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r8.u8);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x8249d6a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D6A0;
	// rlwinm r30,r4,4,20,27
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFF0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// add r3,r30,r11
	ctx.r3.u64 = ctx.r30.u64 + ctx.r11.u64;
	// xori r29,r10,1
	ctx.r29.u64 = ctx.r10.u64 ^ 1;
	// bl 0x8249d1a8
	ctx.lr = 0x8249D6F4;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249d720
	if (!cr0.eq) goto loc_8249D720;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,16460
	ctx.r11.s64 = ctx.r11.s64 + 16460;
loc_8249D710:
	// stwu r11,-16(r10)
	ea = -16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8249d710
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D710;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249d798
	goto loc_8249D798;
loc_8249D720:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r31,r29,4,20,27
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFF0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x8249d1a8
	ctx.lr = 0x8249D738;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne 0x8249d764
	if (!cr0.eq) goto loc_8249D764;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,16460
	ctx.r11.s64 = ctx.r11.s64 + 16460;
loc_8249D754:
	// stwu r11,-16(r10)
	ea = -16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8249d754
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D754;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249d798
	goto loc_8249D798;
loc_8249D764:
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// lbzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r9.u32);
	// lbzx r8,r30,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r8.u32);
	// clrlwi r9,r9,25
	ctx.r9.u64 = ctx.r9.u32 & 0x7F;
	// clrlwi r11,r8,25
	ctx.r11.u64 = ctx.r8.u32 & 0x7F;
	// subfc r11,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,16460
	ctx.r11.s64 = ctx.r11.s64 + 16460;
loc_8249D790:
	// stwu r11,-16(r10)
	ea = -16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8249d790
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D790;
loc_8249D798:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249D7A0"))) PPC_WEAK_FUNC(sub_8249D7A0);
PPC_FUNC_IMPL(__imp__sub_8249D7A0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r9,r9,16472
	ctx.r9.s64 = ctx.r9.s64 + 16472;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// li r8,255
	ctx.r8.s64 = 255;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// stb r10,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r10.u8);
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r11,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r11.u8);
	// stb r11,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r11.u8);
	// stb r11,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r11.u8);
	// stb r8,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r8.u8);
	// bl 0x8249d1a8
	ctx.lr = 0x8249D808;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249d818
	if (!cr0.eq) goto loc_8249D818;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249d834
	goto loc_8249D834;
loc_8249D818:
	// lbz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// li r9,-1
	ctx.r9.s64 = -1;
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfze r11,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_8249D834:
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

__attribute__((alias("__imp__sub_8249D848"))) PPC_WEAK_FUNC(sub_8249D848);
PPC_FUNC_IMPL(__imp__sub_8249D848) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r9,r9,16472
	ctx.r9.s64 = ctx.r9.s64 + 16472;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// li r8,255
	ctx.r8.s64 = 255;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// stb r10,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r10.u8);
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r11,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r11.u8);
	// stb r11,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r11.u8);
	// stb r11,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r11.u8);
	// stb r8,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r8.u8);
	// bl 0x8249d1a8
	ctx.lr = 0x8249D8B0;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249d8c0
	if (!cr0.eq) goto loc_8249D8C0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249d8dc
	goto loc_8249D8DC;
loc_8249D8C0:
	// lbz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// li r9,-1
	ctx.r9.s64 = -1;
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfze r11,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_8249D8DC:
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

__attribute__((alias("__imp__sub_8249D8F0"))) PPC_WEAK_FUNC(sub_8249D8F0);
PPC_FUNC_IMPL(__imp__sub_8249D8F0) {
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
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r9,16472
	ctx.r9.s64 = ctx.r9.s64 + 16472;
loc_8249D92C:
	// li r8,255
	ctx.r8.s64 = 255;
	// stw r9,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// stfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// stb r10,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r10.u8);
	// stb r10,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
	// stb r8,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r8.u8);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x8249d92c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249D92C;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8249d1a8
	ctx.lr = 0x8249D974;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249da30
	if (cr0.eq) goto loc_8249DA30;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249d1a8
	ctx.lr = 0x8249D98C;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249da30
	if (cr0.eq) goto loc_8249DA30;
	// lbz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 100);
	// lbz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// clrlwi r11,r9,25
	ctx.r11.u64 = ctx.r9.u32 & 0x7F;
	// clrlwi r10,r8,25
	ctx.r10.u64 = ctx.r8.u32 & 0x7F;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x8249da10
	if (cr6.lt) goto loc_8249DA10;
	// li r7,15
	ctx.r7.s64 = 15;
	// rlwinm r8,r8,25,7,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0x1FFFFFF;
	// divw r6,r10,r7
	ctx.r6.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	// rlwinm r9,r9,25,7,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0x1FFFFFF;
	// divw r7,r11,r7
	ctx.r7.s32 = PPCDivide(ctx.r11.s32, ctx.r7.s32);
	// subf r8,r8,r6
	ctx.r8.s64 = ctx.r6.s64 - ctx.r8.s64;
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// lis r6,-32238
	ctx.r6.s64 = -2112749568;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r6,4996
	ctx.r7.s64 = ctx.r6.s64 + 4996;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwzx r9,r9,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bne cr6,0x8249da10
	if (!cr6.eq) goto loc_8249DA10;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r9,2
	ctx.r9.s64 = 2;
	// clrlwi r3,r10,24
	ctx.r3.u64 = ctx.r10.u32 & 0xFF;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r10,16460
	ctx.r10.s64 = ctx.r10.s64 + 16460;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8249DA04:
	// stwu r10,-16(r11)
	ea = -16 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8249da04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249DA04;
	// b 0x8249da50
	goto loc_8249DA50;
loc_8249DA10:
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,16460
	ctx.r11.s64 = ctx.r11.s64 + 16460;
loc_8249DA24:
	// stwu r11,-16(r10)
	ea = -16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8249da24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249DA24;
	// b 0x8249da4c
	goto loc_8249DA4C;
loc_8249DA30:
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,16460
	ctx.r11.s64 = ctx.r11.s64 + 16460;
loc_8249DA44:
	// stwu r11,-16(r10)
	ea = -16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8249da44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249DA44;
loc_8249DA4C:
	// li r3,255
	ctx.r3.s64 = 255;
loc_8249DA50:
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

__attribute__((alias("__imp__sub_8249DA68"))) PPC_WEAK_FUNC(sub_8249DA68);
PPC_FUNC_IMPL(__imp__sub_8249DA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249DA70;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r10,r10,16472
	ctx.r10.s64 = ctx.r10.s64 + 16472;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r31,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r31.u8);
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r31,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r31.u8);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// stb r11,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r11.u8);
	// stb r31,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r31.u8);
	// stb r31,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r31.u8);
	// stb r31,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r31.u8);
	// stb r31,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r31.u8);
	// stb r9,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r9.u8);
	// bl 0x8249d1a8
	ctx.lr = 0x8249DAD0;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249dae0
	if (!cr0.eq) goto loc_8249DAE0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249db08
	goto loc_8249DB08;
loc_8249DAE0:
	// lbz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8249db04
	if (cr6.gt) goto loc_8249DB04;
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8249db04
	if (cr6.gt) goto loc_8249DB04;
	// li r31,1
	ctx.r31.s64 = 1;
loc_8249DB04:
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
loc_8249DB08:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249DB10"))) PPC_WEAK_FUNC(sub_8249DB10);
PPC_FUNC_IMPL(__imp__sub_8249DB10) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r9,r9,16472
	ctx.r9.s64 = ctx.r9.s64 + 16472;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// li r8,255
	ctx.r8.s64 = 255;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// stb r10,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r10.u8);
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r11,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r11.u8);
	// stb r11,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r11.u8);
	// stb r11,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r11.u8);
	// stb r8,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r8.u8);
	// bl 0x8249d1a8
	ctx.lr = 0x8249DB78;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249db88
	if (!cr0.eq) goto loc_8249DB88;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249dbbc
	goto loc_8249DBBC;
loc_8249DB88:
	// lbz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8249DBBC:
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

__attribute__((alias("__imp__sub_8249DBD0"))) PPC_WEAK_FUNC(sub_8249DBD0);
PPC_FUNC_IMPL(__imp__sub_8249DBD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8249DBD8;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// ori r8,r10,7996
	ctx.r8.u64 = ctx.r10.u64 | 7996;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lwz r10,32468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r7,r7,16472
	ctx.r7.s64 = ctx.r7.s64 + 16472;
	// lbzx r28,r10,r8
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r6,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r6.u8);
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r11,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r11.u8);
	// stb r11,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r11.u8);
	// stb r11,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r11.u8);
	// stb r9,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r9.u8);
	// bl 0x8249d1a8
	ctx.lr = 0x8249DC50;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249dc60
	if (!cr0.eq) goto loc_8249DC60;
loc_8249DC58:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249dd0c
	goto loc_8249DD0C;
loc_8249DC60:
	// lbz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r31.s32, xer);
	// bne cr6,0x8249dca0
	if (!cr6.eq) goto loc_8249DCA0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8249dca0
	if (cr6.eq) goto loc_8249DCA0;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8249dd0c
	goto loc_8249DD0C;
loc_8249DCA0:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x8249dcd0
	if (cr6.lt) goto loc_8249DCD0;
	// beq cr6,0x8249dcc8
	if (cr6.eq) goto loc_8249DCC8;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x8249dcc0
	if (cr6.lt) goto loc_8249DCC0;
	// bne cr6,0x8249dc58
	if (!cr6.eq) goto loc_8249DC58;
	// li r6,120
	ctx.r6.s64 = 120;
	// b 0x8249dcd4
	goto loc_8249DCD4;
loc_8249DCC0:
	// li r6,105
	ctx.r6.s64 = 105;
	// b 0x8249dcd4
	goto loc_8249DCD4;
loc_8249DCC8:
	// li r6,90
	ctx.r6.s64 = 90;
	// b 0x8249dcd4
	goto loc_8249DCD4;
loc_8249DCD0:
	// li r6,45
	ctx.r6.s64 = 45;
loc_8249DCD4:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// li r11,4
	ctx.r11.s64 = 4;
	// beq cr6,0x8249dce8
	if (cr6.eq) goto loc_8249DCE8;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8249DCE8:
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8249da68
	ctx.lr = 0x8249DD00;
	sub_8249DA68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_8249DD0C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249DD14"))) PPC_WEAK_FUNC(sub_8249DD14);
PPC_FUNC_IMPL(__imp__sub_8249DD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249DD18"))) PPC_WEAK_FUNC(sub_8249DD18);
PPC_FUNC_IMPL(__imp__sub_8249DD18) {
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
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r9,r9,16472
	ctx.r9.s64 = ctx.r9.s64 + 16472;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// stb r8,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r8.u8);
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r11,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r11.u8);
	// stb r11,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r11.u8);
	// stb r11,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r11.u8);
	// stb r10,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r10.u8);
	// bl 0x8249d1a8
	ctx.lr = 0x8249DD78;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249dd88
	if (!cr0.eq) goto loc_8249DD88;
loc_8249DD80:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249ddb4
	goto loc_8249DDB4;
loc_8249DD88:
	// bl 0x8249df98
	ctx.lr = 0x8249DD8C;
	sub_8249DF98(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8249dd80
	if (cr6.eq) goto loc_8249DD80;
	// lbz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r9,-1
	ctx.r9.s64 = -1;
	// clrlwi r10,r10,25
	ctx.r10.u64 = ctx.r10.u32 & 0x7F;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfze r11,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_8249DDB4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249DDC4"))) PPC_WEAK_FUNC(sub_8249DDC4);
PPC_FUNC_IMPL(__imp__sub_8249DDC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249DDC8"))) PPC_WEAK_FUNC(sub_8249DDC8);
PPC_FUNC_IMPL(__imp__sub_8249DDC8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r30,r4,24
	ctx.r30.u64 = ctx.r4.u32 & 0xFF;
	// mulli r9,r31,7572
	ctx.r9.s64 = ctx.r31.s64 * 7572;
	// lwz r10,-20656(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mulli r8,r30,228
	ctx.r8.s64 = ctx.r30.s64 * 228;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r7,r7,16472
	ctx.r7.s64 = ctx.r7.s64 + 16472;
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r9,480(r8)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r8.u32 + 480);
	// li r8,255
	ctx.r8.s64 = 255;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// stb r6,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r6.u8);
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r11,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r11.u8);
	// stb r11,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r11.u8);
	// stb r11,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r11.u8);
	// stb r8,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r8.u8);
	// bne 0x8249deb0
	if (!cr0.eq) goto loc_8249DEB0;
	// lhz r5,244(r10)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// extsh. r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8249deb0
	if (!cr0.gt) goto loc_8249DEB0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8249d1a8
	ctx.lr = 0x8249DE68;
	sub_8249D1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249deb0
	if (cr0.eq) goto loc_8249DEB0;
	// lbz r11,85(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 85);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x8249deb0
	if (!cr6.eq) goto loc_8249DEB0;
	// lbz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 86);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x8249deb0
	if (!cr6.eq) goto loc_8249DEB0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r10,r10,25
	ctx.r10.u64 = ctx.r10.u32 & 0x7F;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// blt cr6,0x8249deb4
	if (cr6.lt) goto loc_8249DEB4;
loc_8249DEB0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249DEB4:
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

__attribute__((alias("__imp__sub_8249DECC"))) PPC_WEAK_FUNC(sub_8249DECC);
PPC_FUNC_IMPL(__imp__sub_8249DECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249DED0"))) PPC_WEAK_FUNC(sub_8249DED0);
PPC_FUNC_IMPL(__imp__sub_8249DED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r9,r10,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8249df8c
	if (!cr0.eq) goto loc_8249DF8C;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// ori r8,r8,8000
	ctx.r8.u64 = ctx.r8.u64 | 8000;
	// lwz r9,32468(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// lbzx r8,r9,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x8249df8c
	if (cr0.eq) goto loc_8249DF8C;
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249df10
	if (cr0.eq) goto loc_8249DF10;
	// li r10,4
	ctx.r10.s64 = 4;
	// b 0x8249df38
	goto loc_8249DF38;
loc_8249DF10:
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// clrlwi r7,r11,25
	ctx.r7.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r7,r10
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r10.s32);
	// addi r8,r8,4996
	ctx.r8.s64 = ctx.r8.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
loc_8249DF38:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x8249df6c
	if (!cr6.eq) goto loc_8249DF6C;
	// lis r11,6
	ctx.r11.s64 = 393216;
	// ori r11,r11,8004
	ctx.r11.u64 = ctx.r11.u64 | 8004;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8249df58
	if (cr6.lt) goto loc_8249DF58;
	// beq cr6,0x8249df60
	if (cr6.eq) goto loc_8249DF60;
loc_8249DF58:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249df64
	goto loc_8249DF64;
loc_8249DF60:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249DF64:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249df80
	if (cr0.eq) goto loc_8249DF80;
loc_8249DF6C:
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x8249df80
	if (cr6.eq) goto loc_8249DF80;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249df84
	if (!cr6.eq) goto loc_8249DF84;
loc_8249DF80:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249DF84:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
loc_8249DF8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249DF94"))) PPC_WEAK_FUNC(sub_8249DF94);
PPC_FUNC_IMPL(__imp__sub_8249DF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249DF98"))) PPC_WEAK_FUNC(sub_8249DF98);
PPC_FUNC_IMPL(__imp__sub_8249DF98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,7996
	ctx.r10.u64 = ctx.r10.u64 | 7996;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249dfec
	if (cr0.eq) goto loc_8249DFEC;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// bgt cr6,0x8249dfec
	if (cr6.gt) goto loc_8249DFEC;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addi r11,r10,-5728
	ctx.r11.s64 = ctx.r10.s64 + -5728;
	// lfd f0,2880(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 2880);
	// fdiv f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 / ctx.f13.f64;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lbz r3,-9(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + -9);
	// blr 
	return;
loc_8249DFEC:
	// li r3,255
	ctx.r3.s64 = 255;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249DFF4"))) PPC_WEAK_FUNC(sub_8249DFF4);
PPC_FUNC_IMPL(__imp__sub_8249DFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249DFF8"))) PPC_WEAK_FUNC(sub_8249DFF8);
PPC_FUNC_IMPL(__imp__sub_8249DFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x8249E000;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r21,r8
	ctx.r21.u64 = ctx.r8.u64;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r9,r10,10,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8249e038
	if (cr0.eq) goto loc_8249E038;
	// li r26,4
	ctx.r26.s64 = 4;
	// b 0x8249e060
	goto loc_8249E060;
loc_8249E038:
	// lbz r9,1976(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// li r8,15
	ctx.r8.s64 = 15;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// clrlwi r6,r9,25
	ctx.r6.u64 = ctx.r9.u32 & 0x7F;
	// rlwinm r9,r9,25,7,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0x1FFFFFF;
	// divw r8,r6,r8
	ctx.r8.s32 = PPCDivide(ctx.r6.s32, ctx.r8.s32);
	// addi r7,r7,4996
	ctx.r7.s64 = ctx.r7.s64 + 4996;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r26,r9,r7
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
loc_8249E060:
	// li r27,0
	ctx.r27.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// bgt cr6,0x8249e1f8
	if (cr6.gt) goto loc_8249E1F8;
	// rlwinm. r10,r10,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249e0a4
	if (cr0.eq) goto loc_8249E0A4;
	// addi r30,r11,1976
	ctx.r30.s64 = ctx.r11.s64 + 1976;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248a198
	ctx.lr = 0x8249E088;
	sub_8248A198(ctx, base);
	// clrlwi r20,r3,24
	ctx.r20.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248a120
	ctx.lr = 0x8249E094;
	sub_8248A120(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r20,r11
	cr6.compare<uint32_t>(ctx.r20.u32, ctx.r11.u32, xer);
	// ble cr6,0x8249e0a4
	if (!cr6.gt) goto loc_8249E0A4;
	// li r22,1
	ctx.r22.s64 = 1;
loc_8249E0A4:
	// rlwinm r6,r25,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 31) & 0x7F;
	// rlwinm r5,r24,31,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 31) & 0x7F;
	// cmpw cr6,r29,r31
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r31.s32, xer);
	// bgt cr6,0x8249e12c
	if (cr6.gt) goto loc_8249E12C;
	// cmpw cr6,r31,r26
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r26.s32, xer);
	// bgt cr6,0x8249e12c
	if (cr6.gt) goto loc_8249E12C;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// b 0x8249e124
	goto loc_8249E124;
loc_8249E0C4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// bgt cr6,0x8249e0d8
	if (cr6.gt) goto loc_8249E0D8;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// ble cr6,0x8249e0e0
	if (!cr6.gt) goto loc_8249E0E0;
loc_8249E0D8:
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// b 0x8249e0e4
	goto loc_8249E0E4;
loc_8249E0E0:
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
loc_8249E0E4:
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// bne cr6,0x8249e0fc
	if (!cr6.eq) goto loc_8249E0FC;
	// clrlwi. r10,r22,24
	ctx.r10.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249e0fc
	if (cr0.eq) goto loc_8249E0FC;
	// rlwinm r9,r9,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7F;
	// rlwinm r7,r7,31,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
loc_8249E0FC:
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r8,r28,24
	ctx.r8.u64 = ctx.r28.u32 & 0xFF;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 + ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r27,r10,24
	ctx.r27.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r28,r9,24
	ctx.r28.u64 = ctx.r9.u32 & 0xFF;
loc_8249E124:
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// ble cr6,0x8249e0c4
	if (!cr6.gt) goto loc_8249E0C4;
loc_8249E12C:
	// clrlwi. r9,r27,24
	ctx.r9.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8249e1f8
	if (cr0.eq) goto loc_8249E1F8;
	// clrlwi r3,r28,24
	ctx.r3.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x824837b0
	ctx.lr = 0x8249E13C;
	sub_824837B0(ctx, base);
	// extsh r8,r3
	ctx.r8.s64 = ctx.r3.s16;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x824837b0
	ctx.lr = 0x8249E148;
	sub_824837B0(ctx, base);
	// clrlwi. r10,r21,24
	ctx.r10.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// extsh r9,r3
	ctx.r9.s64 = ctx.r3.s16;
	// bne 0x8249e180
	if (!cr0.eq) goto loc_8249E180;
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// lhz r7,0(r23)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r23.u32 + 0);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// ble cr6,0x8249e180
	if (!cr6.gt) goto loc_8249E180;
	// lhz r7,2(r23)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r23.u32 + 2);
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// ble cr6,0x8249e180
	if (!cr6.gt) goto loc_8249E180;
loc_8249E178:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8249e1fc
	goto loc_8249E1FC;
loc_8249E180:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8249e1a4
	if (cr6.eq) goto loc_8249E1A4;
	// lhz r7,0(r23)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r23.u32 + 0);
	// extsh r11,r8
	ctx.r11.s64 = ctx.r8.s16;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8249e1a4
	if (cr6.gt) goto loc_8249E1A4;
	// lhz r7,2(r23)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r23.u32 + 2);
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// ble cr6,0x8249e178
	if (!cr6.gt) goto loc_8249E178;
loc_8249E1A4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lhz r11,2(r23)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r23.u32 + 2);
	// lhz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r23.u32 + 0);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// beq cr6,0x8249e1e4
	if (cr6.eq) goto loc_8249E1E4;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r9,r23
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r23.u32);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x8249e1f8
	if (cr6.gt) goto loc_8249E1F8;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// b 0x8249e1fc
	goto loc_8249E1FC;
loc_8249E1E4:
	// rlwinm r11,r3,1,23,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1FE;
	// extsh r10,r9
	ctx.r10.s64 = ctx.r9.s16;
	// lhzx r11,r11,r23
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r23.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x8249e1fc
	if (!cr6.lt) goto loc_8249E1FC;
loc_8249E1F8:
	// li r3,255
	ctx.r3.s64 = 255;
loc_8249E1FC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249E204"))) PPC_WEAK_FUNC(sub_8249E204);
PPC_FUNC_IMPL(__imp__sub_8249E204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249E208"))) PPC_WEAK_FUNC(sub_8249E208);
PPC_FUNC_IMPL(__imp__sub_8249E208) {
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
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// sth r7,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r7.u16);
	// ble cr6,0x8249e238
	if (!cr6.gt) goto loc_8249E238;
	// li r4,3
	ctx.r4.s64 = 3;
loc_8249E238:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// bgt cr6,0x8249e290
	if (cr6.gt) goto loc_8249E290;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// lwz r31,12(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
loc_8249E250:
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// clrlwi r6,r9,16
	ctx.r6.u64 = ctx.r9.u32 & 0xFFFF;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi r9,r7,16
	ctx.r9.u64 = ctx.r7.u32 & 0xFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lhz r7,86(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 86);
	// lhz r10,7658(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7658);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// clrlwi r9,r7,16
	ctx.r9.u64 = ctx.r7.u32 & 0xFFFF;
	// clrlwi r7,r10,16
	ctx.r7.u64 = ctx.r10.u32 & 0xFFFF;
	// ble cr6,0x8249e250
	if (!cr6.gt) goto loc_8249E250;
	// sth r7,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r7.u16);
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
loc_8249E290:
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8249dff8
	ctx.lr = 0x8249E2A8;
	sub_8249DFF8(ctx, base);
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

__attribute__((alias("__imp__sub_8249E2BC"))) PPC_WEAK_FUNC(sub_8249E2BC);
PPC_FUNC_IMPL(__imp__sub_8249E2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249E2C0"))) PPC_WEAK_FUNC(sub_8249E2C0);
PPC_FUNC_IMPL(__imp__sub_8249E2C0) {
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
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8249eb20
	ctx.lr = 0x8249E2D4;
	sub_8249EB20(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r8,-1
	ctx.r8.s64 = -1;
	// addi r10,r11,23248
	ctx.r10.s64 = ctx.r11.s64 + 23248;
	// lwz r11,344(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 344);
	// subfc r9,r11,r3
	xer.ca = ctx.r3.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// subfze. r9,r8
	temp.u8 = ~ctx.r8.u32 + xer.ca < xer.ca;
	ctx.r9.u64 = ~ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8249e300
	if (cr0.eq) goto loc_8249E300;
	// blt cr6,0x8249e31c
	if (cr6.lt) goto loc_8249E31C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x8249e310
	goto loc_8249E310;
loc_8249E300:
	// bgt cr6,0x8249e31c
	if (cr6.gt) goto loc_8249E31C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8249e314
	if (cr6.eq) goto loc_8249E314;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_8249E310:
	// stw r11,344(r10)
	PPC_STORE_U32(ctx.r10.u32 + 344, ctx.r11.u32);
loc_8249E314:
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// ble cr6,0x8249e324
	if (!cr6.gt) goto loc_8249E324;
loc_8249E31C:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,344(r10)
	PPC_STORE_U32(ctx.r10.u32 + 344, ctx.r11.u32);
loc_8249E324:
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,340(r10)
	PPC_STORE_U32(ctx.r10.u32 + 340, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249E33C"))) PPC_WEAK_FUNC(sub_8249E33C);
PPC_FUNC_IMPL(__imp__sub_8249E33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249E340"))) PPC_WEAK_FUNC(sub_8249E340);
PPC_FUNC_IMPL(__imp__sub_8249E340) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// lwz r8,32460(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32460);
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lbz r9,101(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// lbz r31,100(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 100);
	// addi r9,r9,-9
	ctx.r9.s64 = ctx.r9.s64 + -9;
	// lbz r7,1994(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1994);
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq 0x8249e3a0
	if (cr0.eq) goto loc_8249E3A0;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x8249e3a0
	if (!cr6.eq) goto loc_8249E3A0;
	// lhz r11,2062(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2062);
	// addi r11,r11,-52
	ctx.r11.s64 = ctx.r11.s64 + -52;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x8249e3a4
	goto loc_8249E3A4;
loc_8249E3A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249E3A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249e3b4
	if (cr0.eq) goto loc_8249E3B4;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8249e3fc
	goto loc_8249E3FC;
loc_8249E3B4:
	// lbz r11,1994(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1994);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249e3e0
	if (cr0.eq) goto loc_8249E3E0;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x8249e3e0
	if (!cr6.eq) goto loc_8249E3E0;
	// lhz r11,2064(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2064);
	// addi r11,r11,-52
	ctx.r11.s64 = ctx.r11.s64 + -52;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x8249e3e4
	goto loc_8249E3E4;
loc_8249E3E0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249E3E4:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r10,0,30,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF03;
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
loc_8249E3FC:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// stw r10,264(r11)
	PPC_STORE_U32(ctx.r11.u32 + 264, ctx.r10.u32);
	// bne cr6,0x8249e444
	if (!cr6.eq) goto loc_8249E444;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// ori r6,r9,9476
	ctx.r6.u64 = ctx.r9.u64 | 9476;
	// lwz r9,32468(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// lwz r10,32500(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32500);
	// lbzx r9,r9,r6
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r6.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mulli r9,r9,116
	ctx.r9.s64 = ctx.r9.s64 * 116;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addi r4,r10,30612
	ctx.r4.s64 = ctx.r10.s64 + 30612;
loc_8249E444:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stw r4,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r4.u32);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// addi r10,r10,-13836
	ctx.r10.s64 = ctx.r10.s64 + -13836;
	// mulli r4,r7,12
	ctx.r4.s64 = ctx.r7.s64 * 12;
	// addi r8,r10,-24
	ctx.r8.s64 = ctx.r10.s64 + -24;
	// addi r9,r10,-24
	ctx.r9.s64 = ctx.r10.s64 + -24;
	// addi r6,r8,4
	ctx.r6.s64 = ctx.r8.s64 + 4;
	// addi r5,r9,8
	ctx.r5.s64 = ctx.r9.s64 + 8;
	// addi r30,r10,-24
	ctx.r30.s64 = ctx.r10.s64 + -24;
	// li r8,5
	ctx.r8.s64 = 5;
	// mulli r3,r7,5
	ctx.r3.s64 = ctx.r7.s64 * 5;
	// lwzx r6,r4,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r6.u32);
	// lwzx r5,r4,r5
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r5.u32);
	// lwzx r7,r4,r30
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r30.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stw r6,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r6.u32);
	// stw r5,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r5.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r7,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r7.u32);
	// addi r8,r11,128
	ctx.r8.s64 = ctx.r11.s64 + 128;
loc_8249E498:
	// add r7,r3,r9
	ctx.r7.u64 = ctx.r3.u64 + ctx.r9.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lwz r7,-4(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + -4);
	// stwu r7,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r7.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8249e498
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249E498;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// bne cr6,0x8249e5d4
	if (!cr6.eq) goto loc_8249E5D4;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r10,r10,40365
	ctx.r10.u64 = ctx.r10.u64 | 40365;
	// ori r8,r8,40395
	ctx.r8.u64 = ctx.r8.u64 | 40395;
	// stw r10,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r10.u32);
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// stw r8,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r8.u32);
	// ori r9,r9,40374
	ctx.r9.u64 = ctx.r9.u64 | 40374;
	// ori r10,r10,40413
	ctx.r10.u64 = ctx.r10.u64 | 40413;
	// lis r8,0
	ctx.r8.s64 = 0;
	// stw r9,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r9.u32);
	// stw r10,164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 164, ctx.r10.u32);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r8,40432
	ctx.r8.u64 = ctx.r8.u64 | 40432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r9,40419
	ctx.r9.u64 = ctx.r9.u64 | 40419;
	// stw r8,172(r11)
	PPC_STORE_U32(ctx.r11.u32 + 172, ctx.r8.u32);
	// ori r10,r10,40440
	ctx.r10.u64 = ctx.r10.u64 | 40440;
	// li r8,20
	ctx.r8.s64 = 20;
	// stw r9,168(r11)
	PPC_STORE_U32(ctx.r11.u32 + 168, ctx.r9.u32);
	// stw r10,176(r11)
	PPC_STORE_U32(ctx.r11.u32 + 176, ctx.r10.u32);
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r8,212(r11)
	PPC_STORE_U32(ctx.r11.u32 + 212, ctx.r8.u32);
	// li r10,17
	ctx.r10.s64 = 17;
	// li r8,12
	ctx.r8.s64 = 12;
	// stw r9,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r9.u32);
	// stw r10,216(r11)
	PPC_STORE_U32(ctx.r11.u32 + 216, ctx.r10.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r8,224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 224, ctx.r8.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// lis r8,0
	ctx.r8.s64 = 0;
	// stw r9,220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 220, ctx.r9.u32);
	// stw r10,228(r11)
	PPC_STORE_U32(ctx.r11.u32 + 228, ctx.r10.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// ori r8,r8,40447
	ctx.r8.u64 = ctx.r8.u64 | 40447;
	// lis r10,0
	ctx.r10.s64 = 0;
	// stw r9,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r9.u32);
	// stw r8,180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 180, ctx.r8.u32);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,40456
	ctx.r10.u64 = ctx.r10.u64 | 40456;
	// lis r8,0
	ctx.r8.s64 = 0;
	// stw r10,184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 184, ctx.r10.u32);
	// ori r9,r9,40461
	ctx.r9.u64 = ctx.r9.u64 | 40461;
	// ori r8,r8,40479
	ctx.r8.u64 = ctx.r8.u64 | 40479;
	// lis r10,0
	ctx.r10.s64 = 0;
	// stw r9,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r9.u32);
	// stw r8,192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 192, ctx.r8.u32);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,40485
	ctx.r10.u64 = ctx.r10.u64 | 40485;
	// lis r8,0
	ctx.r8.s64 = 0;
	// stw r10,196(r11)
	PPC_STORE_U32(ctx.r11.u32 + 196, ctx.r10.u32);
	// ori r9,r9,40492
	ctx.r9.u64 = ctx.r9.u64 | 40492;
	// ori r8,r8,40500
	ctx.r8.u64 = ctx.r8.u64 | 40500;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r9,200(r11)
	PPC_STORE_U32(ctx.r11.u32 + 200, ctx.r9.u32);
	// stw r8,204(r11)
	PPC_STORE_U32(ctx.r11.u32 + 204, ctx.r8.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,236(r11)
	PPC_STORE_U32(ctx.r11.u32 + 236, ctx.r10.u32);
	// li r8,17
	ctx.r8.s64 = 17;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r9,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r9.u32);
	// stw r8,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r8.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r10,248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 248, ctx.r10.u32);
	// li r8,7
	ctx.r8.s64 = 7;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r9,252(r11)
	PPC_STORE_U32(ctx.r11.u32 + 252, ctx.r9.u32);
	// stw r8,256(r11)
	PPC_STORE_U32(ctx.r11.u32 + 256, ctx.r8.u32);
	// stw r10,260(r11)
	PPC_STORE_U32(ctx.r11.u32 + 260, ctx.r10.u32);
loc_8249E5D4:
	// li r10,3
	ctx.r10.s64 = 3;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,344(r11)
	PPC_STORE_U32(ctx.r11.u32 + 344, ctx.r10.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249E5EC"))) PPC_WEAK_FUNC(sub_8249E5EC);
PPC_FUNC_IMPL(__imp__sub_8249E5EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249E5F0"))) PPC_WEAK_FUNC(sub_8249E5F0);
PPC_FUNC_IMPL(__imp__sub_8249E5F0) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r7,1539
	ctx.r7.s64 = 100859904;
	// addi r6,r1,105
	ctx.r6.s64 = ctx.r1.s64 + 105;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r8,-30676(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// ori r9,r7,8
	ctx.r9.u64 = ctx.r7.u64 | 8;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r5,r1,107
	ctx.r5.s64 = ctx.r1.s64 + 107;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stb r7,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r7.u8);
	// addi r9,r1,109
	ctx.r9.s64 = ctx.r1.s64 + 109;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r11.u8);
	// stb r11,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r11.u8);
	// stb r11,1(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1, ctx.r11.u8);
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// lwz r10,120(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 120);
	// stb r11,1(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1, ctx.r11.u8);
	// stb r11,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r11.u8);
	// rlwinm. r7,r10,4,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0x1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stb r11,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r11.u8);
	// beq 0x8249e6c4
	if (cr0.eq) goto loc_8249E6C4;
	// rlwinm. r9,r10,5,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// beq 0x8249e6a4
	if (cr0.eq) goto loc_8249E6A4;
	// rlwinm. r7,r10,0,5,5
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4000000;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x8249e6a4
	if (cr0.eq) goto loc_8249E6A4;
	// lwz r10,1988(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1988);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x8249e6ac
	if (cr6.eq) goto loc_8249E6AC;
	// addi r11,r10,-2
	ctx.r11.s64 = ctx.r10.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x8249e6ac
	goto loc_8249E6AC;
loc_8249E6A4:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8249e6b4
	if (cr6.eq) goto loc_8249E6B4;
loc_8249E6AC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x8249e6d8
	goto loc_8249E6D8;
loc_8249E6B4:
	// rlwinm. r11,r10,0,5,5
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249e6d8
	if (cr0.eq) goto loc_8249E6D8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249e6d8
	goto loc_8249E6D8;
loc_8249E6C4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x8249E6D4;
	sub_821B14C8(ctx, base);
	// lbz r3,104(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 104);
loc_8249E6D8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249E6E8"))) PPC_WEAK_FUNC(sub_8249E6E8);
PPC_FUNC_IMPL(__imp__sub_8249E6E8) {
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
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bge cr6,0x8249e70c
	if (!cr6.lt) goto loc_8249E70C;
	// bl 0x8248d990
	ctx.lr = 0x8249E708;
	sub_8248D990(ctx, base);
	// b 0x8249e710
	goto loc_8249E710;
loc_8249E70C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249E710:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8249e7b8
	if (cr6.eq) goto loc_8249E7B8;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x8249e748
	if (!cr6.lt) goto loc_8249E748;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x8249e748
	if (!cr6.lt) goto loc_8249E748;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mulli r9,r31,10144
	ctx.r9.s64 = ctx.r31.s64 * 10144;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// mulli r10,r4,240
	ctx.r10.s64 = ctx.r4.s64 * 240;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x8249e74c
	goto loc_8249E74C;
loc_8249E748:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249E74C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq cr6,0x8249e75c
	if (cr6.eq) goto loc_8249E75C;
	// lhz r10,182(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 182);
loc_8249E75C:
	// clrlwi r9,r5,16
	ctx.r9.u64 = ctx.r5.u32 & 0xFFFF;
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// clrlwi r4,r10,16
	ctx.r4.u64 = ctx.r10.u32 & 0xFFFF;
	// bge cr6,0x8249e780
	if (!cr6.lt) goto loc_8249E780;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8249e784
	if (!cr6.eq) goto loc_8249E784;
loc_8249E780:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249E784:
	// clrldi r10,r7,32
	ctx.r10.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,0
	ctx.r7.s64 = 0;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827cfe00
	ctx.lr = 0x8249E7B8;
	sub_827CFE00(ctx, base);
loc_8249E7B8:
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

__attribute__((alias("__imp__sub_8249E7CC"))) PPC_WEAK_FUNC(sub_8249E7CC);
PPC_FUNC_IMPL(__imp__sub_8249E7CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249E7D0"))) PPC_WEAK_FUNC(sub_8249E7D0);
PPC_FUNC_IMPL(__imp__sub_8249E7D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r3,-30676(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// beq cr6,0x8249e7f4
	if (cr6.eq) goto loc_8249E7F4;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249e7f4
	if (cr6.eq) goto loc_8249E7F4;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8249e808
	goto loc_8249E808;
loc_8249E7F4:
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r10,r10,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// bne 0x8249e808
	if (!cr0.eq) goto loc_8249E808;
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
loc_8249E808:
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// rlwinm r8,r10,2,22,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FC;
	// addi r10,r9,26320
	ctx.r10.s64 = ctx.r9.s64 + 26320;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r10,152
	ctx.r11.s64 = ctx.r10.s64 + 152;
	// lfsx f1,r8,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8247db50
	sub_8247DB50(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249E824"))) PPC_WEAK_FUNC(sub_8249E824);
PPC_FUNC_IMPL(__imp__sub_8249E824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249E828"))) PPC_WEAK_FUNC(sub_8249E828);
PPC_FUNC_IMPL(__imp__sub_8249E828) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r8,-30676(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// li r7,1
	ctx.r7.s64 = 1;
	// lbz r30,1593(r8)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1593);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8249e9b0
	ctx.lr = 0x8249E864;
	sub_8249E9B0(ctx, base);
	// mr. r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249e88c
	if (cr0.eq) goto loc_8249E88C;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x8249e88c
	if (!cr6.lt) goto loc_8249E88C;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8249e88c
	if (!cr6.lt) goto loc_8249E88C;
	// lbz r9,81(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// blt cr6,0x8249e898
	if (cr6.lt) goto loc_8249E898;
loc_8249E88C:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
loc_8249E898:
	// lwz r10,1488(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1488);
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// srawi r5,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 8;
	// clrlwi r5,r5,31
	ctx.r5.u64 = ctx.r5.u32 & 0x1;
	// cmplw cr6,r5,r8
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r8.u32, xer);
	// bne cr6,0x8249e8c0
	if (!cr6.eq) goto loc_8249E8C0;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x8249e8cc
	if (cr6.eq) goto loc_8249E8CC;
loc_8249E8C0:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
loc_8249E8CC:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8249e8dc
	if (cr6.eq) goto loc_8249E8DC;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
loc_8249E8DC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8249e8ec
	if (cr6.eq) goto loc_8249E8EC;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8249E8EC:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249E908"))) PPC_WEAK_FUNC(sub_8249E908);
PPC_FUNC_IMPL(__imp__sub_8249E908) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// bl 0x8247dac0
	ctx.lr = 0x8249E928;
	sub_8247DAC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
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

__attribute__((alias("__imp__sub_8249E94C"))) PPC_WEAK_FUNC(sub_8249E94C);
PPC_FUNC_IMPL(__imp__sub_8249E94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249E950"))) PPC_WEAK_FUNC(sub_8249E950);
PPC_FUNC_IMPL(__imp__sub_8249E950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249e968
	if (cr0.eq) goto loc_8249E968;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249e968
	if (cr6.eq) goto loc_8249E968;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249e980
	goto loc_8249E980;
loc_8249E968:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r10,120(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r10,r10,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249e980
	if (!cr0.eq) goto loc_8249E980;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_8249E980:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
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
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f1,f0,f1
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f1.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249E9B0"))) PPC_WEAK_FUNC(sub_8249E9B0);
PPC_FUNC_IMPL(__imp__sub_8249E9B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x8249ea14
	if (cr0.eq) goto loc_8249EA14;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x8249ea14
	if (!cr6.lt) goto loc_8249EA14;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8249ea14
	if (!cr6.lt) goto loc_8249EA14;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x8249ea14
	if (!cr6.lt) goto loc_8249EA14;
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249EA14:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249ea24
	if (!cr0.eq) goto loc_8249EA24;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8249EA24:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8249ea30
	if (cr6.eq) goto loc_8249EA30;
	// stb r10,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
loc_8249EA30:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r9,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249EA40"))) PPC_WEAK_FUNC(sub_8249EA40);
PPC_FUNC_IMPL(__imp__sub_8249EA40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// srawi r11,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 8;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8249ea68
	if (!cr6.lt) goto loc_8249EA68;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// blt cr6,0x8249ea74
	if (cr6.lt) goto loc_8249EA74;
loc_8249EA68:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249EA74:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8249ea80
	if (cr6.eq) goto loc_8249EA80;
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
loc_8249EA80:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r10,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249EA90"))) PPC_WEAK_FUNC(sub_8249EA90);
PPC_FUNC_IMPL(__imp__sub_8249EA90) {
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
	// xori r7,r3,1
	ctx.r7.u64 = ctx.r3.u64 ^ 1;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bge cr6,0x8249eab0
	if (!cr6.lt) goto loc_8249EAB0;
	// bl 0x8248d990
	ctx.lr = 0x8249EAAC;
	sub_8248D990(ctx, base);
	// b 0x8249eab4
	goto loc_8249EAB4;
loc_8249EAB0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249EAB4:
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bge cr6,0x8249eb04
	if (!cr6.lt) goto loc_8249EB04;
	// lbz r10,173(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 173);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// xori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 ^ 2;
	// li r9,11
	ctx.r9.s64 = 11;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// lbzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,-30676(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -30676);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// divw r11,r10,r9
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mulli r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 * 11;
	// subf r5,r11,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r11.s64;
	// bl 0x8248d898
	ctx.lr = 0x8249EB00;
	sub_8248D898(ctx, base);
	// b 0x8249eb08
	goto loc_8249EB08;
loc_8249EB04:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249EB08:
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249EB1C"))) PPC_WEAK_FUNC(sub_8249EB1C);
PPC_FUNC_IMPL(__imp__sub_8249EB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249EB20"))) PPC_WEAK_FUNC(sub_8249EB20);
PPC_FUNC_IMPL(__imp__sub_8249EB20) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8249EB50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r11,r3,r31
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r31.u32);
	// twllei r31,0
	// mullw r11,r11,r31
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r31.s32);
	// subf r3,r11,r3
	ctx.r3.s64 = ctx.r3.s64 - ctx.r11.s64;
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

__attribute__((alias("__imp__sub_8249EB74"))) PPC_WEAK_FUNC(sub_8249EB74);
PPC_FUNC_IMPL(__imp__sub_8249EB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249EB78"))) PPC_WEAK_FUNC(sub_8249EB78);
PPC_FUNC_IMPL(__imp__sub_8249EB78) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lhz r8,244(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// lhz r7,7816(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7816);
	// lbz r6,266(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 266);
	// lbz r10,7838(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7838);
	// sth r8,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r8.u16);
	// sth r7,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r7.u16);
	// stb r6,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r6.u8);
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
loc_8249EBC0:
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// lbzx r7,r11,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bgt cr6,0x8249ebfc
	if (cr6.gt) goto loc_8249EBFC;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lhzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r7.u32);
	// lhzx r7,r6,r5
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// ble cr6,0x8249ec20
	if (!cr6.gt) goto loc_8249EC20;
loc_8249EBFC:
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// lhzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// lhzx r8,r7,r6
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r6.u32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bge cr6,0x8249ec24
	if (!cr6.lt) goto loc_8249EC24;
loc_8249EC20:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249EC24:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249ec64
	if (!cr0.eq) goto loc_8249EC64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// blt cr6,0x8249ebc0
	if (cr6.lt) goto loc_8249EBC0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249bf70
	ctx.lr = 0x8249EC48;
	sub_8249BF70(ctx, base);
	// stb r3,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r3.u8);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249EC50:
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
loc_8249EC64:
	// stb r9,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249ec50
	goto loc_8249EC50;
}

__attribute__((alias("__imp__sub_8249EC70"))) PPC_WEAK_FUNC(sub_8249EC70);
PPC_FUNC_IMPL(__imp__sub_8249EC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8249EC78;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8249edd8
	if (cr6.eq) goto loc_8249EDD8;
	// lbz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x8249edd8
	if (!cr6.lt) goto loc_8249EDD8;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x8249edd8
	if (!cr6.lt) goto loc_8249EDD8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r31,r11,1984
	ctx.r31.s64 = ctx.r11.s64 + 1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824840d8
	ctx.lr = 0x8249ECC0;
	sub_824840D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249edd8
	if (cr0.eq) goto loc_8249EDD8;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82483fe8
	ctx.lr = 0x8249ECD8;
	sub_82483FE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// bne 0x8249ece8
	if (!cr0.eq) goto loc_8249ECE8;
	// addi r7,r31,11096
	ctx.r7.s64 = ctx.r31.s64 + 11096;
loc_8249ECE8:
	// lhz r11,4(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 4);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249edd0
	if (cr0.eq) goto loc_8249EDD0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824bc5d0
	ctx.lr = 0x8249ED04;
	sub_824BC5D0(ctx, base);
	// lha r11,4(r7)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 4));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8249ed4c
	if (cr0.lt) goto loc_8249ED4C;
	// cmpwi cr6,r11,151
	cr6.compare<int32_t>(ctx.r11.s32, 151, xer);
	// bgt cr6,0x8249ed4c
	if (cr6.gt) goto loc_8249ED4C;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x8249ed4c
	if (cr6.lt) goto loc_8249ED4C;
	// srawi r9,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_8249ED4C:
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249ED60;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249ed78
	if (cr0.eq) goto loc_8249ED78;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,153
	ctx.r4.s64 = 153;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x8249ED78;
	sub_824BC5D0(ctx, base);
loc_8249ED78:
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249ED8C;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249eda4
	if (cr0.eq) goto loc_8249EDA4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,154
	ctx.r4.s64 = 154;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x8249EDA4;
	sub_824BC5D0(ctx, base);
loc_8249EDA4:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249EDB8;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249edd8
	if (cr0.eq) goto loc_8249EDD8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,155
	ctx.r4.s64 = 155;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x8249edd4
	goto loc_8249EDD4;
loc_8249EDD0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_8249EDD4:
	// bl 0x824bc5d0
	ctx.lr = 0x8249EDD8;
	sub_824BC5D0(ctx, base);
loc_8249EDD8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249EDE0"))) PPC_WEAK_FUNC(sub_8249EDE0);
PPC_FUNC_IMPL(__imp__sub_8249EDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8249EDE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8249eec8
	if (cr6.eq) goto loc_8249EEC8;
	// lbz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x8249eec8
	if (!cr6.lt) goto loc_8249EEC8;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x8249eec8
	if (!cr6.lt) goto loc_8249EEC8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r31,r11,1984
	ctx.r31.s64 = ctx.r11.s64 + 1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824840d8
	ctx.lr = 0x8249EE30;
	sub_824840D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249eec8
	if (cr0.eq) goto loc_8249EEC8;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82483fe8
	ctx.lr = 0x8249EE48;
	sub_82483FE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// bne 0x8249ee58
	if (!cr0.eq) goto loc_8249EE58;
	// addi r7,r31,11096
	ctx.r7.s64 = ctx.r31.s64 + 11096;
loc_8249EE58:
	// lhz r11,6(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 6);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249eec0
	if (cr0.eq) goto loc_8249EEC0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824bc5d0
	ctx.lr = 0x8249EE74;
	sub_824BC5D0(ctx, base);
	// lha r11,6(r7)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 6));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8249eec8
	if (cr0.lt) goto loc_8249EEC8;
	// cmpwi cr6,r11,151
	cr6.compare<int32_t>(ctx.r11.s32, 151, xer);
	// bgt cr6,0x8249eec8
	if (cr6.gt) goto loc_8249EEC8;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x8249eec8
	if (cr6.lt) goto loc_8249EEC8;
	// srawi r9,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// b 0x8249eec8
	goto loc_8249EEC8;
loc_8249EEC0:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824bc5d0
	ctx.lr = 0x8249EEC8;
	sub_824BC5D0(ctx, base);
loc_8249EEC8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249EED0"))) PPC_WEAK_FUNC(sub_8249EED0);
PPC_FUNC_IMPL(__imp__sub_8249EED0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lwz r11,13248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13248);
	// rlwinm. r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249eefc
	if (cr0.eq) goto loc_8249EEFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249ef70
	goto loc_8249EF70;
loc_8249EEFC:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249EF10;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,-30652(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30652);
	// bl 0x82487b10
	ctx.lr = 0x8249EF20;
	sub_82487B10(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249EF30;
	sub_824BC5D0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,187
	ctx.r4.s64 = 187;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249EF4C;
	sub_824932F8(ctx, base);
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// subfic r9,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r10.s64;
	// lwz r8,13248(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13248);
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwimi r8,r10,30,1,1
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 30) & 0x40000000) | (ctx.r8.u64 & 0xFFFFFFFFBFFFFFFF);
	// rlwinm r10,r9,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	// stw r8,13248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 13248, ctx.r8.u32);
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
loc_8249EF70:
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

__attribute__((alias("__imp__sub_8249EF84"))) PPC_WEAK_FUNC(sub_8249EF84);
PPC_FUNC_IMPL(__imp__sub_8249EF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249EF88"))) PPC_WEAK_FUNC(sub_8249EF88);
PPC_FUNC_IMPL(__imp__sub_8249EF88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249EF90;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x8249f238
	if (!cr6.lt) goto loc_8249F238;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x8249f238
	if (!cr6.lt) goto loc_8249F238;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249EFC4;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// ori r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 32768;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r31,r11,1984
	ctx.r31.s64 = ctx.r11.s64 + 1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249EFE8;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f0ec
	if (cr0.eq) goto loc_8249F0EC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F000;
	sub_824BC5D0(ctx, base);
	// li r6,512
	ctx.r6.s64 = 512;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F014;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f02c
	if (cr0.eq) goto loc_8249F02C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F02C;
	sub_824BC5D0(ctx, base);
loc_8249F02C:
	// li r6,1024
	ctx.r6.s64 = 1024;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F040;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f050
	if (cr0.eq) goto loc_8249F050;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8249f0e0
	goto loc_8249F0E0;
loc_8249F050:
	// li r6,2048
	ctx.r6.s64 = 2048;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F064;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f074
	if (cr0.eq) goto loc_8249F074;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x8249f0e0
	goto loc_8249F0E0;
loc_8249F074:
	// li r6,4096
	ctx.r6.s64 = 4096;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F088;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f098
	if (cr0.eq) goto loc_8249F098;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x8249f0e0
	goto loc_8249F0E0;
loc_8249F098:
	// li r6,8192
	ctx.r6.s64 = 8192;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F0AC;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f0bc
	if (cr0.eq) goto loc_8249F0BC;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x8249f0e0
	goto loc_8249F0E0;
loc_8249F0BC:
	// li r6,16384
	ctx.r6.s64 = 16384;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F0D0;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,7
	ctx.r4.s64 = 7;
	// bne 0x8249f0e0
	if (!cr0.eq) goto loc_8249F0E0;
	// li r4,8
	ctx.r4.s64 = 8;
loc_8249F0E0:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F0EC;
	sub_824BC5D0(ctx, base);
loc_8249F0EC:
	// lis r6,64
	ctx.r6.s64 = 4194304;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F100;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f204
	if (cr0.eq) goto loc_8249F204;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F118;
	sub_824BC5D0(ctx, base);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F12C;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f144
	if (cr0.eq) goto loc_8249F144;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F144;
	sub_824BC5D0(ctx, base);
loc_8249F144:
	// lis r6,2
	ctx.r6.s64 = 131072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F158;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f168
	if (cr0.eq) goto loc_8249F168;
	// li r4,10
	ctx.r4.s64 = 10;
	// b 0x8249f1f8
	goto loc_8249F1F8;
loc_8249F168:
	// lis r6,4
	ctx.r6.s64 = 262144;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F17C;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f18c
	if (cr0.eq) goto loc_8249F18C;
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x8249f1f8
	goto loc_8249F1F8;
loc_8249F18C:
	// lis r6,8
	ctx.r6.s64 = 524288;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F1A0;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f1b0
	if (cr0.eq) goto loc_8249F1B0;
	// li r4,12
	ctx.r4.s64 = 12;
	// b 0x8249f1f8
	goto loc_8249F1F8;
loc_8249F1B0:
	// lis r6,16
	ctx.r6.s64 = 1048576;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F1C4;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f1d4
	if (cr0.eq) goto loc_8249F1D4;
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x8249f1f8
	goto loc_8249F1F8;
loc_8249F1D4:
	// lis r6,32
	ctx.r6.s64 = 2097152;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x8249F1E8;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,14
	ctx.r4.s64 = 14;
	// bne 0x8249f1f8
	if (!cr0.eq) goto loc_8249F1F8;
	// li r4,15
	ctx.r4.s64 = 15;
loc_8249F1F8:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F204;
	sub_824BC5D0(ctx, base);
loc_8249F204:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,123
	ctx.r4.s64 = 123;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249F220;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8249f23c
	goto loc_8249F23C;
loc_8249F238:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249F23C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249F244"))) PPC_WEAK_FUNC(sub_8249F244);
PPC_FUNC_IMPL(__imp__sub_8249F244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249F248"))) PPC_WEAK_FUNC(sub_8249F248);
PPC_FUNC_IMPL(__imp__sub_8249F248) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r30,8(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x8249f2e4
	if (!cr6.lt) goto loc_8249F2E4;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// bge cr6,0x8249f2e4
	if (!cr6.lt) goto loc_8249F2E4;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249F28C;
	sub_824BC6C0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248e870
	ctx.lr = 0x8249F298;
	sub_8248E870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f2b0
	if (cr0.eq) goto loc_8249F2B0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F2B0;
	sub_824BC5D0(ctx, base);
loc_8249F2B0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,124
	ctx.r4.s64 = 124;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249F2CC;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8249f2e8
	goto loc_8249F2E8;
loc_8249F2E4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249F2E8:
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

__attribute__((alias("__imp__sub_8249F300"))) PPC_WEAK_FUNC(sub_8249F300);
PPC_FUNC_IMPL(__imp__sub_8249F300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8249F308;
	__savegprlr_28(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x8249f48c
	if (!cr6.lt) goto loc_8249F48C;
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r28,32
	cr6.compare<uint32_t>(ctx.r28.u32, 32, xer);
	// bge cr6,0x8249f48c
	if (!cr6.lt) goto loc_8249F48C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r30,-30676(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r31,r30,1984
	ctx.r31.s64 = ctx.r30.s64 + 1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824840d8
	ctx.lr = 0x8249F344;
	sub_824840D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f48c
	if (cr0.eq) goto loc_8249F48C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82483fe8
	ctx.lr = 0x8249F35C;
	sub_82483FE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249f36c
	if (cr0.eq) goto loc_8249F36C;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8249f370
	goto loc_8249F370;
loc_8249F36C:
	// addi r31,r31,11096
	ctx.r31.s64 = ctx.r31.s64 + 11096;
loc_8249F370:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8249f48c
	if (cr6.eq) goto loc_8249F48C;
	// lwz r11,2020(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249f3c4
	if (cr6.eq) goto loc_8249F3C4;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8249f3b8
	if (cr6.eq) goto loc_8249F3B8;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8249f3b8
	if (cr6.eq) goto loc_8249F3B8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x8249f3b8
	if (cr6.eq) goto loc_8249F3B8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8249f3b8
	if (cr6.eq) goto loc_8249F3B8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8249f3b8
	if (cr6.eq) goto loc_8249F3B8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249f3bc
	if (!cr6.eq) goto loc_8249F3BC;
loc_8249F3B8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249F3BC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f48c
	if (cr0.eq) goto loc_8249F48C;
loc_8249F3C4:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249F3D8;
	sub_824BC6C0(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x8249f3f0
	if (!cr6.eq) goto loc_8249F3F0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8249f40c
	goto loc_8249F40C;
loc_8249F3F0:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x8249f408
	if (!cr6.eq) goto loc_8249F408;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8249f40c
	goto loc_8249F40C;
loc_8249F408:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249F40C:
	// mulli r10,r28,376
	ctx.r10.s64 = ctx.r28.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x8249F420;
	sub_822757C0(ctx, base);
	// bl 0x8227a2d0
	ctx.lr = 0x8249F424;
	sub_8227A2D0(ctx, base);
	// lhz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249f458
	if (cr0.eq) goto loc_8249F458;
	// lwz r11,380(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f458
	if (cr0.eq) goto loc_8249F458;
	// lhz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 372);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8249f458
	if (!cr6.eq) goto loc_8249F458;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F458;
	sub_824BC5D0(ctx, base);
loc_8249F458:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,125
	ctx.r4.s64 = 125;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249F474;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8249f490
	goto loc_8249F490;
loc_8249F48C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249F490:
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249F498"))) PPC_WEAK_FUNC(sub_8249F498);
PPC_FUNC_IMPL(__imp__sub_8249F498) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r30,8(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x8249f544
	if (!cr6.lt) goto loc_8249F544;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// bge cr6,0x8249f544
	if (!cr6.lt) goto loc_8249F544;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249F4DC;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r6,1024
	ctx.r6.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r3,r11,1984
	ctx.r3.s64 = ctx.r11.s64 + 1984;
	// bl 0x82484068
	ctx.lr = 0x8249F4F8;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f510
	if (cr0.eq) goto loc_8249F510;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F510;
	sub_824BC5D0(ctx, base);
loc_8249F510:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,126
	ctx.r4.s64 = 126;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249F52C;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8249f548
	goto loc_8249F548;
loc_8249F544:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249F548:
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

__attribute__((alias("__imp__sub_8249F560"))) PPC_WEAK_FUNC(sub_8249F560);
PPC_FUNC_IMPL(__imp__sub_8249F560) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r30,8(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x8249f60c
	if (!cr6.lt) goto loc_8249F60C;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// bge cr6,0x8249f60c
	if (!cr6.lt) goto loc_8249F60C;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249F5A4;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,128
	ctx.r6.s64 = 128;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r3,r11,1984
	ctx.r3.s64 = ctx.r11.s64 + 1984;
	// bl 0x82484068
	ctx.lr = 0x8249F5C0;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f5d8
	if (cr0.eq) goto loc_8249F5D8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F5D8;
	sub_824BC5D0(ctx, base);
loc_8249F5D8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,127
	ctx.r4.s64 = 127;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249F5F4;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8249f610
	goto loc_8249F610;
loc_8249F60C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249F610:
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

__attribute__((alias("__imp__sub_8249F628"))) PPC_WEAK_FUNC(sub_8249F628);
PPC_FUNC_IMPL(__imp__sub_8249F628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249F630;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r31,8(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x8249f7dc
	if (!cr6.lt) goto loc_8249F7DC;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x8249f7dc
	if (!cr6.lt) goto loc_8249F7DC;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249F664;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r29,32464(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8249f690
	if (cr6.eq) goto loc_8249F690;
	// addi r10,r31,99
	ctx.r10.s64 = ctx.r31.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r11,14970(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14970);
	// b 0x8249f6b8
	goto loc_8249F6B8;
loc_8249F690:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249f6a0
	if (!cr0.eq) goto loc_8249F6A0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x8249f6b4
	goto loc_8249F6B4;
loc_8249F6A0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8249f6b0
	if (!cr6.eq) goto loc_8249F6B0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x8249f6b4
	goto loc_8249F6B4;
loc_8249F6B0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249F6B4:
	// lbz r11,13662(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13662);
loc_8249F6B8:
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f7a8
	if (cr0.eq) goto loc_8249F7A8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F6DC;
	sub_824BC5D0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,256
	ctx.r6.s64 = 256;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r3,r11,1984
	ctx.r3.s64 = ctx.r11.s64 + 1984;
	// bl 0x82484068
	ctx.lr = 0x8249F6F8;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f710
	if (cr0.eq) goto loc_8249F710;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F710;
	sub_824BC5D0(ctx, base);
loc_8249F710:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// bne 0x8249f724
	if (!cr0.eq) goto loc_8249F724;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x8249f738
	goto loc_8249F738;
loc_8249F724:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8249f734
	if (!cr6.eq) goto loc_8249F734;
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x8249f738
	goto loc_8249F738;
loc_8249F734:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8249F738:
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// mulli r9,r9,376
	ctx.r9.s64 = ctx.r9.s64 * 376;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r10,296(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 296);
	// rlwinm r10,r10,0,16,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r10,43520
	cr6.compare<uint32_t>(ctx.r10.u32, 43520, xer);
	// blt cr6,0x8249f790
	if (cr6.lt) goto loc_8249F790;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249f764
	if (!cr0.eq) goto loc_8249F764;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x8249f778
	goto loc_8249F778;
loc_8249F764:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8249f774
	if (!cr6.eq) goto loc_8249F774;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x8249f778
	goto loc_8249F778;
loc_8249F774:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249F778:
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwz r11,292(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// rlwinm r11,r11,0,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r11,160
	cr6.compare<uint32_t>(ctx.r11.u32, 160, xer);
	// blt cr6,0x8249f790
	if (cr6.lt) goto loc_8249F790;
	// li r8,1
	ctx.r8.s64 = 1;
loc_8249F790:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249f7a8
	if (cr0.eq) goto loc_8249F7A8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F7A8;
	sub_824BC5D0(ctx, base);
loc_8249F7A8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,128
	ctx.r4.s64 = 128;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249F7C4;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8249f7e0
	goto loc_8249F7E0;
loc_8249F7DC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249F7E0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249F7E8"))) PPC_WEAK_FUNC(sub_8249F7E8);
PPC_FUNC_IMPL(__imp__sub_8249F7E8) {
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
	ctx.lr = 0x8249F7F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x8249fa94
	if (!cr6.lt) goto loc_8249FA94;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x8249fa94
	if (!cr6.lt) goto loc_8249FA94;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r31,-30676(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r28,r31,1984
	ctx.r28.s64 = ctx.r31.s64 + 1984;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82483fe8
	ctx.lr = 0x8249F82C;
	sub_82483FE8(ctx, base);
	// mr. r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x8249f838
	if (!cr0.eq) goto loc_8249F838;
	// addi r7,r28,11096
	ctx.r7.s64 = ctx.r28.s64 + 11096;
loc_8249F838:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r27,24(r7)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r7.u32 + 24);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,13264
	ctx.r3.s64 = ctx.r31.s64 + 13264;
	// bl 0x8248e4b8
	ctx.lr = 0x8249F84C;
	sub_8248E4B8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lbz r9,15(r7)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + 15);
	// cmpwi cr6,r10,41
	cr6.compare<int32_t>(ctx.r10.s32, 41, xer);
	// blt cr6,0x8249f864
	if (cr6.lt) goto loc_8249F864;
	// li r28,255
	ctx.r28.s64 = 255;
	// b 0x8249f898
	goto loc_8249F898;
loc_8249F864:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt cr6,0x8249f874
	if (cr6.gt) goto loc_8249F874;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249f894
	goto loc_8249F894;
loc_8249F874:
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bgt cr6,0x8249f884
	if (cr6.gt) goto loc_8249F884;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8249f894
	goto loc_8249F894;
loc_8249F884:
	// cmpwi cr6,r10,28
	cr6.compare<int32_t>(ctx.r10.s32, 28, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// ble cr6,0x8249f894
	if (!cr6.gt) goto loc_8249F894;
	// li r11,3
	ctx.r11.s64 = 3;
loc_8249F894:
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
loc_8249F898:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmpwi cr6,r9,41
	cr6.compare<int32_t>(ctx.r9.s32, 41, xer);
	// blt cr6,0x8249f8ac
	if (cr6.lt) goto loc_8249F8AC;
	// li r29,255
	ctx.r29.s64 = 255;
	// b 0x8249f8e0
	goto loc_8249F8E0;
loc_8249F8AC:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bgt cr6,0x8249f8bc
	if (cr6.gt) goto loc_8249F8BC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249f8dc
	goto loc_8249F8DC;
loc_8249F8BC:
	// cmpwi cr6,r9,9
	cr6.compare<int32_t>(ctx.r9.s32, 9, xer);
	// bgt cr6,0x8249f8cc
	if (cr6.gt) goto loc_8249F8CC;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8249f8dc
	goto loc_8249F8DC;
loc_8249F8CC:
	// cmpwi cr6,r9,28
	cr6.compare<int32_t>(ctx.r9.s32, 28, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// ble cr6,0x8249f8dc
	if (!cr6.gt) goto loc_8249F8DC;
	// li r11,3
	ctx.r11.s64 = 3;
loc_8249F8DC:
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
loc_8249F8E0:
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r11,39
	cr6.compare<uint32_t>(ctx.r11.u32, 39, xer);
	// bgt cr6,0x8249f92c
	if (cr6.gt) goto loc_8249F92C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19928
	ctx.r12.s64 = ctx.r12.s64 + -19928;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-1772
	ctx.r12.s64 = ctx.r12.s64 + -1772;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8249F91C;
	case 1:
		goto loc_8249F914;
	case 2:
		goto loc_8249F91C;
	case 3:
		goto loc_8249F91C;
	case 4:
		goto loc_8249F92C;
	case 5:
		goto loc_8249F924;
	case 6:
		goto loc_8249F91C;
	case 7:
		goto loc_8249F914;
	case 8:
		goto loc_8249F924;
	case 9:
		goto loc_8249F91C;
	case 10:
		goto loc_8249F914;
	case 11:
		goto loc_8249F91C;
	case 12:
		goto loc_8249F924;
	case 13:
		goto loc_8249F91C;
	case 14:
		goto loc_8249F914;
	case 15:
		goto loc_8249F924;
	case 16:
		goto loc_8249F91C;
	case 17:
		goto loc_8249F914;
	case 18:
		goto loc_8249F91C;
	case 19:
		goto loc_8249F924;
	case 20:
		goto loc_8249F91C;
	case 21:
		goto loc_8249F914;
	case 22:
		goto loc_8249F924;
	case 23:
		goto loc_8249F91C;
	case 24:
		goto loc_8249F914;
	case 25:
		goto loc_8249F91C;
	case 26:
		goto loc_8249F924;
	case 27:
		goto loc_8249F91C;
	case 28:
		goto loc_8249F914;
	case 29:
		goto loc_8249F924;
	case 30:
		goto loc_8249F91C;
	case 31:
		goto loc_8249F914;
	case 32:
		goto loc_8249F91C;
	case 33:
		goto loc_8249F924;
	case 34:
		goto loc_8249F91C;
	case 35:
		goto loc_8249F91C;
	case 36:
		goto loc_8249F914;
	case 37:
		goto loc_8249F91C;
	case 38:
		goto loc_8249F924;
	case 39:
		goto loc_8249F91C;
	default:
		return;
	}
loc_8249F914:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x8249f930
	goto loc_8249F930;
loc_8249F91C:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x8249f930
	goto loc_8249F930;
loc_8249F924:
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x8249f930
	goto loc_8249F930;
loc_8249F92C:
	// li r30,3
	ctx.r30.s64 = 3;
loc_8249F930:
	// addi r11,r9,-1
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r11,39
	cr6.compare<uint32_t>(ctx.r11.u32, 39, xer);
	// bgt cr6,0x8249f97c
	if (cr6.gt) goto loc_8249F97C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19968
	ctx.r12.s64 = ctx.r12.s64 + -19968;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-1692
	ctx.r12.s64 = ctx.r12.s64 + -1692;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8249F96C;
	case 1:
		goto loc_8249F964;
	case 2:
		goto loc_8249F96C;
	case 3:
		goto loc_8249F96C;
	case 4:
		goto loc_8249F97C;
	case 5:
		goto loc_8249F974;
	case 6:
		goto loc_8249F96C;
	case 7:
		goto loc_8249F964;
	case 8:
		goto loc_8249F974;
	case 9:
		goto loc_8249F96C;
	case 10:
		goto loc_8249F964;
	case 11:
		goto loc_8249F96C;
	case 12:
		goto loc_8249F974;
	case 13:
		goto loc_8249F96C;
	case 14:
		goto loc_8249F964;
	case 15:
		goto loc_8249F974;
	case 16:
		goto loc_8249F96C;
	case 17:
		goto loc_8249F964;
	case 18:
		goto loc_8249F96C;
	case 19:
		goto loc_8249F974;
	case 20:
		goto loc_8249F96C;
	case 21:
		goto loc_8249F964;
	case 22:
		goto loc_8249F974;
	case 23:
		goto loc_8249F96C;
	case 24:
		goto loc_8249F964;
	case 25:
		goto loc_8249F96C;
	case 26:
		goto loc_8249F974;
	case 27:
		goto loc_8249F96C;
	case 28:
		goto loc_8249F964;
	case 29:
		goto loc_8249F974;
	case 30:
		goto loc_8249F96C;
	case 31:
		goto loc_8249F964;
	case 32:
		goto loc_8249F96C;
	case 33:
		goto loc_8249F974;
	case 34:
		goto loc_8249F96C;
	case 35:
		goto loc_8249F96C;
	case 36:
		goto loc_8249F964;
	case 37:
		goto loc_8249F96C;
	case 38:
		goto loc_8249F974;
	case 39:
		goto loc_8249F96C;
	default:
		return;
	}
loc_8249F964:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x8249f980
	goto loc_8249F980;
loc_8249F96C:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x8249f980
	goto loc_8249F980;
loc_8249F974:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x8249f980
	goto loc_8249F980;
loc_8249F97C:
	// li r31,3
	ctx.r31.s64 = 3;
loc_8249F980:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249F994;
	sub_824BC6C0(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x8249f9a4
	if (cr6.eq) goto loc_8249F9A4;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x8249f9f8
	if (!cr6.eq) goto loc_8249F9F8;
loc_8249F9A4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249F9B4;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r4,2
	ctx.r4.s64 = 2;
	// beq cr6,0x8249f9c8
	if (cr6.eq) goto loc_8249F9C8;
	// li r4,1
	ctx.r4.s64 = 1;
loc_8249F9C8:
	// bl 0x824bc5d0
	ctx.lr = 0x8249F9CC;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x8249f9dc
	if (cr6.eq) goto loc_8249F9DC;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x8249f9f8
	if (!cr6.eq) goto loc_8249F9F8;
loc_8249F9DC:
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r4,3
	ctx.r4.s64 = 3;
	// beq cr6,0x8249f9f4
	if (cr6.eq) goto loc_8249F9F4;
	// li r4,4
	ctx.r4.s64 = 4;
loc_8249F9F4:
	// bl 0x824bc5d0
	ctx.lr = 0x8249F9F8;
	sub_824BC5D0(ctx, base);
loc_8249F9F8:
	// clrlwi r7,r28,24
	ctx.r7.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r7,3
	cr6.compare<uint32_t>(ctx.r7.u32, 3, xer);
	// bne cr6,0x8249fa0c
	if (!cr6.eq) goto loc_8249FA0C;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x8249fa28
	goto loc_8249FA28;
loc_8249FA0C:
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8249fa1c
	if (!cr6.eq) goto loc_8249FA1C;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x8249fa28
	goto loc_8249FA28;
loc_8249FA1C:
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x8249fa34
	if (!cr6.eq) goto loc_8249FA34;
	// li r4,7
	ctx.r4.s64 = 7;
loc_8249FA28:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FA34;
	sub_824BC5D0(ctx, base);
loc_8249FA34:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x8249fa60
	if (!cr6.eq) goto loc_8249FA60;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8249fa60
	if (cr6.eq) goto loc_8249FA60;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// beq cr6,0x8249fa60
	if (cr6.eq) goto loc_8249FA60;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FA60;
	sub_824BC5D0(ctx, base);
loc_8249FA60:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,129
	ctx.r4.s64 = 129;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249FA7C;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8249fa98
	goto loc_8249FA98;
loc_8249FA94:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249FA98:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249FAA0"))) PPC_WEAK_FUNC(sub_8249FAA0);
PPC_FUNC_IMPL(__imp__sub_8249FAA0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r30,8(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x8249fc64
	if (!cr6.lt) goto loc_8249FC64;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// bge cr6,0x8249fc64
	if (!cr6.lt) goto loc_8249FC64;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249FAE4;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// bl 0x8248e4b8
	ctx.lr = 0x8249FAFC;
	sub_8248E4B8(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r7,41
	cr6.compare<int32_t>(ctx.r7.s32, 41, xer);
	// blt cr6,0x8249fb10
	if (cr6.lt) goto loc_8249FB10;
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x8249fb44
	goto loc_8249FB44;
loc_8249FB10:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bgt cr6,0x8249fb20
	if (cr6.gt) goto loc_8249FB20;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249fb40
	goto loc_8249FB40;
loc_8249FB20:
	// cmpwi cr6,r7,9
	cr6.compare<int32_t>(ctx.r7.s32, 9, xer);
	// bgt cr6,0x8249fb30
	if (cr6.gt) goto loc_8249FB30;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8249fb40
	goto loc_8249FB40;
loc_8249FB30:
	// cmpwi cr6,r7,28
	cr6.compare<int32_t>(ctx.r7.s32, 28, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// ble cr6,0x8249fb40
	if (!cr6.gt) goto loc_8249FB40;
	// li r11,3
	ctx.r11.s64 = 3;
loc_8249FB40:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_8249FB44:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8249fb58
	if (!cr6.eq) goto loc_8249FB58;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8249fb74
	goto loc_8249FB74;
loc_8249FB58:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8249fb68
	if (!cr6.eq) goto loc_8249FB68;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8249fb74
	goto loc_8249FB74;
loc_8249FB68:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8249fb80
	if (!cr6.eq) goto loc_8249FB80;
	// li r4,2
	ctx.r4.s64 = 2;
loc_8249FB74:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FB80;
	sub_824BC5D0(ctx, base);
loc_8249FB80:
	// addi r11,r7,-1
	ctx.r11.s64 = ctx.r7.s64 + -1;
	// cmplwi cr6,r11,39
	cr6.compare<uint32_t>(ctx.r11.u32, 39, xer);
	// bgt cr6,0x8249fc30
	if (cr6.gt) goto loc_8249FC30;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-29664
	ctx.r12.s64 = ctx.r12.s64 + -29664;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-1100
	ctx.r12.s64 = ctx.r12.s64 + -1100;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8249FC10;
	case 1:
		goto loc_8249FC30;
	case 2:
		goto loc_8249FC10;
	case 3:
		goto loc_8249FC30;
	case 4:
		goto loc_8249FC30;
	case 5:
		goto loc_8249FC30;
	case 6:
		goto loc_8249FC10;
	case 7:
		goto loc_8249FC18;
	case 8:
		goto loc_8249FC20;
	case 9:
		goto loc_8249FC00;
	case 10:
		goto loc_8249FC00;
	case 11:
		goto loc_8249FC00;
	case 12:
		goto loc_8249FC00;
	case 13:
		goto loc_8249FC00;
	case 14:
		goto loc_8249FC08;
	case 15:
		goto loc_8249FC08;
	case 16:
		goto loc_8249FC30;
	case 17:
		goto loc_8249FC30;
	case 18:
		goto loc_8249FC30;
	case 19:
		goto loc_8249FC30;
	case 20:
		goto loc_8249FC30;
	case 21:
		goto loc_8249FBF0;
	case 22:
		goto loc_8249FBF8;
	case 23:
		goto loc_8249FBCC;
	case 24:
		goto loc_8249FBCC;
	case 25:
		goto loc_8249FBCC;
	case 26:
		goto loc_8249FBCC;
	case 27:
		goto loc_8249FBCC;
	case 28:
		goto loc_8249FBBC;
	case 29:
		goto loc_8249FBC4;
	case 30:
		goto loc_8249FC30;
	case 31:
		goto loc_8249FC30;
	case 32:
		goto loc_8249FC30;
	case 33:
		goto loc_8249FC30;
	case 34:
		goto loc_8249FC30;
	case 35:
		goto loc_8249FBB4;
	case 36:
		goto loc_8249FC30;
	case 37:
		goto loc_8249FBB4;
	case 38:
		goto loc_8249FC30;
	case 39:
		goto loc_8249FBB4;
	default:
		return;
	}
loc_8249FBB4:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8249fc24
	goto loc_8249FC24;
loc_8249FBBC:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x8249fc24
	goto loc_8249FC24;
loc_8249FBC4:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x8249fc24
	goto loc_8249FC24;
loc_8249FBCC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FBDC;
	sub_824BC5D0(ctx, base);
	// addi r11,r7,-26
	ctx.r11.s64 = ctx.r7.s64 + -26;
	// li r4,7
	ctx.r4.s64 = 7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x8249fc28
	goto loc_8249FC28;
loc_8249FBF0:
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x8249fc24
	goto loc_8249FC24;
loc_8249FBF8:
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x8249fc24
	goto loc_8249FC24;
loc_8249FC00:
	// li r4,10
	ctx.r4.s64 = 10;
	// b 0x8249fc24
	goto loc_8249FC24;
loc_8249FC08:
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x8249fc24
	goto loc_8249FC24;
loc_8249FC10:
	// li r4,12
	ctx.r4.s64 = 12;
	// b 0x8249fc24
	goto loc_8249FC24;
loc_8249FC18:
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x8249fc24
	goto loc_8249FC24;
loc_8249FC20:
	// li r4,14
	ctx.r4.s64 = 14;
loc_8249FC24:
	// li r5,1
	ctx.r5.s64 = 1;
loc_8249FC28:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FC30;
	sub_824BC5D0(ctx, base);
loc_8249FC30:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,130
	ctx.r4.s64 = 130;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249FC4C;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8249fc68
	goto loc_8249FC68;
loc_8249FC64:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249FC68:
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

__attribute__((alias("__imp__sub_8249FC80"))) PPC_WEAK_FUNC(sub_8249FC80);
PPC_FUNC_IMPL(__imp__sub_8249FC80) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r3,r11,1984
	ctx.r3.s64 = ctx.r11.s64 + 1984;
	// bl 0x82483f78
	ctx.lr = 0x8249FCA4;
	sub_82483F78(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r31,4
	ctx.r31.s64 = 4;
	// beq 0x8249fcb4
	if (cr0.eq) goto loc_8249FCB4;
	// lwz r31,1024(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1024);
loc_8249FCB4:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,158
	ctx.r4.s64 = 158;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824bc6c0
	ctx.lr = 0x8249FCC8;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8249ec70
	ctx.lr = 0x8249FCD0;
	sub_8249EC70(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249fcf8
	if (cr0.eq) goto loc_8249FCF8;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x8249fcf8
	if (!cr6.eq) goto loc_8249FCF8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,157
	ctx.r4.s64 = 157;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FCF8;
	sub_824BC5D0(ctx, base);
loc_8249FCF8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,131
	ctx.r4.s64 = 131;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249FD14;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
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

__attribute__((alias("__imp__sub_8249FD3C"))) PPC_WEAK_FUNC(sub_8249FD3C);
PPC_FUNC_IMPL(__imp__sub_8249FD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249FD40"))) PPC_WEAK_FUNC(sub_8249FD40);
PPC_FUNC_IMPL(__imp__sub_8249FD40) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r3,r11,1984
	ctx.r3.s64 = ctx.r11.s64 + 1984;
	// bl 0x82483f78
	ctx.lr = 0x8249FD64;
	sub_82483F78(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r31,4
	ctx.r31.s64 = 4;
	// beq 0x8249fd74
	if (cr0.eq) goto loc_8249FD74;
	// lwz r31,1024(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1024);
loc_8249FD74:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,158
	ctx.r4.s64 = 158;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824bc6c0
	ctx.lr = 0x8249FD88;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8249ec70
	ctx.lr = 0x8249FD90;
	sub_8249EC70(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249fdb8
	if (cr0.eq) goto loc_8249FDB8;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bne cr6,0x8249fdb8
	if (!cr6.eq) goto loc_8249FDB8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,157
	ctx.r4.s64 = 157;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FDB8;
	sub_824BC5D0(ctx, base);
loc_8249FDB8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,177
	ctx.r4.s64 = 177;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249FDD4;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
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

__attribute__((alias("__imp__sub_8249FDFC"))) PPC_WEAK_FUNC(sub_8249FDFC);
PPC_FUNC_IMPL(__imp__sub_8249FDFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249FE00"))) PPC_WEAK_FUNC(sub_8249FE00);
PPC_FUNC_IMPL(__imp__sub_8249FE00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249FE08;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x8249ffc8
	if (!cr6.lt) goto loc_8249FFC8;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x8249ffc8
	if (!cr6.lt) goto loc_8249FFC8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r31,r11,1984
	ctx.r31.s64 = ctx.r11.s64 + 1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82483fe8
	ctx.lr = 0x8249FE44;
	sub_82483FE8(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249fe50
	if (!cr0.eq) goto loc_8249FE50;
	// addi r11,r31,11096
	ctx.r11.s64 = ctx.r31.s64 + 11096;
loc_8249FE50:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lhz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lhz r29,10(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824840d8
	ctx.lr = 0x8249FE68;
	sub_824840D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249ffc8
	if (cr0.eq) goto loc_8249FFC8;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x8249FE84;
	sub_824BC6C0(ctx, base);
	// extsh r7,r30
	ctx.r7.s64 = ctx.r30.s16;
	// cmpwi cr6,r7,255
	cr6.compare<int32_t>(ctx.r7.s32, 255, xer);
	// beq cr6,0x8249ff94
	if (cr6.eq) goto loc_8249FF94;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FEA0;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x8249fee4
	if (cr6.lt) goto loc_8249FEE4;
	// cmpwi cr6,r7,6
	cr6.compare<int32_t>(ctx.r7.s32, 6, xer);
	// bgt cr6,0x8249fee4
	if (cr6.gt) goto loc_8249FEE4;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x8249fee4
	if (cr6.lt) goto loc_8249FEE4;
	// srawi r9,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 5;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// clrlwi r8,r10,27
	ctx.r8.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
loc_8249FEE4:
	// li r11,6
	ctx.r11.s64 = 6;
	// srawi r10,r7,31
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r7.s32 >> 31;
	// subfc r9,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r4,8
	ctx.r4.s64 = 8;
	// adde r5,r11,r10
	temp.u8 = (ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FF04;
	sub_824BC5D0(ctx, base);
	// extsh. r6,r29
	ctx.r6.s64 = ctx.r29.s16;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x8249ff94
	if (cr0.eq) goto loc_8249FF94;
	// cmpwi cr6,r6,255
	cr6.compare<int32_t>(ctx.r6.s32, 255, xer);
	// beq cr6,0x8249ff94
	if (cr6.eq) goto loc_8249FF94;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FF24;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r7,3
	cr6.compare<int32_t>(ctx.r7.s32, 3, xer);
	// blt cr6,0x8249ff94
	if (cr6.lt) goto loc_8249FF94;
	// subf r11,r6,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r6.s64;
	// li r4,10
	ctx.r4.s64 = 10;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FF44;
	sub_824BC5D0(ctx, base);
	// extsw r11,r6
	ctx.r11.s64 = ctx.r6.s32;
	// extsw r10,r7
	ctx.r10.s64 = ctx.r7.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,-15176(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15176);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// li r5,1
	ctx.r5.s64 = 1;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x8249ff88
	if (cr6.gt) goto loc_8249FF88;
	// li r5,0
	ctx.r5.s64 = 0;
loc_8249FF88:
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x8249FF94;
	sub_824BC5D0(ctx, base);
loc_8249FF94:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,132
	ctx.r4.s64 = 132;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x8249FFB0;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8249ffcc
	goto loc_8249FFCC;
loc_8249FFC8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8249FFCC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249FFD4"))) PPC_WEAK_FUNC(sub_8249FFD4);
PPC_FUNC_IMPL(__imp__sub_8249FFD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249FFD8"))) PPC_WEAK_FUNC(sub_8249FFD8);
PPC_FUNC_IMPL(__imp__sub_8249FFD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249FFE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r9,9(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r8,120(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r8,r8,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x824a0170
	if (cr0.eq) goto loc_824A0170;
	// clrlwi r29,r10,24
	ctx.r29.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x824a0170
	if (!cr6.lt) goto loc_824A0170;
	// clrlwi r31,r9,24
	ctx.r31.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// bge cr6,0x824a0170
	if (!cr6.lt) goto loc_824A0170;
	// addi r30,r11,1984
	ctx.r30.s64 = ctx.r11.s64 + 1984;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82483fe8
	ctx.lr = 0x824A002C;
	sub_82483FE8(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824a0038
	if (!cr0.eq) goto loc_824A0038;
	// addi r11,r30,11096
	ctx.r11.s64 = ctx.r30.s64 + 11096;
loc_824A0038:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lhz r30,12(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12);
	// mulli r10,r31,228
	ctx.r10.s64 = ctx.r31.s64 * 228;
	// lwz r11,-20656(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20656);
	// mulli r9,r29,7572
	ctx.r9.s64 = ctx.r29.s64 * 7572;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lha r31,480(r11)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 480));
	// cmpwi r31,0
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824a0078
	if (cr0.eq) goto loc_824A0078;
	// cmpwi cr6,r31,255
	cr6.compare<int32_t>(ctx.r31.s32, 255, xer);
	// beq cr6,0x824a0078
	if (cr6.eq) goto loc_824A0078;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
loc_824A0078:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824A008C;
	sub_824BC6C0(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x824a013c
	if (cr6.eq) goto loc_824A013C;
	// cmpwi cr6,r31,255
	cr6.compare<int32_t>(ctx.r31.s32, 255, xer);
	// beq cr6,0x824a013c
	if (cr6.eq) goto loc_824A013C;
	// extsh r7,r30
	ctx.r7.s64 = ctx.r30.s16;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// blt cr6,0x824a013c
	if (cr6.lt) goto loc_824A013C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A00B8;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x824a00fc
	if (cr6.lt) goto loc_824A00FC;
	// cmpwi cr6,r7,8
	cr6.compare<int32_t>(ctx.r7.s32, 8, xer);
	// bgt cr6,0x824a00fc
	if (cr6.gt) goto loc_824A00FC;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x824a00fc
	if (cr6.lt) goto loc_824A00FC;
	// srawi r9,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_824A00FC:
	// li r11,6
	ctx.r11.s64 = 6;
	// srawi r10,r7,31
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r7.s32 >> 31;
	// subfc r9,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r4,10
	ctx.r4.s64 = 10;
	// adde r5,r11,r10
	temp.u8 = (ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A011C;
	sub_824BC5D0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// srawi r10,r7,31
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r7.s32 >> 31;
	// subfc r9,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r4,11
	ctx.r4.s64 = 11;
	// adde r5,r11,r10
	temp.u8 = (ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A013C;
	sub_824BC5D0(ctx, base);
loc_824A013C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,133
	ctx.r4.s64 = 133;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A0158;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a0174
	goto loc_824A0174;
loc_824A0170:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A0174:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824A017C"))) PPC_WEAK_FUNC(sub_824A017C);
PPC_FUNC_IMPL(__imp__sub_824A017C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824A0180"))) PPC_WEAK_FUNC(sub_824A0180);
PPC_FUNC_IMPL(__imp__sub_824A0180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824A0188;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x824a0260
	if (!cr6.lt) goto loc_824A0260;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x824a0260
	if (!cr6.lt) goto loc_824A0260;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824A01BC;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r31,r11,1984
	ctx.r31.s64 = ctx.r11.s64 + 1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82483fe8
	ctx.lr = 0x824A01D8;
	sub_82483FE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x824a01e4
	if (!cr0.eq) goto loc_824A01E4;
	// addi r3,r31,11096
	ctx.r3.s64 = ctx.r31.s64 + 11096;
loc_824A01E4:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824a022c
	if (cr0.eq) goto loc_824A022C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A0200;
	sub_824BC5D0(ctx, base);
	// li r6,8
	ctx.r6.s64 = 8;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484068
	ctx.lr = 0x824A0214;
	sub_82484068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a022c
	if (cr0.eq) goto loc_824A022C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A022C;
	sub_824BC5D0(ctx, base);
loc_824A022C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,135
	ctx.r4.s64 = 135;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A0248;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a0264
	goto loc_824A0264;
loc_824A0260:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A0264:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824A026C"))) PPC_WEAK_FUNC(sub_824A026C);
PPC_FUNC_IMPL(__imp__sub_824A026C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824A0270"))) PPC_WEAK_FUNC(sub_824A0270);
PPC_FUNC_IMPL(__imp__sub_824A0270) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r31,8(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,159
	ctx.r4.s64 = 159;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824bc6c0
	ctx.lr = 0x824A029C;
	sub_824BC6C0(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-30652(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30652);
	// bl 0x82487f10
	ctx.lr = 0x824A02AC;
	sub_82487F10(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8249ec70
	ctx.lr = 0x824A02B4;
	sub_8249EC70(ctx, base);
	// lwz r7,-30652(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30652);
	// li r4,8271
	ctx.r4.s64 = 8271;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824A02C4;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0334
	if (cr0.eq) goto loc_824A0334;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0334
	if (cr0.eq) goto loc_824A0334;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,157
	ctx.r4.s64 = 157;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824bc5d0
	ctx.lr = 0x824A02EC;
	sub_824BC5D0(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm. r11,r11,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0334
	if (cr0.eq) goto loc_824A0334;
	// li r4,8250
	ctx.r4.s64 = 8250;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x824A0308;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0334
	if (cr0.eq) goto loc_824A0334;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x824a0334
	if (!cr6.eq) goto loc_824A0334;
	// li r4,158
	ctx.r4.s64 = 158;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824bc5d0
	ctx.lr = 0x824A0334;
	sub_824BC5D0(ctx, base);
loc_824A0334:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,138
	ctx.r4.s64 = 138;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A0350;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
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

__attribute__((alias("__imp__sub_824A037C"))) PPC_WEAK_FUNC(sub_824A037C);
PPC_FUNC_IMPL(__imp__sub_824A037C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824A0380"))) PPC_WEAK_FUNC(sub_824A0380);
PPC_FUNC_IMPL(__imp__sub_824A0380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824A0388;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r28,8(r3)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r29,9(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// bge cr6,0x824a0450
	if (!cr6.lt) goto loc_824A0450;
	// clrlwi r31,r29,24
	ctx.r31.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// bge cr6,0x824a0450
	if (!cr6.lt) goto loc_824A0450;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824A03C0;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mulli r9,r28,7572
	ctx.r9.s64 = ctx.r28.s64 * 7572;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// mulli r10,r31,228
	ctx.r10.s64 = ctx.r31.s64 * 228;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r11,480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824a041c
	if (cr0.eq) goto loc_824A041C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A03F8;
	sub_824BC5D0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8249ddc8
	ctx.lr = 0x824A0404;
	sub_8249DDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a041c
	if (cr0.eq) goto loc_824A041C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A041C;
	sub_824BC5D0(ctx, base);
loc_824A041C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,139
	ctx.r4.s64 = 139;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A0438;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a0454
	goto loc_824A0454;
loc_824A0450:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A0454:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824A045C"))) PPC_WEAK_FUNC(sub_824A045C);
PPC_FUNC_IMPL(__imp__sub_824A045C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824A0460"))) PPC_WEAK_FUNC(sub_824A0460);
PPC_FUNC_IMPL(__imp__sub_824A0460) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824a0578
	if (!cr6.lt) goto loc_824A0578;
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824a0578
	if (!cr6.lt) goto loc_824A0578;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824A04A0;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lbz r11,9(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// mulli r9,r11,228
	ctx.r9.s64 = ctx.r11.s64 * 228;
	// mulli r11,r8,7572
	ctx.r11.s64 = ctx.r8.s64 * 7572;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r7,480(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x824a0544
	if (cr0.eq) goto loc_824A0544;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A04E0;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x824a0524
	if (cr6.lt) goto loc_824A0524;
	// cmpwi cr6,r7,5
	cr6.compare<int32_t>(ctx.r7.s32, 5, xer);
	// bgt cr6,0x824a0524
	if (cr6.gt) goto loc_824A0524;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x824a0524
	if (cr6.lt) goto loc_824A0524;
	// srawi r9,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_824A0524:
	// li r11,5
	ctx.r11.s64 = 5;
	// srawi r10,r7,31
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r7.s32 >> 31;
	// subfc r9,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r4,7
	ctx.r4.s64 = 7;
	// adde r5,r11,r10
	temp.u8 = (ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A0544;
	sub_824BC5D0(ctx, base);
loc_824A0544:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,140
	ctx.r4.s64 = 140;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A0560;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a057c
	goto loc_824A057C;
loc_824A0578:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A057C:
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

__attribute__((alias("__imp__sub_824A0590"))) PPC_WEAK_FUNC(sub_824A0590);
PPC_FUNC_IMPL(__imp__sub_824A0590) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824a0694
	if (!cr6.lt) goto loc_824A0694;
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824a0694
	if (!cr6.lt) goto loc_824A0694;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824A05D0;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lbz r11,9(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// mulli r9,r11,228
	ctx.r9.s64 = ctx.r11.s64 * 228;
	// mulli r11,r8,7572
	ctx.r11.s64 = ctx.r8.s64 * 7572;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r7,482(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 482);
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x824a0660
	if (cr0.eq) goto loc_824A0660;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A0610;
	sub_824BC5D0(ctx, base);
	// addi r11,r7,-1
	ctx.r11.s64 = ctx.r7.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824A0628;
	sub_824BC5D0(ctx, base);
	// addi r11,r7,-2
	ctx.r11.s64 = ctx.r7.s64 + -2;
	// li r4,2
	ctx.r4.s64 = 2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x824A0640;
	sub_824BC5D0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// srawi r10,r7,31
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r7.s32 >> 31;
	// subfc r9,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r4,3
	ctx.r4.s64 = 3;
	// adde r5,r11,r10
	temp.u8 = (ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A0660;
	sub_824BC5D0(ctx, base);
loc_824A0660:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,141
	ctx.r4.s64 = 141;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A067C;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a0698
	goto loc_824A0698;
loc_824A0694:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A0698:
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

__attribute__((alias("__imp__sub_824A06AC"))) PPC_WEAK_FUNC(sub_824A06AC);
PPC_FUNC_IMPL(__imp__sub_824A06AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824A06B0"))) PPC_WEAK_FUNC(sub_824A06B0);
PPC_FUNC_IMPL(__imp__sub_824A06B0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r30,8(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x824a079c
	if (!cr6.lt) goto loc_824A079C;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// bge cr6,0x824a079c
	if (!cr6.lt) goto loc_824A079C;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,53
	ctx.r4.s64 = 53;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824A06F4;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mulli r9,r30,7572
	ctx.r9.s64 = ctx.r30.s64 * 7572;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// mulli r10,r31,228
	ctx.r10.s64 = ctx.r31.s64 * 228;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r7,484(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 484);
	// bl 0x824bc5d0
	ctx.lr = 0x824A0724;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x824a0768
	if (cr6.lt) goto loc_824A0768;
	// cmpwi cr6,r7,51
	cr6.compare<int32_t>(ctx.r7.s32, 51, xer);
	// bgt cr6,0x824a0768
	if (cr6.gt) goto loc_824A0768;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x824a0768
	if (cr6.lt) goto loc_824A0768;
	// srawi r9,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_824A0768:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,142
	ctx.r4.s64 = 142;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A0784;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a07a0
	goto loc_824A07A0;
loc_824A079C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A07A0:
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

__attribute__((alias("__imp__sub_824A07B8"))) PPC_WEAK_FUNC(sub_824A07B8);
PPC_FUNC_IMPL(__imp__sub_824A07B8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824a08b0
	if (!cr6.lt) goto loc_824A08B0;
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x824a08b0
	if (!cr6.lt) goto loc_824A08B0;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,53
	ctx.r4.s64 = 53;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824A07F8;
	sub_824BC6C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lbz r11,9(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// mulli r9,r11,228
	ctx.r9.s64 = ctx.r11.s64 * 228;
	// mulli r11,r8,7572
	ctx.r11.s64 = ctx.r8.s64 * 7572;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r7,486(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 486);
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x824a087c
	if (cr0.eq) goto loc_824A087C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A0838;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x824a087c
	if (cr6.lt) goto loc_824A087C;
	// cmpwi cr6,r7,51
	cr6.compare<int32_t>(ctx.r7.s32, 51, xer);
	// bgt cr6,0x824a087c
	if (cr6.gt) goto loc_824A087C;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x824a087c
	if (cr6.lt) goto loc_824A087C;
	// srawi r9,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_824A087C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,143
	ctx.r4.s64 = 143;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A0898;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a08b4
	goto loc_824A08B4;
loc_824A08B0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A08B4:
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

__attribute__((alias("__imp__sub_824A08C8"))) PPC_WEAK_FUNC(sub_824A08C8);
PPC_FUNC_IMPL(__imp__sub_824A08C8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r10,9(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x824a092c
	if (!cr6.lt) goto loc_824A092C;
	// clrlwi r7,r10,24
	ctx.r7.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x824a092c
	if (!cr6.lt) goto loc_824A092C;
	// mulli r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 * 3;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-20080
	ctx.r9.s64 = ctx.r11.s64 + -20080;
loc_824A0904:
	// add r11,r8,r10
	ctx.r11.u64 = ctx.r8.u64 + ctx.r10.u64;
	// addi r6,r9,484
	ctx.r6.s64 = ctx.r9.s64 + 484;
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lbzx r6,r5,r6
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// beq cr6,0x824a0944
	if (cr6.eq) goto loc_824A0944;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x824a0904
	if (cr6.lt) goto loc_824A0904;
loc_824A092C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A0930:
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
loc_824A0944:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r9,488
	ctx.r10.s64 = ctx.r9.s64 + 488;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x824a092c
	if (cr6.eq) goto loc_824A092C;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824A096C;
	sub_824BC6C0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A097C;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r31,82
	cr6.compare<int32_t>(ctx.r31.s32, 82, xer);
	// bne cr6,0x824a098c
	if (!cr6.eq) goto loc_824A098C;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x824a09e8
	goto loc_824A09E8;
loc_824A098C:
	// cmpwi cr6,r31,75
	cr6.compare<int32_t>(ctx.r31.s32, 75, xer);
	// bne cr6,0x824a099c
	if (!cr6.eq) goto loc_824A099C;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x824a09e8
	goto loc_824A09E8;
loc_824A099C:
	// cmpwi cr6,r31,73
	cr6.compare<int32_t>(ctx.r31.s32, 73, xer);
	// bne cr6,0x824a09ac
	if (!cr6.eq) goto loc_824A09AC;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x824a09e8
	goto loc_824A09E8;
loc_824A09AC:
	// cmpwi cr6,r31,81
	cr6.compare<int32_t>(ctx.r31.s32, 81, xer);
	// bne cr6,0x824a09bc
	if (!cr6.eq) goto loc_824A09BC;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x824a09e8
	goto loc_824A09E8;
loc_824A09BC:
	// cmpwi cr6,r31,80
	cr6.compare<int32_t>(ctx.r31.s32, 80, xer);
	// bne cr6,0x824a09cc
	if (!cr6.eq) goto loc_824A09CC;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x824a09e8
	goto loc_824A09E8;
loc_824A09CC:
	// cmpwi cr6,r31,44
	cr6.compare<int32_t>(ctx.r31.s32, 44, xer);
	// bne cr6,0x824a09dc
	if (!cr6.eq) goto loc_824A09DC;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x824a09e8
	goto loc_824A09E8;
loc_824A09DC:
	// cmpwi cr6,r31,77
	cr6.compare<int32_t>(ctx.r31.s32, 77, xer);
	// bne cr6,0x824a09f4
	if (!cr6.eq) goto loc_824A09F4;
	// li r4,7
	ctx.r4.s64 = 7;
loc_824A09E8:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A09F4;
	sub_824BC5D0(ctx, base);
loc_824A09F4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,146
	ctx.r4.s64 = 146;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A0A10;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a0930
	goto loc_824A0930;
}

__attribute__((alias("__imp__sub_824A0A28"))) PPC_WEAK_FUNC(sub_824A0A28);
PPC_FUNC_IMPL(__imp__sub_824A0A28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x824A0A30;
	__savegprlr_22(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r6,8(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x824a0db8
	if (!cr6.lt) goto loc_824A0DB8;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x824a0db8
	if (!cr6.lt) goto loc_824A0DB8;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248ea38
	ctx.lr = 0x824A0A60;
	sub_8248EA38(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// clrlwi. r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// lwz r31,32464(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// bne 0x824a0a80
	if (!cr0.eq) goto loc_824A0A80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x824a0a94
	goto loc_824A0A94;
loc_824A0A80:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a0a90
	if (!cr6.eq) goto loc_824A0A90;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x824a0a94
	goto loc_824A0A94;
loc_824A0A90:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A0A94:
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// lis r4,-19456
	ctx.r4.s64 = -1275068416;
	// mulli r7,r10,376
	ctx.r7.s64 = ctx.r10.s64 * 376;
	// add r10,r11,r7
	ctx.r10.u64 = ctx.r11.u64 + ctx.r7.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r10,276(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// rlwinm r10,r10,0,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFE000000;
	// subfc r10,r4,r10
	xer.ca = ctx.r10.u32 >= ctx.r4.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r4.s64;
	// subfze r24,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r24.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// bne 0x824a0ac8
	if (!cr0.eq) goto loc_824A0AC8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x824a0adc
	goto loc_824A0ADC;
loc_824A0AC8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a0ad8
	if (!cr6.eq) goto loc_824A0AD8;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x824a0adc
	goto loc_824A0ADC;
loc_824A0AD8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A0ADC:
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// ori r10,r10,46080
	ctx.r10.u64 = ctx.r10.u64 | 46080;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// rlwinm r11,r11,0,16,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfze r26,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r26.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8248eaa8
	ctx.lr = 0x824A0B04;
	sub_8248EAA8(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248eb90
	ctx.lr = 0x824A0B10;
	sub_8248EB90(ctx, base);
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bne 0x824a0b24
	if (!cr0.eq) goto loc_824A0B24;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x824a0b38
	goto loc_824A0B38;
loc_824A0B24:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a0b34
	if (!cr6.eq) goto loc_824A0B34;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x824a0b38
	goto loc_824A0B38;
loc_824A0B34:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A0B38:
	// add r10,r11,r7
	ctx.r10.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r11,170
	ctx.r11.s64 = 170;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// lwz r10,376(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 376);
	// lwz r9,-30676(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30676);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r3,r9,13264
	ctx.r3.s64 = ctx.r9.s64 + 13264;
	// addi r10,r10,148
	ctx.r10.s64 = ctx.r10.s64 + 148;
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
	// clrlwi r28,r11,31
	ctx.r28.u64 = ctx.r11.u32 & 0x1;
	// bl 0x8248e4b8
	ctx.lr = 0x824A0B74;
	sub_8248E4B8(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r3,41
	cr6.compare<int32_t>(ctx.r3.s32, 41, xer);
	// blt cr6,0x824a0b88
	if (cr6.lt) goto loc_824A0B88;
	// li r29,255
	ctx.r29.s64 = 255;
	// b 0x824a0bbc
	goto loc_824A0BBC;
loc_824A0B88:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt cr6,0x824a0b98
	if (cr6.gt) goto loc_824A0B98;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824a0bb8
	goto loc_824A0BB8;
loc_824A0B98:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bgt cr6,0x824a0ba8
	if (cr6.gt) goto loc_824A0BA8;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824a0bb8
	goto loc_824A0BB8;
loc_824A0BA8:
	// cmpwi cr6,r3,28
	cr6.compare<int32_t>(ctx.r3.s32, 28, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// ble cr6,0x824a0bb8
	if (!cr6.gt) goto loc_824A0BB8;
	// li r11,3
	ctx.r11.s64 = 3;
loc_824A0BB8:
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
loc_824A0BBC:
	// cmpwi cr6,r3,41
	cr6.compare<int32_t>(ctx.r3.s32, 41, xer);
	// blt cr6,0x824a0bcc
	if (cr6.lt) goto loc_824A0BCC;
	// li r9,255
	ctx.r9.s64 = 255;
	// b 0x824a0bd4
	goto loc_824A0BD4;
loc_824A0BCC:
	// bl 0x82296cc0
	ctx.lr = 0x824A0BD0;
	sub_82296CC0(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
loc_824A0BD4:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x824a0be4
	if (!cr6.eq) goto loc_824A0BE4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x824a0bf8
	goto loc_824A0BF8;
loc_824A0BE4:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x824a0bf4
	if (!cr6.eq) goto loc_824A0BF4;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x824a0bf8
	goto loc_824A0BF8;
loc_824A0BF4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A0BF8:
	// mulli r10,r5,376
	ctx.r10.s64 = ctx.r5.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r4,r9,24
	ctx.r4.u64 = ctx.r9.u32 & 0xFF;
	// addi r3,r11,272
	ctx.r3.s64 = ctx.r11.s64 + 272;
	// bl 0x822797d8
	ctx.lr = 0x824A0C0C;
	sub_822797D8(ctx, base);
	// clrlwi. r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824a0c24
	if (cr0.eq) goto loc_824A0C24;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x824a0c28
	if (cr6.eq) goto loc_824A0C28;
loc_824A0C24:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A0C28:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,45
	ctx.r4.s64 = 45;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x824bc6c0
	ctx.lr = 0x824A0C40;
	sub_824BC6C0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,102
	ctx.r11.u64 = ctx.r11.u64 | 102;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a0c60
	if (!cr6.eq) goto loc_824A0C60;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x824a0d78
	goto loc_824A0D78;
loc_824A0C60:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,103
	ctx.r11.u64 = ctx.r11.u64 | 103;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a0c80
	if (!cr6.eq) goto loc_824A0C80;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x824a0d78
	goto loc_824A0D78;
loc_824A0C80:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,104
	ctx.r11.u64 = ctx.r11.u64 | 104;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a0ca8
	if (!cr6.eq) goto loc_824A0CA8;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x824a0d78
	goto loc_824A0D78;
loc_824A0CA8:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,105
	ctx.r11.u64 = ctx.r11.u64 | 105;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a0cfc
	if (!cr6.eq) goto loc_824A0CFC;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824a0cf0
	if (cr6.eq) goto loc_824A0CF0;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824a0cf4
	if (cr6.eq) goto loc_824A0CF4;
loc_824A0CF0:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A0CF4:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x824a0d7c
	goto loc_824A0D7C;
loc_824A0CFC:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,106
	ctx.r11.u64 = ctx.r11.u64 | 106;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a0d24
	if (!cr6.eq) goto loc_824A0D24;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x824a0d78
	goto loc_824A0D78;
loc_824A0D24:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,107
	ctx.r11.u64 = ctx.r11.u64 | 107;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a0d5c
	if (!cr6.eq) goto loc_824A0D5C;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x824a0d78
	goto loc_824A0D78;
loc_824A0D5C:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,108
	ctx.r11.u64 = ctx.r11.u64 | 108;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a0d84
	if (!cr6.eq) goto loc_824A0D84;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a0d84
	if (cr0.eq) goto loc_824A0D84;
	// li r4,7
	ctx.r4.s64 = 7;
loc_824A0D78:
	// li r5,1
	ctx.r5.s64 = 1;
loc_824A0D7C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A0D84;
	sub_824BC5D0(ctx, base);
loc_824A0D84:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,147
	ctx.r4.s64 = 147;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A0DA0;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a0dbc
	goto loc_824A0DBC;
loc_824A0DB8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A0DBC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824A0DC4"))) PPC_WEAK_FUNC(sub_824A0DC4);
PPC_FUNC_IMPL(__imp__sub_824A0DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824A0DC8"))) PPC_WEAK_FUNC(sub_824A0DC8);
PPC_FUNC_IMPL(__imp__sub_824A0DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x824A0DD0;
	__savegprlr_21(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r30,8(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x824a1180
	if (!cr6.lt) goto loc_824A1180;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x824a1180
	if (!cr6.lt) goto loc_824A1180;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248eaa8
	ctx.lr = 0x824A0E00;
	sub_8248EAA8(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// clrlwi. r7,r30,24
	ctx.r7.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// lwz r27,32464(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// bne 0x824a0e20
	if (!cr0.eq) goto loc_824A0E20;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// b 0x824a0e34
	goto loc_824A0E34;
loc_824A0E20:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a0e30
	if (!cr6.eq) goto loc_824A0E30;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// b 0x824a0e34
	goto loc_824A0E34;
loc_824A0E30:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A0E34:
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// mulli r6,r10,376
	ctx.r6.s64 = ctx.r10.s64 * 376;
	// add r10,r6,r11
	ctx.r10.u64 = ctx.r6.u64 + ctx.r11.u64;
	// ori r9,r9,46080
	ctx.r9.u64 = ctx.r9.u64 | 46080;
	// li r31,-1
	ctx.r31.s64 = -1;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r10,280(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 280);
	// rlwinm r10,r10,0,16,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFE00;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r23,r31
	temp.u8 = ~ctx.r31.u32 + xer.ca < xer.ca;
	ctx.r23.u64 = ~ctx.r31.u64 + xer.ca;
	xer.ca = temp.u8;
	// bne 0x824a0e6c
	if (!cr0.eq) goto loc_824A0E6C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// b 0x824a0e80
	goto loc_824A0E80;
loc_824A0E6C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a0e7c
	if (!cr6.eq) goto loc_824A0E7C;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// b 0x824a0e80
	goto loc_824A0E80;
loc_824A0E7C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A0E80:
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// li r10,180
	ctx.r10.s64 = 180;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// rlwinm r11,r11,0,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfze r25,r31
	temp.u8 = ~ctx.r31.u32 + xer.ca < xer.ca;
	ctx.r25.u64 = ~ctx.r31.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8248e9c8
	ctx.lr = 0x824A0EA4;
	sub_8248E9C8(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248ec80
	ctx.lr = 0x824A0EB0;
	sub_8248EC80(ctx, base);
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// bne 0x824a0ec4
	if (!cr0.eq) goto loc_824A0EC4;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// b 0x824a0ed8
	goto loc_824A0ED8;
loc_824A0EC4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a0ed4
	if (!cr6.eq) goto loc_824A0ED4;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// b 0x824a0ed8
	goto loc_824A0ED8;
loc_824A0ED4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A0ED8:
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-19456
	ctx.r9.s64 = -1275068416;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r8,276(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// lwz r11,-30676(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// rlwinm r10,r8,0,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFE000000;
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// subfc r11,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r28,r31
	temp.u8 = ~ctx.r31.u32 + xer.ca < xer.ca;
	ctx.r28.u64 = ~ctx.r31.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8248e4b8
	ctx.lr = 0x824A0F04;
	sub_8248E4B8(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r3,41
	cr6.compare<int32_t>(ctx.r3.s32, 41, xer);
	// blt cr6,0x824a0f18
	if (cr6.lt) goto loc_824A0F18;
	// li r29,255
	ctx.r29.s64 = 255;
	// b 0x824a0f4c
	goto loc_824A0F4C;
loc_824A0F18:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt cr6,0x824a0f28
	if (cr6.gt) goto loc_824A0F28;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824a0f48
	goto loc_824A0F48;
loc_824A0F28:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bgt cr6,0x824a0f38
	if (cr6.gt) goto loc_824A0F38;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824a0f48
	goto loc_824A0F48;
loc_824A0F38:
	// cmpwi cr6,r3,28
	cr6.compare<int32_t>(ctx.r3.s32, 28, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// ble cr6,0x824a0f48
	if (!cr6.gt) goto loc_824A0F48;
	// li r11,3
	ctx.r11.s64 = 3;
loc_824A0F48:
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
loc_824A0F4C:
	// cmpwi cr6,r3,41
	cr6.compare<int32_t>(ctx.r3.s32, 41, xer);
	// blt cr6,0x824a0f5c
	if (cr6.lt) goto loc_824A0F5C;
	// li r9,255
	ctx.r9.s64 = 255;
	// b 0x824a0f64
	goto loc_824A0F64;
loc_824A0F5C:
	// bl 0x82296cc0
	ctx.lr = 0x824A0F60;
	sub_82296CC0(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
loc_824A0F64:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x824a0f74
	if (!cr6.eq) goto loc_824A0F74;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// b 0x824a0f88
	goto loc_824A0F88;
loc_824A0F74:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x824a0f84
	if (!cr6.eq) goto loc_824A0F84;
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// b 0x824a0f88
	goto loc_824A0F88;
loc_824A0F84:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824A0F88:
	// mulli r11,r5,376
	ctx.r11.s64 = ctx.r5.s64 * 376;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi r31,r9,24
	ctx.r31.u64 = ctx.r9.u32 & 0xFF;
	// addi r3,r11,272
	ctx.r3.s64 = ctx.r11.s64 + 272;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822797d8
	ctx.lr = 0x824A0FA0;
	sub_822797D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,45
	ctx.r4.s64 = 45;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x824A0FB8;
	sub_824BC6C0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,109
	ctx.r11.u64 = ctx.r11.u64 | 109;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a1000
	if (!cr6.eq) goto loc_824A1000;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// beq cr6,0x824a0ff8
	if (cr6.eq) goto loc_824A0FF8;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// beq cr6,0x824a0ff8
	if (cr6.eq) goto loc_824A0FF8;
	// cmplwi cr6,r31,7
	cr6.compare<uint32_t>(ctx.r31.u32, 7, xer);
	// beq cr6,0x824a0ff8
	if (cr6.eq) goto loc_824A0FF8;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// bne cr6,0x824a114c
	if (!cr6.eq) goto loc_824A114C;
loc_824A0FF8:
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x824a1140
	goto loc_824A1140;
loc_824A1000:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,110
	ctx.r11.u64 = ctx.r11.u64 | 110;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a103c
	if (!cr6.eq) goto loc_824A103C;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824a114c
	if (!cr6.eq) goto loc_824A114C;
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x824a1140
	goto loc_824A1140;
loc_824A103C:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,111
	ctx.r11.u64 = ctx.r11.u64 | 111;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a106c
	if (!cr6.eq) goto loc_824A106C;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// li r4,10
	ctx.r4.s64 = 10;
	// b 0x824a1140
	goto loc_824A1140;
loc_824A106C:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,112
	ctx.r11.u64 = ctx.r11.u64 | 112;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a1094
	if (!cr6.eq) goto loc_824A1094;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r21,24
	ctx.r11.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x824a1140
	goto loc_824A1140;
loc_824A1094:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,113
	ctx.r11.u64 = ctx.r11.u64 | 113;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a10b4
	if (!cr6.eq) goto loc_824A10B4;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// li r4,12
	ctx.r4.s64 = 12;
	// b 0x824a1140
	goto loc_824A1140;
loc_824A10B4:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,114
	ctx.r11.u64 = ctx.r11.u64 | 114;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a10d4
	if (!cr6.eq) goto loc_824A10D4;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x824a1140
	goto loc_824A1140;
loc_824A10D4:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,115
	ctx.r11.u64 = ctx.r11.u64 | 115;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a110c
	if (!cr6.eq) goto loc_824A110C;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// li r4,14
	ctx.r4.s64 = 14;
	// b 0x824a1140
	goto loc_824A1140;
loc_824A110C:
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,116
	ctx.r11.u64 = ctx.r11.u64 | 116;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a114c
	if (!cr6.eq) goto loc_824A114C;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a114c
	if (cr0.eq) goto loc_824A114C;
	// li r4,15
	ctx.r4.s64 = 15;
loc_824A1140:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A114C;
	sub_824BC5D0(ctx, base);
loc_824A114C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,147
	ctx.r4.s64 = 147;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A1168;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a1184
	goto loc_824A1184;
loc_824A1180:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A1184:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824A118C"))) PPC_WEAK_FUNC(sub_824A118C);
PPC_FUNC_IMPL(__imp__sub_824A118C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824A1190"))) PPC_WEAK_FUNC(sub_824A1190);
PPC_FUNC_IMPL(__imp__sub_824A1190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824A1198;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bge cr6,0x824a1394
	if (!cr6.lt) goto loc_824A1394;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x824a1394
	if (!cr6.lt) goto loc_824A1394;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8248ea38
	ctx.lr = 0x824A11C4;
	sub_8248EA38(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8248e9c8
	ctx.lr = 0x824A11D0;
	sub_8248E9C8(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r7,32464(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bne 0x824a11ec
	if (!cr0.eq) goto loc_824A11EC;
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// b 0x824a1200
	goto loc_824A1200;
loc_824A11EC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a11fc
	if (!cr6.eq) goto loc_824A11FC;
	// lwz r10,4(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// b 0x824a1200
	goto loc_824A1200;
loc_824A11FC:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824A1200:
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// lis r6,180
	ctx.r6.s64 = 11796480;
	// mulli r8,r9,376
	ctx.r8.s64 = ctx.r9.s64 * 376;
	// add r9,r8,r10
	ctx.r9.u64 = ctx.r8.u64 + ctx.r10.u64;
	// li r5,-1
	ctx.r5.s64 = -1;
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,288(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 288);
	// rlwinm r9,r9,0,8,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFE0000;
	// subfc r9,r6,r9
	xer.ca = ctx.r9.u32 >= ctx.r6.u32;
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// subfze r28,r5
	temp.u8 = ~ctx.r5.u32 + xer.ca < xer.ca;
	ctx.r28.u64 = ~ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// bne 0x824a1234
	if (!cr0.eq) goto loc_824A1234;
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// b 0x824a1248
	goto loc_824A1248;
loc_824A1234:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824a1244
	if (!cr6.eq) goto loc_824A1244;
	// lwz r10,4(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// b 0x824a1248
	goto loc_824A1248;
loc_824A1244:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824A1248:
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r10,308(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 308);
	// rlwinm r30,r10,26,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x1;
	// bne 0x824a1264
	if (!cr0.eq) goto loc_824A1264;
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// b 0x824a1278
	goto loc_824A1278;
loc_824A1264:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a1274
	if (!cr6.eq) goto loc_824A1274;
	// lwz r11,4(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// b 0x824a1278
	goto loc_824A1278;
loc_824A1274:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A1278:
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,45
	ctx.r4.s64 = 45;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lhz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 308);
	// clrlwi r31,r11,31
	ctx.r31.u64 = ctx.r11.u32 & 0x1;
	// bl 0x824bc6c0
	ctx.lr = 0x824A1298;
	sub_824BC6C0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,117
	ctx.r11.u64 = ctx.r11.u64 | 117;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a12b4
	if (!cr6.eq) goto loc_824A12B4;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a12b8
	if (!cr0.eq) goto loc_824A12B8;
loc_824A12B4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A12B8:
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A12C4;
	sub_824BC5D0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,118
	ctx.r11.u64 = ctx.r11.u64 | 118;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a12e8
	if (!cr6.eq) goto loc_824A12E8;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a12e8
	if (cr0.eq) goto loc_824A12E8;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a12ec
	if (!cr0.eq) goto loc_824A12EC;
loc_824A12E8:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A12EC:
	// li r4,17
	ctx.r4.s64 = 17;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A12F8;
	sub_824BC5D0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,119
	ctx.r11.u64 = ctx.r11.u64 | 119;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a131c
	if (!cr6.eq) goto loc_824A131C;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a131c
	if (cr0.eq) goto loc_824A131C;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a1320
	if (!cr0.eq) goto loc_824A1320;
loc_824A131C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A1320:
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A132C;
	sub_824BC5D0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,120
	ctx.r11.u64 = ctx.r11.u64 | 120;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a1350
	if (!cr6.eq) goto loc_824A1350;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1350
	if (cr0.eq) goto loc_824A1350;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a1354
	if (!cr0.eq) goto loc_824A1354;
loc_824A1350:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A1354:
	// li r4,19
	ctx.r4.s64 = 19;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A1360;
	sub_824BC5D0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,147
	ctx.r4.s64 = 147;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A137C;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a1398
	goto loc_824A1398;
loc_824A1394:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A1398:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824A13A0"))) PPC_WEAK_FUNC(sub_824A13A0);
PPC_FUNC_IMPL(__imp__sub_824A13A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x824A13A8;
	__savegprlr_24(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// lbz r11,9(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bge cr6,0x824a1700
	if (!cr6.lt) goto loc_824A1700;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x824a1700
	if (!cr6.lt) goto loc_824A1700;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8248ea38
	ctx.lr = 0x824A13D4;
	sub_8248EA38(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r6,32464(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// bne 0x824a13f0
	if (!cr0.eq) goto loc_824A13F0;
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// b 0x824a1404
	goto loc_824A1404;
loc_824A13F0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a1400
	if (!cr6.eq) goto loc_824A1400;
	// lwz r10,4(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// b 0x824a1404
	goto loc_824A1404;
loc_824A1400:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824A1404:
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// lis r5,180
	ctx.r5.s64 = 11796480;
	// mulli r8,r9,376
	ctx.r8.s64 = ctx.r9.s64 * 376;
	// add r9,r8,r10
	ctx.r9.u64 = ctx.r8.u64 + ctx.r10.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,284(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 284);
	// rlwinm r9,r9,0,8,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFE0000;
	// subfc r9,r5,r9
	xer.ca = ctx.r9.u32 >= ctx.r5.u32;
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	// subfze r26,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r26.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// bne 0x824a1438
	if (!cr0.eq) goto loc_824A1438;
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// b 0x824a144c
	goto loc_824A144C;
loc_824A1438:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824a1448
	if (!cr6.eq) goto loc_824A1448;
	// lwz r10,4(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// b 0x824a144c
	goto loc_824A144C;
loc_824A1448:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824A144C:
	// add r9,r8,r10
	ctx.r9.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lis r5,-19456
	ctx.r5.s64 = -1275068416;
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,284(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 284);
	// rlwinm r9,r9,0,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFE000000;
	// subfc r9,r5,r9
	xer.ca = ctx.r9.u32 >= ctx.r5.u32;
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	// subfze r27,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r27.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// bne 0x824a1474
	if (!cr0.eq) goto loc_824A1474;
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// b 0x824a1488
	goto loc_824A1488;
loc_824A1474:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824a1484
	if (!cr6.eq) goto loc_824A1484;
	// lwz r10,4(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// b 0x824a1488
	goto loc_824A1488;
loc_824A1484:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824A1488:
	// add r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 + ctx.r8.u64;
	// li r5,180
	ctx.r5.s64 = 180;
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,284(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 284);
	// rlwinm r9,r9,0,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFE;
	// subfc r9,r5,r9
	xer.ca = ctx.r9.u32 >= ctx.r5.u32;
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	// subfze r28,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r28.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// bne 0x824a14b0
	if (!cr0.eq) goto loc_824A14B0;
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// b 0x824a14c4
	goto loc_824A14C4;
loc_824A14B0:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824a14c0
	if (!cr6.eq) goto loc_824A14C0;
	// lwz r10,4(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// b 0x824a14c4
	goto loc_824A14C4;
loc_824A14C0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824A14C4:
	// add r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lis r5,0
	ctx.r5.s64 = 0;
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,284(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 284);
	// ori r5,r5,46080
	ctx.r5.u64 = ctx.r5.u64 | 46080;
	// rlwinm r9,r9,0,16,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFE00;
	// subfc r9,r5,r9
	xer.ca = ctx.r9.u32 >= ctx.r5.u32;
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// bne 0x824a14f0
	if (!cr0.eq) goto loc_824A14F0;
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// b 0x824a1504
	goto loc_824A1504;
loc_824A14F0:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824a1500
	if (!cr6.eq) goto loc_824A1500;
	// lwz r10,4(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// b 0x824a1504
	goto loc_824A1504;
loc_824A1500:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824A1504:
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lhz r10,308(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 308);
	// clrlwi r30,r10,31
	ctx.r30.u64 = ctx.r10.u32 & 0x1;
	// bne 0x824a1520
	if (!cr0.eq) goto loc_824A1520;
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// b 0x824a1534
	goto loc_824A1534;
loc_824A1520:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824a1530
	if (!cr6.eq) goto loc_824A1530;
	// lwz r11,4(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// b 0x824a1534
	goto loc_824A1534;
loc_824A1530:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824A1534:
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,45
	ctx.r4.s64 = 45;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// rlwinm r31,r11,22,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1;
	// bl 0x824bc6c0
	ctx.lr = 0x824A1554;
	sub_824BC6C0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,121
	ctx.r11.u64 = ctx.r11.u64 | 121;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a1578
	if (!cr6.eq) goto loc_824A1578;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1578
	if (cr0.eq) goto loc_824A1578;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a157c
	if (!cr0.eq) goto loc_824A157C;
loc_824A1578:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A157C:
	// li r4,20
	ctx.r4.s64 = 20;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A1588;
	sub_824BC5D0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,122
	ctx.r11.u64 = ctx.r11.u64 | 122;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a15b4
	if (!cr6.eq) goto loc_824A15B4;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a15b4
	if (cr0.eq) goto loc_824A15B4;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a15b4
	if (cr0.eq) goto loc_824A15B4;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a15b8
	if (!cr0.eq) goto loc_824A15B8;
loc_824A15B4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A15B8:
	// li r4,21
	ctx.r4.s64 = 21;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A15C4;
	sub_824BC5D0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,123
	ctx.r11.u64 = ctx.r11.u64 | 123;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a15e8
	if (!cr6.eq) goto loc_824A15E8;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a15e8
	if (cr0.eq) goto loc_824A15E8;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a15ec
	if (!cr0.eq) goto loc_824A15EC;
loc_824A15E8:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A15EC:
	// li r4,22
	ctx.r4.s64 = 22;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A15F8;
	sub_824BC5D0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,124
	ctx.r11.u64 = ctx.r11.u64 | 124;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a1634
	if (!cr6.eq) goto loc_824A1634;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1634
	if (cr0.eq) goto loc_824A1634;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1634
	if (cr0.eq) goto loc_824A1634;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1634
	if (cr0.eq) goto loc_824A1634;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1634
	if (cr0.eq) goto loc_824A1634;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a1638
	if (!cr0.eq) goto loc_824A1638;
loc_824A1634:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A1638:
	// li r4,23
	ctx.r4.s64 = 23;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A1644;
	sub_824BC5D0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,125
	ctx.r11.u64 = ctx.r11.u64 | 125;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a1680
	if (!cr6.eq) goto loc_824A1680;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1680
	if (cr0.eq) goto loc_824A1680;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1680
	if (cr0.eq) goto loc_824A1680;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1680
	if (cr0.eq) goto loc_824A1680;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a1680
	if (cr0.eq) goto loc_824A1680;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a1684
	if (!cr0.eq) goto loc_824A1684;
loc_824A1680:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A1684:
	// li r4,24
	ctx.r4.s64 = 24;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A1690;
	sub_824BC5D0(ctx, base);
	// lis r11,32512
	ctx.r11.s64 = 2130706432;
	// ori r11,r11,126
	ctx.r11.u64 = ctx.r11.u64 | 126;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x824a16bc
	if (!cr6.eq) goto loc_824A16BC;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a16bc
	if (cr0.eq) goto loc_824A16BC;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824a16bc
	if (cr0.eq) goto loc_824A16BC;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x824a16c0
	if (!cr0.eq) goto loc_824A16C0;
loc_824A16BC:
	// li r5,0
	ctx.r5.s64 = 0;
loc_824A16C0:
	// li r4,25
	ctx.r4.s64 = 25;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x824A16CC;
	sub_824BC5D0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,147
	ctx.r4.s64 = 147;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x824A16E8;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x824a1704
	goto loc_824A1704;
loc_824A1700:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A1704:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

