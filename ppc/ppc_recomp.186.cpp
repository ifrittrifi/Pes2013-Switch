#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82D2ADF8"))) PPC_WEAK_FUNC(sub_82D2ADF8);
PPC_FUNC_IMPL(__imp__sub_82D2ADF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,428(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2ae8c
	if (!cr6.eq) goto loc_82D2AE8C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2ae8c
	if (cr6.eq) goto loc_82D2AE8C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2ae5c
	if (!cr6.eq) goto loc_82D2AE5C;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82d2ae44
	if (cr6.lt) goto loc_82D2AE44;
	// beq cr6,0x82d2ae3c
	if (cr6.eq) goto loc_82D2AE3C;
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2ae48
	goto loc_82D2AE48;
loc_82D2AE3C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2ae48
	goto loc_82D2AE48;
loc_82D2AE44:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D2AE48:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2AE5C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2ae8c
	if (!cr6.eq) goto loc_82D2AE8C;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// li r9,27
	ctx.r9.s64 = 27;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// li r11,3
	ctx.r11.s64 = 3;
	// beq cr6,0x82d2ae48
	if (cr6.eq) goto loc_82D2AE48;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2ae48
	goto loc_82D2AE48;
loc_82D2AE8C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2AE94"))) PPC_WEAK_FUNC(sub_82D2AE94);
PPC_FUNC_IMPL(__imp__sub_82D2AE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2AE98"))) PPC_WEAK_FUNC(sub_82D2AE98);
PPC_FUNC_IMPL(__imp__sub_82D2AE98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,432(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2af28
	if (!cr6.eq) goto loc_82D2AF28;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2af28
	if (cr6.eq) goto loc_82D2AF28;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2af00
	if (!cr6.eq) goto loc_82D2AF00;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d2aee8
	if (cr6.eq) goto loc_82D2AEE8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2aee0
	if (cr6.eq) goto loc_82D2AEE0;
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2aeec
	goto loc_82D2AEEC;
loc_82D2AEE0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2aeec
	goto loc_82D2AEEC;
loc_82D2AEE8:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D2AEEC:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2AF00:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2af28
	if (!cr6.eq) goto loc_82D2AF28;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2AF28:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2AF30"))) PPC_WEAK_FUNC(sub_82D2AF30);
PPC_FUNC_IMPL(__imp__sub_82D2AF30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,436(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2afc0
	if (!cr6.eq) goto loc_82D2AFC0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2afc0
	if (cr6.eq) goto loc_82D2AFC0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2af98
	if (!cr6.eq) goto loc_82D2AF98;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d2af80
	if (cr6.eq) goto loc_82D2AF80;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2af78
	if (cr6.eq) goto loc_82D2AF78;
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2af84
	goto loc_82D2AF84;
loc_82D2AF78:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2af84
	goto loc_82D2AF84;
loc_82D2AF80:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D2AF84:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2AF98:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2afc0
	if (!cr6.eq) goto loc_82D2AFC0;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2AFC0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2AFC8"))) PPC_WEAK_FUNC(sub_82D2AFC8);
PPC_FUNC_IMPL(__imp__sub_82D2AFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,440(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b058
	if (!cr6.eq) goto loc_82D2B058;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b058
	if (cr6.eq) goto loc_82D2B058;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b030
	if (!cr6.eq) goto loc_82D2B030;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d2b018
	if (cr6.eq) goto loc_82D2B018;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82d2b010
	if (cr6.eq) goto loc_82D2B010;
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2b01c
	goto loc_82D2B01C;
loc_82D2B010:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2b01c
	goto loc_82D2B01C;
loc_82D2B018:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D2B01C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B030:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b058
	if (!cr6.eq) goto loc_82D2B058;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B058:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B060"))) PPC_WEAK_FUNC(sub_82D2B060);
PPC_FUNC_IMPL(__imp__sub_82D2B060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,444(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b0f0
	if (!cr6.eq) goto loc_82D2B0F0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b0f0
	if (cr6.eq) goto loc_82D2B0F0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b0c8
	if (!cr6.eq) goto loc_82D2B0C8;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d2b0b0
	if (cr6.eq) goto loc_82D2B0B0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2b0a8
	if (cr6.eq) goto loc_82D2B0A8;
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2b0b4
	goto loc_82D2B0B4;
loc_82D2B0A8:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2b0b4
	goto loc_82D2B0B4;
loc_82D2B0B0:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D2B0B4:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B0C8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b0f0
	if (!cr6.eq) goto loc_82D2B0F0;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B0F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B0F8"))) PPC_WEAK_FUNC(sub_82D2B0F8);
PPC_FUNC_IMPL(__imp__sub_82D2B0F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b1a8
	if (!cr6.eq) goto loc_82D2B1A8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b1a8
	if (cr6.eq) goto loc_82D2B1A8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b178
	if (!cr6.eq) goto loc_82D2B178;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d2b160
	if (cr6.eq) goto loc_82D2B160;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2b160
	if (cr6.eq) goto loc_82D2B160;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// ble cr6,0x82d2b158
	if (!cr6.gt) goto loc_82D2B158;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// ble cr6,0x82d2b160
	if (!cr6.gt) goto loc_82D2B160;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82d2b158
	if (!cr6.eq) goto loc_82D2B158;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2b164
	goto loc_82D2B164;
loc_82D2B158:
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2b164
	goto loc_82D2B164;
loc_82D2B160:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D2B164:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B178:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b1a8
	if (!cr6.eq) goto loc_82D2B1A8;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// li r9,27
	ctx.r9.s64 = 27;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// li r11,3
	ctx.r11.s64 = 3;
	// beq cr6,0x82d2b164
	if (cr6.eq) goto loc_82D2B164;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2b164
	goto loc_82D2B164;
loc_82D2B1A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B1B0"))) PPC_WEAK_FUNC(sub_82D2B1B0);
PPC_FUNC_IMPL(__imp__sub_82D2B1B0) {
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
	// lwz r11,456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2b290
	if (!cr6.eq) goto loc_82D2B290;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b290
	if (cr6.eq) goto loc_82D2B290;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b268
	if (!cr6.eq) goto loc_82D2B268;
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2b24c
	if (cr6.lt) goto loc_82D2B24C;
	// beq cr6,0x82d2b208
	if (cr6.eq) goto loc_82D2B208;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2b210
	if (cr6.lt) goto loc_82D2B210;
loc_82D2B208:
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2b250
	goto loc_82D2B250;
loc_82D2B210:
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2B214;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2b244
	if (cr0.eq) goto loc_82D2B244;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2b244
	if (!cr6.eq) goto loc_82D2B244;
	// bl 0x82cd2230
	ctx.lr = 0x82D2B234;
	sub_82CD2230(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d2b244
	if (!cr0.eq) goto loc_82D2B244;
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d2b250
	goto loc_82D2B250;
loc_82D2B244:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2b250
	goto loc_82D2B250;
loc_82D2B24C:
	// li r11,17
	ctx.r11.s64 = 17;
loc_82D2B250:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// b 0x82d2b294
	goto loc_82D2B294;
loc_82D2B268:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b290
	if (!cr6.eq) goto loc_82D2B290;
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,26
	ctx.r9.s64 = 26;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// b 0x82d2b294
	goto loc_82D2B294;
loc_82D2B290:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2B294:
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

__attribute__((alias("__imp__sub_82D2B2A8"))) PPC_WEAK_FUNC(sub_82D2B2A8);
PPC_FUNC_IMPL(__imp__sub_82D2B2A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D2B2B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2B2C4;
	sub_82CD1FD8(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d2b4dc
	if (cr0.eq) goto loc_82D2B4DC;
	// lwz r11,460(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 460);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2b4dc
	if (!cr6.eq) goto loc_82D2B4DC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d2b4dc
	if (cr6.eq) goto loc_82D2B4DC;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x82d2b498
	if (!cr6.eq) goto loc_82D2B498;
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r10.u8);
	// li r3,103
	ctx.r3.s64 = 103;
	// stb r9,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r9.u8);
	// lwz r31,408(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r29,412(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// bl 0x82caf138
	ctx.lr = 0x82D2B30C;
	sub_82CAF138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82D2B318;
	sub_82CAF138(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd2230
	ctx.lr = 0x82D2B320;
	sub_82CD2230(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d2b338
	if (!cr0.eq) goto loc_82D2B338;
	// cntlzw r11,r31
	ctx.r11.u64 = ctx.r31.u32 == 0 ? 32 : __builtin_clz(ctx.r31.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
loc_82D2B338:
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x82d2b418
	if (cr6.lt) goto loc_82D2B418;
	// beq cr6,0x82d2b38c
	if (cr6.eq) goto loc_82D2B38C;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,103
	ctx.r3.s64 = 103;
	// blt cr6,0x82d2b370
	if (cr6.lt) goto loc_82D2B370;
	// bl 0x82caf138
	ctx.lr = 0x82D2B35C;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82D2B368;
	sub_82CAF138(ctx, base);
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2b410
	goto loc_82D2B410;
loc_82D2B370:
	// bl 0x82caf138
	ctx.lr = 0x82D2B374;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82D2B380;
	sub_82CAF138(ctx, base);
	// li r11,26
	ctx.r11.s64 = 26;
	// stb r27,394(r30)
	PPC_STORE_U8(ctx.r30.u32 + 394, ctx.r27.u8);
	// b 0x82d2b410
	goto loc_82D2B410;
loc_82D2B38C:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82d2b40c
	if (cr6.lt) goto loc_82D2B40C;
	// beq cr6,0x82d2b3d4
	if (cr6.eq) goto loc_82D2B3D4;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d2b3cc
	if (cr6.lt) goto loc_82D2B3CC;
	// beq cr6,0x82d2b3c4
	if (cr6.eq) goto loc_82D2B3C4;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// blt cr6,0x82d2b3bc
	if (cr6.lt) goto loc_82D2B3BC;
	// bne cr6,0x82d2b454
	if (!cr6.eq) goto loc_82D2B454;
	// li r11,24
	ctx.r11.s64 = 24;
loc_82D2B3B4:
	// stb r11,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r11.u8);
	// b 0x82d2b488
	goto loc_82D2B488;
loc_82D2B3BC:
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82d2b3b4
	goto loc_82D2B3B4;
loc_82D2B3C4:
	// li r11,22
	ctx.r11.s64 = 22;
	// b 0x82d2b3b4
	goto loc_82D2B3B4;
loc_82D2B3CC:
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82d2b3b4
	goto loc_82D2B3B4;
loc_82D2B3D4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82D2B3DC;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d2b404
	if (cr6.eq) goto loc_82D2B404;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82D2B3F0;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d2b404
	if (cr6.eq) goto loc_82D2B404;
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82d2b3b4
	goto loc_82D2B3B4;
loc_82D2B404:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d2b3b4
	goto loc_82D2B3B4;
loc_82D2B40C:
	// li r11,18
	ctx.r11.s64 = 18;
loc_82D2B410:
	// stb r11,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r11.u8);
	// b 0x82d2b474
	goto loc_82D2B474;
loc_82D2B418:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r29,-1
	ctx.r29.s64 = -1;
	// bl 0x82cd2230
	ctx.lr = 0x82D2B424;
	sub_82CD2230(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2b454
	if (!cr6.eq) goto loc_82D2B454;
	// li r11,17
	ctx.r11.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r11.u8);
	// li r3,103
	ctx.r3.s64 = 103;
	// bl 0x82caf138
	ctx.lr = 0x82D2B444;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82D2B450;
	sub_82CAF138(ctx, base);
	// b 0x82d2b47c
	goto loc_82D2B47C;
loc_82D2B454:
	// li r11,26
	ctx.r11.s64 = 26;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r11.u8);
	// li r3,103
	ctx.r3.s64 = 103;
	// bl 0x82caf138
	ctx.lr = 0x82D2B468;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82D2B474;
	sub_82CAF138(ctx, base);
loc_82D2B474:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge cr6,0x82d2b488
	if (!cr6.lt) goto loc_82D2B488;
loc_82D2B47C:
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82D2B488;
	sub_82CAF138(ctx, base);
loc_82D2B488:
	// lwz r11,460(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 460);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r27,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r27.u8);
	// b 0x82d2b4e0
	goto loc_82D2B4E0;
loc_82D2B498:
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82d2b4dc
	if (!cr6.eq) goto loc_82D2B4DC;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,26
	ctx.r10.s64 = 26;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// li r3,103
	ctx.r3.s64 = 103;
	// bl 0x82caf138
	ctx.lr = 0x82D2B4BC;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82D2B4C8;
	sub_82CAF138(ctx, base);
	// lwz r10,460(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 460);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,400(r10)
	PPC_STORE_U8(ctx.r10.u32 + 400, ctx.r11.u8);
	// b 0x82d2b4e0
	goto loc_82D2B4E0;
loc_82D2B4DC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2B4E0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2B4E8"))) PPC_WEAK_FUNC(sub_82D2B4E8);
PPC_FUNC_IMPL(__imp__sub_82D2B4E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,428(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b580
	if (!cr6.eq) goto loc_82D2B580;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b580
	if (cr6.eq) goto loc_82D2B580;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b554
	if (!cr6.eq) goto loc_82D2B554;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2b53c
	if (cr6.lt) goto loc_82D2B53C;
	// beq cr6,0x82d2b534
	if (cr6.eq) goto loc_82D2B534;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82d2b53c
	if (!cr6.eq) goto loc_82D2B53C;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2b540
	goto loc_82D2B540;
loc_82D2B534:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82d2b540
	goto loc_82D2B540;
loc_82D2B53C:
	// li r11,26
	ctx.r11.s64 = 26;
loc_82D2B540:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B554:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b580
	if (!cr6.eq) goto loc_82D2B580;
	// lwz r11,452(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B580:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B588"))) PPC_WEAK_FUNC(sub_82D2B588);
PPC_FUNC_IMPL(__imp__sub_82D2B588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,464(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 464);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2b5f0
	if (!cr6.eq) goto loc_82D2B5F0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b5f0
	if (cr6.eq) goto loc_82D2B5F0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b5c8
	if (!cr6.eq) goto loc_82D2B5C8;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,27
	ctx.r9.s64 = 27;
	// li r8,26
	ctx.r8.s64 = 26;
	// stw r10,396(r3)
	PPC_STORE_U32(ctx.r3.u32 + 396, ctx.r10.u32);
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// blr 
	return;
loc_82D2B5C8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b5f0
	if (!cr6.eq) goto loc_82D2B5F0;
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,26
	ctx.r9.s64 = 26;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B5F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B5F8"))) PPC_WEAK_FUNC(sub_82D2B5F8);
PPC_FUNC_IMPL(__imp__sub_82D2B5F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,468(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b688
	if (!cr6.eq) goto loc_82D2B688;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b688
	if (cr6.eq) goto loc_82D2B688;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b660
	if (!cr6.eq) goto loc_82D2B660;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d2b648
	if (cr6.eq) goto loc_82D2B648;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2b640
	if (cr6.eq) goto loc_82D2B640;
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2b64c
	goto loc_82D2B64C;
loc_82D2B640:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2b64c
	goto loc_82D2B64C;
loc_82D2B648:
	// li r11,17
	ctx.r11.s64 = 17;
loc_82D2B64C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B660:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b688
	if (!cr6.eq) goto loc_82D2B688;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B688:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B690"))) PPC_WEAK_FUNC(sub_82D2B690);
PPC_FUNC_IMPL(__imp__sub_82D2B690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,472(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b724
	if (!cr6.eq) goto loc_82D2B724;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b724
	if (cr6.eq) goto loc_82D2B724;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b6fc
	if (!cr6.eq) goto loc_82D2B6FC;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2b6e4
	if (cr6.lt) goto loc_82D2B6E4;
	// beq cr6,0x82d2b6d4
	if (cr6.eq) goto loc_82D2B6D4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2b6dc
	if (cr6.lt) goto loc_82D2B6DC;
loc_82D2B6D4:
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2b6e8
	goto loc_82D2B6E8;
loc_82D2B6DC:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2b6e8
	goto loc_82D2B6E8;
loc_82D2B6E4:
	// li r11,17
	ctx.r11.s64 = 17;
loc_82D2B6E8:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B6FC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b724
	if (!cr6.eq) goto loc_82D2B724;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B724:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B72C"))) PPC_WEAK_FUNC(sub_82D2B72C);
PPC_FUNC_IMPL(__imp__sub_82D2B72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2B730"))) PPC_WEAK_FUNC(sub_82D2B730);
PPC_FUNC_IMPL(__imp__sub_82D2B730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,476(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 476);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b7c0
	if (!cr6.eq) goto loc_82D2B7C0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b7c0
	if (cr6.eq) goto loc_82D2B7C0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b798
	if (!cr6.eq) goto loc_82D2B798;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d2b780
	if (cr6.eq) goto loc_82D2B780;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2b778
	if (cr6.eq) goto loc_82D2B778;
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2b784
	goto loc_82D2B784;
loc_82D2B778:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2b784
	goto loc_82D2B784;
loc_82D2B780:
	// li r11,17
	ctx.r11.s64 = 17;
loc_82D2B784:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B798:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b7c0
	if (!cr6.eq) goto loc_82D2B7C0;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B7C0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B7C8"))) PPC_WEAK_FUNC(sub_82D2B7C8);
PPC_FUNC_IMPL(__imp__sub_82D2B7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,480(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b85c
	if (!cr6.eq) goto loc_82D2B85C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b85c
	if (cr6.eq) goto loc_82D2B85C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b834
	if (!cr6.eq) goto loc_82D2B834;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2b81c
	if (cr6.lt) goto loc_82D2B81C;
	// beq cr6,0x82d2b814
	if (cr6.eq) goto loc_82D2B814;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82d2b81c
	if (!cr6.eq) goto loc_82D2B81C;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2b820
	goto loc_82D2B820;
loc_82D2B814:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82d2b820
	goto loc_82D2B820;
loc_82D2B81C:
	// li r11,26
	ctx.r11.s64 = 26;
loc_82D2B820:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B834:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b85c
	if (!cr6.eq) goto loc_82D2B85C;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B85C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B864"))) PPC_WEAK_FUNC(sub_82D2B864);
PPC_FUNC_IMPL(__imp__sub_82D2B864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2B868"))) PPC_WEAK_FUNC(sub_82D2B868);
PPC_FUNC_IMPL(__imp__sub_82D2B868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b900
	if (!cr6.eq) goto loc_82D2B900;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b900
	if (cr6.eq) goto loc_82D2B900;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b8d8
	if (!cr6.eq) goto loc_82D2B8D8;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82d2b8c0
	if (cr6.eq) goto loc_82D2B8C0;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82d2b8b8
	if (cr6.eq) goto loc_82D2B8B8;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82d2b8c0
	if (!cr6.eq) goto loc_82D2B8C0;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2b8c4
	goto loc_82D2B8C4;
loc_82D2B8B8:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82d2b8c4
	goto loc_82D2B8C4;
loc_82D2B8C0:
	// li r11,26
	ctx.r11.s64 = 26;
loc_82D2B8C4:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B8D8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b900
	if (!cr6.eq) goto loc_82D2B900;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B900:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B908"))) PPC_WEAK_FUNC(sub_82D2B908);
PPC_FUNC_IMPL(__imp__sub_82D2B908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,452(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2b99c
	if (!cr6.eq) goto loc_82D2B99C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b99c
	if (cr6.eq) goto loc_82D2B99C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b96c
	if (!cr6.eq) goto loc_82D2B96C;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82d2b954
	if (cr6.lt) goto loc_82D2B954;
	// beq cr6,0x82d2b94c
	if (cr6.eq) goto loc_82D2B94C;
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2b958
	goto loc_82D2B958;
loc_82D2B94C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2b958
	goto loc_82D2B958;
loc_82D2B954:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D2B958:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2B96C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2b99c
	if (!cr6.eq) goto loc_82D2B99C;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// li r9,27
	ctx.r9.s64 = 27;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// li r11,3
	ctx.r11.s64 = 3;
	// beq cr6,0x82d2b958
	if (cr6.eq) goto loc_82D2B958;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2b958
	goto loc_82D2B958;
loc_82D2B99C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B9A4"))) PPC_WEAK_FUNC(sub_82D2B9A4);
PPC_FUNC_IMPL(__imp__sub_82D2B9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2B9A8"))) PPC_WEAK_FUNC(sub_82D2B9A8);
PPC_FUNC_IMPL(__imp__sub_82D2B9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,488(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 488);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2b9ec
	if (!cr6.eq) goto loc_82D2B9EC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2b9ec
	if (cr6.eq) goto loc_82D2B9EC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2b9e4
	if (!cr6.eq) goto loc_82D2B9E4;
loc_82D2B9C4:
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,26
	ctx.r9.s64 = 26;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2B9E4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d2b9c4
	if (cr6.eq) goto loc_82D2B9C4;
loc_82D2B9EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2B9F4"))) PPC_WEAK_FUNC(sub_82D2B9F4);
PPC_FUNC_IMPL(__imp__sub_82D2B9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2B9F8"))) PPC_WEAK_FUNC(sub_82D2B9F8);
PPC_FUNC_IMPL(__imp__sub_82D2B9F8) {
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
	// bl 0x82d29910
	ctx.lr = 0x82D2BA08;
	sub_82D29910(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82c89d38
	ctx.lr = 0x82D2BA10;
	sub_82C89D38(ctx, base);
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

__attribute__((alias("__imp__sub_82D2BA24"))) PPC_WEAK_FUNC(sub_82D2BA24);
PPC_FUNC_IMPL(__imp__sub_82D2BA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2BA28"))) PPC_WEAK_FUNC(sub_82D2BA28);
PPC_FUNC_IMPL(__imp__sub_82D2BA28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,395(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 395);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2ba48
	if (!cr6.eq) goto loc_82D2BA48;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,395(r3)
	PPC_STORE_U8(ctx.r3.u32 + 395, ctx.r11.u8);
	// b 0x82d29a00
	sub_82D29A00(ctx, base);
	return;
loc_82D2BA48:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2ba58
	if (!cr6.eq) goto loc_82D2BA58;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82d29a88
	sub_82D29A88(ctx, base);
	return;
loc_82D2BA58:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x82d29a00
	sub_82D29A00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2BA64"))) PPC_WEAK_FUNC(sub_82D2BA64);
PPC_FUNC_IMPL(__imp__sub_82D2BA64) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2BA68"))) PPC_WEAK_FUNC(sub_82D2BA68);
PPC_FUNC_IMPL(__imp__sub_82D2BA68) {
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
	ctx.lr = 0x82D2BA90;
	sub_82CA8B68(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// addi r10,r10,28640
	ctx.r10.s64 = ctx.r10.s64 + 28640;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// addi r3,r31,440
	ctx.r3.s64 = ctx.r31.s64 + 440;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x82D2BAE0;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82D2BAFC"))) PPC_WEAK_FUNC(sub_82D2BAFC);
PPC_FUNC_IMPL(__imp__sub_82D2BAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2BB00"))) PPC_WEAK_FUNC(sub_82D2BB00);
PPC_FUNC_IMPL(__imp__sub_82D2BB00) {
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
	// addi r3,r3,440
	ctx.r3.s64 = ctx.r3.s64 + 440;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D2BB2C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D2BB34;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2bb44
	if (cr0.eq) goto loc_82D2BB44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2BB44;
	sub_821B0060(ctx, base);
loc_82D2BB44:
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

__attribute__((alias("__imp__sub_82D2BB60"))) PPC_WEAK_FUNC(sub_82D2BB60);
PPC_FUNC_IMPL(__imp__sub_82D2BB60) {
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
	// bl 0x82415548
	ctx.lr = 0x82D2BB7C;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82D2BB80;
	sub_824155E0(ctx, base);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2BB84;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2bb98
	if (cr0.eq) goto loc_82D2BB98;
	// bl 0x82cd2020
	ctx.lr = 0x82D2BB90;
	sub_82CD2020(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d2bb9c
	goto loc_82D2BB9C;
loc_82D2BB98:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D2BB9C:
	// li r3,468
	ctx.r3.s64 = 468;
	// bl 0x821b0058
	ctx.lr = 0x82D2BBA4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2bbbc
	if (cr0.eq) goto loc_82D2BBBC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2ba68
	ctx.lr = 0x82D2BBB4;
	sub_82D2BA68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2bbc0
	goto loc_82D2BBC0;
loc_82D2BBBC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2BBC0:
	// stw r4,484(r30)
	PPC_STORE_U32(ctx.r30.u32 + 484, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bbe8
	if (cr6.eq) goto loc_82D2BBE8;
	// li r11,25
	ctx.r11.s64 = 25;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// bl 0x821b1b88
	ctx.lr = 0x82D2BBE4;
	sub_821B1B88(ctx, base);
	// b 0x82d2bbf0
	goto loc_82D2BBF0;
loc_82D2BBE8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d2a248
	ctx.lr = 0x82D2BBF0;
	sub_82D2A248(ctx, base);
loc_82D2BBF0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2BBFC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2BC18"))) PPC_WEAK_FUNC(sub_82D2BC18);
PPC_FUNC_IMPL(__imp__sub_82D2BC18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D2BC20;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r30,314(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bc6c
	if (!cr6.eq) goto loc_82D2BC6C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bc6c
	if (cr6.eq) goto loc_82D2BC6C;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// stw r11,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r11.u32);
	// beq cr6,0x82d2bc60
	if (cr6.eq) goto loc_82D2BC60;
loc_82D2BC50:
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(ctx.r30.s32, 15, xer);
	// beq cr6,0x82d2bd68
	if (cr6.eq) goto loc_82D2BD68;
loc_82D2BC58:
	// bl 0x82d2a758
	ctx.lr = 0x82D2BC5C;
	sub_82D2A758(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BC60:
	// bl 0x82d29980
	ctx.lr = 0x82D2BC64;
	sub_82D29980(ctx, base);
loc_82D2BC64:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d2c1bc
	goto loc_82D2C1BC;
loc_82D2BC6C:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bca4
	if (!cr6.eq) goto loc_82D2BCA4;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bca4
	if (cr6.eq) goto loc_82D2BCA4;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d2bc50
	if (!cr6.eq) goto loc_82D2BC50;
	// bl 0x82d29150
	ctx.lr = 0x82D2BC98;
	sub_82D29150(ctx, base);
loc_82D2BC98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D2BC9C:
	// bl 0x82d29a00
	ctx.lr = 0x82D2BCA0;
	sub_82D29A00(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BCA4:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bd70
	if (!cr6.eq) goto loc_82D2BD70;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bd70
	if (cr6.eq) goto loc_82D2BD70;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r30,-4
	ctx.r11.s64 = ctx.r30.s64 + -4;
	// stw r10,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r10.u32);
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82d2c0d8
	if (cr6.gt) goto loc_82D2C0D8;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,28864
	ctx.r12.s64 = ctx.r12.s64 + 28864;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// nop 
	// addi r12,r12,-17164
	ctx.r12.s64 = ctx.r12.s64 + -17164;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D2BCF4;
	case 1:
		goto loc_82D2C0D8;
	case 2:
		goto loc_82D2C0D8;
	case 3:
		goto loc_82D2BD04;
	case 4:
		goto loc_82D2BD10;
	case 5:
		goto loc_82D2BD1C;
	case 6:
		goto loc_82D2BD28;
	case 7:
		goto loc_82D2BD34;
	case 8:
		goto loc_82D2BD40;
	case 9:
		goto loc_82D2BD4C;
	case 10:
		goto loc_82D2BD58;
	case 11:
		goto loc_82D2BD64;
	case 12:
		goto loc_82D2C0D8;
	case 13:
		goto loc_82D2C0D8;
	case 14:
		goto loc_82D2C0D8;
	case 15:
		goto loc_82D2C0D8;
	case 16:
		goto loc_82D2C0D8;
	case 17:
		goto loc_82D2C0D8;
	case 18:
		goto loc_82D2C0D8;
	case 19:
		goto loc_82D2C0D8;
	case 20:
		goto loc_82D2C0D8;
	case 21:
		goto loc_82D2C0D8;
	case 22:
		goto loc_82D2C0D8;
	default:
		return;
	}
loc_82D2BCF4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d29a88
	ctx.lr = 0x82D2BD00;
	sub_82D29A88(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d29cf0
	ctx.lr = 0x82D2BD0C;
	sub_82D29CF0(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d29d50
	ctx.lr = 0x82D2BD18;
	sub_82D29D50(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d29dd0
	ctx.lr = 0x82D2BD24;
	sub_82D29DD0(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d29ea0
	ctx.lr = 0x82D2BD30;
	sub_82D29EA0(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d29f38
	ctx.lr = 0x82D2BD3C;
	sub_82D29F38(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d29fd0
	ctx.lr = 0x82D2BD48;
	sub_82D29FD0(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2a060
	ctx.lr = 0x82D2BD54;
	sub_82D2A060(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2a0e8
	ctx.lr = 0x82D2BD60;
	sub_82D2A0E8(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D2BD68:
	// bl 0x82d2a1c8
	ctx.lr = 0x82D2BD6C;
	sub_82D2A1C8(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BD70:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2be4c
	if (!cr6.eq) goto loc_82D2BE4C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2be4c
	if (cr6.eq) goto loc_82D2BE4C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2BD90;
	sub_82CD1FD8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82d2be14
	if (cr0.eq) goto loc_82D2BE14;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82D2BDA0;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2bdb4
	if (!cr6.eq) goto loc_82D2BDB4;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82d2be18
	goto loc_82D2BE18;
loc_82D2BDB4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82D2BDBC;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2bdd0
	if (!cr6.eq) goto loc_82D2BDD0;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82d2be18
	goto loc_82D2BE18;
loc_82D2BDD0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd20f0
	ctx.lr = 0x82D2BDD8;
	sub_82CD20F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2bdec
	if (!cr6.eq) goto loc_82D2BDEC;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82d2be18
	goto loc_82D2BE18;
loc_82D2BDEC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd2128
	ctx.lr = 0x82D2BDF4;
	sub_82CD2128(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2be0c
	if (!cr6.eq) goto loc_82D2BE0C;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82d2be1c
	goto loc_82D2BE1C;
loc_82D2BE0C:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82d2be1c
	goto loc_82D2BE1C;
loc_82D2BE14:
	// li r4,3
	ctx.r4.s64 = 3;
loc_82D2BE18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D2BE1C:
	// bl 0x82ca9000
	ctx.lr = 0x82D2BE20;
	sub_82CA9000(ctx, base);
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82d2bc98
	if (cr6.eq) goto loc_82D2BC98;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(ctx.r30.s32, 5, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d2be44
	if (cr6.eq) goto loc_82D2BE44;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// bne cr6,0x82d2bc50
	if (!cr6.eq) goto loc_82D2BC50;
loc_82D2BE3C:
	// bl 0x82d29c70
	ctx.lr = 0x82D2BE40;
	sub_82D29C70(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BE44:
	// bl 0x82d29bf0
	ctx.lr = 0x82D2BE48;
	sub_82D29BF0(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2BE4C:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2be78
	if (!cr6.eq) goto loc_82D2BE78;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2be78
	if (cr6.eq) goto loc_82D2BE78;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d2be3c
	if (cr6.eq) goto loc_82D2BE3C;
	// b 0x82d2bc58
	goto loc_82D2BC58;
loc_82D2BE78:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bea4
	if (!cr6.eq) goto loc_82D2BEA4;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bea4
	if (cr6.eq) goto loc_82D2BEA4;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d2bc9c
	if (cr6.eq) goto loc_82D2BC9C;
	// b 0x82d2bc58
	goto loc_82D2BC58;
loc_82D2BEA4:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bed0
	if (!cr6.eq) goto loc_82D2BED0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bed0
	if (cr6.eq) goto loc_82D2BED0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
loc_82D2BEC0:
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82d2bc98
	if (cr6.eq) goto loc_82D2BC98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d2bc50
	goto loc_82D2BC50;
loc_82D2BED0:
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bef0
	if (!cr6.eq) goto loc_82D2BEF0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bef0
	if (cr6.eq) goto loc_82D2BEF0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// b 0x82d2bf8c
	goto loc_82D2BF8C;
loc_82D2BEF0:
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bf10
	if (!cr6.eq) goto loc_82D2BF10;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bf10
	if (cr6.eq) goto loc_82D2BF10;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// b 0x82d2bec0
	goto loc_82D2BEC0;
loc_82D2BF10:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bf30
	if (!cr6.eq) goto loc_82D2BF30;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bf30
	if (cr6.eq) goto loc_82D2BF30;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// b 0x82d2bec0
	goto loc_82D2BEC0;
loc_82D2BF30:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bf50
	if (!cr6.eq) goto loc_82D2BF50;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bf50
	if (cr6.eq) goto loc_82D2BF50;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// b 0x82d2bec0
	goto loc_82D2BEC0;
loc_82D2BF50:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bf70
	if (!cr6.eq) goto loc_82D2BF70;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bf70
	if (cr6.eq) goto loc_82D2BF70;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// b 0x82d2bec0
	goto loc_82D2BEC0;
loc_82D2BF70:
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bfb4
	if (!cr6.eq) goto loc_82D2BFB4;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bfb4
	if (cr6.eq) goto loc_82D2BFB4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
loc_82D2BF8C:
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82d2bc98
	if (cr6.eq) goto loc_82D2BC98;
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(ctx.r30.s32, 15, xer);
	// beq cr6,0x82d2bd64
	if (cr6.eq) goto loc_82D2BD64;
loc_82D2BF9C:
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(ctx.r30.s32, 16, xer);
	// beq cr6,0x82d2c17c
	if (cr6.eq) goto loc_82D2C17C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r30,17
	cr6.compare<int32_t>(ctx.r30.s32, 17, xer);
	// beq cr6,0x82d2c018
	if (cr6.eq) goto loc_82D2C018;
	// b 0x82d2bc58
	goto loc_82D2BC58;
loc_82D2BFB4:
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2bfd4
	if (!cr6.eq) goto loc_82D2BFD4;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2bfd4
	if (cr6.eq) goto loc_82D2BFD4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// b 0x82d2bf8c
	goto loc_82D2BF8C;
loc_82D2BFD4:
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c020
	if (!cr6.eq) goto loc_82D2C020;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2c020
	if (cr6.eq) goto loc_82D2C020;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(ctx.r30.s32, 16, xer);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// beq cr6,0x82d2c17c
	if (cr6.eq) goto loc_82D2C17C;
	// cmpwi cr6,r30,17
	cr6.compare<int32_t>(ctx.r30.s32, 17, xer);
	// beq cr6,0x82d2c014
	if (cr6.eq) goto loc_82D2C014;
	// cmpwi cr6,r30,25
	cr6.compare<int32_t>(ctx.r30.s32, 25, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d2bc58
	if (!cr6.eq) goto loc_82D2BC58;
	// bl 0x82d2bb60
	ctx.lr = 0x82D2C010;
	sub_82D2BB60(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C014:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D2C018:
	// bl 0x82d2a2d0
	ctx.lr = 0x82D2C01C;
	sub_82D2A2D0(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C020:
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c0b8
	if (!cr6.eq) goto loc_82D2C0B8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2c0b8
	if (cr6.eq) goto loc_82D2C0B8;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r30,-17
	ctx.r11.s64 = ctx.r30.s64 + -17;
	// stw r10,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r10.u32);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x82d2c0d8
	if (cr6.gt) goto loc_82D2C0D8;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,28848
	ctx.r12.s64 = ctx.r12.s64 + 28848;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// nop 
	// addi r12,r12,-16364
	ctx.r12.s64 = ctx.r12.s64 + -16364;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D2C014;
	case 1:
		goto loc_82D2C070;
	case 2:
		goto loc_82D2C07C;
	case 3:
		goto loc_82D2C07C;
	case 4:
		goto loc_82D2C088;
	case 5:
		goto loc_82D2C094;
	case 6:
		goto loc_82D2C0A0;
	case 7:
		goto loc_82D2C0AC;
	case 8:
		goto loc_82D2C0D8;
	case 9:
		goto loc_82D2C0D8;
	default:
		return;
	}
loc_82D2C070:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2a350
	ctx.lr = 0x82D2C078;
	sub_82D2A350(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C07C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2a3d8
	ctx.lr = 0x82D2C084;
	sub_82D2A3D8(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C088:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2a4a8
	ctx.lr = 0x82D2C090;
	sub_82D2A4A8(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C094:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2a540
	ctx.lr = 0x82D2C09C;
	sub_82D2A540(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C0A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2a5d8
	ctx.lr = 0x82D2C0A8;
	sub_82D2A5D8(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C0AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2a668
	ctx.lr = 0x82D2C0B4;
	sub_82D2A668(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C0B8:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c0e0
	if (!cr6.eq) goto loc_82D2C0E0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2c0e0
	if (cr6.eq) goto loc_82D2C0E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,26
	cr6.compare<int32_t>(ctx.r30.s32, 26, xer);
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
loc_82D2C0D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d2bc58
	goto loc_82D2BC58;
loc_82D2C0E0:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c100
	if (!cr6.eq) goto loc_82D2C100;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2c100
	if (cr6.eq) goto loc_82D2C100;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// b 0x82d2bf9c
	goto loc_82D2BF9C;
loc_82D2C100:
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c120
	if (!cr6.eq) goto loc_82D2C120;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2c120
	if (cr6.eq) goto loc_82D2C120;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// b 0x82d2bf9c
	goto loc_82D2BF9C;
loc_82D2C120:
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c140
	if (!cr6.eq) goto loc_82D2C140;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2c140
	if (cr6.eq) goto loc_82D2C140;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// b 0x82d2bf9c
	goto loc_82D2BF9C;
loc_82D2C140:
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c160
	if (!cr6.eq) goto loc_82D2C160;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2c160
	if (cr6.eq) goto loc_82D2C160;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// b 0x82d2bf9c
	goto loc_82D2BF9C;
loc_82D2C160:
	// lwz r11,484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c188
	if (!cr6.eq) goto loc_82D2C188;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2c188
	if (cr6.eq) goto loc_82D2C188;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
loc_82D2C17C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2a248
	ctx.lr = 0x82D2C184;
	sub_82D2A248(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C188:
	// lwz r11,488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c1b8
	if (!cr6.eq) goto loc_82D2C1B8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2c1b8
	if (cr6.eq) goto loc_82D2C1B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r11,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D2C1B4;
	sub_82416AC0(ctx, base);
	// b 0x82d2bc64
	goto loc_82D2BC64;
loc_82D2C1B8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2C1BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2C1C4"))) PPC_WEAK_FUNC(sub_82D2C1C4);
PPC_FUNC_IMPL(__imp__sub_82D2C1C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2C1C8"))) PPC_WEAK_FUNC(sub_82D2C1C8);
PPC_FUNC_IMPL(__imp__sub_82D2C1C8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d2c1f4
	if (!cr6.eq) goto loc_82D2C1F4;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82d2bc18
	ctx.lr = 0x82D2C1F0;
	sub_82D2BC18(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C1F4:
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bgt cr6,0x82d2c390
	if (cr6.gt) goto loc_82D2C390;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,28888
	ctx.r12.s64 = ctx.r12.s64 + 28888;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// nop 
	// addi r12,r12,-15828
	ctx.r12.s64 = ctx.r12.s64 + -15828;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D2C22C;
	case 1:
		goto loc_82D2C23C;
	case 2:
		goto loc_82D2C248;
	case 3:
		goto loc_82D2C254;
	case 4:
		goto loc_82D2C260;
	case 5:
		goto loc_82D2C26C;
	case 6:
		goto loc_82D2C278;
	case 7:
		goto loc_82D2C284;
	case 8:
		goto loc_82D2C290;
	case 9:
		goto loc_82D2C29C;
	case 10:
		goto loc_82D2C2A8;
	case 11:
		goto loc_82D2C2B4;
	case 12:
		goto loc_82D2C2C0;
	case 13:
		goto loc_82D2C2CC;
	case 14:
		goto loc_82D2C2D8;
	case 15:
		goto loc_82D2C2E4;
	case 16:
		goto loc_82D2C2F0;
	case 17:
		goto loc_82D2C2FC;
	case 18:
		goto loc_82D2C308;
	case 19:
		goto loc_82D2C314;
	case 20:
		goto loc_82D2C320;
	case 21:
		goto loc_82D2C32C;
	case 22:
		goto loc_82D2C338;
	case 23:
		goto loc_82D2C344;
	case 24:
		goto loc_82D2C350;
	case 25:
		goto loc_82D2C388;
	default:
		return;
	}
loc_82D2C22C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2a800
	ctx.lr = 0x82D2C234;
	sub_82D2A800(ctx, base);
loc_82D2C234:
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// b 0x82d2c390
	goto loc_82D2C390;
loc_82D2C23C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2a898
	ctx.lr = 0x82D2C244;
	sub_82D2A898(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C248:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2a968
	ctx.lr = 0x82D2C250;
	sub_82D2A968(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C254:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2ab70
	ctx.lr = 0x82D2C25C;
	sub_82D2AB70(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C260:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2ac98
	ctx.lr = 0x82D2C268;
	sub_82D2AC98(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C26C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2ad20
	ctx.lr = 0x82D2C274;
	sub_82D2AD20(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C278:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2ada8
	ctx.lr = 0x82D2C280;
	sub_82D2ADA8(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C284:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2adf8
	ctx.lr = 0x82D2C28C;
	sub_82D2ADF8(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C290:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2ae98
	ctx.lr = 0x82D2C298;
	sub_82D2AE98(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C29C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2af30
	ctx.lr = 0x82D2C2A4;
	sub_82D2AF30(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C2A8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2afc8
	ctx.lr = 0x82D2C2B0;
	sub_82D2AFC8(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C2B4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b060
	ctx.lr = 0x82D2C2BC;
	sub_82D2B060(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C2C0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b0f8
	ctx.lr = 0x82D2C2C8;
	sub_82D2B0F8(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C2CC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b908
	ctx.lr = 0x82D2C2D4;
	sub_82D2B908(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C2D8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b1b0
	ctx.lr = 0x82D2C2E0;
	sub_82D2B1B0(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C2E4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b2a8
	ctx.lr = 0x82D2C2EC;
	sub_82D2B2A8(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C2F0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b588
	ctx.lr = 0x82D2C2F8;
	sub_82D2B588(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C2FC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b4e8
	ctx.lr = 0x82D2C304;
	sub_82D2B4E8(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C308:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b5f8
	ctx.lr = 0x82D2C310;
	sub_82D2B5F8(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C314:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b690
	ctx.lr = 0x82D2C31C;
	sub_82D2B690(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C320:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b730
	ctx.lr = 0x82D2C328;
	sub_82D2B730(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C32C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b7c8
	ctx.lr = 0x82D2C334;
	sub_82D2B7C8(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C338:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b868
	ctx.lr = 0x82D2C340;
	sub_82D2B868(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C344:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b908
	ctx.lr = 0x82D2C34C;
	sub_82D2B908(ctx, base);
	// b 0x82d2c234
	goto loc_82D2C234;
loc_82D2C350:
	// lwz r11,484(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 484);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2c390
	if (!cr6.eq) goto loc_82D2C390;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2c390
	if (cr6.eq) goto loc_82D2C390;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// beq cr6,0x82d2c374
	if (cr6.eq) goto loc_82D2C374;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// bne cr6,0x82d2c390
	if (!cr6.eq) goto loc_82D2C390;
loc_82D2C374:
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,16
	ctx.r10.s64 = 16;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// b 0x82d2c390
	goto loc_82D2C390;
loc_82D2C388:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d2b9a8
	ctx.lr = 0x82D2C390;
	sub_82D2B9A8(ctx, base);
loc_82D2C390:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2c3b0
	if (!cr6.eq) goto loc_82D2C3B0;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// beq cr6,0x82d2c3ac
	if (cr6.eq) goto loc_82D2C3AC;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// bne cr6,0x82d2c3b0
	if (!cr6.eq) goto loc_82D2C3B0;
loc_82D2C3AC:
	// li r7,0
	ctx.r7.s64 = 0;
loc_82D2C3B0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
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

__attribute__((alias("__imp__sub_82D2C3C8"))) PPC_WEAK_FUNC(sub_82D2C3C8);
PPC_FUNC_IMPL(__imp__sub_82D2C3C8) {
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
	// addi r11,r11,28920
	ctx.r11.s64 = ctx.r11.s64 + 28920;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d95680
	ctx.lr = 0x82D2C3F4;
	sub_82D95680(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c404
	if (cr0.eq) goto loc_82D2C404;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C404;
	sub_821B0060(ctx, base);
loc_82D2C404:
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

__attribute__((alias("__imp__sub_82D2C420"))) PPC_WEAK_FUNC(sub_82D2C420);
PPC_FUNC_IMPL(__imp__sub_82D2C420) {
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
	// addi r11,r11,29136
	ctx.r11.s64 = ctx.r11.s64 + 29136;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d888a8
	ctx.lr = 0x82D2C44C;
	sub_82D888A8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c45c
	if (cr0.eq) goto loc_82D2C45C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C45C;
	sub_821B0060(ctx, base);
loc_82D2C45C:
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

__attribute__((alias("__imp__sub_82D2C478"))) PPC_WEAK_FUNC(sub_82D2C478);
PPC_FUNC_IMPL(__imp__sub_82D2C478) {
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
	// addi r11,r11,29352
	ctx.r11.s64 = ctx.r11.s64 + 29352;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d87930
	ctx.lr = 0x82D2C4A4;
	sub_82D87930(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c4b4
	if (cr0.eq) goto loc_82D2C4B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C4B4;
	sub_821B0060(ctx, base);
loc_82D2C4B4:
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

__attribute__((alias("__imp__sub_82D2C4D0"))) PPC_WEAK_FUNC(sub_82D2C4D0);
PPC_FUNC_IMPL(__imp__sub_82D2C4D0) {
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
	// addi r11,r11,29568
	ctx.r11.s64 = ctx.r11.s64 + 29568;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d8cd60
	ctx.lr = 0x82D2C4FC;
	sub_82D8CD60(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c50c
	if (cr0.eq) goto loc_82D2C50C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C50C;
	sub_821B0060(ctx, base);
loc_82D2C50C:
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

__attribute__((alias("__imp__sub_82D2C528"))) PPC_WEAK_FUNC(sub_82D2C528);
PPC_FUNC_IMPL(__imp__sub_82D2C528) {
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
	// addi r11,r11,29784
	ctx.r11.s64 = ctx.r11.s64 + 29784;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d256a0
	ctx.lr = 0x82D2C554;
	sub_82D256A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c564
	if (cr0.eq) goto loc_82D2C564;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C564;
	sub_821B0060(ctx, base);
loc_82D2C564:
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

__attribute__((alias("__imp__sub_82D2C580"))) PPC_WEAK_FUNC(sub_82D2C580);
PPC_FUNC_IMPL(__imp__sub_82D2C580) {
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
	// addi r11,r11,30000
	ctx.r11.s64 = ctx.r11.s64 + 30000;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d269d8
	ctx.lr = 0x82D2C5AC;
	sub_82D269D8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c5bc
	if (cr0.eq) goto loc_82D2C5BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C5BC;
	sub_821B0060(ctx, base);
loc_82D2C5BC:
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

__attribute__((alias("__imp__sub_82D2C5D8"))) PPC_WEAK_FUNC(sub_82D2C5D8);
PPC_FUNC_IMPL(__imp__sub_82D2C5D8) {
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
	// addi r11,r11,30216
	ctx.r11.s64 = ctx.r11.s64 + 30216;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d967a8
	ctx.lr = 0x82D2C604;
	sub_82D967A8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c614
	if (cr0.eq) goto loc_82D2C614;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C614;
	sub_821B0060(ctx, base);
loc_82D2C614:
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

__attribute__((alias("__imp__sub_82D2C630"))) PPC_WEAK_FUNC(sub_82D2C630);
PPC_FUNC_IMPL(__imp__sub_82D2C630) {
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
	// addi r11,r11,30432
	ctx.r11.s64 = ctx.r11.s64 + 30432;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d95680
	ctx.lr = 0x82D2C65C;
	sub_82D95680(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c66c
	if (cr0.eq) goto loc_82D2C66C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C66C;
	sub_821B0060(ctx, base);
loc_82D2C66C:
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

__attribute__((alias("__imp__sub_82D2C688"))) PPC_WEAK_FUNC(sub_82D2C688);
PPC_FUNC_IMPL(__imp__sub_82D2C688) {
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
	// addi r11,r11,30648
	ctx.r11.s64 = ctx.r11.s64 + 30648;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d888a8
	ctx.lr = 0x82D2C6B4;
	sub_82D888A8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c6c4
	if (cr0.eq) goto loc_82D2C6C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C6C4;
	sub_821B0060(ctx, base);
loc_82D2C6C4:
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

__attribute__((alias("__imp__sub_82D2C6E0"))) PPC_WEAK_FUNC(sub_82D2C6E0);
PPC_FUNC_IMPL(__imp__sub_82D2C6E0) {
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
	// addi r11,r11,30864
	ctx.r11.s64 = ctx.r11.s64 + 30864;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d87930
	ctx.lr = 0x82D2C70C;
	sub_82D87930(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c71c
	if (cr0.eq) goto loc_82D2C71C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C71C;
	sub_821B0060(ctx, base);
loc_82D2C71C:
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

__attribute__((alias("__imp__sub_82D2C738"))) PPC_WEAK_FUNC(sub_82D2C738);
PPC_FUNC_IMPL(__imp__sub_82D2C738) {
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
	// addi r11,r11,31080
	ctx.r11.s64 = ctx.r11.s64 + 31080;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d8cd60
	ctx.lr = 0x82D2C764;
	sub_82D8CD60(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c774
	if (cr0.eq) goto loc_82D2C774;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C774;
	sub_821B0060(ctx, base);
loc_82D2C774:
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

__attribute__((alias("__imp__sub_82D2C790"))) PPC_WEAK_FUNC(sub_82D2C790);
PPC_FUNC_IMPL(__imp__sub_82D2C790) {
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
	// addi r11,r11,31296
	ctx.r11.s64 = ctx.r11.s64 + 31296;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d256a0
	ctx.lr = 0x82D2C7BC;
	sub_82D256A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c7cc
	if (cr0.eq) goto loc_82D2C7CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C7CC;
	sub_821B0060(ctx, base);
loc_82D2C7CC:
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

__attribute__((alias("__imp__sub_82D2C7E8"))) PPC_WEAK_FUNC(sub_82D2C7E8);
PPC_FUNC_IMPL(__imp__sub_82D2C7E8) {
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
	// addi r11,r11,31512
	ctx.r11.s64 = ctx.r11.s64 + 31512;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d269d8
	ctx.lr = 0x82D2C814;
	sub_82D269D8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c824
	if (cr0.eq) goto loc_82D2C824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C824;
	sub_821B0060(ctx, base);
loc_82D2C824:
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

__attribute__((alias("__imp__sub_82D2C840"))) PPC_WEAK_FUNC(sub_82D2C840);
PPC_FUNC_IMPL(__imp__sub_82D2C840) {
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
	// addi r11,r11,31728
	ctx.r11.s64 = ctx.r11.s64 + 31728;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d967a8
	ctx.lr = 0x82D2C86C;
	sub_82D967A8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c87c
	if (cr0.eq) goto loc_82D2C87C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C87C;
	sub_821B0060(ctx, base);
loc_82D2C87C:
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

__attribute__((alias("__imp__sub_82D2C898"))) PPC_WEAK_FUNC(sub_82D2C898);
PPC_FUNC_IMPL(__imp__sub_82D2C898) {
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
	// addi r11,r11,31944
	ctx.r11.s64 = ctx.r11.s64 + 31944;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d99f58
	ctx.lr = 0x82D2C8C4;
	sub_82D99F58(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c8d4
	if (cr0.eq) goto loc_82D2C8D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C8D4;
	sub_821B0060(ctx, base);
loc_82D2C8D4:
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

__attribute__((alias("__imp__sub_82D2C8F0"))) PPC_WEAK_FUNC(sub_82D2C8F0);
PPC_FUNC_IMPL(__imp__sub_82D2C8F0) {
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
	// addi r11,r11,32152
	ctx.r11.s64 = ctx.r11.s64 + 32152;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d888a8
	ctx.lr = 0x82D2C91C;
	sub_82D888A8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c92c
	if (cr0.eq) goto loc_82D2C92C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C92C;
	sub_821B0060(ctx, base);
loc_82D2C92C:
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

__attribute__((alias("__imp__sub_82D2C948"))) PPC_WEAK_FUNC(sub_82D2C948);
PPC_FUNC_IMPL(__imp__sub_82D2C948) {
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
	// addi r11,r11,32368
	ctx.r11.s64 = ctx.r11.s64 + 32368;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d87930
	ctx.lr = 0x82D2C974;
	sub_82D87930(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c984
	if (cr0.eq) goto loc_82D2C984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C984;
	sub_821B0060(ctx, base);
loc_82D2C984:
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

__attribute__((alias("__imp__sub_82D2C9A0"))) PPC_WEAK_FUNC(sub_82D2C9A0);
PPC_FUNC_IMPL(__imp__sub_82D2C9A0) {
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
	// addi r11,r11,32584
	ctx.r11.s64 = ctx.r11.s64 + 32584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d8e618
	ctx.lr = 0x82D2C9CC;
	sub_82D8E618(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2c9dc
	if (cr0.eq) goto loc_82D2C9DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2C9DC;
	sub_821B0060(ctx, base);
loc_82D2C9DC:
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

__attribute__((alias("__imp__sub_82D2C9F8"))) PPC_WEAK_FUNC(sub_82D2C9F8);
PPC_FUNC_IMPL(__imp__sub_82D2C9F8) {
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
	ctx.lr = 0x82D2CA18;
	sub_82CA8B68(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-32736
	ctx.r10.s64 = ctx.r10.s64 + -32736;
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r11.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r11,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r9,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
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
	// stw r11,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r11.u32);
	// stw r11,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r11.u32);
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
	// stw r11,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r11.u32);
	// stw r11,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r11.u32);
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// stw r11,556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 556, ctx.r11.u32);
	// stw r11,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r11.u32);
	// stw r11,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r11.u32);
	// stw r11,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r11.u32);
	// stw r11,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r11.u32);
	// stw r11,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r11.u32);
	// stw r11,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r11.u32);
	// bl 0x82416c20
	ctx.lr = 0x82D2CB08;
	sub_82416C20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,97
	ctx.r3.s64 = 97;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB14;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,98
	ctx.r3.s64 = 98;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB20;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB2C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB38;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,101
	ctx.r3.s64 = 101;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB44;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,102
	ctx.r3.s64 = 102;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB50;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,103
	ctx.r3.s64 = 103;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB5C;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB68;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,105
	ctx.r3.s64 = 105;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB74;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB80;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,107
	ctx.r3.s64 = 107;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB8C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x82caf138
	ctx.lr = 0x82D2CB98;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2CBA4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,110
	ctx.r3.s64 = 110;
	// bl 0x82caf138
	ctx.lr = 0x82D2CBB0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,111
	ctx.r3.s64 = 111;
	// bl 0x82caf138
	ctx.lr = 0x82D2CBBC;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82D2CBC8;
	sub_82CAF138(ctx, base);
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

__attribute__((alias("__imp__sub_82D2CBE0"))) PPC_WEAK_FUNC(sub_82D2CBE0);
PPC_FUNC_IMPL(__imp__sub_82D2CBE0) {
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
	// bl 0x82c89bb8
	ctx.lr = 0x82D2CBF0;
	sub_82C89BB8(ctx, base);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2CBF4;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2cc04
	if (cr0.eq) goto loc_82D2CC04;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cd2528
	ctx.lr = 0x82D2CC04;
	sub_82CD2528(ctx, base);
loc_82D2CC04:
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

__attribute__((alias("__imp__sub_82D2CC18"))) PPC_WEAK_FUNC(sub_82D2CC18);
PPC_FUNC_IMPL(__imp__sub_82D2CC18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D2CC20;
	__savegprlr_14(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r3,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r3.u32);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2CC30;
	sub_82CD1FD8(ctx, base);
	// mr. r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r15.s32, 0, xer);
	// bne 0x82d2cc40
	if (!cr0.eq) goto loc_82D2CC40;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d2cee0
	goto loc_82D2CEE0;
loc_82D2CC40:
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
	ctx.lr = 0x82D2CD10;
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
	ctx.lr = 0x82D2CD5C;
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
	ctx.lr = 0x82D2CDA0;
	sub_82E10E90(ctx, base);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd2010
	ctx.lr = 0x82D2CDA8;
	sub_82CD2010(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2ce00
	if (cr0.eq) goto loc_82D2CE00;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd2020
	ctx.lr = 0x82D2CDB8;
	sub_82CD2020(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D2CDFC;
	sub_82E10E90(ctx, base);
	// b 0x82d2ce4c
	goto loc_82D2CE4C;
loc_82D2CE00:
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r3,r11,-27680
	ctx.r3.s64 = ctx.r11.s64 + -27680;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D2CE4C;
	sub_82E10E90(ctx, base);
loc_82D2CE4C:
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
	ctx.lr = 0x82D2CE90;
	sub_82E10E90(ctx, base);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd70e0
	ctx.lr = 0x82D2CE98;
	sub_82CD70E0(ctx, base);
	// lbz r11,19268(r15)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r15.u32 + 19268);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d2cebc
	if (cr0.eq) goto loc_82D2CEBC;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cd26b8
	ctx.lr = 0x82D2CEAC;
	sub_82CD26B8(ctx, base);
	// lwz r11,404(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,393(r11)
	PPC_STORE_U8(ctx.r11.u32 + 393, ctx.r10.u8);
	// b 0x82d2cec0
	goto loc_82D2CEC0;
loc_82D2CEBC:
	// lwz r11,404(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 404);
loc_82D2CEC0:
	// lbz r10,392(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 392);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d2cedc
	if (!cr0.eq) goto loc_82D2CEDC;
	// lbz r11,393(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 393);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d2cee0
	if (cr0.eq) goto loc_82D2CEE0;
loc_82D2CEDC:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82D2CEE0:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2CEE8"))) PPC_WEAK_FUNC(sub_82D2CEE8);
PPC_FUNC_IMPL(__imp__sub_82D2CEE8) {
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
	// li r3,2896
	ctx.r3.s64 = 2896;
	// bl 0x821b0058
	ctx.lr = 0x82D2CF00;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2cf24
	if (cr0.eq) goto loc_82D2CF24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d95570
	ctx.lr = 0x82D2CF10;
	sub_82D95570(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,28920
	ctx.r11.s64 = ctx.r11.s64 + 28920;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2cf28
	goto loc_82D2CF28;
loc_82D2CF24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2CF28:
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

__attribute__((alias("__imp__sub_82D2CF3C"))) PPC_WEAK_FUNC(sub_82D2CF3C);
PPC_FUNC_IMPL(__imp__sub_82D2CF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2CF40"))) PPC_WEAK_FUNC(sub_82D2CF40);
PPC_FUNC_IMPL(__imp__sub_82D2CF40) {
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
	// li r3,5096
	ctx.r3.s64 = 5096;
	// bl 0x821b0058
	ctx.lr = 0x82D2CF58;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2cf7c
	if (cr0.eq) goto loc_82D2CF7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d887a0
	ctx.lr = 0x82D2CF68;
	sub_82D887A0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,29136
	ctx.r11.s64 = ctx.r11.s64 + 29136;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2cf80
	goto loc_82D2CF80;
loc_82D2CF7C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2CF80:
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

__attribute__((alias("__imp__sub_82D2CF94"))) PPC_WEAK_FUNC(sub_82D2CF94);
PPC_FUNC_IMPL(__imp__sub_82D2CF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2CF98"))) PPC_WEAK_FUNC(sub_82D2CF98);
PPC_FUNC_IMPL(__imp__sub_82D2CF98) {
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
	// li r3,5096
	ctx.r3.s64 = 5096;
	// bl 0x821b0058
	ctx.lr = 0x82D2CFB0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2cfd4
	if (cr0.eq) goto loc_82D2CFD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d87828
	ctx.lr = 0x82D2CFC0;
	sub_82D87828(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,29352
	ctx.r11.s64 = ctx.r11.s64 + 29352;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2cfd8
	goto loc_82D2CFD8;
loc_82D2CFD4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2CFD8:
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

__attribute__((alias("__imp__sub_82D2CFEC"))) PPC_WEAK_FUNC(sub_82D2CFEC);
PPC_FUNC_IMPL(__imp__sub_82D2CFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2CFF0"))) PPC_WEAK_FUNC(sub_82D2CFF0);
PPC_FUNC_IMPL(__imp__sub_82D2CFF0) {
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
	// li r3,2392
	ctx.r3.s64 = 2392;
	// bl 0x821b0058
	ctx.lr = 0x82D2D008;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d02c
	if (cr0.eq) goto loc_82D2D02C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d8cbe0
	ctx.lr = 0x82D2D018;
	sub_82D8CBE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,29568
	ctx.r11.s64 = ctx.r11.s64 + 29568;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d030
	goto loc_82D2D030;
loc_82D2D02C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D030:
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

__attribute__((alias("__imp__sub_82D2D044"))) PPC_WEAK_FUNC(sub_82D2D044);
PPC_FUNC_IMPL(__imp__sub_82D2D044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D048"))) PPC_WEAK_FUNC(sub_82D2D048);
PPC_FUNC_IMPL(__imp__sub_82D2D048) {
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
	// li r3,820
	ctx.r3.s64 = 820;
	// bl 0x821b0058
	ctx.lr = 0x82D2D060;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d084
	if (cr0.eq) goto loc_82D2D084;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d25c30
	ctx.lr = 0x82D2D070;
	sub_82D25C30(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,29784
	ctx.r11.s64 = ctx.r11.s64 + 29784;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d088
	goto loc_82D2D088;
loc_82D2D084:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D088:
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

__attribute__((alias("__imp__sub_82D2D09C"))) PPC_WEAK_FUNC(sub_82D2D09C);
PPC_FUNC_IMPL(__imp__sub_82D2D09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D0A0"))) PPC_WEAK_FUNC(sub_82D2D0A0);
PPC_FUNC_IMPL(__imp__sub_82D2D0A0) {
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
	// li r3,412
	ctx.r3.s64 = 412;
	// bl 0x821b0058
	ctx.lr = 0x82D2D0B8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d0dc
	if (cr0.eq) goto loc_82D2D0DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d26958
	ctx.lr = 0x82D2D0C8;
	sub_82D26958(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,30000
	ctx.r11.s64 = ctx.r11.s64 + 30000;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d0e0
	goto loc_82D2D0E0;
loc_82D2D0DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D0E0:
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

__attribute__((alias("__imp__sub_82D2D0F4"))) PPC_WEAK_FUNC(sub_82D2D0F4);
PPC_FUNC_IMPL(__imp__sub_82D2D0F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D0F8"))) PPC_WEAK_FUNC(sub_82D2D0F8);
PPC_FUNC_IMPL(__imp__sub_82D2D0F8) {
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
	// li r3,5216
	ctx.r3.s64 = 5216;
	// bl 0x821b0058
	ctx.lr = 0x82D2D110;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d134
	if (cr0.eq) goto loc_82D2D134;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d96660
	ctx.lr = 0x82D2D120;
	sub_82D96660(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,30216
	ctx.r11.s64 = ctx.r11.s64 + 30216;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d138
	goto loc_82D2D138;
loc_82D2D134:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D138:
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

__attribute__((alias("__imp__sub_82D2D14C"))) PPC_WEAK_FUNC(sub_82D2D14C);
PPC_FUNC_IMPL(__imp__sub_82D2D14C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D150"))) PPC_WEAK_FUNC(sub_82D2D150);
PPC_FUNC_IMPL(__imp__sub_82D2D150) {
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
	// li r3,2896
	ctx.r3.s64 = 2896;
	// bl 0x821b0058
	ctx.lr = 0x82D2D168;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d18c
	if (cr0.eq) goto loc_82D2D18C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d95570
	ctx.lr = 0x82D2D178;
	sub_82D95570(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,30432
	ctx.r11.s64 = ctx.r11.s64 + 30432;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d190
	goto loc_82D2D190;
loc_82D2D18C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D190:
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

__attribute__((alias("__imp__sub_82D2D1A4"))) PPC_WEAK_FUNC(sub_82D2D1A4);
PPC_FUNC_IMPL(__imp__sub_82D2D1A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D1A8"))) PPC_WEAK_FUNC(sub_82D2D1A8);
PPC_FUNC_IMPL(__imp__sub_82D2D1A8) {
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
	// li r3,5096
	ctx.r3.s64 = 5096;
	// bl 0x821b0058
	ctx.lr = 0x82D2D1C0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d1e4
	if (cr0.eq) goto loc_82D2D1E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d887a0
	ctx.lr = 0x82D2D1D0;
	sub_82D887A0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,30648
	ctx.r11.s64 = ctx.r11.s64 + 30648;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d1e8
	goto loc_82D2D1E8;
loc_82D2D1E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D1E8:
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

__attribute__((alias("__imp__sub_82D2D1FC"))) PPC_WEAK_FUNC(sub_82D2D1FC);
PPC_FUNC_IMPL(__imp__sub_82D2D1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D200"))) PPC_WEAK_FUNC(sub_82D2D200);
PPC_FUNC_IMPL(__imp__sub_82D2D200) {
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
	// li r3,5096
	ctx.r3.s64 = 5096;
	// bl 0x821b0058
	ctx.lr = 0x82D2D218;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d23c
	if (cr0.eq) goto loc_82D2D23C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d87828
	ctx.lr = 0x82D2D228;
	sub_82D87828(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,30864
	ctx.r11.s64 = ctx.r11.s64 + 30864;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d240
	goto loc_82D2D240;
loc_82D2D23C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D240:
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

__attribute__((alias("__imp__sub_82D2D254"))) PPC_WEAK_FUNC(sub_82D2D254);
PPC_FUNC_IMPL(__imp__sub_82D2D254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D258"))) PPC_WEAK_FUNC(sub_82D2D258);
PPC_FUNC_IMPL(__imp__sub_82D2D258) {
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
	// li r3,2392
	ctx.r3.s64 = 2392;
	// bl 0x821b0058
	ctx.lr = 0x82D2D270;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d294
	if (cr0.eq) goto loc_82D2D294;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d8cbe0
	ctx.lr = 0x82D2D280;
	sub_82D8CBE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31080
	ctx.r11.s64 = ctx.r11.s64 + 31080;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d298
	goto loc_82D2D298;
loc_82D2D294:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D298:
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

__attribute__((alias("__imp__sub_82D2D2AC"))) PPC_WEAK_FUNC(sub_82D2D2AC);
PPC_FUNC_IMPL(__imp__sub_82D2D2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D2B0"))) PPC_WEAK_FUNC(sub_82D2D2B0);
PPC_FUNC_IMPL(__imp__sub_82D2D2B0) {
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
	// li r3,820
	ctx.r3.s64 = 820;
	// bl 0x821b0058
	ctx.lr = 0x82D2D2C8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d2ec
	if (cr0.eq) goto loc_82D2D2EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d25c30
	ctx.lr = 0x82D2D2D8;
	sub_82D25C30(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31296
	ctx.r11.s64 = ctx.r11.s64 + 31296;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d2f0
	goto loc_82D2D2F0;
loc_82D2D2EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D2F0:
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

__attribute__((alias("__imp__sub_82D2D304"))) PPC_WEAK_FUNC(sub_82D2D304);
PPC_FUNC_IMPL(__imp__sub_82D2D304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D308"))) PPC_WEAK_FUNC(sub_82D2D308);
PPC_FUNC_IMPL(__imp__sub_82D2D308) {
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
	// li r3,412
	ctx.r3.s64 = 412;
	// bl 0x821b0058
	ctx.lr = 0x82D2D320;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d344
	if (cr0.eq) goto loc_82D2D344;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d26958
	ctx.lr = 0x82D2D330;
	sub_82D26958(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31512
	ctx.r11.s64 = ctx.r11.s64 + 31512;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d348
	goto loc_82D2D348;
loc_82D2D344:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D348:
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

__attribute__((alias("__imp__sub_82D2D35C"))) PPC_WEAK_FUNC(sub_82D2D35C);
PPC_FUNC_IMPL(__imp__sub_82D2D35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D360"))) PPC_WEAK_FUNC(sub_82D2D360);
PPC_FUNC_IMPL(__imp__sub_82D2D360) {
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
	// li r3,5216
	ctx.r3.s64 = 5216;
	// bl 0x821b0058
	ctx.lr = 0x82D2D378;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d39c
	if (cr0.eq) goto loc_82D2D39C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d96660
	ctx.lr = 0x82D2D388;
	sub_82D96660(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31728
	ctx.r11.s64 = ctx.r11.s64 + 31728;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d3a0
	goto loc_82D2D3A0;
loc_82D2D39C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D3A0:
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

__attribute__((alias("__imp__sub_82D2D3B4"))) PPC_WEAK_FUNC(sub_82D2D3B4);
PPC_FUNC_IMPL(__imp__sub_82D2D3B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D3B8"))) PPC_WEAK_FUNC(sub_82D2D3B8);
PPC_FUNC_IMPL(__imp__sub_82D2D3B8) {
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
	// li r3,404
	ctx.r3.s64 = 404;
	// bl 0x821b0058
	ctx.lr = 0x82D2D3D0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d3f4
	if (cr0.eq) goto loc_82D2D3F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d99ee8
	ctx.lr = 0x82D2D3E0;
	sub_82D99EE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31944
	ctx.r11.s64 = ctx.r11.s64 + 31944;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d3f8
	goto loc_82D2D3F8;
loc_82D2D3F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D3F8:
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

__attribute__((alias("__imp__sub_82D2D40C"))) PPC_WEAK_FUNC(sub_82D2D40C);
PPC_FUNC_IMPL(__imp__sub_82D2D40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D410"))) PPC_WEAK_FUNC(sub_82D2D410);
PPC_FUNC_IMPL(__imp__sub_82D2D410) {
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
	// li r3,5096
	ctx.r3.s64 = 5096;
	// bl 0x821b0058
	ctx.lr = 0x82D2D428;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d44c
	if (cr0.eq) goto loc_82D2D44C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d887a0
	ctx.lr = 0x82D2D438;
	sub_82D887A0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,32152
	ctx.r11.s64 = ctx.r11.s64 + 32152;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d450
	goto loc_82D2D450;
loc_82D2D44C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D450:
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

__attribute__((alias("__imp__sub_82D2D464"))) PPC_WEAK_FUNC(sub_82D2D464);
PPC_FUNC_IMPL(__imp__sub_82D2D464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D468"))) PPC_WEAK_FUNC(sub_82D2D468);
PPC_FUNC_IMPL(__imp__sub_82D2D468) {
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
	// li r3,5096
	ctx.r3.s64 = 5096;
	// bl 0x821b0058
	ctx.lr = 0x82D2D480;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d4a4
	if (cr0.eq) goto loc_82D2D4A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d87828
	ctx.lr = 0x82D2D490;
	sub_82D87828(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,32368
	ctx.r11.s64 = ctx.r11.s64 + 32368;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d4a8
	goto loc_82D2D4A8;
loc_82D2D4A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D4A8:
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

__attribute__((alias("__imp__sub_82D2D4BC"))) PPC_WEAK_FUNC(sub_82D2D4BC);
PPC_FUNC_IMPL(__imp__sub_82D2D4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D4C0"))) PPC_WEAK_FUNC(sub_82D2D4C0);
PPC_FUNC_IMPL(__imp__sub_82D2D4C0) {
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
	// li r3,17540
	ctx.r3.s64 = 17540;
	// bl 0x821b0058
	ctx.lr = 0x82D2D4D8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d4fc
	if (cr0.eq) goto loc_82D2D4FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d8e660
	ctx.lr = 0x82D2D4E8;
	sub_82D8E660(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,32584
	ctx.r11.s64 = ctx.r11.s64 + 32584;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d500
	goto loc_82D2D500;
loc_82D2D4FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D500:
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

__attribute__((alias("__imp__sub_82D2D514"))) PPC_WEAK_FUNC(sub_82D2D514);
PPC_FUNC_IMPL(__imp__sub_82D2D514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D518"))) PPC_WEAK_FUNC(sub_82D2D518);
PPC_FUNC_IMPL(__imp__sub_82D2D518) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-32736
	ctx.r11.s64 = ctx.r11.s64 + -32736;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D2D544;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2d554
	if (cr0.eq) goto loc_82D2D554;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2D554;
	sub_821B0060(ctx, base);
loc_82D2D554:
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

__attribute__((alias("__imp__sub_82D2D570"))) PPC_WEAK_FUNC(sub_82D2D570);
PPC_FUNC_IMPL(__imp__sub_82D2D570) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,408
	ctx.r3.s64 = 408;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D59C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d5b0
	if (cr0.eq) goto loc_82D2D5B0;
	// bl 0x82d8fbf0
	ctx.lr = 0x82D2D5A8;
	sub_82D8FBF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d5b4
	goto loc_82D2D5B4;
loc_82D2D5B0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D5B4:
	// stw r4,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d5c8
	if (cr0.eq) goto loc_82D2D5C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D5C8;
	sub_821B1B88(ctx, base);
loc_82D2D5C8:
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

__attribute__((alias("__imp__sub_82D2D5E0"))) PPC_WEAK_FUNC(sub_82D2D5E0);
PPC_FUNC_IMPL(__imp__sub_82D2D5E0) {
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
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,408
	ctx.r3.s64 = 408;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D60C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d620
	if (cr0.eq) goto loc_82D2D620;
	// bl 0x82d90078
	ctx.lr = 0x82D2D618;
	sub_82D90078(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d624
	goto loc_82D2D624;
loc_82D2D620:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D624:
	// stw r4,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d638
	if (cr0.eq) goto loc_82D2D638;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D638;
	sub_821B1B88(ctx, base);
loc_82D2D638:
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

__attribute__((alias("__imp__sub_82D2D650"))) PPC_WEAK_FUNC(sub_82D2D650);
PPC_FUNC_IMPL(__imp__sub_82D2D650) {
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
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,24416
	ctx.r3.s64 = 24416;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D680;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d690
	if (cr0.eq) goto loc_82D2D690;
	// bl 0x82d90970
	ctx.lr = 0x82D2D68C;
	sub_82D90970(ctx, base);
	// b 0x82d2d694
	goto loc_82D2D694;
loc_82D2D690:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D694:
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2D69C;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2d6f4
	if (cr0.eq) goto loc_82D2D6F4;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d2d6f4
	if (cr6.eq) goto loc_82D2D6F4;
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,404(r11)
	PPC_STORE_U32(ctx.r11.u32 + 404, ctx.r10.u32);
	// bl 0x82cd2268
	ctx.lr = 0x82D2D6C0;
	sub_82CD2268(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d6f4
	if (cr0.eq) goto loc_82D2D6F4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2520
	ctx.lr = 0x82D2D6D0;
	sub_82CD2520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2d6f4
	if (!cr6.eq) goto loc_82D2D6F4;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,24097(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24097, ctx.r10.u8);
	// bl 0x82cd2528
	ctx.lr = 0x82D2D6F4;
	sub_82CD2528(ctx, base);
loc_82D2D6F4:
	// lwz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2d708
	if (cr6.eq) goto loc_82D2D708;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D708;
	sub_821B1B88(ctx, base);
loc_82D2D708:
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

__attribute__((alias("__imp__sub_82D2D724"))) PPC_WEAK_FUNC(sub_82D2D724);
PPC_FUNC_IMPL(__imp__sub_82D2D724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D728"))) PPC_WEAK_FUNC(sub_82D2D728);
PPC_FUNC_IMPL(__imp__sub_82D2D728) {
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
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,2300
	ctx.r3.s64 = 2300;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D754;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d768
	if (cr0.eq) goto loc_82D2D768;
	// bl 0x82d90c08
	ctx.lr = 0x82D2D760;
	sub_82D90C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d76c
	goto loc_82D2D76C;
loc_82D2D768:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D76C:
	// stw r4,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d780
	if (cr0.eq) goto loc_82D2D780;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D780;
	sub_821B1B88(ctx, base);
loc_82D2D780:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D78C;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,105
	ctx.r3.s64 = 105;
	// bl 0x82caf138
	ctx.lr = 0x82D2D798;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7A4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,107
	ctx.r3.s64 = 107;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7B0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,115
	ctx.r3.s64 = 115;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7BC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7C8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,117
	ctx.r3.s64 = 117;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7D4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,118
	ctx.r3.s64 = 118;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7E0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,119
	ctx.r3.s64 = 119;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7EC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7F8;
	sub_82CAF138(ctx, base);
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

__attribute__((alias("__imp__sub_82D2D810"))) PPC_WEAK_FUNC(sub_82D2D810);
PPC_FUNC_IMPL(__imp__sub_82D2D810) {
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
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,420
	ctx.r3.s64 = 420;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D83C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d850
	if (cr0.eq) goto loc_82D2D850;
	// bl 0x82d91328
	ctx.lr = 0x82D2D848;
	sub_82D91328(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d854
	goto loc_82D2D854;
loc_82D2D850:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D854:
	// stw r4,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d868
	if (cr0.eq) goto loc_82D2D868;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D868;
	sub_821B1B88(ctx, base);
loc_82D2D868:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D874;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2D88C"))) PPC_WEAK_FUNC(sub_82D2D88C);
PPC_FUNC_IMPL(__imp__sub_82D2D88C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D890"))) PPC_WEAK_FUNC(sub_82D2D890);
PPC_FUNC_IMPL(__imp__sub_82D2D890) {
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
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,476
	ctx.r3.s64 = 476;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D8BC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d8cc
	if (cr0.eq) goto loc_82D2D8CC;
	// bl 0x82d91be0
	ctx.lr = 0x82D2D8C8;
	sub_82D91BE0(ctx, base);
	// b 0x82d2d8d0
	goto loc_82D2D8D0;
loc_82D2D8CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D8D0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// stb r11,457(r3)
	PPC_STORE_U8(ctx.r3.u32 + 457, ctx.r11.u8);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2d8f0
	if (cr6.eq) goto loc_82D2D8F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D8F0;
	sub_821B1B88(ctx, base);
loc_82D2D8F0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D8FC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2D914"))) PPC_WEAK_FUNC(sub_82D2D914);
PPC_FUNC_IMPL(__imp__sub_82D2D914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D918"))) PPC_WEAK_FUNC(sub_82D2D918);
PPC_FUNC_IMPL(__imp__sub_82D2D918) {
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
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,1272
	ctx.r3.s64 = 1272;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D944;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d958
	if (cr0.eq) goto loc_82D2D958;
	// bl 0x82d92f58
	ctx.lr = 0x82D2D950;
	sub_82D92F58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d95c
	goto loc_82D2D95C;
loc_82D2D958:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D95C:
	// stw r4,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d970
	if (cr0.eq) goto loc_82D2D970;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D970;
	sub_821B1B88(ctx, base);
loc_82D2D970:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D97C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2D994"))) PPC_WEAK_FUNC(sub_82D2D994);
PPC_FUNC_IMPL(__imp__sub_82D2D994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D998"))) PPC_WEAK_FUNC(sub_82D2D998);
PPC_FUNC_IMPL(__imp__sub_82D2D998) {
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
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,17540
	ctx.r3.s64 = 17540;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D9C4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d9d8
	if (cr0.eq) goto loc_82D2D9D8;
	// bl 0x82d93990
	ctx.lr = 0x82D2D9D0;
	sub_82D93990(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d9dc
	goto loc_82D2D9DC;
loc_82D2D9D8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D9DC:
	// stw r4,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d9f0
	if (cr0.eq) goto loc_82D2D9F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D9F0;
	sub_821B1B88(ctx, base);
loc_82D2D9F0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D9FC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DA14"))) PPC_WEAK_FUNC(sub_82D2DA14);
PPC_FUNC_IMPL(__imp__sub_82D2DA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DA18"))) PPC_WEAK_FUNC(sub_82D2DA18);
PPC_FUNC_IMPL(__imp__sub_82D2DA18) {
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
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,428
	ctx.r3.s64 = 428;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2DA44;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2da58
	if (cr0.eq) goto loc_82D2DA58;
	// bl 0x82d93a80
	ctx.lr = 0x82D2DA50;
	sub_82D93A80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2da5c
	goto loc_82D2DA5C;
loc_82D2DA58:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2DA5C:
	// stw r4,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2da70
	if (cr0.eq) goto loc_82D2DA70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DA70;
	sub_821B1B88(ctx, base);
loc_82D2DA70:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DA7C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DA94"))) PPC_WEAK_FUNC(sub_82D2DA94);
PPC_FUNC_IMPL(__imp__sub_82D2DA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DA98"))) PPC_WEAK_FUNC(sub_82D2DA98);
PPC_FUNC_IMPL(__imp__sub_82D2DA98) {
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
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d4c0
	ctx.lr = 0x82D2DAC0;
	sub_82D2D4C0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r4.u32);
	// beq 0x82d2dad4
	if (cr0.eq) goto loc_82D2DAD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DAD4;
	sub_821B1B88(ctx, base);
loc_82D2DAD4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DAE0;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DAF8"))) PPC_WEAK_FUNC(sub_82D2DAF8);
PPC_FUNC_IMPL(__imp__sub_82D2DAF8) {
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
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2cee8
	ctx.lr = 0x82D2DB20;
	sub_82D2CEE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r3.u32);
	// beq 0x82d2db48
	if (cr0.eq) goto loc_82D2DB48;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DB30;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2db48
	if (cr0.eq) goto loc_82D2DB48;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2DB3C;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,452(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// bl 0x82d959f0
	ctx.lr = 0x82D2DB48;
	sub_82D959F0(ctx, base);
loc_82D2DB48:
	// lwz r4,452(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2db5c
	if (cr6.eq) goto loc_82D2DB5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DB5C;
	sub_821B1B88(ctx, base);
loc_82D2DB5C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DB68;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DB80"))) PPC_WEAK_FUNC(sub_82D2DB80);
PPC_FUNC_IMPL(__imp__sub_82D2DB80) {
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
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2cf40
	ctx.lr = 0x82D2DBA8;
	sub_82D2CF40(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r3.u32);
	// beq 0x82d2dbdc
	if (cr0.eq) goto loc_82D2DBDC;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DBB8;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dbdc
	if (cr0.eq) goto loc_82D2DBDC;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2DBC4;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2DBDC;
	sub_82D88AF8(ctx, base);
loc_82D2DBDC:
	// lwz r4,456(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2dbf0
	if (cr6.eq) goto loc_82D2DBF0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DBF0;
	sub_821B1B88(ctx, base);
loc_82D2DBF0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DBFC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DC14"))) PPC_WEAK_FUNC(sub_82D2DC14);
PPC_FUNC_IMPL(__imp__sub_82D2DC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DC18"))) PPC_WEAK_FUNC(sub_82D2DC18);
PPC_FUNC_IMPL(__imp__sub_82D2DC18) {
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
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2cf98
	ctx.lr = 0x82D2DC40;
	sub_82D2CF98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r3.u32);
	// beq 0x82d2dc74
	if (cr0.eq) goto loc_82D2DC74;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DC50;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dc74
	if (cr0.eq) goto loc_82D2DC74;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2DC5C;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2DC74;
	sub_82D88AF8(ctx, base);
loc_82D2DC74:
	// lwz r4,460(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2dc88
	if (cr6.eq) goto loc_82D2DC88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DC88;
	sub_821B1B88(ctx, base);
loc_82D2DC88:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DC94;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DCAC"))) PPC_WEAK_FUNC(sub_82D2DCAC);
PPC_FUNC_IMPL(__imp__sub_82D2DCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DCB0"))) PPC_WEAK_FUNC(sub_82D2DCB0);
PPC_FUNC_IMPL(__imp__sub_82D2DCB0) {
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
	// li r11,17
	ctx.r11.s64 = 17;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2cff0
	ctx.lr = 0x82D2DCD8;
	sub_82D2CFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r3.u32);
	// beq 0x82d2dd08
	if (cr0.eq) goto loc_82D2DD08;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DCE8;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dd08
	if (cr0.eq) goto loc_82D2DD08;
	// bl 0x82cd1fe8
	ctx.lr = 0x82D2DCF4;
	sub_82CD1FE8(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,464(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82d8d0d0
	ctx.lr = 0x82D2DD08;
	sub_82D8D0D0(ctx, base);
loc_82D2DD08:
	// lwz r4,464(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2dd1c
	if (cr6.eq) goto loc_82D2DD1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DD1C;
	sub_821B1B88(ctx, base);
loc_82D2DD1C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DD28;
	sub_82E10E90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82D2DD40"))) PPC_WEAK_FUNC(sub_82D2DD40);
PPC_FUNC_IMPL(__imp__sub_82D2DD40) {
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
	// li r11,18
	ctx.r11.s64 = 18;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82d2d048
	ctx.lr = 0x82D2DD6C;
	sub_82D2D048(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r3.u32);
	// beq 0x82d2ddb4
	if (cr0.eq) goto loc_82D2DDB4;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DD7C;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dd90
	if (cr0.eq) goto loc_82D2DD90;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2DD88;
	sub_82CD22B0(ctx, base);
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// stw r3,804(r11)
	PPC_STORE_U32(ctx.r11.u32 + 804, ctx.r3.u32);
loc_82D2DD90:
	// lwz r4,468(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2dda4
	if (cr6.eq) goto loc_82D2DDA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DDA4;
	sub_821B1B88(ctx, base);
loc_82D2DDA4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DDB0;
	sub_82E10E90(ctx, base);
	// b 0x82d2ddc0
	goto loc_82D2DDC0;
loc_82D2DDB4:
	// li r11,48
	ctx.r11.s64 = 48;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D2DDC0:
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

__attribute__((alias("__imp__sub_82D2DDDC"))) PPC_WEAK_FUNC(sub_82D2DDDC);
PPC_FUNC_IMPL(__imp__sub_82D2DDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DDE0"))) PPC_WEAK_FUNC(sub_82D2DDE0);
PPC_FUNC_IMPL(__imp__sub_82D2DDE0) {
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
	// li r11,19
	ctx.r11.s64 = 19;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d0a0
	ctx.lr = 0x82D2DE0C;
	sub_82D2D0A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r3.u32);
	// beq 0x82d2de9c
	if (cr0.eq) goto loc_82D2DE9C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DE1C;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2de9c
	if (cr0.eq) goto loc_82D2DE9C;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2de60
	if (!cr6.eq) goto loc_82D2DE60;
	// bl 0x82cd2078
	ctx.lr = 0x82D2DE40;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// bne cr6,0x82d2de58
	if (!cr6.eq) goto loc_82D2DE58;
	// li r10,7
	ctx.r10.s64 = 7;
	// b 0x82d2de98
	goto loc_82D2DE98;
loc_82D2DE58:
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82d2de98
	goto loc_82D2DE98;
loc_82D2DE60:
	// bl 0x82cd2078
	ctx.lr = 0x82D2DE64;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2de78
	if (!cr6.eq) goto loc_82D2DE78;
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82d2de94
	goto loc_82D2DE94;
loc_82D2DE78:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82D2DE80;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,3
	ctx.r10.s64 = 3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d2de94
	if (cr6.eq) goto loc_82D2DE94;
	// li r10,5
	ctx.r10.s64 = 5;
loc_82D2DE94:
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
loc_82D2DE98:
	// stw r10,408(r11)
	PPC_STORE_U32(ctx.r11.u32 + 408, ctx.r10.u32);
loc_82D2DE9C:
	// lwz r4,472(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2deb0
	if (cr6.eq) goto loc_82D2DEB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DEB0;
	sub_821B1B88(ctx, base);
loc_82D2DEB0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DEBC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DED8"))) PPC_WEAK_FUNC(sub_82D2DED8);
PPC_FUNC_IMPL(__imp__sub_82D2DED8) {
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
	// li r11,20
	ctx.r11.s64 = 20;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d0f8
	ctx.lr = 0x82D2DF00;
	sub_82D2D0F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r4.u32);
	// beq 0x82d2df14
	if (cr0.eq) goto loc_82D2DF14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DF14;
	sub_821B1B88(ctx, base);
loc_82D2DF14:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DF20;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DF38"))) PPC_WEAK_FUNC(sub_82D2DF38);
PPC_FUNC_IMPL(__imp__sub_82D2DF38) {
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
	// li r11,21
	ctx.r11.s64 = 21;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2DF64;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2df78
	if (cr0.eq) goto loc_82D2DF78;
	// bl 0x82d97480
	ctx.lr = 0x82D2DF70;
	sub_82D97480(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2df7c
	goto loc_82D2DF7C;
loc_82D2DF78:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2DF7C:
	// stw r4,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2df90
	if (cr0.eq) goto loc_82D2DF90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DF90;
	sub_821B1B88(ctx, base);
loc_82D2DF90:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DF9C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DFB4"))) PPC_WEAK_FUNC(sub_82D2DFB4);
PPC_FUNC_IMPL(__imp__sub_82D2DFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DFB8"))) PPC_WEAK_FUNC(sub_82D2DFB8);
PPC_FUNC_IMPL(__imp__sub_82D2DFB8) {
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
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2DFE4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dff8
	if (cr0.eq) goto loc_82D2DFF8;
	// bl 0x82d977d8
	ctx.lr = 0x82D2DFF0;
	sub_82D977D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2dffc
	goto loc_82D2DFFC;
loc_82D2DFF8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2DFFC:
	// stw r4,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e010
	if (cr0.eq) goto loc_82D2E010;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E010;
	sub_821B1B88(ctx, base);
loc_82D2E010:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E01C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E034"))) PPC_WEAK_FUNC(sub_82D2E034);
PPC_FUNC_IMPL(__imp__sub_82D2E034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E038"))) PPC_WEAK_FUNC(sub_82D2E038);
PPC_FUNC_IMPL(__imp__sub_82D2E038) {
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
	// li r11,23
	ctx.r11.s64 = 23;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E064;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e078
	if (cr0.eq) goto loc_82D2E078;
	// bl 0x82d97a48
	ctx.lr = 0x82D2E070;
	sub_82D97A48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e07c
	goto loc_82D2E07C;
loc_82D2E078:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E07C:
	// stw r4,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e090
	if (cr0.eq) goto loc_82D2E090;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E090;
	sub_821B1B88(ctx, base);
loc_82D2E090:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E09C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E0B4"))) PPC_WEAK_FUNC(sub_82D2E0B4);
PPC_FUNC_IMPL(__imp__sub_82D2E0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E0B8"))) PPC_WEAK_FUNC(sub_82D2E0B8);
PPC_FUNC_IMPL(__imp__sub_82D2E0B8) {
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
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,412
	ctx.r3.s64 = 412;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E0E4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e0f8
	if (cr0.eq) goto loc_82D2E0F8;
	// bl 0x82d94158
	ctx.lr = 0x82D2E0F0;
	sub_82D94158(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e0fc
	goto loc_82D2E0FC;
loc_82D2E0F8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E0FC:
	// stw r4,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e110
	if (cr0.eq) goto loc_82D2E110;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E110;
	sub_821B1B88(ctx, base);
loc_82D2E110:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E11C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E134"))) PPC_WEAK_FUNC(sub_82D2E134);
PPC_FUNC_IMPL(__imp__sub_82D2E134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E138"))) PPC_WEAK_FUNC(sub_82D2E138);
PPC_FUNC_IMPL(__imp__sub_82D2E138) {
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
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,3504
	ctx.r3.s64 = 3504;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E164;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e178
	if (cr0.eq) goto loc_82D2E178;
	// bl 0x82d94b38
	ctx.lr = 0x82D2E170;
	sub_82D94B38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e17c
	goto loc_82D2E17C;
loc_82D2E178:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E17C:
	// stw r4,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e190
	if (cr0.eq) goto loc_82D2E190;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E190;
	sub_821B1B88(ctx, base);
loc_82D2E190:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E19C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E1B4"))) PPC_WEAK_FUNC(sub_82D2E1B4);
PPC_FUNC_IMPL(__imp__sub_82D2E1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E1B8"))) PPC_WEAK_FUNC(sub_82D2E1B8);
PPC_FUNC_IMPL(__imp__sub_82D2E1B8) {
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
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,420
	ctx.r3.s64 = 420;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E1E4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e1f8
	if (cr0.eq) goto loc_82D2E1F8;
	// bl 0x82d95010
	ctx.lr = 0x82D2E1F0;
	sub_82D95010(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e1fc
	goto loc_82D2E1FC;
loc_82D2E1F8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E1FC:
	// stw r4,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e210
	if (cr0.eq) goto loc_82D2E210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E210;
	sub_821B1B88(ctx, base);
loc_82D2E210:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E21C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E234"))) PPC_WEAK_FUNC(sub_82D2E234);
PPC_FUNC_IMPL(__imp__sub_82D2E234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E238"))) PPC_WEAK_FUNC(sub_82D2E238);
PPC_FUNC_IMPL(__imp__sub_82D2E238) {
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
	// li r11,24
	ctx.r11.s64 = 24;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E264;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e278
	if (cr0.eq) goto loc_82D2E278;
	// bl 0x82d97cd0
	ctx.lr = 0x82D2E270;
	sub_82D97CD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e27c
	goto loc_82D2E27C;
loc_82D2E278:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E27C:
	// stw r4,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e290
	if (cr0.eq) goto loc_82D2E290;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E290;
	sub_821B1B88(ctx, base);
loc_82D2E290:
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

__attribute__((alias("__imp__sub_82D2E2A8"))) PPC_WEAK_FUNC(sub_82D2E2A8);
PPC_FUNC_IMPL(__imp__sub_82D2E2A8) {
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
	// li r11,25
	ctx.r11.s64 = 25;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,23952
	ctx.r3.s64 = 23952;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E2D4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e2e4
	if (cr0.eq) goto loc_82D2E2E4;
	// bl 0x82d98260
	ctx.lr = 0x82D2E2E0;
	sub_82D98260(ctx, base);
	// b 0x82d2e2e8
	goto loc_82D2E2E8;
loc_82D2E2E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2E2E8:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r3,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r3.u32);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// lwz r4,496(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e308
	if (cr6.eq) goto loc_82D2E308;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E308;
	sub_821B1B88(ctx, base);
loc_82D2E308:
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

__attribute__((alias("__imp__sub_82D2E320"))) PPC_WEAK_FUNC(sub_82D2E320);
PPC_FUNC_IMPL(__imp__sub_82D2E320) {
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
	// li r11,26
	ctx.r11.s64 = 26;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d150
	ctx.lr = 0x82D2E348;
	sub_82D2D150(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r3.u32);
	// beq 0x82d2e370
	if (cr0.eq) goto loc_82D2E370;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E358;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e370
	if (cr0.eq) goto loc_82D2E370;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2E364;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,500(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// bl 0x82d959f0
	ctx.lr = 0x82D2E370;
	sub_82D959F0(ctx, base);
loc_82D2E370:
	// lwz r4,500(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e384
	if (cr6.eq) goto loc_82D2E384;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E384;
	sub_821B1B88(ctx, base);
loc_82D2E384:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E390;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E3A8"))) PPC_WEAK_FUNC(sub_82D2E3A8);
PPC_FUNC_IMPL(__imp__sub_82D2E3A8) {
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
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d1a8
	ctx.lr = 0x82D2E3D0;
	sub_82D2D1A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r3.u32);
	// beq 0x82d2e404
	if (cr0.eq) goto loc_82D2E404;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E3E0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e404
	if (cr0.eq) goto loc_82D2E404;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2E3EC;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2E404;
	sub_82D88AF8(ctx, base);
loc_82D2E404:
	// lwz r4,504(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e418
	if (cr6.eq) goto loc_82D2E418;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E418;
	sub_821B1B88(ctx, base);
loc_82D2E418:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E424;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E43C"))) PPC_WEAK_FUNC(sub_82D2E43C);
PPC_FUNC_IMPL(__imp__sub_82D2E43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E440"))) PPC_WEAK_FUNC(sub_82D2E440);
PPC_FUNC_IMPL(__imp__sub_82D2E440) {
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
	// li r11,28
	ctx.r11.s64 = 28;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d200
	ctx.lr = 0x82D2E468;
	sub_82D2D200(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r3.u32);
	// beq 0x82d2e49c
	if (cr0.eq) goto loc_82D2E49C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E478;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e49c
	if (cr0.eq) goto loc_82D2E49C;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2E484;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,508(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2E49C;
	sub_82D88AF8(ctx, base);
loc_82D2E49C:
	// lwz r4,508(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e4b0
	if (cr6.eq) goto loc_82D2E4B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E4B0;
	sub_821B1B88(ctx, base);
loc_82D2E4B0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E4BC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E4D4"))) PPC_WEAK_FUNC(sub_82D2E4D4);
PPC_FUNC_IMPL(__imp__sub_82D2E4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E4D8"))) PPC_WEAK_FUNC(sub_82D2E4D8);
PPC_FUNC_IMPL(__imp__sub_82D2E4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D2E4E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,29
	ctx.r11.s64 = 29;
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stb r31,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r31.u8);
	// bl 0x82d2d258
	ctx.lr = 0x82D2E4FC;
	sub_82D2D258(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,512(r27)
	PPC_STORE_U32(ctx.r27.u32 + 512, ctx.r3.u32);
	// beq 0x82d2e568
	if (cr0.eq) goto loc_82D2E568;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E50C;
	sub_82CD1FD8(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d2e568
	if (cr0.eq) goto loc_82D2E568;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd22c8
	ctx.lr = 0x82D2E51C;
	sub_82CD22C8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt 0x82d2e568
	if (cr0.lt) goto loc_82D2E568;
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(ctx.r30.s32, 16, xer);
	// bgt cr6,0x82d2e568
	if (cr6.gt) goto loc_82D2E568;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82d2e558
	if (!cr6.gt) goto loc_82D2E558;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_82D2E53C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd2300
	ctx.lr = 0x82D2E548;
	sub_82CD2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// blt cr6,0x82d2e53c
	if (cr6.lt) goto loc_82D2E53C;
loc_82D2E558:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,512(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 512);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82d8d0d0
	ctx.lr = 0x82D2E568;
	sub_82D8D0D0(ctx, base);
loc_82D2E568:
	// lwz r4,512(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 512);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e57c
	if (cr6.eq) goto loc_82D2E57C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E57C;
	sub_821B1B88(ctx, base);
loc_82D2E57C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E588;
	sub_82E10E90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2E594"))) PPC_WEAK_FUNC(sub_82D2E594);
PPC_FUNC_IMPL(__imp__sub_82D2E594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E598"))) PPC_WEAK_FUNC(sub_82D2E598);
PPC_FUNC_IMPL(__imp__sub_82D2E598) {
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
	// li r11,30
	ctx.r11.s64 = 30;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82d2d2b0
	ctx.lr = 0x82D2E5C4;
	sub_82D2D2B0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r4.u32);
	// beq 0x82d2e5e8
	if (cr0.eq) goto loc_82D2E5E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E5D8;
	sub_821B1B88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E5E4;
	sub_82E10E90(ctx, base);
	// b 0x82d2e5f4
	goto loc_82D2E5F4;
loc_82D2E5E8:
	// li r11,48
	ctx.r11.s64 = 48;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D2E5F4:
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

__attribute__((alias("__imp__sub_82D2E610"))) PPC_WEAK_FUNC(sub_82D2E610);
PPC_FUNC_IMPL(__imp__sub_82D2E610) {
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
	// li r11,31
	ctx.r11.s64 = 31;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d308
	ctx.lr = 0x82D2E63C;
	sub_82D2D308(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r3.u32);
	// beq 0x82d2e6a8
	if (cr0.eq) goto loc_82D2E6A8;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E64C;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2e6a8
	if (cr0.eq) goto loc_82D2E6A8;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2e670
	if (!cr6.eq) goto loc_82D2E670;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82d2e6a0
	goto loc_82D2E6A0;
loc_82D2E670:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82D2E678;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d2e69c
	if (cr6.eq) goto loc_82D2E69C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82D2E68C;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,5
	ctx.r10.s64 = 5;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2e6a0
	if (!cr6.eq) goto loc_82D2E6A0;
loc_82D2E69C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D2E6A0:
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// stw r10,408(r11)
	PPC_STORE_U32(ctx.r11.u32 + 408, ctx.r10.u32);
loc_82D2E6A8:
	// lwz r4,520(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e6bc
	if (cr6.eq) goto loc_82D2E6BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E6BC;
	sub_821B1B88(ctx, base);
loc_82D2E6BC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E6C8;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E6E4"))) PPC_WEAK_FUNC(sub_82D2E6E4);
PPC_FUNC_IMPL(__imp__sub_82D2E6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E6E8"))) PPC_WEAK_FUNC(sub_82D2E6E8);
PPC_FUNC_IMPL(__imp__sub_82D2E6E8) {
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
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d360
	ctx.lr = 0x82D2E710;
	sub_82D2D360(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r4.u32);
	// beq 0x82d2e724
	if (cr0.eq) goto loc_82D2E724;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E724;
	sub_821B1B88(ctx, base);
loc_82D2E724:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E730;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E748"))) PPC_WEAK_FUNC(sub_82D2E748);
PPC_FUNC_IMPL(__imp__sub_82D2E748) {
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
	// li r11,33
	ctx.r11.s64 = 33;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E774;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e788
	if (cr0.eq) goto loc_82D2E788;
	// bl 0x82d98590
	ctx.lr = 0x82D2E780;
	sub_82D98590(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e78c
	goto loc_82D2E78C;
loc_82D2E788:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E78C:
	// stw r4,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e7a0
	if (cr0.eq) goto loc_82D2E7A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E7A0;
	sub_821B1B88(ctx, base);
loc_82D2E7A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E7AC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E7C4"))) PPC_WEAK_FUNC(sub_82D2E7C4);
PPC_FUNC_IMPL(__imp__sub_82D2E7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E7C8"))) PPC_WEAK_FUNC(sub_82D2E7C8);
PPC_FUNC_IMPL(__imp__sub_82D2E7C8) {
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
	// li r11,35
	ctx.r11.s64 = 35;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E7F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e808
	if (cr0.eq) goto loc_82D2E808;
	// bl 0x82d988d0
	ctx.lr = 0x82D2E800;
	sub_82D988D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e80c
	goto loc_82D2E80C;
loc_82D2E808:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E80C:
	// stw r4,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e820
	if (cr0.eq) goto loc_82D2E820;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E820;
	sub_821B1B88(ctx, base);
loc_82D2E820:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E82C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E844"))) PPC_WEAK_FUNC(sub_82D2E844);
PPC_FUNC_IMPL(__imp__sub_82D2E844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E848"))) PPC_WEAK_FUNC(sub_82D2E848);
PPC_FUNC_IMPL(__imp__sub_82D2E848) {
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
	// li r11,36
	ctx.r11.s64 = 36;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E874;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e888
	if (cr0.eq) goto loc_82D2E888;
	// bl 0x82d98b40
	ctx.lr = 0x82D2E880;
	sub_82D98B40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e88c
	goto loc_82D2E88C;
loc_82D2E888:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E88C:
	// stw r4,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e8a0
	if (cr0.eq) goto loc_82D2E8A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E8A0;
	sub_821B1B88(ctx, base);
loc_82D2E8A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E8AC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E8C4"))) PPC_WEAK_FUNC(sub_82D2E8C4);
PPC_FUNC_IMPL(__imp__sub_82D2E8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E8C8"))) PPC_WEAK_FUNC(sub_82D2E8C8);
PPC_FUNC_IMPL(__imp__sub_82D2E8C8) {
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
	// li r11,37
	ctx.r11.s64 = 37;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E8F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e908
	if (cr0.eq) goto loc_82D2E908;
	// bl 0x82d98db8
	ctx.lr = 0x82D2E900;
	sub_82D98DB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e90c
	goto loc_82D2E90C;
loc_82D2E908:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E90C:
	// stw r4,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e920
	if (cr0.eq) goto loc_82D2E920;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E920;
	sub_821B1B88(ctx, base);
loc_82D2E920:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E92C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E944"))) PPC_WEAK_FUNC(sub_82D2E944);
PPC_FUNC_IMPL(__imp__sub_82D2E944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E948"))) PPC_WEAK_FUNC(sub_82D2E948);
PPC_FUNC_IMPL(__imp__sub_82D2E948) {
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
	// li r11,38
	ctx.r11.s64 = 38;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,496
	ctx.r3.s64 = 496;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E974;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e988
	if (cr0.eq) goto loc_82D2E988;
	// bl 0x82d995c0
	ctx.lr = 0x82D2E980;
	sub_82D995C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e98c
	goto loc_82D2E98C;
loc_82D2E988:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E98C:
	// stw r4,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e9a0
	if (cr0.eq) goto loc_82D2E9A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E9A0;
	sub_821B1B88(ctx, base);
loc_82D2E9A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E9AC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E9C4"))) PPC_WEAK_FUNC(sub_82D2E9C4);
PPC_FUNC_IMPL(__imp__sub_82D2E9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E9C8"))) PPC_WEAK_FUNC(sub_82D2E9C8);
PPC_FUNC_IMPL(__imp__sub_82D2E9C8) {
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
	// li r11,39
	ctx.r11.s64 = 39;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d3b8
	ctx.lr = 0x82D2E9F0;
	sub_82D2D3B8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r4.u32);
	// beq 0x82d2ea04
	if (cr0.eq) goto loc_82D2EA04;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EA04;
	sub_821B1B88(ctx, base);
loc_82D2EA04:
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

__attribute__((alias("__imp__sub_82D2EA1C"))) PPC_WEAK_FUNC(sub_82D2EA1C);
PPC_FUNC_IMPL(__imp__sub_82D2EA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EA20"))) PPC_WEAK_FUNC(sub_82D2EA20);
PPC_FUNC_IMPL(__imp__sub_82D2EA20) {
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
	// li r11,40
	ctx.r11.s64 = 40;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,456
	ctx.r3.s64 = 456;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2EA4C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2ea5c
	if (cr0.eq) goto loc_82D2EA5C;
	// bl 0x82d99a10
	ctx.lr = 0x82D2EA58;
	sub_82D99A10(ctx, base);
	// b 0x82d2ea60
	goto loc_82D2EA60;
loc_82D2EA5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2EA60:
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r3,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r3.u32);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// lwz r4,552(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2ea80
	if (cr6.eq) goto loc_82D2EA80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EA80;
	sub_821B1B88(ctx, base);
loc_82D2EA80:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2EA8C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EAA4"))) PPC_WEAK_FUNC(sub_82D2EAA4);
PPC_FUNC_IMPL(__imp__sub_82D2EAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EAA8"))) PPC_WEAK_FUNC(sub_82D2EAA8);
PPC_FUNC_IMPL(__imp__sub_82D2EAA8) {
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
	// li r11,41
	ctx.r11.s64 = 41;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2EAD4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2eae8
	if (cr0.eq) goto loc_82D2EAE8;
	// bl 0x82d99ee8
	ctx.lr = 0x82D2EAE0;
	sub_82D99EE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2eaec
	goto loc_82D2EAEC;
loc_82D2EAE8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2EAEC:
	// stw r4,556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 556, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2eb00
	if (cr0.eq) goto loc_82D2EB00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EB00;
	sub_821B1B88(ctx, base);
loc_82D2EB00:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2EB0C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EB24"))) PPC_WEAK_FUNC(sub_82D2EB24);
PPC_FUNC_IMPL(__imp__sub_82D2EB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EB28"))) PPC_WEAK_FUNC(sub_82D2EB28);
PPC_FUNC_IMPL(__imp__sub_82D2EB28) {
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
	// li r11,42
	ctx.r11.s64 = 42;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82ce2210
	ctx.lr = 0x82D2EB50;
	sub_82CE2210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r3.u32);
	// beq 0x82d2eb74
	if (cr0.eq) goto loc_82D2EB74;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2EB60;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2eb74
	if (cr0.eq) goto loc_82D2EB74;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2EB6C;
	sub_82CD22B0(ctx, base);
	// lwz r11,560(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 560);
	// stw r3,400(r11)
	PPC_STORE_U32(ctx.r11.u32 + 400, ctx.r3.u32);
loc_82D2EB74:
	// lwz r4,560(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 560);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2eb88
	if (cr6.eq) goto loc_82D2EB88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EB88;
	sub_821B1B88(ctx, base);
loc_82D2EB88:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2EB94;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EBAC"))) PPC_WEAK_FUNC(sub_82D2EBAC);
PPC_FUNC_IMPL(__imp__sub_82D2EBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EBB0"))) PPC_WEAK_FUNC(sub_82D2EBB0);
PPC_FUNC_IMPL(__imp__sub_82D2EBB0) {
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
	// li r11,43
	ctx.r11.s64 = 43;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d410
	ctx.lr = 0x82D2EBD8;
	sub_82D2D410(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r3.u32);
	// beq 0x82d2ec0c
	if (cr0.eq) goto loc_82D2EC0C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2EBE8;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2ec0c
	if (cr0.eq) goto loc_82D2EC0C;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2EBF4;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,564(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 564);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2EC0C;
	sub_82D88AF8(ctx, base);
loc_82D2EC0C:
	// lwz r4,564(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 564);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2ec20
	if (cr6.eq) goto loc_82D2EC20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EC20;
	sub_821B1B88(ctx, base);
loc_82D2EC20:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2EC2C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EC44"))) PPC_WEAK_FUNC(sub_82D2EC44);
PPC_FUNC_IMPL(__imp__sub_82D2EC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EC48"))) PPC_WEAK_FUNC(sub_82D2EC48);
PPC_FUNC_IMPL(__imp__sub_82D2EC48) {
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
	// li r11,44
	ctx.r11.s64 = 44;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d468
	ctx.lr = 0x82D2EC70;
	sub_82D2D468(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r3.u32);
	// beq 0x82d2eca4
	if (cr0.eq) goto loc_82D2ECA4;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2EC80;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2eca4
	if (cr0.eq) goto loc_82D2ECA4;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2EC8C;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2ECA4;
	sub_82D88AF8(ctx, base);
loc_82D2ECA4:
	// lwz r4,568(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2ecb8
	if (cr6.eq) goto loc_82D2ECB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2ECB8;
	sub_821B1B88(ctx, base);
loc_82D2ECB8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2ECC4;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2ECDC"))) PPC_WEAK_FUNC(sub_82D2ECDC);
PPC_FUNC_IMPL(__imp__sub_82D2ECDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2ECE0"))) PPC_WEAK_FUNC(sub_82D2ECE0);
PPC_FUNC_IMPL(__imp__sub_82D2ECE0) {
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
	// li r11,46
	ctx.r11.s64 = 46;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,400
	ctx.r3.s64 = 400;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2ED10;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2ed24
	if (cr0.eq) goto loc_82D2ED24;
	// bl 0x82d9a210
	ctx.lr = 0x82D2ED1C;
	sub_82D9A210(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2ed28
	goto loc_82D2ED28;
loc_82D2ED24:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2ED28:
	// stw r4,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2ed3c
	if (cr0.eq) goto loc_82D2ED3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2ED3C;
	sub_821B1B88(ctx, base);
loc_82D2ED3C:
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2ED40;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2ed88
	if (cr0.eq) goto loc_82D2ED88;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d2ed68
	if (!cr0.eq) goto loc_82D2ED68;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9000
	ctx.lr = 0x82D2ED68;
	sub_82CA9000(ctx, base);
loc_82D2ED68:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd3d70
	ctx.lr = 0x82D2ED70;
	sub_82CD3D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd22b8
	ctx.lr = 0x82D2ED78;
	sub_82CD22B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd22f0
	ctx.lr = 0x82D2ED80;
	sub_82CD22F0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2368
	ctx.lr = 0x82D2ED88;
	sub_82CD2368(ctx, base);
loc_82D2ED88:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2ED94;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EDB0"))) PPC_WEAK_FUNC(sub_82D2EDB0);
PPC_FUNC_IMPL(__imp__sub_82D2EDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,400(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2ee40
	if (!cr6.eq) goto loc_82D2EE40;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2ee40
	if (cr6.eq) goto loc_82D2EE40;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2ee18
	if (!cr6.eq) goto loc_82D2EE18;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2ee00
	if (cr6.lt) goto loc_82D2EE00;
	// beq cr6,0x82d2edf8
	if (cr6.eq) goto loc_82D2EDF8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2ee04
	goto loc_82D2EE04;
loc_82D2EDF8:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82d2ee04
	goto loc_82D2EE04;
loc_82D2EE00:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D2EE04:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2EE18:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2ee40
	if (!cr6.eq) goto loc_82D2EE40;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2EE40:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2EE48"))) PPC_WEAK_FUNC(sub_82D2EE48);
PPC_FUNC_IMPL(__imp__sub_82D2EE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,404(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2eed8
	if (!cr6.eq) goto loc_82D2EED8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2eed8
	if (cr6.eq) goto loc_82D2EED8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2eeb0
	if (!cr6.eq) goto loc_82D2EEB0;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2ee98
	if (cr6.lt) goto loc_82D2EE98;
	// beq cr6,0x82d2ee90
	if (cr6.eq) goto loc_82D2EE90;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2ee9c
	goto loc_82D2EE9C;
loc_82D2EE90:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2ee9c
	goto loc_82D2EE9C;
loc_82D2EE98:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82D2EE9C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2EEB0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2eed8
	if (!cr6.eq) goto loc_82D2EED8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2EED8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2EEE0"))) PPC_WEAK_FUNC(sub_82D2EEE0);
PPC_FUNC_IMPL(__imp__sub_82D2EEE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D2EEE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,408(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d2f104
	if (!cr6.eq) goto loc_82D2F104;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f104
	if (cr6.eq) goto loc_82D2F104;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f090
	if (!cr6.eq) goto loc_82D2F090;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82d85400
	ctx.lr = 0x82D2EF20;
	sub_82D85400(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r3,105
	ctx.r3.s64 = 105;
	// bne cr6,0x82d2ef7c
	if (!cr6.eq) goto loc_82D2EF7C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,416(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// bl 0x82caf138
	ctx.lr = 0x82D2EF44;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2EF50;
	sub_82CAF138(ctx, base);
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82d2ef70
	if (cr6.eq) goto loc_82D2EF70;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82d2ef68
	if (cr6.eq) goto loc_82D2EF68;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2EF68:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2EF70:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2EF74:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d2f080
	goto loc_82D2F080;
loc_82D2EF7C:
	// lwz r30,408(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// lwz r29,412(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82caf138
	ctx.lr = 0x82D2EF8C;
	sub_82CAF138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2EF98;
	sub_82CAF138(ctx, base);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82d2f060
	if (cr6.lt) goto loc_82D2F060;
	// beq cr6,0x82d2efe8
	if (cr6.eq) goto loc_82D2EFE8;
	// li r11,46
	ctx.r11.s64 = 46;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r3,105
	ctx.r3.s64 = 105;
	// blt cr6,0x82d2efd0
	if (cr6.lt) goto loc_82D2EFD0;
loc_82D2EFBC:
	// bl 0x82caf138
	ctx.lr = 0x82D2EFC0;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2EFCC;
	sub_82CAF138(ctx, base);
	// b 0x82d2f06c
	goto loc_82D2F06C;
loc_82D2EFD0:
	// bl 0x82caf138
	ctx.lr = 0x82D2EFD4;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2EFE0;
	sub_82CAF138(ctx, base);
	// stb r28,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r28.u8);
	// b 0x82d2f06c
	goto loc_82D2F06C;
loc_82D2EFE8:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82d2f058
	if (cr6.lt) goto loc_82D2F058;
	// beq cr6,0x82d2f050
	if (cr6.eq) goto loc_82D2F050;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d2f048
	if (cr6.lt) goto loc_82D2F048;
	// beq cr6,0x82d2f040
	if (cr6.eq) goto loc_82D2F040;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// blt cr6,0x82d2f038
	if (cr6.lt) goto loc_82D2F038;
	// beq cr6,0x82d2f030
	if (cr6.eq) goto loc_82D2F030;
	// cmplwi cr6,r29,7
	cr6.compare<uint32_t>(ctx.r29.u32, 7, xer);
	// blt cr6,0x82d2f028
	if (cr6.lt) goto loc_82D2F028;
	// li r11,46
	ctx.r11.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r3,105
	ctx.r3.s64 = 105;
	// b 0x82d2efbc
	goto loc_82D2EFBC;
loc_82D2F028:
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F030:
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F038:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F040:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F048:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F050:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F058:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d2f068
	goto loc_82D2F068;
loc_82D2F060:
	// li r11,13
	ctx.r11.s64 = 13;
	// li r29,-1
	ctx.r29.s64 = -1;
loc_82D2F068:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D2F06C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge cr6,0x82d2f080
	if (!cr6.lt) goto loc_82D2F080;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2F080;
	sub_82CAF138(ctx, base);
loc_82D2F080:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r28,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r28.u8);
	// b 0x82d2f108
	goto loc_82D2F108;
loc_82D2F090:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f104
	if (!cr6.eq) goto loc_82D2F104;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r11,46
	ctx.r11.s64 = 46;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r28,1
	ctx.r28.s64 = 1;
	// lbz r10,24096(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24096);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82d2f0c4
	if (!cr6.eq) goto loc_82D2F0C4;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stb r28,400(r3)
	PPC_STORE_U8(ctx.r3.u32 + 400, ctx.r28.u8);
loc_82D2F0C4:
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,105
	ctx.r3.s64 = 105;
	// lbz r10,24088(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24088);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d2f0e0
	if (cr0.eq) goto loc_82D2F0E0;
	// li r11,24
	ctx.r11.s64 = 24;
loc_82D2F0E0:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82caf138
	ctx.lr = 0x82D2F0E8;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2F0F4;
	sub_82CAF138(ctx, base);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r28,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r28.u8);
	// b 0x82d2f108
	goto loc_82D2F108;
loc_82D2F104:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2F108:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2F110"))) PPC_WEAK_FUNC(sub_82D2F110);
PPC_FUNC_IMPL(__imp__sub_82D2F110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,412(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f1ac
	if (!cr6.eq) goto loc_82D2F1AC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f1ac
	if (cr6.eq) goto loc_82D2F1AC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f184
	if (!cr6.eq) goto loc_82D2F184;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2f16c
	if (cr6.lt) goto loc_82D2F16C;
	// beq cr6,0x82d2f164
	if (cr6.eq) goto loc_82D2F164;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2f15c
	if (cr6.lt) goto loc_82D2F15C;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f170
	goto loc_82D2F170;
loc_82D2F15C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f170
	goto loc_82D2F170;
loc_82D2F164:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d2f170
	goto loc_82D2F170;
loc_82D2F16C:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D2F170:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F184:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f1ac
	if (!cr6.eq) goto loc_82D2F1AC;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F1AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F1B4"))) PPC_WEAK_FUNC(sub_82D2F1B4);
PPC_FUNC_IMPL(__imp__sub_82D2F1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F1B8"))) PPC_WEAK_FUNC(sub_82D2F1B8);
PPC_FUNC_IMPL(__imp__sub_82D2F1B8) {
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
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f290
	if (!cr6.eq) goto loc_82D2F290;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f290
	if (cr6.eq) goto loc_82D2F290;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f268
	if (!cr6.eq) goto loc_82D2F268;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2f228
	if (cr6.lt) goto loc_82D2F228;
	// beq cr6,0x82d2f220
	if (cr6.eq) goto loc_82D2F220;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2f218
	if (cr6.lt) goto loc_82D2F218;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f250
	goto loc_82D2F250;
loc_82D2F218:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f250
	goto loc_82D2F250;
loc_82D2F220:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d2f250
	goto loc_82D2F250;
loc_82D2F228:
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2F22C;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2f24c
	if (cr0.eq) goto loc_82D2F24C;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,6
	ctx.r11.s64 = 6;
	// beq cr6,0x82d2f250
	if (cr6.eq) goto loc_82D2F250;
loc_82D2F24C:
	// li r11,10
	ctx.r11.s64 = 10;
loc_82D2F250:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// b 0x82d2f294
	goto loc_82D2F294;
loc_82D2F268:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f290
	if (!cr6.eq) goto loc_82D2F290;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,10
	ctx.r9.s64 = 10;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// b 0x82d2f294
	goto loc_82D2F294;
loc_82D2F290:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2F294:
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

__attribute__((alias("__imp__sub_82D2F2A8"))) PPC_WEAK_FUNC(sub_82D2F2A8);
PPC_FUNC_IMPL(__imp__sub_82D2F2A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f2f4
	if (!cr6.eq) goto loc_82D2F2F4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f2f4
	if (cr6.eq) goto loc_82D2F2F4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f2e4
	if (!cr6.eq) goto loc_82D2F2E4;
	// li r9,8
	ctx.r9.s64 = 8;
loc_82D2F2C8:
	// li r10,47
	ctx.r10.s64 = 47;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F2E4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f2f4
	if (!cr6.eq) goto loc_82D2F2F4;
	// li r9,10
	ctx.r9.s64 = 10;
	// b 0x82d2f2c8
	goto loc_82D2F2C8;
loc_82D2F2F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F2FC"))) PPC_WEAK_FUNC(sub_82D2F2FC);
PPC_FUNC_IMPL(__imp__sub_82D2F2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F300"))) PPC_WEAK_FUNC(sub_82D2F300);
PPC_FUNC_IMPL(__imp__sub_82D2F300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f34c
	if (!cr6.eq) goto loc_82D2F34C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f34c
	if (cr6.eq) goto loc_82D2F34C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f33c
	if (!cr6.eq) goto loc_82D2F33C;
	// li r9,9
	ctx.r9.s64 = 9;
loc_82D2F320:
	// li r10,47
	ctx.r10.s64 = 47;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F33C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f34c
	if (!cr6.eq) goto loc_82D2F34C;
	// li r9,10
	ctx.r9.s64 = 10;
	// b 0x82d2f320
	goto loc_82D2F320;
loc_82D2F34C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F354"))) PPC_WEAK_FUNC(sub_82D2F354);
PPC_FUNC_IMPL(__imp__sub_82D2F354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F358"))) PPC_WEAK_FUNC(sub_82D2F358);
PPC_FUNC_IMPL(__imp__sub_82D2F358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f39c
	if (!cr6.eq) goto loc_82D2F39C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f39c
	if (cr6.eq) goto loc_82D2F39C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f394
	if (!cr6.eq) goto loc_82D2F394;
loc_82D2F374:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,10
	ctx.r9.s64 = 10;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F394:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d2f374
	if (cr6.eq) goto loc_82D2F374;
loc_82D2F39C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F3A4"))) PPC_WEAK_FUNC(sub_82D2F3A4);
PPC_FUNC_IMPL(__imp__sub_82D2F3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F3A8"))) PPC_WEAK_FUNC(sub_82D2F3A8);
PPC_FUNC_IMPL(__imp__sub_82D2F3A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,448(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f3ec
	if (!cr6.eq) goto loc_82D2F3EC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f3ec
	if (cr6.eq) goto loc_82D2F3EC;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d2f3cc
	if (cr6.eq) goto loc_82D2F3CC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f3ec
	if (!cr6.eq) goto loc_82D2F3EC;
loc_82D2F3CC:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F3EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F3F4"))) PPC_WEAK_FUNC(sub_82D2F3F4);
PPC_FUNC_IMPL(__imp__sub_82D2F3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F3F8"))) PPC_WEAK_FUNC(sub_82D2F3F8);
PPC_FUNC_IMPL(__imp__sub_82D2F3F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,452(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f498
	if (!cr6.eq) goto loc_82D2F498;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f498
	if (cr6.eq) goto loc_82D2F498;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f470
	if (!cr6.eq) goto loc_82D2F470;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f458
	if (cr6.eq) goto loc_82D2F458;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f450
	if (cr6.eq) goto loc_82D2F450;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f448
	if (cr6.eq) goto loc_82D2F448;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f45c
	goto loc_82D2F45C;
loc_82D2F448:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f45c
	goto loc_82D2F45C;
loc_82D2F450:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f45c
	goto loc_82D2F45C;
loc_82D2F458:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F45C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F470:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f498
	if (!cr6.eq) goto loc_82D2F498;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F498:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F4A0"))) PPC_WEAK_FUNC(sub_82D2F4A0);
PPC_FUNC_IMPL(__imp__sub_82D2F4A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,456(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f540
	if (!cr6.eq) goto loc_82D2F540;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f540
	if (cr6.eq) goto loc_82D2F540;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f518
	if (!cr6.eq) goto loc_82D2F518;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f500
	if (cr6.eq) goto loc_82D2F500;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f4f8
	if (cr6.eq) goto loc_82D2F4F8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f4f0
	if (cr6.eq) goto loc_82D2F4F0;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f504
	goto loc_82D2F504;
loc_82D2F4F0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f504
	goto loc_82D2F504;
loc_82D2F4F8:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f504
	goto loc_82D2F504;
loc_82D2F500:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F504:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F518:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f540
	if (!cr6.eq) goto loc_82D2F540;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F540:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F548"))) PPC_WEAK_FUNC(sub_82D2F548);
PPC_FUNC_IMPL(__imp__sub_82D2F548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,460(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 460);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f5e8
	if (!cr6.eq) goto loc_82D2F5E8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f5e8
	if (cr6.eq) goto loc_82D2F5E8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f5c0
	if (!cr6.eq) goto loc_82D2F5C0;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f5a8
	if (cr6.eq) goto loc_82D2F5A8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f5a0
	if (cr6.eq) goto loc_82D2F5A0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82d2f598
	if (cr6.eq) goto loc_82D2F598;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f5ac
	goto loc_82D2F5AC;
loc_82D2F598:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f5ac
	goto loc_82D2F5AC;
loc_82D2F5A0:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f5ac
	goto loc_82D2F5AC;
loc_82D2F5A8:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F5AC:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F5C0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f5e8
	if (!cr6.eq) goto loc_82D2F5E8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F5E8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F5F0"))) PPC_WEAK_FUNC(sub_82D2F5F0);
PPC_FUNC_IMPL(__imp__sub_82D2F5F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,464(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 464);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f690
	if (!cr6.eq) goto loc_82D2F690;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f690
	if (cr6.eq) goto loc_82D2F690;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f668
	if (!cr6.eq) goto loc_82D2F668;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f650
	if (cr6.eq) goto loc_82D2F650;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f648
	if (cr6.eq) goto loc_82D2F648;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f640
	if (cr6.eq) goto loc_82D2F640;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f654
	goto loc_82D2F654;
loc_82D2F640:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f654
	goto loc_82D2F654;
loc_82D2F648:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f654
	goto loc_82D2F654;
loc_82D2F650:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F654:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F668:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f690
	if (!cr6.eq) goto loc_82D2F690;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F690:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F698"))) PPC_WEAK_FUNC(sub_82D2F698);
PPC_FUNC_IMPL(__imp__sub_82D2F698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,468(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f738
	if (!cr6.eq) goto loc_82D2F738;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f738
	if (cr6.eq) goto loc_82D2F738;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f710
	if (!cr6.eq) goto loc_82D2F710;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82d2f6f8
	if (cr6.eq) goto loc_82D2F6F8;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82d2f6f0
	if (cr6.eq) goto loc_82D2F6F0;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82d2f6e8
	if (cr6.eq) goto loc_82D2F6E8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f6fc
	goto loc_82D2F6FC;
loc_82D2F6E8:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f6fc
	goto loc_82D2F6FC;
loc_82D2F6F0:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f6fc
	goto loc_82D2F6FC;
loc_82D2F6F8:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F6FC:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F710:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f738
	if (!cr6.eq) goto loc_82D2F738;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F738:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F740"))) PPC_WEAK_FUNC(sub_82D2F740);
PPC_FUNC_IMPL(__imp__sub_82D2F740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,472(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f7e0
	if (!cr6.eq) goto loc_82D2F7E0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f7e0
	if (cr6.eq) goto loc_82D2F7E0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f7b8
	if (!cr6.eq) goto loc_82D2F7B8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f7a0
	if (cr6.eq) goto loc_82D2F7A0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f798
	if (cr6.eq) goto loc_82D2F798;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f790
	if (cr6.eq) goto loc_82D2F790;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f7a4
	goto loc_82D2F7A4;
loc_82D2F790:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f7a4
	goto loc_82D2F7A4;
loc_82D2F798:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f7a4
	goto loc_82D2F7A4;
loc_82D2F7A0:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F7A4:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F7B8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f7e0
	if (!cr6.eq) goto loc_82D2F7E0;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F7E0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F7E8"))) PPC_WEAK_FUNC(sub_82D2F7E8);
PPC_FUNC_IMPL(__imp__sub_82D2F7E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,476(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 476);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f888
	if (!cr6.eq) goto loc_82D2F888;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f888
	if (cr6.eq) goto loc_82D2F888;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f860
	if (!cr6.eq) goto loc_82D2F860;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f848
	if (cr6.eq) goto loc_82D2F848;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f840
	if (cr6.eq) goto loc_82D2F840;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f838
	if (cr6.eq) goto loc_82D2F838;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f84c
	goto loc_82D2F84C;
loc_82D2F838:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f84c
	goto loc_82D2F84C;
loc_82D2F840:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f84c
	goto loc_82D2F84C;
loc_82D2F848:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F84C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F860:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f888
	if (!cr6.eq) goto loc_82D2F888;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F888:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F890"))) PPC_WEAK_FUNC(sub_82D2F890);
PPC_FUNC_IMPL(__imp__sub_82D2F890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,480(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f948
	if (!cr6.eq) goto loc_82D2F948;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f948
	if (cr6.eq) goto loc_82D2F948;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f920
	if (!cr6.eq) goto loc_82D2F920;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2f908
	if (cr6.lt) goto loc_82D2F908;
	// beq cr6,0x82d2f900
	if (cr6.eq) goto loc_82D2F900;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2f8f8
	if (cr6.lt) goto loc_82D2F8F8;
	// beq cr6,0x82d2f8f0
	if (cr6.eq) goto loc_82D2F8F0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82d2f8e8
	if (cr6.lt) goto loc_82D2F8E8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F8E8:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F8F0:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F8F8:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F900:
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F908:
	// li r11,22
	ctx.r11.s64 = 22;
loc_82D2F90C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F920:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f948
	if (!cr6.eq) goto loc_82D2F948;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F948:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F950"))) PPC_WEAK_FUNC(sub_82D2F950);
PPC_FUNC_IMPL(__imp__sub_82D2F950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,484(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 484);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f9ec
	if (!cr6.eq) goto loc_82D2F9EC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f9ec
	if (cr6.eq) goto loc_82D2F9EC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f9c4
	if (!cr6.eq) goto loc_82D2F9C4;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2f9ac
	if (cr6.lt) goto loc_82D2F9AC;
	// beq cr6,0x82d2f9a4
	if (cr6.eq) goto loc_82D2F9A4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2f99c
	if (cr6.lt) goto loc_82D2F99C;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f9b0
	goto loc_82D2F9B0;
loc_82D2F99C:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f9b0
	goto loc_82D2F9B0;
loc_82D2F9A4:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d2f9b0
	goto loc_82D2F9B0;
loc_82D2F9AC:
	// li r11,21
	ctx.r11.s64 = 21;
loc_82D2F9B0:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F9C4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f9ec
	if (!cr6.eq) goto loc_82D2F9EC;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F9EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F9F4"))) PPC_WEAK_FUNC(sub_82D2F9F4);
PPC_FUNC_IMPL(__imp__sub_82D2F9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F9F8"))) PPC_WEAK_FUNC(sub_82D2F9F8);
PPC_FUNC_IMPL(__imp__sub_82D2F9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,488(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 488);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2fa94
	if (!cr6.eq) goto loc_82D2FA94;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fa94
	if (cr6.eq) goto loc_82D2FA94;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fa6c
	if (!cr6.eq) goto loc_82D2FA6C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2fa54
	if (cr6.lt) goto loc_82D2FA54;
	// beq cr6,0x82d2fa4c
	if (cr6.eq) goto loc_82D2FA4C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2fa44
	if (cr6.lt) goto loc_82D2FA44;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2fa58
	goto loc_82D2FA58;
loc_82D2FA44:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2fa58
	goto loc_82D2FA58;
loc_82D2FA4C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d2fa58
	goto loc_82D2FA58;
loc_82D2FA54:
	// li r11,21
	ctx.r11.s64 = 21;
loc_82D2FA58:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2FA6C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2fa94
	if (!cr6.eq) goto loc_82D2FA94;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FA94:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FA9C"))) PPC_WEAK_FUNC(sub_82D2FA9C);
PPC_FUNC_IMPL(__imp__sub_82D2FA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FAA0"))) PPC_WEAK_FUNC(sub_82D2FAA0);
PPC_FUNC_IMPL(__imp__sub_82D2FAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D2FAA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2fb20
	if (!cr6.eq) goto loc_82D2FB20;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fb20
	if (cr6.eq) goto loc_82D2FB20;
	// li r30,11
	ctx.r30.s64 = 11;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2FAD0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2faf0
	if (cr0.eq) goto loc_82D2FAF0;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2faf0
	if (!cr6.eq) goto loc_82D2FAF0;
	// li r30,12
	ctx.r30.s64 = 12;
loc_82D2FAF0:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x82d2fb18
	if (!cr6.eq) goto loc_82D2FB18;
loc_82D2FAF8:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r9,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r9.u8);
	// b 0x82d2fb24
	goto loc_82D2FB24;
loc_82D2FB18:
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// beq cr6,0x82d2faf8
	if (cr6.eq) goto loc_82D2FAF8;
loc_82D2FB20:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2FB24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2FB2C"))) PPC_WEAK_FUNC(sub_82D2FB2C);
PPC_FUNC_IMPL(__imp__sub_82D2FB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FB30"))) PPC_WEAK_FUNC(sub_82D2FB30);
PPC_FUNC_IMPL(__imp__sub_82D2FB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2fb90
	if (!cr6.eq) goto loc_82D2FB90;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fb90
	if (cr6.eq) goto loc_82D2FB90;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fb6c
	if (!cr6.eq) goto loc_82D2FB6C;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,12
	ctx.r9.s64 = 12;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FB6C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2fb90
	if (!cr6.eq) goto loc_82D2FB90;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,47
	ctx.r9.s64 = 47;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// blr 
	return;
loc_82D2FB90:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FB98"))) PPC_WEAK_FUNC(sub_82D2FB98);
PPC_FUNC_IMPL(__imp__sub_82D2FB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D2FBA0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,444(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2fc38
	if (!cr6.eq) goto loc_82D2FC38;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fc38
	if (cr6.eq) goto loc_82D2FC38;
	// li r28,1
	ctx.r28.s64 = 1;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2FBCC;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2fc0c
	if (cr0.eq) goto loc_82D2FC0C;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2fc0c
	if (!cr6.eq) goto loc_82D2FC0C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2258
	ctx.lr = 0x82D2FBF0;
	sub_82CD2258(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d2fc0c
	if (!cr0.eq) goto loc_82D2FC0C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2f28
	ctx.lr = 0x82D2FC00;
	sub_82CD2F28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d2fc0c
	if (!cr0.eq) goto loc_82D2FC0C;
	// li r29,45
	ctx.r29.s64 = 45;
loc_82D2FC0C:
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// bne cr6,0x82d2fc30
	if (!cr6.eq) goto loc_82D2FC30;
loc_82D2FC14:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// li r10,47
	ctx.r10.s64 = 47;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r28,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r28.u8);
	// b 0x82d2fc3c
	goto loc_82D2FC3C;
loc_82D2FC30:
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// beq cr6,0x82d2fc14
	if (cr6.eq) goto loc_82D2FC14;
loc_82D2FC38:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2FC3C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2FC44"))) PPC_WEAK_FUNC(sub_82D2FC44);
PPC_FUNC_IMPL(__imp__sub_82D2FC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FC48"))) PPC_WEAK_FUNC(sub_82D2FC48);
PPC_FUNC_IMPL(__imp__sub_82D2FC48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,492(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 492);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2fcc4
	if (!cr6.eq) goto loc_82D2FCC4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fcc4
	if (cr6.eq) goto loc_82D2FCC4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fc9c
	if (!cr6.eq) goto loc_82D2FC9C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// bge cr6,0x82d2fc88
	if (!cr6.lt) goto loc_82D2FC88;
	// li r11,25
	ctx.r11.s64 = 25;
loc_82D2FC88:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2FC9C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2fcc4
	if (!cr6.eq) goto loc_82D2FCC4;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FCC4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FCCC"))) PPC_WEAK_FUNC(sub_82D2FCCC);
PPC_FUNC_IMPL(__imp__sub_82D2FCCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FCD0"))) PPC_WEAK_FUNC(sub_82D2FCD0);
PPC_FUNC_IMPL(__imp__sub_82D2FCD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D2FCD8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,496(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 496);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d2fe70
	if (!cr6.eq) goto loc_82D2FE70;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fe70
	if (cr6.eq) goto loc_82D2FE70;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fe2c
	if (!cr6.eq) goto loc_82D2FE2C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82d85400
	ctx.lr = 0x82D2FD10;
	sub_82D85400(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// li r3,108
	ctx.r3.s64 = 108;
	// bne cr6,0x82d2fd58
	if (!cr6.eq) goto loc_82D2FD58;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,416(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// bl 0x82caf138
	ctx.lr = 0x82D2FD34;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FD40;
	sub_82CAF138(ctx, base);
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// bne cr6,0x82d2fd50
	if (!cr6.eq) goto loc_82D2FD50;
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D2FD50:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d2fe1c
	goto loc_82D2FE1C;
loc_82D2FD58:
	// lwz r30,408(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// lwz r29,412(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82caf138
	ctx.lr = 0x82D2FD68;
	sub_82CAF138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FD74;
	sub_82CAF138(ctx, base);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82d2fd90
	if (cr6.lt) goto loc_82D2FD90;
	// li r11,46
	ctx.r11.s64 = 46;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bne cr6,0x82d2fdbc
	if (!cr6.eq) goto loc_82D2FDBC;
	// stb r28,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r28.u8);
	// b 0x82d2fe10
	goto loc_82D2FE10;
loc_82D2FD90:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82d2fe00
	if (cr6.lt) goto loc_82D2FE00;
	// beq cr6,0x82d2fdf8
	if (cr6.eq) goto loc_82D2FDF8;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d2fdf0
	if (cr6.lt) goto loc_82D2FDF0;
	// beq cr6,0x82d2fde8
	if (cr6.eq) goto loc_82D2FDE8;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// blt cr6,0x82d2fde0
	if (cr6.lt) goto loc_82D2FDE0;
	// beq cr6,0x82d2fdd8
	if (cr6.eq) goto loc_82D2FDD8;
	// li r11,46
	ctx.r11.s64 = 46;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D2FDBC:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x82caf138
	ctx.lr = 0x82D2FDC8;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FDD4;
	sub_82CAF138(ctx, base);
	// b 0x82d2fe08
	goto loc_82D2FE08;
loc_82D2FDD8:
	// li r11,31
	ctx.r11.s64 = 31;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FDE0:
	// li r11,30
	ctx.r11.s64 = 30;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FDE8:
	// li r11,28
	ctx.r11.s64 = 28;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FDF0:
	// li r11,27
	ctx.r11.s64 = 27;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FDF8:
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FE00:
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D2FE08:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge cr6,0x82d2fe1c
	if (!cr6.lt) goto loc_82D2FE1C;
loc_82D2FE10:
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FE1C;
	sub_82CAF138(ctx, base);
loc_82D2FE1C:
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r28,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r28.u8);
	// b 0x82d2fe74
	goto loc_82D2FE74;
loc_82D2FE2C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2fe70
	if (!cr6.eq) goto loc_82D2FE70;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,46
	ctx.r10.s64 = 46;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x82caf138
	ctx.lr = 0x82D2FE50;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FE5C;
	sub_82CAF138(ctx, base);
	// lwz r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,400(r10)
	PPC_STORE_U8(ctx.r10.u32 + 400, ctx.r11.u8);
	// b 0x82d2fe74
	goto loc_82D2FE74;
loc_82D2FE70:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2FE74:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2FE7C"))) PPC_WEAK_FUNC(sub_82D2FE7C);
PPC_FUNC_IMPL(__imp__sub_82D2FE7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FE80"))) PPC_WEAK_FUNC(sub_82D2FE80);
PPC_FUNC_IMPL(__imp__sub_82D2FE80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,500(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 500);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2ff10
	if (!cr6.eq) goto loc_82D2FF10;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2ff10
	if (cr6.eq) goto loc_82D2FF10;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fee8
	if (!cr6.eq) goto loc_82D2FEE8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2fed0
	if (cr6.eq) goto loc_82D2FED0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2fec8
	if (cr6.eq) goto loc_82D2FEC8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2fed4
	goto loc_82D2FED4;
loc_82D2FEC8:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d2fed4
	goto loc_82D2FED4;
loc_82D2FED0:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D2FED4:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2FEE8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2ff10
	if (!cr6.eq) goto loc_82D2FF10;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FF10:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FF18"))) PPC_WEAK_FUNC(sub_82D2FF18);
PPC_FUNC_IMPL(__imp__sub_82D2FF18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,504(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2ffa8
	if (!cr6.eq) goto loc_82D2FFA8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2ffa8
	if (cr6.eq) goto loc_82D2FFA8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2ff80
	if (!cr6.eq) goto loc_82D2FF80;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2ff68
	if (cr6.eq) goto loc_82D2FF68;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2ff60
	if (cr6.eq) goto loc_82D2FF60;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2ff6c
	goto loc_82D2FF6C;
loc_82D2FF60:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d2ff6c
	goto loc_82D2FF6C;
loc_82D2FF68:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D2FF6C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2FF80:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2ffa8
	if (!cr6.eq) goto loc_82D2FFA8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FFA8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FFB0"))) PPC_WEAK_FUNC(sub_82D2FFB0);
PPC_FUNC_IMPL(__imp__sub_82D2FFB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,508(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 508);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30040
	if (!cr6.eq) goto loc_82D30040;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30040
	if (cr6.eq) goto loc_82D30040;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30018
	if (!cr6.eq) goto loc_82D30018;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d30000
	if (cr6.eq) goto loc_82D30000;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82d2fff8
	if (cr6.eq) goto loc_82D2FFF8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30004
	goto loc_82D30004;
loc_82D2FFF8:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d30004
	goto loc_82D30004;
loc_82D30000:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D30004:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30018:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30040
	if (!cr6.eq) goto loc_82D30040;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30040:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30048"))) PPC_WEAK_FUNC(sub_82D30048);
PPC_FUNC_IMPL(__imp__sub_82D30048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,512(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 512);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d300d8
	if (!cr6.eq) goto loc_82D300D8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d300d8
	if (cr6.eq) goto loc_82D300D8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d300b0
	if (!cr6.eq) goto loc_82D300B0;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d30098
	if (cr6.eq) goto loc_82D30098;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d30090
	if (cr6.eq) goto loc_82D30090;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d3009c
	goto loc_82D3009C;
loc_82D30090:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d3009c
	goto loc_82D3009C;
loc_82D30098:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D3009C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D300B0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d300d8
	if (!cr6.eq) goto loc_82D300D8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D300D8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D300E0"))) PPC_WEAK_FUNC(sub_82D300E0);
PPC_FUNC_IMPL(__imp__sub_82D300E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,516(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 516);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30170
	if (!cr6.eq) goto loc_82D30170;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30170
	if (cr6.eq) goto loc_82D30170;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30148
	if (!cr6.eq) goto loc_82D30148;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82d30130
	if (cr6.eq) goto loc_82D30130;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82d30128
	if (cr6.eq) goto loc_82D30128;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30134
	goto loc_82D30134;
loc_82D30128:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d30134
	goto loc_82D30134;
loc_82D30130:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D30134:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30148:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30170
	if (!cr6.eq) goto loc_82D30170;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30170:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30178"))) PPC_WEAK_FUNC(sub_82D30178);
PPC_FUNC_IMPL(__imp__sub_82D30178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,520(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 520);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d301f4
	if (!cr6.eq) goto loc_82D301F4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d301f4
	if (cr6.eq) goto loc_82D301F4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d301cc
	if (!cr6.eq) goto loc_82D301CC;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// li r10,25
	ctx.r10.s64 = 25;
	// bne cr6,0x82d301b8
	if (!cr6.eq) goto loc_82D301B8;
	// li r10,37
	ctx.r10.s64 = 37;
loc_82D301B8:
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// blr 
	return;
loc_82D301CC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d301f4
	if (!cr6.eq) goto loc_82D301F4;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D301F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D301FC"))) PPC_WEAK_FUNC(sub_82D301FC);
PPC_FUNC_IMPL(__imp__sub_82D301FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30200"))) PPC_WEAK_FUNC(sub_82D30200);
PPC_FUNC_IMPL(__imp__sub_82D30200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,524(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30290
	if (!cr6.eq) goto loc_82D30290;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30290
	if (cr6.eq) goto loc_82D30290;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30268
	if (!cr6.eq) goto loc_82D30268;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d30250
	if (cr6.eq) goto loc_82D30250;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d30248
	if (cr6.eq) goto loc_82D30248;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30254
	goto loc_82D30254;
loc_82D30248:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d30254
	goto loc_82D30254;
loc_82D30250:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D30254:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30268:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30290
	if (!cr6.eq) goto loc_82D30290;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30290:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30298"))) PPC_WEAK_FUNC(sub_82D30298);
PPC_FUNC_IMPL(__imp__sub_82D30298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,528(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 528);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30340
	if (!cr6.eq) goto loc_82D30340;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30340
	if (cr6.eq) goto loc_82D30340;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30318
	if (!cr6.eq) goto loc_82D30318;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d30300
	if (cr6.lt) goto loc_82D30300;
	// beq cr6,0x82d302f8
	if (cr6.eq) goto loc_82D302F8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d302f0
	if (cr6.lt) goto loc_82D302F0;
	// beq cr6,0x82d302e8
	if (cr6.eq) goto loc_82D302E8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30304
	goto loc_82D30304;
loc_82D302E8:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d30304
	goto loc_82D30304;
loc_82D302F0:
	// li r11,32
	ctx.r11.s64 = 32;
	// b 0x82d30304
	goto loc_82D30304;
loc_82D302F8:
	// li r11,36
	ctx.r11.s64 = 36;
	// b 0x82d30304
	goto loc_82D30304;
loc_82D30300:
	// li r11,35
	ctx.r11.s64 = 35;
loc_82D30304:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30318:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30340
	if (!cr6.eq) goto loc_82D30340;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30340:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30348"))) PPC_WEAK_FUNC(sub_82D30348);
PPC_FUNC_IMPL(__imp__sub_82D30348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,532(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 532);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d303d4
	if (!cr6.eq) goto loc_82D303D4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d303d4
	if (cr6.eq) goto loc_82D303D4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d303ac
	if (!cr6.eq) goto loc_82D303AC;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d30394
	if (cr6.lt) goto loc_82D30394;
	// beq cr6,0x82d3038c
	if (cr6.eq) goto loc_82D3038C;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30398
	goto loc_82D30398;
loc_82D3038C:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d30398
	goto loc_82D30398;
loc_82D30394:
	// li r11,33
	ctx.r11.s64 = 33;
loc_82D30398:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D303AC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d303d4
	if (!cr6.eq) goto loc_82D303D4;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D303D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D303DC"))) PPC_WEAK_FUNC(sub_82D303DC);
PPC_FUNC_IMPL(__imp__sub_82D303DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D303E0"))) PPC_WEAK_FUNC(sub_82D303E0);
PPC_FUNC_IMPL(__imp__sub_82D303E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,536(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 536);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d3046c
	if (!cr6.eq) goto loc_82D3046C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d3046c
	if (cr6.eq) goto loc_82D3046C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30444
	if (!cr6.eq) goto loc_82D30444;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d3042c
	if (cr6.lt) goto loc_82D3042C;
	// beq cr6,0x82d30424
	if (cr6.eq) goto loc_82D30424;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30430
	goto loc_82D30430;
loc_82D30424:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d30430
	goto loc_82D30430;
loc_82D3042C:
	// li r11,33
	ctx.r11.s64 = 33;
loc_82D30430:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30444:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d3046c
	if (!cr6.eq) goto loc_82D3046C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D3046C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30474"))) PPC_WEAK_FUNC(sub_82D30474);
PPC_FUNC_IMPL(__imp__sub_82D30474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30478"))) PPC_WEAK_FUNC(sub_82D30478);
PPC_FUNC_IMPL(__imp__sub_82D30478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r10,540(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 540);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d304ec
	if (!cr6.eq) goto loc_82D304EC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d304ec
	if (cr6.eq) goto loc_82D304EC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d304d0
	if (!cr6.eq) goto loc_82D304D0;
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// lwz r9,396(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r9,r9,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8;
	// addi r9,r9,38
	ctx.r9.s64 = ctx.r9.s64 + 38;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
loc_82D304C0:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r7,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r7.u8);
	// blr 
	return;
loc_82D304D0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d304ec
	if (!cr6.eq) goto loc_82D304EC;
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,46
	ctx.r8.s64 = 46;
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
	// stb r8,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r8.u8);
	// b 0x82d304c0
	goto loc_82D304C0;
loc_82D304EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D304F4"))) PPC_WEAK_FUNC(sub_82D304F4);
PPC_FUNC_IMPL(__imp__sub_82D304F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D304F8"))) PPC_WEAK_FUNC(sub_82D304F8);
PPC_FUNC_IMPL(__imp__sub_82D304F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,544(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 544);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30584
	if (!cr6.eq) goto loc_82D30584;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30584
	if (cr6.eq) goto loc_82D30584;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d3055c
	if (!cr6.eq) goto loc_82D3055C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d30544
	if (cr6.lt) goto loc_82D30544;
	// beq cr6,0x82d3053c
	if (cr6.eq) goto loc_82D3053C;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30548
	goto loc_82D30548;
loc_82D3053C:
	// li r11,45
	ctx.r11.s64 = 45;
	// b 0x82d30548
	goto loc_82D30548;
loc_82D30544:
	// li r11,39
	ctx.r11.s64 = 39;
loc_82D30548:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D3055C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30584
	if (!cr6.eq) goto loc_82D30584;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30584:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3058C"))) PPC_WEAK_FUNC(sub_82D3058C);
PPC_FUNC_IMPL(__imp__sub_82D3058C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30590"))) PPC_WEAK_FUNC(sub_82D30590);
PPC_FUNC_IMPL(__imp__sub_82D30590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,548(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 548);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d305d4
	if (!cr6.eq) goto loc_82D305D4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d305d4
	if (cr6.eq) goto loc_82D305D4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d305b4
	if (cr6.eq) goto loc_82D305B4;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d305d4
	if (!cr6.eq) goto loc_82D305D4;
loc_82D305B4:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D305D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D305DC"))) PPC_WEAK_FUNC(sub_82D305DC);
PPC_FUNC_IMPL(__imp__sub_82D305DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D305E0"))) PPC_WEAK_FUNC(sub_82D305E0);
PPC_FUNC_IMPL(__imp__sub_82D305E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D305E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D305FC;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d3072c
	if (cr0.eq) goto loc_82D3072C;
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d3072c
	if (!cr6.eq) goto loc_82D3072C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d3072c
	if (cr6.eq) goto loc_82D3072C;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x82d306e8
	if (!cr6.eq) goto loc_82D306E8;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// li r3,111
	ctx.r3.s64 = 111;
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// lwz r30,408(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r29,412(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// bl 0x82caf138
	ctx.lr = 0x82D30644;
	sub_82CAF138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82D30650;
	sub_82CAF138(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82d30688
	if (cr6.lt) goto loc_82D30688;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,111
	ctx.r3.s64 = 111;
	// bne cr6,0x82d306a4
	if (!cr6.eq) goto loc_82D306A4;
	// li r11,41
	ctx.r11.s64 = 41;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82caf138
	ctx.lr = 0x82D30674;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82D30680;
	sub_82CAF138(ctx, base);
	// stb r28,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r28.u8);
	// b 0x82d306d8
	goto loc_82D306D8;
loc_82D30688:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82d306d0
	if (cr6.lt) goto loc_82D306D0;
	// beq cr6,0x82d306c8
	if (cr6.eq) goto loc_82D306C8;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d306c0
	if (cr6.lt) goto loc_82D306C0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,111
	ctx.r3.s64 = 111;
loc_82D306A4:
	// li r11,46
	ctx.r11.s64 = 46;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82caf138
	ctx.lr = 0x82D306B0;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82D306BC;
	sub_82CAF138(ctx, base);
	// b 0x82d306d8
	goto loc_82D306D8;
loc_82D306C0:
	// li r11,44
	ctx.r11.s64 = 44;
	// b 0x82d306d4
	goto loc_82D306D4;
loc_82D306C8:
	// li r11,43
	ctx.r11.s64 = 43;
	// b 0x82d306d4
	goto loc_82D306D4;
loc_82D306D0:
	// li r11,42
	ctx.r11.s64 = 42;
loc_82D306D4:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D306D8:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r28,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r28.u8);
	// b 0x82d30730
	goto loc_82D30730;
loc_82D306E8:
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82d3072c
	if (!cr6.eq) goto loc_82D3072C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,46
	ctx.r10.s64 = 46;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r3,111
	ctx.r3.s64 = 111;
	// bl 0x82caf138
	ctx.lr = 0x82D3070C;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82D30718;
	sub_82CAF138(ctx, base);
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,400(r10)
	PPC_STORE_U8(ctx.r10.u32 + 400, ctx.r11.u8);
	// b 0x82d30730
	goto loc_82D30730;
loc_82D3072C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D30730:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D30738"))) PPC_WEAK_FUNC(sub_82D30738);
PPC_FUNC_IMPL(__imp__sub_82D30738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 556);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d307b4
	if (!cr6.eq) goto loc_82D307B4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d307b4
	if (cr6.eq) goto loc_82D307B4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d3078c
	if (!cr6.eq) goto loc_82D3078C;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r9,396(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// li r9,46
	ctx.r9.s64 = 46;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// bne cr6,0x82d30780
	if (!cr6.eq) goto loc_82D30780;
	// stb r10,394(r3)
	PPC_STORE_U8(ctx.r3.u32 + 394, ctx.r10.u8);
loc_82D30780:
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// blr 
	return;
loc_82D3078C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d307b4
	if (!cr6.eq) goto loc_82D307B4;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D307B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D307BC"))) PPC_WEAK_FUNC(sub_82D307BC);
PPC_FUNC_IMPL(__imp__sub_82D307BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D307C0"))) PPC_WEAK_FUNC(sub_82D307C0);
PPC_FUNC_IMPL(__imp__sub_82D307C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,560(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 560);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30804
	if (!cr6.eq) goto loc_82D30804;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30804
	if (cr6.eq) goto loc_82D30804;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d307fc
	if (!cr6.eq) goto loc_82D307FC;
loc_82D307DC:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D307FC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d307dc
	if (cr6.eq) goto loc_82D307DC;
loc_82D30804:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3080C"))) PPC_WEAK_FUNC(sub_82D3080C);
PPC_FUNC_IMPL(__imp__sub_82D3080C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30810"))) PPC_WEAK_FUNC(sub_82D30810);
PPC_FUNC_IMPL(__imp__sub_82D30810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,564(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 564);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30854
	if (!cr6.eq) goto loc_82D30854;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30854
	if (cr6.eq) goto loc_82D30854;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d3084c
	if (!cr6.eq) goto loc_82D3084C;
loc_82D3082C:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D3084C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d3082c
	if (cr6.eq) goto loc_82D3082C;
loc_82D30854:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3085C"))) PPC_WEAK_FUNC(sub_82D3085C);
PPC_FUNC_IMPL(__imp__sub_82D3085C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30860"))) PPC_WEAK_FUNC(sub_82D30860);
PPC_FUNC_IMPL(__imp__sub_82D30860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,568(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 568);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d308a4
	if (!cr6.eq) goto loc_82D308A4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d308a4
	if (cr6.eq) goto loc_82D308A4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d3089c
	if (!cr6.eq) goto loc_82D3089C;
loc_82D3087C:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D3089C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d3087c
	if (cr6.eq) goto loc_82D3087C;
loc_82D308A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D308AC"))) PPC_WEAK_FUNC(sub_82D308AC);
PPC_FUNC_IMPL(__imp__sub_82D308AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D308B0"))) PPC_WEAK_FUNC(sub_82D308B0);
PPC_FUNC_IMPL(__imp__sub_82D308B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,576(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 576);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d308f4
	if (!cr6.eq) goto loc_82D308F4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d308f4
	if (cr6.eq) goto loc_82D308F4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d308ec
	if (!cr6.eq) goto loc_82D308EC;
loc_82D308CC:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D308EC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d308cc
	if (cr6.eq) goto loc_82D308CC;
loc_82D308F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D308FC"))) PPC_WEAK_FUNC(sub_82D308FC);
PPC_FUNC_IMPL(__imp__sub_82D308FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30900"))) PPC_WEAK_FUNC(sub_82D30900);
PPC_FUNC_IMPL(__imp__sub_82D30900) {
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
	// bl 0x82d2d570
	ctx.lr = 0x82D30910;
	sub_82D2D570(ctx, base);
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82c89d38
	ctx.lr = 0x82D30918;
	sub_82C89D38(ctx, base);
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

__attribute__((alias("__imp__sub_82D3092C"))) PPC_WEAK_FUNC(sub_82D3092C);
PPC_FUNC_IMPL(__imp__sub_82D3092C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30930"))) PPC_WEAK_FUNC(sub_82D30930);
PPC_FUNC_IMPL(__imp__sub_82D30930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D30938;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82415548
	ctx.lr = 0x82D30948;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82D3094C;
	sub_824155E0(ctx, base);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D30950;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d30964
	if (cr0.eq) goto loc_82D30964;
	// bl 0x82cd2020
	ctx.lr = 0x82D3095C;
	sub_82CD2020(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82d30968
	goto loc_82D30968;
loc_82D30964:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82D30968:
	// li r3,468
	ctx.r3.s64 = 468;
	// bl 0x821b0058
	ctx.lr = 0x82D30970;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d30988
	if (cr0.eq) goto loc_82D30988;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d2ba68
	ctx.lr = 0x82D30980;
	sub_82D2BA68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d3098c
	goto loc_82D3098C;
loc_82D30988:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D3098C:
	// stw r4,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d309b0
	if (cr6.eq) goto loc_82D309B0;
	// li r11,45
	ctx.r11.s64 = 45;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bl 0x821b1b88
	ctx.lr = 0x82D309AC;
	sub_821B1B88(ctx, base);
	// b 0x82d309b8
	goto loc_82D309B8;
loc_82D309B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2d570
	ctx.lr = 0x82D309B8;
	sub_82D2D570(ctx, base);
loc_82D309B8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D309C4;
	sub_82E10E90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D309D0"))) PPC_WEAK_FUNC(sub_82D309D0);
PPC_FUNC_IMPL(__imp__sub_82D309D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D309D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r30,314(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30a24
	if (!cr6.eq) goto loc_82D30A24;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30a24
	if (cr6.eq) goto loc_82D30A24;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// stw r11,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r11.u32);
	// beq cr6,0x82d30a18
	if (cr6.eq) goto loc_82D30A18;
	// cmpwi cr6,r30,24
	cr6.compare<int32_t>(ctx.r30.s32, 24, xer);
	// beq cr6,0x82d30b2c
	if (cr6.eq) goto loc_82D30B2C;
loc_82D30A10:
	// bl 0x82d2ece0
	ctx.lr = 0x82D30A14;
	sub_82D2ECE0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30A18:
	// bl 0x82d2d5e0
	ctx.lr = 0x82D30A1C;
	sub_82D2D5E0(ctx, base);
loc_82D30A1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d313ec
	goto loc_82D313EC;
loc_82D30A24:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30a54
	if (!cr6.eq) goto loc_82D30A54;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30a54
	if (cr6.eq) goto loc_82D30A54;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
loc_82D30A4C:
	// bl 0x82d2d650
	ctx.lr = 0x82D30A50;
	sub_82D2D650(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30A54:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30b58
	if (!cr6.eq) goto loc_82D30B58;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30b58
	if (cr6.eq) goto loc_82D30B58;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,17
	cr6.compare<int32_t>(ctx.r30.s32, 17, xer);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// bgt cr6,0x82d30aec
	if (cr6.gt) goto loc_82D30AEC;
	// beq cr6,0x82d30ae0
	if (cr6.eq) goto loc_82D30AE0;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82d30ad4
	if (cr6.eq) goto loc_82D30AD4;
	// cmpwi cr6,r30,13
	cr6.compare<int32_t>(ctx.r30.s32, 13, xer);
	// beq cr6,0x82d30ac8
	if (cr6.eq) goto loc_82D30AC8;
	// cmpwi cr6,r30,14
	cr6.compare<int32_t>(ctx.r30.s32, 14, xer);
	// beq cr6,0x82d30abc
	if (cr6.eq) goto loc_82D30ABC;
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(ctx.r30.s32, 15, xer);
	// beq cr6,0x82d30ab0
	if (cr6.eq) goto loc_82D30AB0;
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(ctx.r30.s32, 16, xer);
	// bne cr6,0x82d30b14
	if (!cr6.eq) goto loc_82D30B14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2dc18
	ctx.lr = 0x82D30AAC;
	sub_82D2DC18(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2db80
	ctx.lr = 0x82D30AB8;
	sub_82D2DB80(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30ABC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2daf8
	ctx.lr = 0x82D30AC4;
	sub_82D2DAF8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2da98
	ctx.lr = 0x82D30AD0;
	sub_82D2DA98(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30AD8:
	// bl 0x82d2d728
	ctx.lr = 0x82D30ADC;
	sub_82D2D728(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2dcb0
	ctx.lr = 0x82D30AE8;
	sub_82D2DCB0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AEC:
	// cmpwi cr6,r30,18
	cr6.compare<int32_t>(ctx.r30.s32, 18, xer);
	// beq cr6,0x82d30b4c
	if (cr6.eq) goto loc_82D30B4C;
	// cmpwi cr6,r30,19
	cr6.compare<int32_t>(ctx.r30.s32, 19, xer);
	// beq cr6,0x82d30b40
	if (cr6.eq) goto loc_82D30B40;
	// cmpwi cr6,r30,20
	cr6.compare<int32_t>(ctx.r30.s32, 20, xer);
	// beq cr6,0x82d30b34
	if (cr6.eq) goto loc_82D30B34;
	// cmpwi cr6,r30,24
	cr6.compare<int32_t>(ctx.r30.s32, 24, xer);
	// beq cr6,0x82d30b28
	if (cr6.eq) goto loc_82D30B28;
	// cmpwi cr6,r30,37
	cr6.compare<int32_t>(ctx.r30.s32, 37, xer);
	// beq cr6,0x82d30b1c
	if (cr6.eq) goto loc_82D30B1C;
loc_82D30B14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D30B1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30B20:
	// bl 0x82d2e8c8
	ctx.lr = 0x82D30B24;
	sub_82D2E8C8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30B2C:
	// bl 0x82d2e238
	ctx.lr = 0x82D30B30;
	sub_82D2E238(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2ded8
	ctx.lr = 0x82D30B3C;
	sub_82D2DED8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2dde0
	ctx.lr = 0x82D30B48;
	sub_82D2DDE0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2dd40
	ctx.lr = 0x82D30B54;
	sub_82D2DD40(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B58:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30ba8
	if (!cr6.eq) goto loc_82D30BA8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30ba8
	if (cr6.eq) goto loc_82D30BA8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// beq cr6,0x82d30ba0
	if (cr6.eq) goto loc_82D30BA0;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(ctx.r30.s32, 5, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30b98
	if (cr6.eq) goto loc_82D30B98;
	// cmpwi cr6,r30,7
	cr6.compare<int32_t>(ctx.r30.s32, 7, xer);
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// bl 0x82d2d918
	ctx.lr = 0x82D30B94;
	sub_82D2D918(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B98:
	// bl 0x82d2d810
	ctx.lr = 0x82D30B9C;
	sub_82D2D810(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30BA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d30a4c
	goto loc_82D30A4C;
loc_82D30BA8:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30bfc
	if (!cr6.eq) goto loc_82D30BFC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30bfc
	if (cr6.eq) goto loc_82D30BFC;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// beq cr6,0x82d30ad4
	if (cr6.eq) goto loc_82D30AD4;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30bf4
	if (cr6.eq) goto loc_82D30BF4;
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// beq cr6,0x82d30bec
	if (cr6.eq) goto loc_82D30BEC;
loc_82D30BE0:
	// cmpwi cr6,r30,37
	cr6.compare<int32_t>(ctx.r30.s32, 37, xer);
	// beq cr6,0x82d30b20
	if (cr6.eq) goto loc_82D30B20;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D30BEC:
	// bl 0x82d2e0b8
	ctx.lr = 0x82D30BF0;
	sub_82D2E0B8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30BF4:
	// bl 0x82d2d890
	ctx.lr = 0x82D30BF8;
	sub_82D2D890(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30BFC:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30c28
	if (!cr6.eq) goto loc_82D30C28;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30c28
	if (cr6.eq) goto loc_82D30C28;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
loc_82D30C18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30C1C:
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// beq cr6,0x82d30bec
	if (cr6.eq) goto loc_82D30BEC;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D30C28:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30c58
	if (!cr6.eq) goto loc_82D30C58;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30c58
	if (cr6.eq) goto loc_82D30C58;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30c1c
	if (!cr6.eq) goto loc_82D30C1C;
	// bl 0x82d2d998
	ctx.lr = 0x82D30C54;
	sub_82D2D998(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30C58:
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30c88
	if (!cr6.eq) goto loc_82D30C88;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30c88
	if (cr6.eq) goto loc_82D30C88;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(ctx.r30.s32, 9, xer);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30c1c
	if (!cr6.eq) goto loc_82D30C1C;
	// bl 0x82d2da18
	ctx.lr = 0x82D30C84;
	sub_82D2DA18(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30C88:
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30d3c
	if (!cr6.eq) goto loc_82D30D3C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30d3c
	if (cr6.eq) goto loc_82D30D3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D30CA8;
	sub_82CD1FD8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82d30d2c
	if (cr0.eq) goto loc_82D30D2C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82D30CB8;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d30ccc
	if (!cr6.eq) goto loc_82D30CCC;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82d30d30
	goto loc_82D30D30;
loc_82D30CCC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82D30CD4;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d30ce8
	if (!cr6.eq) goto loc_82D30CE8;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82d30d30
	goto loc_82D30D30;
loc_82D30CE8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd20f0
	ctx.lr = 0x82D30CF0;
	sub_82CD20F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d30d04
	if (!cr6.eq) goto loc_82D30D04;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82d30d30
	goto loc_82D30D30;
loc_82D30D04:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd2128
	ctx.lr = 0x82D30D0C;
	sub_82CD2128(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d30d24
	if (!cr6.eq) goto loc_82D30D24;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82d30d34
	goto loc_82D30D34;
loc_82D30D24:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d30d34
	goto loc_82D30D34;
loc_82D30D2C:
	// li r4,4
	ctx.r4.s64 = 4;
loc_82D30D30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30D34:
	// bl 0x82ca9000
	ctx.lr = 0x82D30D38;
	sub_82CA9000(ctx, base);
	// b 0x82d30c18
	goto loc_82D30C18;
loc_82D30D3C:
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30d70
	if (!cr6.eq) goto loc_82D30D70;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30d70
	if (cr6.eq) goto loc_82D30D70;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
loc_82D30D58:
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82d30ba0
	if (cr6.eq) goto loc_82D30BA0;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30ad8
	if (cr6.eq) goto loc_82D30AD8;
	// b 0x82d30be0
	goto loc_82D30BE0;
loc_82D30D70:
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30d90
	if (!cr6.eq) goto loc_82D30D90;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30d90
	if (cr6.eq) goto loc_82D30D90;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30D90:
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30db0
	if (!cr6.eq) goto loc_82D30DB0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30db0
	if (cr6.eq) goto loc_82D30DB0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30DB0:
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30dd0
	if (!cr6.eq) goto loc_82D30DD0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30dd0
	if (cr6.eq) goto loc_82D30DD0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30DD0:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30df0
	if (!cr6.eq) goto loc_82D30DF0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30df0
	if (cr6.eq) goto loc_82D30DF0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30DF0:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30e10
	if (!cr6.eq) goto loc_82D30E10;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30e10
	if (cr6.eq) goto loc_82D30E10;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30E10:
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30e30
	if (!cr6.eq) goto loc_82D30E30;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30e30
	if (cr6.eq) goto loc_82D30E30;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30E30:
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30e50
	if (!cr6.eq) goto loc_82D30E50;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30e50
	if (cr6.eq) goto loc_82D30E50;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30E50:
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30ea0
	if (!cr6.eq) goto loc_82D30EA0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30ea0
	if (cr6.eq) goto loc_82D30EA0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// beq cr6,0x82d30ad4
	if (cr6.eq) goto loc_82D30AD4;
	// cmpwi cr6,r30,20
	cr6.compare<int32_t>(ctx.r30.s32, 20, xer);
	// beq cr6,0x82d30b34
	if (cr6.eq) goto loc_82D30B34;
	// cmpwi cr6,r30,22
	cr6.compare<int32_t>(ctx.r30.s32, 22, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30e98
	if (cr6.eq) goto loc_82D30E98;
	// cmpwi cr6,r30,23
	cr6.compare<int32_t>(ctx.r30.s32, 23, xer);
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
	// bl 0x82d2e038
	ctx.lr = 0x82D30E94;
	sub_82D2E038(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30E98:
	// bl 0x82d2dfb8
	ctx.lr = 0x82D30E9C;
	sub_82D2DFB8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30EA0:
	// lwz r11,484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30ed8
	if (!cr6.eq) goto loc_82D30ED8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30ed8
	if (cr6.eq) goto loc_82D30ED8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
loc_82D30EBC:
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82d30ad4
	if (cr6.eq) goto loc_82D30AD4;
	// cmpwi cr6,r30,21
	cr6.compare<int32_t>(ctx.r30.s32, 21, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
	// bl 0x82d2df38
	ctx.lr = 0x82D30ED4;
	sub_82D2DF38(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30ED8:
	// lwz r11,488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30ef8
	if (!cr6.eq) goto loc_82D30EF8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30ef8
	if (cr6.eq) goto loc_82D30EF8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r11.u32);
	// b 0x82d30ebc
	goto loc_82D30EBC;
loc_82D30EF8:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30f30
	if (!cr6.eq) goto loc_82D30F30;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30f30
	if (cr6.eq) goto loc_82D30F30;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30f58
	if (!cr6.eq) goto loc_82D30F58;
	// bl 0x82d2e138
	ctx.lr = 0x82D30F24;
	sub_82D2E138(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30F28:
	// bl 0x82d2e1b8
	ctx.lr = 0x82D30F2C;
	sub_82D2E1B8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30F30:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30f64
	if (!cr6.eq) goto loc_82D30F64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30f64
	if (cr6.eq) goto loc_82D30F64;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d313b0
	if (cr6.eq) goto loc_82D313B0;
loc_82D30F58:
	// cmpwi cr6,r30,12
	cr6.compare<int32_t>(ctx.r30.s32, 12, xer);
	// beq cr6,0x82d30f28
	if (cr6.eq) goto loc_82D30F28;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D30F64:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30fa0
	if (!cr6.eq) goto loc_82D30FA0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30fa0
	if (cr6.eq) goto loc_82D30FA0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d313b0
	if (cr6.eq) goto loc_82D313B0;
	// cmpwi cr6,r30,45
	cr6.compare<int32_t>(ctx.r30.s32, 45, xer);
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82D30F98:
	// bl 0x82d30930
	ctx.lr = 0x82D30F9C;
	sub_82D30930(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30FA0:
	// lwz r11,492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30fd0
	if (!cr6.eq) goto loc_82D30FD0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30fd0
	if (cr6.eq) goto loc_82D30FD0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,25
	cr6.compare<int32_t>(ctx.r30.s32, 25, xer);
	// stw r11,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
loc_82D30FC8:
	// bl 0x82d2e2a8
	ctx.lr = 0x82D30FCC;
	sub_82D2E2A8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30FD0:
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31074
	if (!cr6.eq) goto loc_82D31074;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31074
	if (cr6.eq) goto loc_82D31074;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r30,-26
	ctx.r11.s64 = ctx.r30.s64 + -26;
	// stw r10,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r10.u32);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82d30b14
	if (cr6.gt) goto loc_82D30B14;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-32528
	ctx.r12.s64 = ctx.r12.s64 + -32528;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// addi r12,r12,2836
	ctx.r12.s64 = ctx.r12.s64 + 2836;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D31020;
	case 1:
		goto loc_82D3102C;
	case 2:
		goto loc_82D31038;
	case 3:
		goto loc_82D31044;
	case 4:
		goto loc_82D31050;
	case 5:
		goto loc_82D3105C;
	case 6:
		goto loc_82D31068;
	case 7:
		goto loc_82D30B14;
	case 8:
		goto loc_82D30B14;
	case 9:
		goto loc_82D30B14;
	case 10:
		goto loc_82D30B14;
	case 11:
		goto loc_82D30B1C;
	default:
		return;
	}
loc_82D31020:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e320
	ctx.lr = 0x82D31028;
	sub_82D2E320(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D3102C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e3a8
	ctx.lr = 0x82D31034;
	sub_82D2E3A8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31038:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e440
	ctx.lr = 0x82D31040;
	sub_82D2E440(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31044:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e4d8
	ctx.lr = 0x82D3104C;
	sub_82D2E4D8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31050:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e598
	ctx.lr = 0x82D31058;
	sub_82D2E598(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D3105C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e610
	ctx.lr = 0x82D31064;
	sub_82D2E610(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31068:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e6e8
	ctx.lr = 0x82D31070;
	sub_82D2E6E8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31074:
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d310a0
	if (!cr6.eq) goto loc_82D310A0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d310a0
	if (cr6.eq) goto loc_82D310A0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r11.u32);
loc_82D31090:
	// cmpwi cr6,r30,25
	cr6.compare<int32_t>(ctx.r30.s32, 25, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30fc8
	if (cr6.eq) goto loc_82D30FC8;
	// b 0x82d30be0
	goto loc_82D30BE0;
loc_82D310A0:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d310c0
	if (!cr6.eq) goto loc_82D310C0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d310c0
	if (cr6.eq) goto loc_82D310C0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D310C0:
	// lwz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d310e0
	if (!cr6.eq) goto loc_82D310E0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d310e0
	if (cr6.eq) goto loc_82D310E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D310E0:
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31100
	if (!cr6.eq) goto loc_82D31100;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31100
	if (cr6.eq) goto loc_82D31100;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D31100:
	// lwz r11,516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31120
	if (!cr6.eq) goto loc_82D31120;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31120
	if (cr6.eq) goto loc_82D31120;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D31120:
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31140
	if (!cr6.eq) goto loc_82D31140;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31140
	if (cr6.eq) goto loc_82D31140;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D31140:
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31160
	if (!cr6.eq) goto loc_82D31160;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31160
	if (cr6.eq) goto loc_82D31160;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D31160:
	// lwz r11,528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d311a8
	if (!cr6.eq) goto loc_82D311A8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d311a8
	if (cr6.eq) goto loc_82D311A8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
	// beq cr6,0x82d31068
	if (cr6.eq) goto loc_82D31068;
	// cmpwi cr6,r30,35
	cr6.compare<int32_t>(ctx.r30.s32, 35, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d311a0
	if (cr6.eq) goto loc_82D311A0;
	// cmpwi cr6,r30,36
	cr6.compare<int32_t>(ctx.r30.s32, 36, xer);
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
	// bl 0x82d2e848
	ctx.lr = 0x82D3119C;
	sub_82D2E848(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D311A0:
	// bl 0x82d2e7c8
	ctx.lr = 0x82D311A4;
	sub_82D2E7C8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D311A8:
	// lwz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d311d8
	if (!cr6.eq) goto loc_82D311D8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d311d8
	if (cr6.eq) goto loc_82D311D8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r11.u32);
loc_82D311C4:
	// cmpwi cr6,r30,33
	cr6.compare<int32_t>(ctx.r30.s32, 33, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
	// bl 0x82d2e748
	ctx.lr = 0x82D311D4;
	sub_82D2E748(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D311D8:
	// lwz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d311f8
	if (!cr6.eq) goto loc_82D311F8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d311f8
	if (cr6.eq) goto loc_82D311F8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r11.u32);
	// b 0x82d311c4
	goto loc_82D311C4;
loc_82D311F8:
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31228
	if (!cr6.eq) goto loc_82D31228;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31228
	if (cr6.eq) goto loc_82D31228;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,38
	cr6.compare<int32_t>(ctx.r30.s32, 38, xer);
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// bl 0x82d2e948
	ctx.lr = 0x82D31224;
	sub_82D2E948(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31228:
	// lwz r11,544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 544);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31270
	if (!cr6.eq) goto loc_82D31270;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31270
	if (cr6.eq) goto loc_82D31270;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,39
	cr6.compare<int32_t>(ctx.r30.s32, 39, xer);
	// stw r11,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d31268
	if (cr6.eq) goto loc_82D31268;
	// cmpwi cr6,r30,40
	cr6.compare<int32_t>(ctx.r30.s32, 40, xer);
	// beq cr6,0x82d31290
	if (cr6.eq) goto loc_82D31290;
	// cmpwi cr6,r30,45
	cr6.compare<int32_t>(ctx.r30.s32, 45, xer);
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// li r4,39
	ctx.r4.s64 = 39;
	// b 0x82d30f98
	goto loc_82D30F98;
loc_82D31268:
	// bl 0x82d2e9c8
	ctx.lr = 0x82D3126C;
	sub_82D2E9C8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31270:
	// lwz r11,548(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 548);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31298
	if (!cr6.eq) goto loc_82D31298;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31298
	if (cr6.eq) goto loc_82D31298;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r11.u32);
loc_82D31290:
	// bl 0x82d2ea20
	ctx.lr = 0x82D31294;
	sub_82D2EA20(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31298:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d312f8
	if (!cr6.eq) goto loc_82D312F8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d312f8
	if (cr6.eq) goto loc_82D312F8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,41
	cr6.compare<int32_t>(ctx.r30.s32, 41, xer);
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d312f0
	if (cr6.eq) goto loc_82D312F0;
	// cmpwi cr6,r30,42
	cr6.compare<int32_t>(ctx.r30.s32, 42, xer);
	// beq cr6,0x82d312e8
	if (cr6.eq) goto loc_82D312E8;
	// cmpwi cr6,r30,43
	cr6.compare<int32_t>(ctx.r30.s32, 43, xer);
	// beq cr6,0x82d312e0
	if (cr6.eq) goto loc_82D312E0;
	// cmpwi cr6,r30,44
	cr6.compare<int32_t>(ctx.r30.s32, 44, xer);
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// bl 0x82d2ec48
	ctx.lr = 0x82D312DC;
	sub_82D2EC48(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D312E0:
	// bl 0x82d2ebb0
	ctx.lr = 0x82D312E4;
	sub_82D2EBB0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D312E8:
	// bl 0x82d2eb28
	ctx.lr = 0x82D312EC;
	sub_82D2EB28(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D312F0:
	// bl 0x82d2eaa8
	ctx.lr = 0x82D312F4;
	sub_82D2EAA8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D312F8:
	// lwz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 556);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d3131c
	if (!cr6.eq) goto loc_82D3131C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d3131c
	if (cr6.eq) goto loc_82D3131C;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,46
	cr6.compare<int32_t>(ctx.r30.s32, 46, xer);
	// stw r11,556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 556, ctx.r11.u32);
	// b 0x82d30b14
	goto loc_82D30B14;
loc_82D3131C:
	// lwz r11,560(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 560);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31348
	if (!cr6.eq) goto loc_82D31348;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31348
	if (cr6.eq) goto loc_82D31348;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r11.u32);
loc_82D31338:
	// cmpwi cr6,r30,40
	cr6.compare<int32_t>(ctx.r30.s32, 40, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d31290
	if (cr6.eq) goto loc_82D31290;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D31348:
	// lwz r11,564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 564);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31368
	if (!cr6.eq) goto loc_82D31368;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31368
	if (cr6.eq) goto loc_82D31368;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r11.u32);
	// b 0x82d31338
	goto loc_82D31338;
loc_82D31368:
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31388
	if (!cr6.eq) goto loc_82D31388;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31388
	if (cr6.eq) goto loc_82D31388;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r11.u32);
	// b 0x82d31338
	goto loc_82D31338;
loc_82D31388:
	// lwz r11,572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d313b8
	if (!cr6.eq) goto loc_82D313B8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d313b8
	if (cr6.eq) goto loc_82D313B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// stw r11,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d31268
	if (!cr6.eq) goto loc_82D31268;
loc_82D313B0:
	// bl 0x82d2d570
	ctx.lr = 0x82D313B4;
	sub_82D2D570(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D313B8:
	// lwz r11,576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 576);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d313e8
	if (!cr6.eq) goto loc_82D313E8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d313e8
	if (cr6.eq) goto loc_82D313E8;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r11,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r11.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D313E4;
	sub_82416AC0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D313E8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D313EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D313F4"))) PPC_WEAK_FUNC(sub_82D313F4);
PPC_FUNC_IMPL(__imp__sub_82D313F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D313F8"))) PPC_WEAK_FUNC(sub_82D313F8);
PPC_FUNC_IMPL(__imp__sub_82D313F8) {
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
	// li r31,1
	ctx.r31.s64 = 1;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d31424
	if (!cr6.eq) goto loc_82D31424;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82d309d0
	ctx.lr = 0x82D3141C;
	sub_82D309D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31424:
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// bgt cr6,0x82d31620
	if (cr6.gt) goto loc_82D31620;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-32504
	ctx.r12.s64 = ctx.r12.s64 + -32504;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// nop 
	// addi r12,r12,5212
	ctx.r12.s64 = ctx.r12.s64 + 5212;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D3145C;
	case 1:
		goto loc_82D31464;
	case 2:
		goto loc_82D3146C;
	case 3:
		goto loc_82D31474;
	case 4:
		goto loc_82D3147C;
	case 5:
		goto loc_82D31484;
	case 6:
		goto loc_82D314BC;
	case 7:
		goto loc_82D314C4;
	case 8:
		goto loc_82D314CC;
	case 9:
		goto loc_82D3152C;
	case 10:
		goto loc_82D31534;
	case 11:
		goto loc_82D3153C;
	case 12:
		goto loc_82D314D4;
	case 13:
		goto loc_82D314DC;
	case 14:
		goto loc_82D314E4;
	case 15:
		goto loc_82D314EC;
	case 16:
		goto loc_82D314F4;
	case 17:
		goto loc_82D314FC;
	case 18:
		goto loc_82D31504;
	case 19:
		goto loc_82D3150C;
	case 20:
		goto loc_82D31514;
	case 21:
		goto loc_82D3151C;
	case 22:
		goto loc_82D31524;
	case 23:
		goto loc_82D31544;
	case 24:
		goto loc_82D3154C;
	case 25:
		goto loc_82D31554;
	case 26:
		goto loc_82D3155C;
	case 27:
		goto loc_82D31564;
	case 28:
		goto loc_82D3156C;
	case 29:
		goto loc_82D31574;
	case 30:
		goto loc_82D3157C;
	case 31:
		goto loc_82D31584;
	case 32:
		goto loc_82D3158C;
	case 33:
		goto loc_82D31620;
	case 34:
		goto loc_82D31594;
	case 35:
		goto loc_82D3159C;
	case 36:
		goto loc_82D315A4;
	case 37:
		goto loc_82D315AC;
	case 38:
		goto loc_82D315B4;
	case 39:
		goto loc_82D315BC;
	case 40:
		goto loc_82D315C4;
	case 41:
		goto loc_82D315CC;
	case 42:
		goto loc_82D315D4;
	case 43:
		goto loc_82D315DC;
	case 44:
		goto loc_82D315E4;
	case 45:
		goto loc_82D3161C;
	default:
		return;
	}
loc_82D3145C:
	// bl 0x82d2edb0
	ctx.lr = 0x82D31460;
	sub_82D2EDB0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31464:
	// bl 0x82d2ee48
	ctx.lr = 0x82D31468;
	sub_82D2EE48(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3146C:
	// bl 0x82d2eee0
	ctx.lr = 0x82D31470;
	sub_82D2EEE0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31474:
	// bl 0x82d2f110
	ctx.lr = 0x82D31478;
	sub_82D2F110(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3147C:
	// bl 0x82d2f1b8
	ctx.lr = 0x82D31480;
	sub_82D2F1B8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31484:
	// lwz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31620
	if (!cr6.eq) goto loc_82D31620;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d31620
	if (cr6.eq) goto loc_82D31620;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d314a8
	if (cr6.eq) goto loc_82D314A8;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d31620
	if (!cr6.eq) goto loc_82D31620;
loc_82D314A8:
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314BC:
	// bl 0x82d2f2a8
	ctx.lr = 0x82D314C0;
	sub_82D2F2A8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314C4:
	// bl 0x82d2f300
	ctx.lr = 0x82D314C8;
	sub_82D2F300(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314CC:
	// bl 0x82d2f358
	ctx.lr = 0x82D314D0;
	sub_82D2F358(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314D4:
	// bl 0x82d2f3a8
	ctx.lr = 0x82D314D8;
	sub_82D2F3A8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314DC:
	// bl 0x82d2f3f8
	ctx.lr = 0x82D314E0;
	sub_82D2F3F8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314E4:
	// bl 0x82d2f4a0
	ctx.lr = 0x82D314E8;
	sub_82D2F4A0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314EC:
	// bl 0x82d2f548
	ctx.lr = 0x82D314F0;
	sub_82D2F548(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314F4:
	// bl 0x82d2f5f0
	ctx.lr = 0x82D314F8;
	sub_82D2F5F0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314FC:
	// bl 0x82d2f698
	ctx.lr = 0x82D31500;
	sub_82D2F698(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31504:
	// bl 0x82d2f740
	ctx.lr = 0x82D31508;
	sub_82D2F740(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3150C:
	// bl 0x82d2f7e8
	ctx.lr = 0x82D31510;
	sub_82D2F7E8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31514:
	// bl 0x82d2f890
	ctx.lr = 0x82D31518;
	sub_82D2F890(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3151C:
	// bl 0x82d2f950
	ctx.lr = 0x82D31520;
	sub_82D2F950(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31524:
	// bl 0x82d2f9f8
	ctx.lr = 0x82D31528;
	sub_82D2F9F8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3152C:
	// bl 0x82d2faa0
	ctx.lr = 0x82D31530;
	sub_82D2FAA0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31534:
	// bl 0x82d2fb30
	ctx.lr = 0x82D31538;
	sub_82D2FB30(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3153C:
	// bl 0x82d2fb98
	ctx.lr = 0x82D31540;
	sub_82D2FB98(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31544:
	// bl 0x82d2fc48
	ctx.lr = 0x82D31548;
	sub_82D2FC48(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3154C:
	// bl 0x82d2fcd0
	ctx.lr = 0x82D31550;
	sub_82D2FCD0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31554:
	// bl 0x82d2fe80
	ctx.lr = 0x82D31558;
	sub_82D2FE80(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3155C:
	// bl 0x82d2ff18
	ctx.lr = 0x82D31560;
	sub_82D2FF18(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31564:
	// bl 0x82d2ffb0
	ctx.lr = 0x82D31568;
	sub_82D2FFB0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3156C:
	// bl 0x82d30048
	ctx.lr = 0x82D31570;
	sub_82D30048(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31574:
	// bl 0x82d300e0
	ctx.lr = 0x82D31578;
	sub_82D300E0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3157C:
	// bl 0x82d30178
	ctx.lr = 0x82D31580;
	sub_82D30178(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31584:
	// bl 0x82d30200
	ctx.lr = 0x82D31588;
	sub_82D30200(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3158C:
	// bl 0x82d30298
	ctx.lr = 0x82D31590;
	sub_82D30298(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31594:
	// bl 0x82d30348
	ctx.lr = 0x82D31598;
	sub_82D30348(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3159C:
	// bl 0x82d303e0
	ctx.lr = 0x82D315A0;
	sub_82D303E0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315A4:
	// bl 0x82d30478
	ctx.lr = 0x82D315A8;
	sub_82D30478(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315AC:
	// bl 0x82d304f8
	ctx.lr = 0x82D315B0;
	sub_82D304F8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315B4:
	// bl 0x82d30590
	ctx.lr = 0x82D315B8;
	sub_82D30590(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315BC:
	// bl 0x82d305e0
	ctx.lr = 0x82D315C0;
	sub_82D305E0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315C4:
	// bl 0x82d30738
	ctx.lr = 0x82D315C8;
	sub_82D30738(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315CC:
	// bl 0x82d307c0
	ctx.lr = 0x82D315D0;
	sub_82D307C0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315D4:
	// bl 0x82d30810
	ctx.lr = 0x82D315D8;
	sub_82D30810(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315DC:
	// bl 0x82d30860
	ctx.lr = 0x82D315E0;
	sub_82D30860(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315E4:
	// lwz r11,572(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 572);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31620
	if (!cr6.eq) goto loc_82D31620;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d31620
	if (cr6.eq) goto loc_82D31620;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d31608
	if (cr6.eq) goto loc_82D31608;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d31620
	if (!cr6.eq) goto loc_82D31620;
loc_82D31608:
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// li r10,47
	ctx.r10.s64 = 47;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3161C:
	// bl 0x82d308b0
	ctx.lr = 0x82D31620;
	sub_82D308B0(ctx, base);
loc_82D31620:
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

__attribute__((alias("__imp__sub_82D31638"))) PPC_WEAK_FUNC(sub_82D31638);
PPC_FUNC_IMPL(__imp__sub_82D31638) {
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
	ctx.lr = 0x82D31660;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// addi r11,r11,-32456
	ctx.r11.s64 = ctx.r11.s64 + -32456;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d9a408
	ctx.lr = 0x82D31674;
	sub_82D9A408(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D31688;
	sub_82416C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r30,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r30.u8);
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D316B8"))) PPC_WEAK_FUNC(sub_82D316B8);
PPC_FUNC_IMPL(__imp__sub_82D316B8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,400
	ctx.r3.s64 = ctx.r3.s64 + 400;
	// addi r11,r11,-32456
	ctx.r11.s64 = ctx.r11.s64 + -32456;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d9a460
	ctx.lr = 0x82D316E0;
	sub_82D9A460(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D316E8;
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

__attribute__((alias("__imp__sub_82D316FC"))) PPC_WEAK_FUNC(sub_82D316FC);
PPC_FUNC_IMPL(__imp__sub_82D316FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31700"))) PPC_WEAK_FUNC(sub_82D31700);
PPC_FUNC_IMPL(__imp__sub_82D31700) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x82D31714;
	sub_82C8B240(ctx, base);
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

__attribute__((alias("__imp__sub_82D31728"))) PPC_WEAK_FUNC(sub_82D31728);
PPC_FUNC_IMPL(__imp__sub_82D31728) {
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
	// bl 0x82d316b8
	ctx.lr = 0x82D31748;
	sub_82D316B8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d31758
	if (cr0.eq) goto loc_82D31758;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D31758;
	sub_821B0060(ctx, base);
loc_82D31758:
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

__attribute__((alias("__imp__sub_82D31774"))) PPC_WEAK_FUNC(sub_82D31774);
PPC_FUNC_IMPL(__imp__sub_82D31774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31778"))) PPC_WEAK_FUNC(sub_82D31778);
PPC_FUNC_IMPL(__imp__sub_82D31778) {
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
	// bl 0x82cd1fd8
	ctx.lr = 0x82D31794;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d31884
	if (cr0.eq) goto loc_82D31884;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d317b0
	if (cr0.eq) goto loc_82D317B0;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d31888
	goto loc_82D31888;
loc_82D317B0:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d31854
	if (cr6.eq) goto loc_82D31854;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d31830
	if (cr6.eq) goto loc_82D31830;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d3181c
	if (cr6.eq) goto loc_82D3181C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d317dc
	if (cr6.eq) goto loc_82D317DC;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d3180c
	goto loc_82D3180C;
loc_82D317DC:
	// lbz r11,393(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 393);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d31808
	if (!cr0.eq) goto loc_82D31808;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d31808
	if (!cr6.eq) goto loc_82D31808;
	// li r4,274
	ctx.r4.s64 = 274;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D31808;
	sub_82CA9B30(ctx, base);
loc_82D31808:
	// li r4,3
	ctx.r4.s64 = 3;
loc_82D3180C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D31818;
	sub_82416AC0(ctx, base);
	// b 0x82d31884
	goto loc_82D31884;
loc_82D3181C:
	// bl 0x822736f0
	ctx.lr = 0x82D31820;
	sub_822736F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d31884
	if (cr0.eq) goto loc_82D31884;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d31878
	goto loc_82D31878;
loc_82D31830:
	// li r11,5
	ctx.r11.s64 = 5;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,2
	ctx.r3.s64 = 2;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// bl 0x822734d8
	ctx.lr = 0x82D31848;
	sub_822734D8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82d31880
	goto loc_82D31880;
loc_82D31854:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,400
	ctx.r4.s64 = ctx.r31.s64 + 400;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82D3186C;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d31884
	if (cr0.eq) goto loc_82D31884;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82D31878:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D31880:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D31884:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D31888:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D318A0"))) PPC_WEAK_FUNC(sub_82D318A0);
PPC_FUNC_IMPL(__imp__sub_82D318A0) {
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
	ctx.lr = 0x82D318C0;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-32248
	ctx.r11.s64 = ctx.r11.s64 + -32248;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D318E0;
	sub_82416C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D31900"))) PPC_WEAK_FUNC(sub_82D31900);
PPC_FUNC_IMPL(__imp__sub_82D31900) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-32248
	ctx.r11.s64 = ctx.r11.s64 + -32248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D3192C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3193c
	if (cr0.eq) goto loc_82D3193C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D3193C;
	sub_821B0060(ctx, base);
loc_82D3193C:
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

__attribute__((alias("__imp__sub_82D31958"))) PPC_WEAK_FUNC(sub_82D31958);
PPC_FUNC_IMPL(__imp__sub_82D31958) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3196C"))) PPC_WEAK_FUNC(sub_82D3196C);
PPC_FUNC_IMPL(__imp__sub_82D3196C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31970"))) PPC_WEAK_FUNC(sub_82D31970);
PPC_FUNC_IMPL(__imp__sub_82D31970) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D31978;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D31984;
	sub_82CD1FD8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d31c28
	if (cr0.eq) goto loc_82D31C28;
	// lbz r11,392(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d319a0
	if (cr0.eq) goto loc_82D319A0;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d31c2c
	goto loc_82D31C2C;
loc_82D319A0:
	// lbz r11,313(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 313);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82d31bf4
	if (cr6.gt) goto loc_82D31BF4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d319e8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D319E8;
	// bdzf 4*cr6+eq,0x82d31a2c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31A2C;
	// bdzf 4*cr6+eq,0x82d31a6c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31A6C;
	// bdzf 4*cr6+eq,0x82d31ba8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31BA8;
	// bdzf 4*cr6+eq,0x82d31ba8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31BA8;
	// bdzf 4*cr6+eq,0x82d31bd4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31BD4;
	// bne cr6,0x82d31bdc
	if (!cr6.eq) goto loc_82D31BDC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D319D8:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// b 0x82d31c28
	goto loc_82D31C28;
loc_82D319E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd6ce8
	ctx.lr = 0x82D319F0;
	sub_82CD6CE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31c28
	if (!cr6.eq) goto loc_82D31C28;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31A08;
	sub_82CD2390(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31A14;
	sub_82CD2238(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31A1C;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31A24;
	sub_82CD7760(ctx, base);
loc_82D31A24:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31A2C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31A38;
	sub_82CD2390(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31A44;
	sub_82CD2238(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd71a0
	ctx.lr = 0x82D31A4C;
	sub_82CD71A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7488
	ctx.lr = 0x82D31A54;
	sub_82CD7488(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd76f0
	ctx.lr = 0x82D31A5C;
	sub_82CD76F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7b08
	ctx.lr = 0x82D31A64;
	sub_82CD7B08(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31A6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cde0a0
	ctx.lr = 0x82D31A74;
	sub_82CDE0A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31a88
	if (!cr6.eq) goto loc_82D31A88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd26c8
	ctx.lr = 0x82D31A88;
	sub_82CD26C8(ctx, base);
loc_82D31A88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cde178
	ctx.lr = 0x82D31A90;
	sub_82CDE178(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31aa4
	if (!cr6.eq) goto loc_82D31AA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd26d0
	ctx.lr = 0x82D31AA4;
	sub_82CD26D0(ctx, base);
loc_82D31AA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cde238
	ctx.lr = 0x82D31AAC;
	sub_82CDE238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31ac0
	if (!cr6.eq) goto loc_82D31AC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd26e0
	ctx.lr = 0x82D31AC0;
	sub_82CD26E0(ctx, base);
loc_82D31AC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd70e0
	ctx.lr = 0x82D31AC8;
	sub_82CD70E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31ae8
	if (!cr6.eq) goto loc_82D31AE8;
	// lbz r11,19268(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19268);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d31ae8
	if (cr0.eq) goto loc_82D31AE8;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31AE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cddfc8
	ctx.lr = 0x82D31AF0;
	sub_82CDDFC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31c28
	if (!cr6.eq) goto loc_82D31C28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2660
	ctx.lr = 0x82D31B04;
	sub_82CD2660(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x82D31B0C;
	sub_822DCA78(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82d31b70
	if (cr6.lt) goto loc_82D31B70;
	// beq cr6,0x82d31b48
	if (cr6.eq) goto loc_82D31B48;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bge cr6,0x82d31c28
	if (!cr6.lt) goto loc_82D31C28;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31B30;
	sub_82CD2390(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31B38;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31B40;
	sub_82CD7760(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31B48:
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31B54;
	sub_82CD2390(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31B60;
	sub_82CD2238(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2510
	ctx.lr = 0x82D31B6C;
	sub_82CD2510(ctx, base);
	// b 0x82d31c28
	goto loc_82D31C28;
loc_82D31B70:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31B7C;
	sub_82CD2390(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31B88;
	sub_82CD2238(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2510
	ctx.lr = 0x82D31B94;
	sub_82CD2510(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31B9C;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31BA4;
	sub_82CD7760(ctx, base);
	// b 0x82d31c28
	goto loc_82D31C28;
loc_82D31BA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd22b0
	ctx.lr = 0x82D31BB0;
	sub_82CD22B0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d31c28
	if (!cr0.eq) goto loc_82D31C28;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31BC4;
	sub_82CD2390(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31BD0;
	sub_82CD2238(ctx, base);
	// b 0x82d31a24
	goto loc_82D31A24;
loc_82D31BD4:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31BDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31BE4;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31BEC;
	sub_82CD7760(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82d31c08
	goto loc_82D31C08;
loc_82D31BF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31BFC;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31C04;
	sub_82CD7760(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
loc_82D31C08:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D31C14;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D31C28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D31C28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D31C2C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D31C34"))) PPC_WEAK_FUNC(sub_82D31C34);
PPC_FUNC_IMPL(__imp__sub_82D31C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31C38"))) PPC_WEAK_FUNC(sub_82D31C38);
PPC_FUNC_IMPL(__imp__sub_82D31C38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31C64"))) PPC_WEAK_FUNC(sub_82D31C64);
PPC_FUNC_IMPL(__imp__sub_82D31C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31C68"))) PPC_WEAK_FUNC(sub_82D31C68);
PPC_FUNC_IMPL(__imp__sub_82D31C68) {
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
	// li r3,352
	ctx.r3.s64 = 352;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D31C8C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d31ca4
	if (cr0.eq) goto loc_82D31CA4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82de8348
	ctx.lr = 0x82D31CA0;
	sub_82DE8348(ctx, base);
	// b 0x82d31ca8
	goto loc_82D31CA8;
loc_82D31CA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D31CA8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31CC0"))) PPC_WEAK_FUNC(sub_82D31CC0);
PPC_FUNC_IMPL(__imp__sub_82D31CC0) {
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
	// li r3,368
	ctx.r3.s64 = 368;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D31CE4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d31cfc
	if (cr0.eq) goto loc_82D31CFC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82de8568
	ctx.lr = 0x82D31CF8;
	sub_82DE8568(ctx, base);
	// b 0x82d31d00
	goto loc_82D31D00;
loc_82D31CFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D31D00:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31D18"))) PPC_WEAK_FUNC(sub_82D31D18);
PPC_FUNC_IMPL(__imp__sub_82D31D18) {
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
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d31d4c
	if (cr6.lt) goto loc_82D31D4C;
	// bne cr6,0x82d31d44
	if (!cr6.eq) goto loc_82D31D44;
	// addi r3,r3,592
	ctx.r3.s64 = ctx.r3.s64 + 592;
	// bl 0x82cb6208
	ctx.lr = 0x82D31D3C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d31d60
	if (!cr0.eq) goto loc_82D31D60;
loc_82D31D44:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d31d64
	goto loc_82D31D64;
loc_82D31D4C:
	// addi r3,r3,456
	ctx.r3.s64 = ctx.r3.s64 + 456;
	// bl 0x82cb6208
	ctx.lr = 0x82D31D54;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82d31d64
	if (cr0.eq) goto loc_82D31D64;
loc_82D31D60:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D31D64:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31D74"))) PPC_WEAK_FUNC(sub_82D31D74);
PPC_FUNC_IMPL(__imp__sub_82D31D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31D78"))) PPC_WEAK_FUNC(sub_82D31D78);
PPC_FUNC_IMPL(__imp__sub_82D31D78) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cfcd0
	ctx.lr = 0x82D31D8C;
	sub_821CFCD0(ctx, base);
	// bl 0x828d7cb0
	ctx.lr = 0x82D31D90;
	sub_828D7CB0(ctx, base);
	// bl 0x828d7d10
	ctx.lr = 0x82D31D94;
	sub_828D7D10(ctx, base);
	// bl 0x828d7cb0
	ctx.lr = 0x82D31D98;
	sub_828D7CB0(ctx, base);
	// bl 0x828d7cc0
	ctx.lr = 0x82D31D9C;
	sub_828D7CC0(ctx, base);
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

