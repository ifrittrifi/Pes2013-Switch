#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_821DA958"))) PPC_WEAK_FUNC(sub_821DA958);
PPC_FUNC_IMPL(__imp__sub_821DA958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821DA960;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// lis r10,1792
	ctx.r10.s64 = 117440512;
	// lis r9,1792
	ctx.r9.s64 = 117440512;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r27,r10,54
	ctx.r27.u64 = ctx.r10.u64 | 54;
	// li r28,0
	ctx.r28.s64 = 0;
	// ori r29,r9,57
	ctx.r29.u64 = ctx.r9.u64 | 57;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821da990
	if (cr6.lt) goto loc_821DA990;
	// beq cr6,0x821dab48
	if (cr6.eq) goto loc_821DAB48;
	// b 0x821dabc0
	goto loc_821DABC0;
loc_821DA990:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821f72d0
	ctx.lr = 0x821DA99C;
	sub_821F72D0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DA9A8;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DA9B0;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DA9BC;
	sub_821D98D0(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r1,79
	ctx.r11.s64 = ctx.r1.s64 + 79;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821DA9C8:
	// stb r28,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r28.u8);
	// stb r28,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r28.u8);
	// stb r28,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r28.u8);
	// stbu r28,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r28.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x821da9c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821DA9C8;
	// lwz r10,100(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// lwz r11,128(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 128);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bgt cr6,0x821daa88
	if (cr6.gt) goto loc_821DAA88;
	// beq cr6,0x821daa10
	if (cr6.eq) goto loc_821DAA10;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x821daa10
	if (cr6.eq) goto loc_821DAA10;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x821daa10
	if (cr6.eq) goto loc_821DAA10;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x821daa10
	if (cr6.eq) goto loc_821DAA10;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x821daab0
	if (!cr6.eq) goto loc_821DAAB0;
loc_821DAA10:
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
loc_821DAA14:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,112
	ctx.r3.s64 = 112;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x821DAA38;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821dab18
	if (cr0.eq) goto loc_821DAB18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x821DAA48;
	sub_82309030(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r28,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r28.u32);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// addi r10,r9,10416
	ctx.r10.s64 = ctx.r9.s64 + 10416;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r9.u32);
	// stw r8,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r8.u32);
	// stw r7,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r7.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// b 0x821dab1c
	goto loc_821DAB1C;
loc_821DAA88:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x821daa10
	if (cr6.eq) goto loc_821DAA10;
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(ctx.r11.s32, 23, xer);
	// ble cr6,0x821daab0
	if (!cr6.gt) goto loc_821DAAB0;
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(ctx.r11.s32, 35, xer);
	// ble cr6,0x821daa10
	if (!cr6.gt) goto loc_821DAA10;
	// cmpwi cr6,r11,36
	cr6.compare<int32_t>(ctx.r11.s32, 36, xer);
	// ble cr6,0x821daab0
	if (!cr6.gt) goto loc_821DAAB0;
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(ctx.r11.s32, 38, xer);
	// ble cr6,0x821daa10
	if (!cr6.gt) goto loc_821DAA10;
loc_821DAAB0:
	// lhz r4,116(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 116);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,4096
	cr6.compare<int32_t>(ctx.r4.s32, 4096, xer);
	// beq cr6,0x821daad8
	if (cr6.eq) goto loc_821DAAD8;
	// cmpwi cr6,r4,4097
	cr6.compare<int32_t>(ctx.r4.s32, 4097, xer);
	// bne cr6,0x821daae8
	if (!cr6.eq) goto loc_821DAAE8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x821daae4
	goto loc_821DAAE4;
loc_821DAAD8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821DAAE4:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_821DAAE8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x821DAAF8;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821dab0c
	if (!cr0.eq) goto loc_821DAB0C;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x821DAB0C;
	sub_8228DB70(ctx, base);
loc_821DAB0C:
	// lbz r11,31(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 31);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// b 0x821daa14
	goto loc_821DAA14;
loc_821DAB18:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_821DAB1C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DAB28;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DAB30;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DAB3C;
	sub_821D98D0(ctx, base);
	// lhz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r30)
	PPC_STORE_U16(ctx.r30.u32 + 32, ctx.r11.u16);
loc_821DAB48:
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x821dab7c
	if (cr6.eq) goto loc_821DAB7C;
loc_821DAB5C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,44(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// cmplw cr6,r8,r29
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r29.u32, xer);
	// beq cr6,0x821dabc8
	if (cr6.eq) goto loc_821DABC8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x821dab5c
	if (!cr6.eq) goto loc_821DAB5C;
loc_821DAB7C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_821DAB80:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dabd8
	if (cr0.eq) goto loc_821DABD8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x821dabb4
	if (cr6.eq) goto loc_821DABB4;
loc_821DAB94:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,44(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// beq cr6,0x821dabd0
	if (cr6.eq) goto loc_821DABD0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821dab94
	if (!cr6.eq) goto loc_821DAB94;
loc_821DABB4:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_821DABB8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dabd8
	if (cr0.eq) goto loc_821DABD8;
loc_821DABC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821dabe0
	goto loc_821DABE0;
loc_821DABC8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821dab80
	goto loc_821DAB80;
loc_821DABD0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821dabb8
	goto loc_821DABB8;
loc_821DABD8:
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r28,32(r30)
	PPC_STORE_U16(ctx.r30.u32 + 32, ctx.r28.u16);
loc_821DABE0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DABE8"))) PPC_WEAK_FUNC(sub_821DABE8);
PPC_FUNC_IMPL(__imp__sub_821DABE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x821DABF0;
	__savegprlr_21(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,1792
	ctx.r10.s64 = 117440512;
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// lis r9,1792
	ctx.r9.s64 = 117440512;
	// ori r10,r10,3300
	ctx.r10.u64 = ctx.r10.u64 | 3300;
	// lis r8,1792
	ctx.r8.s64 = 117440512;
	// lis r7,1792
	ctx.r7.s64 = 117440512;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// ori r9,r9,3301
	ctx.r9.u64 = ctx.r9.u64 | 3301;
	// ori r8,r8,3302
	ctx.r8.u64 = ctx.r8.u64 | 3302;
	// ori r10,r7,3303
	ctx.r10.u64 = ctx.r7.u64 | 3303;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r8,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r8.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x821dad9c
	if (cr6.gt) goto loc_821DAD9C;
	// lis r10,1792
	ctx.r10.s64 = 117440512;
	// lis r21,-31920
	ctx.r21.s64 = -2091909120;
	// li r22,0
	ctx.r22.s64 = 0;
	// ori r23,r10,3308
	ctx.r23.u64 = ctx.r10.u64 | 3308;
	// li r28,4
	ctx.r28.s64 = 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x821dada8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DADA8;
	// bdzf 4*cr6+eq,0x821dafa4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DAFA4;
	// bdzf 4*cr6+eq,0x821dafe0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DAFE0;
	// bdzf 4*cr6+eq,0x821db000
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DB000;
	// bdzf 4*cr6+eq,0x821db034
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DB034;
	// bdzf 4*cr6+eq,0x821db2b8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DB2B8;
	// bdzf 4*cr6+eq,0x821db364
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DB364;
	// bne cr6,0x821db3b8
	if (!cr6.eq) goto loc_821DB3B8;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bne cr6,0x821dac84
	if (!cr6.eq) goto loc_821DAC84;
loc_821DAC7C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821dada0
	goto loc_821DADA0;
loc_821DAC84:
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// bne cr6,0x821dad2c
	if (!cr6.eq) goto loc_821DAD2C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// addi r29,r11,9720
	ctx.r29.s64 = ctx.r11.s64 + 9720;
	// addi r28,r10,9992
	ctx.r28.s64 = ctx.r10.s64 + 9992;
loc_821DACA4:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821f72d0
	ctx.lr = 0x821DACB0;
	sub_821F72D0(ctx, base);
	// lwz r8,100(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r11,32512(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32512);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lbz r9,112(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + 112);
	// lbz r10,110(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 110);
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// lbz r8,108(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 108);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mulli r10,r8,93
	ctx.r10.s64 = ctx.r8.s64 * 93;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addis r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 1310720;
	// addi r10,r10,12302
	ctx.r10.s64 = ctx.r10.s64 + 12302;
	// lwzx r9,r9,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r28
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DAD08;
	sub_823091A0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DAD10;
	sub_823092B0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DAD1C;
	sub_821D98D0(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x821daca4
	if (cr6.lt) goto loc_821DACA4;
	// b 0x821dac7c
	goto loc_821DAC7C;
loc_821DAD2C:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dad90
	if (!cr0.eq) goto loc_821DAD90;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821f72d0
	ctx.lr = 0x821DAD40;
	sub_821F72D0(ctx, base);
	// lwz r9,100(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,-10592
	ctx.r11.s64 = ctx.r11.s64 + -10592;
	// lbz r10,112(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 112);
	// addi r8,r11,48
	ctx.r8.s64 = ctx.r11.s64 + 48;
	// lbz r11,110(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 110);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lbz r9,108(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 108);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r9,192
	ctx.r11.s64 = ctx.r9.s64 * 192;
	// mulli r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 * 28;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DAD7C;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DAD84;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DAD90;
	sub_821D98D0(ctx, base);
loc_821DAD90:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DAD9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DADA0:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
loc_821DADA8:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r22,0
	ctx.r22.s64 = 0;
	// beq 0x821daeec
	if (cr0.eq) goto loc_821DAEEC;
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r4,r11,9976
	ctx.r4.s64 = ctx.r11.s64 + 9976;
	// lbz r7,108(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 108);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lwz r10,32512(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32512);
	// mulli r9,r7,372
	ctx.r9.s64 = ctx.r7.s64 * 372;
	// lwz r5,0(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addis r10,r10,81
	ctx.r10.s64 = ctx.r10.s64 + 5308416;
	// addi r10,r10,-16328
	ctx.r10.s64 = ctx.r10.s64 + -16328;
loc_821DADEC:
	// lwz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r5,r8
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r8.u32, xer);
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// beq cr6,0x821dae24
	if (cr6.eq) goto loc_821DAE24;
loc_821DAE04:
	// lwz r6,8(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r6,44(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 44);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// beq cr6,0x821daeb0
	if (cr6.eq) goto loc_821DAEB0;
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// bne cr6,0x821dae04
	if (!cr6.eq) goto loc_821DAE04;
loc_821DAE24:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
loc_821DAE28:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r6,r4,16
	ctx.r6.s64 = ctx.r4.s64 + 16;
	// or r3,r9,r7
	ctx.r3.u64 = ctx.r9.u64 | ctx.r7.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// blt cr6,0x821dadec
	if (cr6.lt) goto loc_821DADEC;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dad9c
	if (!cr0.eq) goto loc_821DAD9C;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r10,31480(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31480);
	// lwz r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821daee0
	if (cr6.eq) goto loc_821DAEE0;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r28,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r28.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r8,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r8.u32);
	// stw r7,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r7.u32);
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// stw r9,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r9.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// li r7,7
	ctx.r7.s64 = 7;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r8,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r8.u32);
	// stw r7,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r7.u32);
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// stw r9,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r9.u32);
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
	// b 0x821daebc
	goto loc_821DAEBC;
loc_821DAEB0:
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x821dae28
	goto loc_821DAE28;
loc_821DAEB8:
	// lwz r10,31480(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31480);
loc_821DAEBC:
	// lwzu r11,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// lwz r10,140(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 140);
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x821ec100
	ctx.lr = 0x821DAED4;
	sub_821EC100(ctx, base);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x821daeb8
	if (cr6.lt) goto loc_821DAEB8;
loc_821DAEE0:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x821dafa0
	goto loc_821DAFA0;
loc_821DAEEC:
	// lwz r7,100(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r8,r11,-10592
	ctx.r8.s64 = ctx.r11.s64 + -10592;
	// addi r6,r8,48
	ctx.r6.s64 = ctx.r8.s64 + 48;
	// lbz r9,112(r7)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + 112);
	// lbz r11,110(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 110);
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// lbz r7,108(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 108);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mulli r7,r7,192
	ctx.r7.s64 = ctx.r7.s64 * 192;
	// mulli r9,r9,28
	ctx.r9.s64 = ctx.r9.s64 * 28;
	// add r5,r9,r7
	ctx.r5.u64 = ctx.r9.u64 + ctx.r7.u64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lwzx r6,r5,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// beq cr6,0x821daf54
	if (cr6.eq) goto loc_821DAF54;
loc_821DAF34:
	// lwz r5,8(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r5,44(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 44);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beq cr6,0x821dafc8
	if (cr6.eq) goto loc_821DAFC8;
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// bne cr6,0x821daf34
	if (!cr6.eq) goto loc_821DAF34;
loc_821DAF54:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
loc_821DAF58:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x821dad9c
	if (!cr0.eq) goto loc_821DAD9C;
	// addi r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 + 12;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lwzx r10,r7,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// beq cr6,0x821daf90
	if (cr6.eq) goto loc_821DAF90;
loc_821DAF70:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r9,44(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 44);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x821dafd0
	if (cr6.eq) goto loc_821DAFD0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x821daf70
	if (!cr6.eq) goto loc_821DAF70;
loc_821DAF90:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_821DAF94:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dad9c
	if (!cr0.eq) goto loc_821DAD9C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_821DAFA0:
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DAFA4:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dafd8
	if (cr0.eq) goto loc_821DAFD8;
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lbz r5,110(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 110);
	// lbz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lbz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// bl 0x821f9460
	ctx.lr = 0x821DAFC0;
	sub_821F9460(ctx, base);
	// stw r3,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r3.u32);
	// b 0x821dad90
	goto loc_821DAD90;
loc_821DAFC8:
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x821daf58
	goto loc_821DAF58;
loc_821DAFD0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821daf94
	goto loc_821DAF94;
loc_821DAFD8:
	// sth r28,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r28.u16);
	// b 0x821dad9c
	goto loc_821DAD9C;
loc_821DAFE0:
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DAFF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dad9c
	if (cr0.eq) goto loc_821DAD9C;
	// b 0x821dad90
	goto loc_821DAD90;
loc_821DB000:
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821db028
	if (cr6.eq) goto loc_821DB028;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r4,20(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// bl 0x821ebaf8
	ctx.lr = 0x821DB020;
	sub_821EBAF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dad9c
	if (cr0.eq) goto loc_821DAD9C;
loc_821DB028:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DB034:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r10,r10,0,21,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821dac7c
	if (!cr0.eq) goto loc_821DAC7C;
	// clrlwi. r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821db05c
	if (!cr0.eq) goto loc_821DB05C;
	// lbz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821dac7c
	if (cr0.eq) goto loc_821DAC7C;
loc_821DB05C:
	// stw r22,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r22.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f88f8
	ctx.lr = 0x821DB06C;
	sub_821F88F8(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DB084;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DB08C;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DB098;
	sub_821D98D0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r22,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r22.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821f7090
	ctx.lr = 0x821DB0B8;
	sub_821F7090(ctx, base);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,114(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 114);
	// add r4,r11,r23
	ctx.r4.u64 = ctx.r11.u64 + ctx.r23.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DB0CC;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DB0D4;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DB0E0;
	sub_821D98D0(ctx, base);
	// li r10,255
	ctx.r10.s64 = 255;
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// li r9,14010
	ctx.r9.s64 = 14010;
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
	// li r3,132
	ctx.r3.s64 = 132;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,152(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 152);
	// lbz r8,153(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 153);
	// lbz r7,154(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 154);
	// rlwinm r6,r11,3,24,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xF8;
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r8,r8,3,24,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xF8;
	// lwz r10,12(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// rlwinm r9,r7,3,24,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xF8;
	// stb r6,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r6.u8);
	// stb r8,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// bl 0x821b0158
	ctx.lr = 0x821DB148;
	sub_821B0158(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// li r24,3
	ctx.r24.s64 = 3;
	// addi r25,r11,10376
	ctx.r25.s64 = ctx.r11.s64 + 10376;
	// beq 0x821db18c
	if (cr0.eq) goto loc_821DB18C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82309030
	ctx.lr = 0x821DB164;
	sub_82309030(ctx, base);
	// addi r3,r30,92
	ctx.r3.s64 = ctx.r30.s64 + 92;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r25,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r25.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r24,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r24.u32);
	// bl 0x82a12c20
	ctx.lr = 0x821DB17C;
	sub_82A12C20(ctx, base);
	// stw r22,116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 116, ctx.r22.u32);
	// stw r22,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r22.u32);
	// stw r22,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r22.u32);
	// b 0x821db190
	goto loc_821DB190;
loc_821DB18C:
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_821DB190:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// lbz r10,114(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 114);
	// lhz r4,116(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 116);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x821db1ac
	if (!cr6.eq) goto loc_821DB1AC;
	// li r27,1
	ctx.r27.s64 = 1;
loc_821DB1AC:
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lwz r3,32496(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32496);
	// bl 0x8227d8c8
	ctx.lr = 0x821DB1B8;
	sub_8227D8C8(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// rlwinm r10,r3,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0x3FC;
	// addi r29,r11,5524
	ctx.r29.s64 = ctx.r11.s64 + 5524;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r11,r10,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DB1D4;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DB1DC;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DB1E8;
	sub_821D98D0(ctx, base);
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// li r10,14018
	ctx.r10.s64 = 14018;
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// li r3,132
	ctx.r3.s64 = 132;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x821DB224;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821db25c
	if (cr0.eq) goto loc_821DB25C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82309030
	ctx.lr = 0x821DB234;
	sub_82309030(ctx, base);
	// addi r3,r30,92
	ctx.r3.s64 = ctx.r30.s64 + 92;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r25,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r25.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r24,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r24.u32);
	// bl 0x82a12c20
	ctx.lr = 0x821DB24C;
	sub_82A12C20(ctx, base);
	// stw r22,116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 116, ctx.r22.u32);
	// stw r22,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r22.u32);
	// stw r22,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r22.u32);
	// b 0x821db260
	goto loc_821DB260;
loc_821DB25C:
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_821DB260:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r27,2
	ctx.r27.s64 = 2;
	// lbz r10,114(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 114);
	// lhz r4,118(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 118);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x821db27c
	if (!cr6.eq) goto loc_821DB27C;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
loc_821DB27C:
	// lwz r3,32496(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32496);
	// bl 0x8227d8c8
	ctx.lr = 0x821DB284;
	sub_8227D8C8(ctx, base);
	// rlwinm r11,r3,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0x3FC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DB298;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DB2A0;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DB2AC;
	sub_821D98D0(ctx, base);
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DB2B8:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lwz r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// beq cr6,0x821db2f8
	if (cr6.eq) goto loc_821DB2F8;
loc_821DB2D8:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,44(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x821db34c
	if (cr6.eq) goto loc_821DB34C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x821db2d8
	if (!cr6.eq) goto loc_821DB2D8;
loc_821DB2F8:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_821DB2FC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dad9c
	if (!cr0.eq) goto loc_821DAD9C;
	// addi r4,r9,1
	ctx.r4.s64 = ctx.r9.s64 + 1;
	// stw r4,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r4.u32);
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bge cr6,0x821db354
	if (!cr6.lt) goto loc_821DB354;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f88f8
	ctx.lr = 0x821DB31C;
	sub_821F88F8(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DB334;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DB33C;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DB348;
	sub_821D98D0(ctx, base);
	// b 0x821dad9c
	goto loc_821DAD9C;
loc_821DB34C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821db2fc
	goto loc_821DB2FC;
loc_821DB354:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// stw r22,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r22.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DB364:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r9,100(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r9,114(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 114);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// add r10,r9,r23
	ctx.r10.u64 = ctx.r9.u64 + ctx.r23.u64;
	// beq cr6,0x821db3a0
	if (cr6.eq) goto loc_821DB3A0;
loc_821DB380:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r9,44(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 44);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x821db4a0
	if (cr6.eq) goto loc_821DB4A0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x821db380
	if (!cr6.eq) goto loc_821DB380;
loc_821DB3A0:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_821DB3A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dad9c
	if (!cr0.eq) goto loc_821DAD9C;
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DB3B8:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821db3d4
	if (!cr6.eq) goto loc_821DB3D4;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821db3d8
	if (cr6.eq) goto loc_821DB3D8;
loc_821DB3D4:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_821DB3D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dad9c
	if (cr0.eq) goto loc_821DAD9C;
	// lwz r29,31480(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r25,r22
	ctx.r25.u64 = ctx.r22.u64;
	// stw r22,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r22.u32);
	// stw r22,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r22.u32);
	// stw r22,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r22.u32);
	// lwz r30,144(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	// lwz r27,16(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// bl 0x821d5740
	ctx.lr = 0x821DB404;
	sub_821D5740(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d5740
	ctx.lr = 0x821DB40C;
	sub_821D5740(ctx, base);
	// lwz r31,36(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r30,40(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x821db438
	if (cr6.eq) goto loc_821DB438;
loc_821DB41C:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x828a3358
	ctx.lr = 0x821DB428;
	sub_828A3358(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x821db41c
	if (!cr6.eq) goto loc_821DB41C;
	// lwz r25,128(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
loc_821DB438:
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// addi r26,r29,64
	ctx.r26.s64 = ctx.r29.s64 + 64;
loc_821DB440:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821db4c8
	if (cr0.eq) goto loc_821DB4C8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821db550
	if (cr0.eq) goto loc_821DB550;
	// lwz r31,0(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821db4c8
	if (cr6.eq) goto loc_821DB4C8;
	// li r3,416
	ctx.r3.s64 = 416;
	// bl 0x821b0158
	ctx.lr = 0x821DB480;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821db4a8
	if (cr0.eq) goto loc_821DB4A8;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r30,14010
	ctx.r5.s64 = ctx.r30.s64 + 14010;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821d5858
	ctx.lr = 0x821DB498;
	sub_821D5858(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x821db4ac
	goto loc_821DB4AC;
loc_821DB4A0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821db3a4
	goto loc_821DB3A4;
loc_821DB4A8:
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
loc_821DB4AC:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x82225db0
	ctx.lr = 0x821DB4B8;
	sub_82225DB0(ctx, base);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,124(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 124);
	// bl 0x828a3358
	ctx.lr = 0x821DB4C8;
	sub_828A3358(ctx, base);
loc_821DB4C8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(ctx.r30.s32, 16, xer);
	// blt cr6,0x821db440
	if (cr6.lt) goto loc_821DB440;
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// addi r28,r29,124
	ctx.r28.s64 = ctx.r29.s64 + 124;
loc_821DB4DC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// srawi r10,r31,3
	xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r31.s32 >> 3;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x821db5a8
	if (!cr6.gt) goto loc_821DB5A8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x821db61c
	if (!cr6.gt) goto loc_821DB61C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x821db5a8
	if (cr6.eq) goto loc_821DB5A8;
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x821b0158
	ctx.lr = 0x821DB538;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821db55c
	if (cr0.eq) goto loc_821DB55C;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821f9a70
	ctx.lr = 0x821DB54C;
	sub_821F9A70(ctx, base);
	// b 0x821db560
	goto loc_821DB560;
loc_821DB550:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DB55C;
	sub_82A0F848(ctx, base);
loc_821DB55C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_821DB560:
	// srawi r11,r31,3
	xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 3;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// beq cr6,0x821db5a8
	if (cr6.eq) goto loc_821DB5A8;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r9,84(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r3.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r9,r9,0,11,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
loc_821DB5A8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,64
	cr6.compare<int32_t>(ctx.r31.s32, 64, xer);
	// blt cr6,0x821db4dc
	if (cr6.lt) goto loc_821DB4DC;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
loc_821DB5BC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x821db678
	if (!cr6.gt) goto loc_821DB678;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// ble cr6,0x821db704
	if (!cr6.gt) goto loc_821DB704;
	// lwzx r31,r29,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821db678
	if (cr6.eq) goto loc_821DB678;
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x821b0158
	ctx.lr = 0x821DB604;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821db628
	if (cr0.eq) goto loc_821DB628;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821f58c8
	ctx.lr = 0x821DB618;
	sub_821F58C8(ctx, base);
	// b 0x821db62c
	goto loc_821DB62C;
loc_821DB61C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DB628;
	sub_82A0F848(ctx, base);
loc_821DB628:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_821DB62C:
	// lwz r11,84(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821db664
	if (cr6.eq) goto loc_821DB664;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r9,84(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r3.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r9,r9,0,11,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
loc_821DB664:
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// lwz r3,128(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// bl 0x828a3358
	ctx.lr = 0x821DB678;
	sub_828A3358(ctx, base);
loc_821DB678:
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x821db5bc
	if (cr6.lt) goto loc_821DB5BC;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_821DB68C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// srawi r10,r30,2
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r30.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x821db774
	if (!cr6.gt) goto loc_821DB774;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x821db7fc
	if (!cr6.gt) goto loc_821DB7FC;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821db774
	if (cr6.eq) goto loc_821DB774;
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x821b0158
	ctx.lr = 0x821DB6EC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821db710
	if (cr0.eq) goto loc_821DB710;
	// addi r5,r30,64
	ctx.r5.s64 = ctx.r30.s64 + 64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821f9a70
	ctx.lr = 0x821DB700;
	sub_821F9A70(ctx, base);
	// b 0x821db714
	goto loc_821DB714;
loc_821DB704:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DB710;
	sub_82A0F848(ctx, base);
loc_821DB710:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_821DB714:
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// bgt cr6,0x821db724
	if (cr6.gt) goto loc_821DB724;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x821db734
	goto loc_821DB734;
loc_821DB724:
	// cmpwi cr6,r30,7
	cr6.compare<int32_t>(ctx.r30.s32, 7, xer);
	// li r11,9
	ctx.r11.s64 = 9;
	// ble cr6,0x821db734
	if (!cr6.gt) goto loc_821DB734;
	// li r11,10
	ctx.r11.s64 = 10;
loc_821DB734:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// beq cr6,0x821db774
	if (cr6.eq) goto loc_821DB774;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r9,84(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r3.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r9,r9,0,11,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
loc_821DB774:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,12
	cr6.compare<int32_t>(ctx.r30.s32, 12, xer);
	// blt cr6,0x821db68c
	if (cr6.lt) goto loc_821DB68C;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_821DB784:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// srawi r10,r30,2
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r30.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x821db844
	if (!cr6.gt) goto loc_821DB844;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x821db888
	if (!cr6.gt) goto loc_821DB888;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821db844
	if (cr6.eq) goto loc_821DB844;
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x821b0158
	ctx.lr = 0x821DB7E4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821db808
	if (cr0.eq) goto loc_821DB808;
	// addi r5,r30,76
	ctx.r5.s64 = ctx.r30.s64 + 76;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821f9a70
	ctx.lr = 0x821DB7F8;
	sub_821F9A70(ctx, base);
	// b 0x821db80c
	goto loc_821DB80C;
loc_821DB7FC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DB808;
	sub_82A0F848(ctx, base);
loc_821DB808:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_821DB80C:
	// lwz r11,48(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821db844
	if (cr6.eq) goto loc_821DB844;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r9,84(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r3.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r9,r9,0,11,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
loc_821DB844:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x821db784
	if (cr6.lt) goto loc_821DB784;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821db950
	if (cr0.eq) goto loc_821DB950;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821db894
	if (!cr0.eq) goto loc_821DB894;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DB888;
	sub_82A0F848(ctx, base);
loc_821DB888:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DB894;
	sub_82A0F848(ctx, base);
loc_821DB894:
	// lwz r31,0(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821db950
	if (cr6.eq) goto loc_821DB950;
	// li r3,416
	ctx.r3.s64 = 416;
	// bl 0x821b0158
	ctx.lr = 0x821DB8A8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821db8c8
	if (cr0.eq) goto loc_821DB8C8;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,14018
	ctx.r5.s64 = 14018;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821d5858
	ctx.lr = 0x821DB8C0;
	sub_821D5858(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821db8cc
	goto loc_821DB8CC;
loc_821DB8C8:
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_821DB8CC:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x828a3358
	ctx.lr = 0x821DB8DC;
	sub_828A3358(ctx, base);
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// addi r29,r27,52
	ctx.r29.s64 = ctx.r27.s64 + 52;
loc_821DB8E4:
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x821b0158
	ctx.lr = 0x821DB8EC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821db904
	if (cr0.eq) goto loc_821DB904;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821fa2e8
	ctx.lr = 0x821DB900;
	sub_821FA2E8(ctx, base);
	// b 0x821db908
	goto loc_821DB908;
loc_821DB904:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_821DB908:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821db940
	if (cr6.eq) goto loc_821DB940;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r9,84(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r3.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r9,r9,0,11,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
loc_821DB940:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x821db8e4
	if (cr6.lt) goto loc_821DB8E4;
loc_821DB950:
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lbz r10,188(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 188);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x821db9dc
	if (cr0.eq) goto loc_821DB9DC;
	// lwz r6,100(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
loc_821DB96C:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
loc_821DB970:
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r8,r5,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r5.s64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// blt cr6,0x821db99c
	if (cr6.lt) goto loc_821DB99C;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x821db9bc
	goto loc_821DB9BC;
loc_821DB99C:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x821db9f0
	if (!cr6.gt) goto loc_821DB9F0;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
loc_821DB9BC:
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// stwx r11,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r11.u32);
	// blt cr6,0x821db970
	if (cr6.lt) goto loc_821DB970;
	// addi r7,r7,8
	ctx.r7.s64 = ctx.r7.s64 + 8;
	// cmpwi cr6,r7,16
	cr6.compare<int32_t>(ctx.r7.s32, 16, xer);
	// blt cr6,0x821db96c
	if (cr6.lt) goto loc_821DB96C;
loc_821DB9DC:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x821dac7c
	if (cr6.eq) goto loc_821DAC7C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a10550
	ctx.lr = 0x821DB9EC;
	sub_82A10550(ctx, base);
	// b 0x821dac7c
	goto loc_821DAC7C;
loc_821DB9F0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DB9FC;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_821DB9FC"))) PPC_WEAK_FUNC(sub_821DB9FC);
PPC_FUNC_IMPL(__imp__sub_821DB9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821DBA00"))) PPC_WEAK_FUNC(sub_821DBA00);
PPC_FUNC_IMPL(__imp__sub_821DBA00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821DBA08;
	__savegprlr_26(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dba3c
	if (cr0.eq) goto loc_821DBA3C;
	// li r28,1
	ctx.r28.s64 = 1;
loc_821DBA3C:
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r9,140
	ctx.r9.s64 = 140;
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// cmpwi cr6,r4,217
	cr6.compare<int32_t>(ctx.r4.s32, 217, xer);
	// lbz r11,120(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 120);
	// lbz r10,121(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 121);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// subfc r11,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfze r5,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r5.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// blt cr6,0x821dba70
	if (cr6.lt) goto loc_821DBA70;
	// cmpwi cr6,r4,237
	cr6.compare<int32_t>(ctx.r4.s32, 237, xer);
	// blt cr6,0x821dbb00
	if (cr6.lt) goto loc_821DBB00;
loc_821DBA70:
	// cmpwi cr6,r4,89
	cr6.compare<int32_t>(ctx.r4.s32, 89, xer);
	// blt cr6,0x821dba80
	if (cr6.lt) goto loc_821DBA80;
loc_821DBA78:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821dc310
	goto loc_821DC310;
loc_821DBA80:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f4918
	ctx.lr = 0x821DBA88;
	sub_821F4918(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821dbaa0
	if (cr0.eq) goto loc_821DBAA0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821f4cc0
	ctx.lr = 0x821DBA98;
	sub_821F4CC0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821dbaa4
	if (!cr0.eq) goto loc_821DBAA4;
loc_821DBAA0:
	// li r28,1
	ctx.r28.s64 = 1;
loc_821DBAA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821f4918
	ctx.lr = 0x821DBAAC;
	sub_821F4918(ctx, base);
	// stw r3,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r3.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r30,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r30.u32);
	// bl 0x821f4918
	ctx.lr = 0x821DBABC;
	sub_821F4918(ctx, base);
	// stw r3,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821f4cc0
	ctx.lr = 0x821DBAC8;
	sub_821F4CC0(ctx, base);
	// stw r3,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f4cc0
	ctx.lr = 0x821DBAD4;
	sub_821F4CC0(ctx, base);
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821f4cc0
	ctx.lr = 0x821DBAE0;
	sub_821F4CC0(ctx, base);
	// stw r3,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821f5068
	ctx.lr = 0x821DBAEC;
	sub_821F5068(ctx, base);
	// stw r3,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f5068
	ctx.lr = 0x821DBAF8;
	sub_821F5068(ctx, base);
	// stw r3,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r3.u32);
	// b 0x821dbbfc
	goto loc_821DBBFC;
loc_821DBB00:
	// clrlwi. r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lis r11,1792
	ctx.r11.s64 = 117440512;
	// beq 0x821dbb14
	if (cr0.eq) goto loc_821DBB14;
	// ori r11,r11,3353
	ctx.r11.u64 = ctx.r11.u64 | 3353;
	// b 0x821dbb18
	goto loc_821DBB18;
loc_821DBB14:
	// ori r11,r11,3354
	ctx.r11.u64 = ctx.r11.u64 | 3354;
loc_821DBB18:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// addi r11,r4,14226
	ctx.r11.s64 = ctx.r4.s64 + 14226;
	// mulli r7,r11,372
	ctx.r7.s64 = ctx.r11.s64 * 372;
	// lwz r11,32512(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32512);
	// lwzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// cmpwi cr6,r10,50
	cr6.compare<int32_t>(ctx.r10.s32, 50, xer);
	// blt cr6,0x821dbb44
	if (cr6.lt) goto loc_821DBB44;
	// cmpwi cr6,r10,55
	cr6.compare<int32_t>(ctx.r10.s32, 55, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x821dbb48
	if (!cr6.gt) goto loc_821DBB48;
loc_821DBB44:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_821DBB48:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,1792
	ctx.r11.s64 = 117440512;
	// beq 0x821dbb5c
	if (cr0.eq) goto loc_821DBB5C;
	// ori r11,r11,3359
	ctx.r11.u64 = ctx.r11.u64 | 3359;
	// b 0x821dbb60
	goto loc_821DBB60;
loc_821DBB5C:
	// ori r11,r11,3357
	ctx.r11.u64 = ctx.r11.u64 | 3357;
loc_821DBB60:
	// lis r7,1792
	ctx.r7.s64 = 117440512;
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// ori r11,r7,3352
	ctx.r11.u64 = ctx.r7.u64 | 3352;
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// lis r11,1792
	ctx.r11.s64 = 117440512;
	// beq cr6,0x821dbb84
	if (cr6.eq) goto loc_821DBB84;
	// ori r11,r11,3348
	ctx.r11.u64 = ctx.r11.u64 | 3348;
	// b 0x821dbb88
	goto loc_821DBB88;
loc_821DBB84:
	// ori r11,r11,3349
	ctx.r11.u64 = ctx.r11.u64 | 3349;
loc_821DBB88:
	// lis r9,1792
	ctx.r9.s64 = 117440512;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// cmpwi cr6,r10,50
	cr6.compare<int32_t>(ctx.r10.s32, 50, xer);
	// ori r11,r9,3350
	ctx.r11.u64 = ctx.r9.u64 | 3350;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// blt cr6,0x821dbbac
	if (cr6.lt) goto loc_821DBBAC;
	// cmpwi cr6,r10,55
	cr6.compare<int32_t>(ctx.r10.s32, 55, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x821dbbb0
	if (!cr6.gt) goto loc_821DBBB0;
loc_821DBBAC:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_821DBBB0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,1792
	ctx.r11.s64 = 117440512;
	// beq 0x821dbbc4
	if (cr0.eq) goto loc_821DBBC4;
	// ori r11,r11,3358
	ctx.r11.u64 = ctx.r11.u64 | 3358;
	// b 0x821dbbc8
	goto loc_821DBBC8;
loc_821DBBC4:
	// ori r11,r11,3356
	ctx.r11.u64 = ctx.r11.u64 | 3356;
loc_821DBBC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// bl 0x821f5668
	ctx.lr = 0x821DBBD4;
	sub_821F5668(ctx, base);
	// rlwinm r11,r8,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r3,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r3.u32);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r10,r10,10024
	ctx.r10.s64 = ctx.r10.s64 + 10024;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,1792
	ctx.r9.s64 = 117440512;
	// ori r9,r9,3347
	ctx.r9.u64 = ctx.r9.u64 | 3347;
	// lwzx r29,r11,r10
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
loc_821DBBFC:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// bne cr6,0x821dbe54
	if (!cr6.eq) goto loc_821DBE54;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821dbda0
	if (cr6.lt) goto loc_821DBDA0;
	// beq cr6,0x821dbc24
	if (cr6.eq) goto loc_821DBC24;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821dbd74
	if (cr6.lt) goto loc_821DBD74;
	// b 0x821dc30c
	goto loc_821DC30C;
loc_821DBC24:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r8,r1,136
	ctx.r8.s64 = ctx.r1.s64 + 136;
	// lwz r9,64(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// beq cr6,0x821dbc64
	if (cr6.eq) goto loc_821DBC64;
loc_821DBC44:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,44(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x821dbd60
	if (cr6.eq) goto loc_821DBD60;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x821dbc44
	if (!cr6.eq) goto loc_821DBC44;
loc_821DBC64:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_821DBC68:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dc30c
	if (!cr0.eq) goto loc_821DC30C;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x821dbd68
	if (!cr6.lt) goto loc_821DBD68;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821d9200
	ctx.lr = 0x821DBC88;
	sub_821D9200(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x821d3410
	ctx.lr = 0x821DBC98;
	sub_821D3410(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// bl 0x821d3410
	ctx.lr = 0x821DBCB4;
	sub_821D3410(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DBCD0;
	sub_821D3888(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DBCEC;
	sub_821D3888(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r11.u32);
	// bl 0x821d3518
	ctx.lr = 0x821DBD08;
	sub_821D3518(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r11.u32);
	// bl 0x821d3518
	ctx.lr = 0x821DBD24;
	sub_821D3518(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DBD40;
	sub_821D3888(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stw r11,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DBD58;
	sub_821D3888(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x821dc0f8
	goto loc_821DC0F8;
loc_821DBD60:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821dbc68
	goto loc_821DBC68;
loc_821DBD68:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r26,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r26.u32);
loc_821DBD70:
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DBD74:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821dbd90
	if (!cr6.eq) goto loc_821DBD90;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821dbd94
	if (cr6.eq) goto loc_821DBD94;
loc_821DBD90:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_821DBD94:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dc30c
	if (cr0.eq) goto loc_821DC30C;
	// b 0x821dba78
	goto loc_821DBA78;
loc_821DBDA0:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// stw r26,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r26.u32);
	// bl 0x821d9200
	ctx.lr = 0x821DBDAC;
	sub_821D9200(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x821d3410
	ctx.lr = 0x821DBDBC;
	sub_821D3410(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// bl 0x821d3410
	ctx.lr = 0x821DBDD8;
	sub_821D3410(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DBDF4;
	sub_821D3888(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DBE10;
	sub_821D3888(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r11.u32);
	// bl 0x821d3518
	ctx.lr = 0x821DBE2C;
	sub_821D3518(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r11.u32);
	// bl 0x821d3518
	ctx.lr = 0x821DBE48;
	sub_821D3518(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x821dc264
	goto loc_821DC264;
loc_821DBE54:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821dc134
	if (cr6.lt) goto loc_821DC134;
	// beq cr6,0x821dbe7c
	if (cr6.eq) goto loc_821DBE7C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821dbf24
	if (cr6.lt) goto loc_821DBF24;
	// beq cr6,0x821dbfc0
	if (cr6.eq) goto loc_821DBFC0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x821dc128
	if (cr6.lt) goto loc_821DC128;
	// beq cr6,0x821dbd74
	if (cr6.eq) goto loc_821DBD74;
	// b 0x821dc30c
	goto loc_821DC30C;
loc_821DBE7C:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// lwz r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// beq cr6,0x821dbebc
	if (cr6.eq) goto loc_821DBEBC;
loc_821DBE9C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,44(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x821dbf10
	if (cr6.eq) goto loc_821DBF10;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x821dbe9c
	if (!cr6.eq) goto loc_821DBE9C;
loc_821DBEBC:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_821DBEC0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dc30c
	if (!cr0.eq) goto loc_821DC30C;
	// addi r4,r9,1
	ctx.r4.s64 = ctx.r9.s64 + 1;
	// stw r4,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r4.u32);
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x821dbf18
	if (!cr6.lt) goto loc_821DBF18;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821f88f8
	ctx.lr = 0x821DBEE0;
	sub_821F88F8(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
loc_821DBEE8:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DBEF8;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DBF00;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DBF0C;
	sub_821D98D0(ctx, base);
	// b 0x821dc30c
	goto loc_821DC30C;
loc_821DBF10:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821dbec0
	goto loc_821DBEC0;
loc_821DBF18:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r26,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r26.u32);
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DBF24:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// lwz r9,60(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// beq cr6,0x821dbf64
	if (cr6.eq) goto loc_821DBF64;
loc_821DBF44:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,44(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x821dbfa8
	if (cr6.eq) goto loc_821DBFA8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x821dbf44
	if (!cr6.eq) goto loc_821DBF44;
loc_821DBF64:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_821DBF68:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dc30c
	if (!cr0.eq) goto loc_821DC30C;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x821dbfb0
	if (!cr6.lt) goto loc_821DBFB0;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r26,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r26.u32);
	// stb r26,152(r1)
	PPC_STORE_U8(ctx.r1.u32 + 152, ctx.r26.u8);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821f7090
	ctx.lr = 0x821DBF9C;
	sub_821F7090(ctx, base);
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// b 0x821dbee8
	goto loc_821DBEE8;
loc_821DBFA8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821dbf68
	goto loc_821DBF68;
loc_821DBFB0:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// stw r26,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r26.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DBFC0:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r8,r1,136
	ctx.r8.s64 = ctx.r1.s64 + 136;
	// lwz r9,64(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// beq cr6,0x821dc000
	if (cr6.eq) goto loc_821DC000;
loc_821DBFE0:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,44(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x821dc110
	if (cr6.eq) goto loc_821DC110;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x821dbfe0
	if (!cr6.eq) goto loc_821DBFE0;
loc_821DC000:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_821DC004:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dc30c
	if (!cr0.eq) goto loc_821DC30C;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x821dc118
	if (!cr6.lt) goto loc_821DC118;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821d9200
	ctx.lr = 0x821DC024;
	sub_821D9200(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x821d3410
	ctx.lr = 0x821DC034;
	sub_821D3410(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// bl 0x821d3410
	ctx.lr = 0x821DC050;
	sub_821D3410(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DC06C;
	sub_821D3888(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DC088;
	sub_821D3888(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r11.u32);
	// bl 0x821d3518
	ctx.lr = 0x821DC0A4;
	sub_821D3518(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r11.u32);
	// bl 0x821d3518
	ctx.lr = 0x821DC0C0;
	sub_821D3518(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DC0DC;
	sub_821D3888(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stw r11,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DC0F4;
	sub_821D3888(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_821DC0F8:
	// stw r11,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r11.u32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821f8248
	ctx.lr = 0x821DC104;
	sub_821F8248(ctx, base);
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// addi r10,r1,136
	ctx.r10.s64 = ctx.r1.s64 + 136;
	// b 0x821dbee8
	goto loc_821DBEE8;
loc_821DC110:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821dc004
	goto loc_821DC004;
loc_821DC118:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// stw r26,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r26.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DC128:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x821dbd70
	goto loc_821DBD70;
loc_821DC134:
	// stw r26,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821f88f8
	ctx.lr = 0x821DC144;
	sub_821F88F8(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DC15C;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DC164;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DC170;
	sub_821D98D0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r26,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r26.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stb r26,152(r1)
	PPC_STORE_U8(ctx.r1.u32 + 152, ctx.r26.u8);
	// stw r26,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r26.u32);
	// bl 0x821f7090
	ctx.lr = 0x821DC190;
	sub_821F7090(ctx, base);
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DC1A8;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DC1B0;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DC1BC;
	sub_821D98D0(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// stw r26,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r26.u32);
	// bl 0x821d9200
	ctx.lr = 0x821DC1C8;
	sub_821D9200(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x821d3410
	ctx.lr = 0x821DC1D8;
	sub_821D3410(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// bl 0x821d3410
	ctx.lr = 0x821DC1F4;
	sub_821D3410(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DC210;
	sub_821D3888(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DC22C;
	sub_821D3888(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r11.u32);
	// bl 0x821d3518
	ctx.lr = 0x821DC248;
	sub_821D3518(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stw r11,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r11.u32);
	// bl 0x821d3518
	ctx.lr = 0x821DC260;
	sub_821D3518(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_821DC264:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// stw r11,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DC278;
	sub_821D3888(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// bl 0x821d3888
	ctx.lr = 0x821DC290;
	sub_821D3888(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// stw r11,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r11.u32);
	// bl 0x821f8248
	ctx.lr = 0x821DC2A0;
	sub_821F8248(ctx, base);
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// addi r10,r1,136
	ctx.r10.s64 = ctx.r1.s64 + 136;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DC2B8;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DC2C0;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DC2CC;
	sub_821D98D0(ctx, base);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dc300
	if (cr0.eq) goto loc_821DC300;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DC2E0;
	sub_821F72D0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DC2EC;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DC2F4;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DC300;
	sub_821D98D0(ctx, base);
loc_821DC300:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DC30C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DC310:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DC318"))) PPC_WEAK_FUNC(sub_821DC318);
PPC_FUNC_IMPL(__imp__sub_821DC318) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x821DC320;
	__savegprlr_14(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// stw r6,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r6.u32);
	// mr r21,r6
	ctx.r21.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821dc37c
	if (cr6.lt) goto loc_821DC37C;
	// bne cr6,0x821dd000
	if (!cr6.eq) goto loc_821DD000;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821dc364
	if (!cr6.eq) goto loc_821DC364;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821dc368
	if (cr6.eq) goto loc_821DC368;
loc_821DC364:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_821DC368:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dd000
	if (cr0.eq) goto loc_821DD000;
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r30,32(r24)
	PPC_STORE_U16(ctx.r24.u32 + 32, ctx.r30.u16);
	// b 0x821dd004
	goto loc_821DD004;
loc_821DC37C:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dce74
	if (cr0.eq) goto loc_821DCE74;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DC390;
	sub_821F72D0(ctx, base);
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
	// mulli r19,r17,372
	ctx.r19.s64 = ctx.r17.s64 * 372;
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// lis r10,80
	ctx.r10.s64 = 5242880;
	// add r11,r19,r11
	ctx.r11.u64 = ctx.r19.u64 + ctx.r11.u64;
	// ori r10,r10,49196
	ctx.r10.u64 = ctx.r10.u64 | 49196;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// clrlwi r11,r11,8
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFFFF;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// blt cr6,0x821dc3c0
	if (cr6.lt) goto loc_821DC3C0;
	// addi r11,r11,-37
	ctx.r11.s64 = ctx.r11.s64 + -37;
loc_821DC3C0:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// blt cr6,0x821dc3d4
	if (cr6.lt) goto loc_821DC3D4;
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// ori r4,r4,588
	ctx.r4.u64 = ctx.r4.u64 | 588;
	// b 0x821dc3e4
	goto loc_821DC3E4;
loc_821DC3D4:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,9200
	ctx.r10.s64 = ctx.r10.s64 + 9200;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_821DC3E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DC3EC;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DC3F4;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DC400;
	sub_821D98D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DC40C;
	sub_821F72D0(ctx, base);
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// lis r10,80
	ctx.r10.s64 = 5242880;
	// add r11,r19,r11
	ctx.r11.u64 = ctx.r19.u64 + ctx.r11.u64;
	// ori r18,r10,49200
	ctx.r18.u64 = ctx.r10.u64 | 49200;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwzx r11,r11,r18
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r18.u32);
	// addis r4,r11,2048
	ctx.r4.s64 = ctx.r11.s64 + 134217728;
	// addi r4,r4,14
	ctx.r4.s64 = ctx.r4.s64 + 14;
	// bl 0x823091a0
	ctx.lr = 0x821DC430;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DC438;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DC444;
	sub_821D98D0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r8,80
	ctx.r8.s64 = 5242880;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// li r14,1
	ctx.r14.s64 = 1;
	// ori r16,r8,49336
	ctx.r16.u64 = ctx.r8.u64 | 49336;
	// li r15,2
	ctx.r15.s64 = 2;
	// addi r25,r11,9324
	ctx.r25.s64 = ctx.r11.s64 + 9324;
	// addi r26,r10,10460
	ctx.r26.s64 = ctx.r10.s64 + 10460;
	// addi r20,r9,9128
	ctx.r20.s64 = ctx.r9.s64 + 9128;
loc_821DC474:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq cr6,0x821dc5cc
	if (cr6.eq) goto loc_821DC5CC;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// beq cr6,0x821dc5cc
	if (cr6.eq) goto loc_821DC5CC;
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// add r11,r19,r11
	ctx.r11.u64 = ctx.r19.u64 + ctx.r11.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lbzx r11,r11,r16
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r16.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821dc5cc
	if (cr0.eq) goto loc_821DC5CC;
	// mulli r11,r17,93
	ctx.r11.s64 = ctx.r17.s64 * 93;
	// lwz r10,32512(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addis r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 1310720;
	// addi r11,r11,12335
	ctx.r11.s64 = ctx.r11.s64 + 12335;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lbzx r11,r28,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dc538
	if (cr0.eq) goto loc_821DC538;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x821DC4C8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821dc528
	if (cr0.eq) goto loc_821DC528;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// li r29,24000
	ctx.r29.s64 = 24000;
	// beq cr6,0x821dc4e0
	if (cr6.eq) goto loc_821DC4E0;
	// li r29,24010
	ctx.r29.s64 = 24010;
loc_821DC4E0:
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// clrlwi r28,r11,8
	ctx.r28.u64 = ctx.r11.u32 & 0xFFFFFF;
	// bl 0x821e1ed0
	ctx.lr = 0x821DC4F0;
	sub_821E1ED0(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82369940
	ctx.lr = 0x821DC50C;
	sub_82369940(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// stw r29,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r29.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r22,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r22.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r20,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r20.u32);
	// b 0x821dc52c
	goto loc_821DC52C;
loc_821DC528:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_821DC52C:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d9988
	ctx.lr = 0x821DC534;
	sub_821D9988(ctx, base);
	// b 0x821dc5cc
	goto loc_821DC5CC;
loc_821DC538:
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// li r29,24000
	ctx.r29.s64 = 24000;
	// beq cr6,0x821dc548
	if (cr6.eq) goto loc_821DC548;
	// li r29,24010
	ctx.r29.s64 = 24010;
loc_821DC548:
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0158
	ctx.lr = 0x821DC550;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821dc584
	if (cr0.eq) goto loc_821DC584;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x821DC560;
	sub_82309030(ctx, base);
	// stw r15,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r15.u32);
	// stw r14,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r14.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stb r14,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r14.u8);
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
	// stw r29,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r29.u32);
	// b 0x821dc588
	goto loc_821DC588;
loc_821DC584:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_821DC588:
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// clrlwi r11,r11,8
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFFFF;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// blt cr6,0x821dc5a8
	if (cr6.lt) goto loc_821DC5A8;
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// ori r4,r4,521
	ctx.r4.u64 = ctx.r4.u64 | 521;
	// b 0x821dc5b0
	goto loc_821DC5B0;
loc_821DC5A8:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r25
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
loc_821DC5B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DC5B8;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DC5C0;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DC5CC;
	sub_821D98D0(ctx, base);
loc_821DC5CC:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(ctx.r27.s32, 4, xer);
	// blt cr6,0x821dc474
	if (cr6.lt) goto loc_821DC474;
	// li r11,18
	ctx.r11.s64 = 18;
	// li r8,21000
	ctx.r8.s64 = 21000;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// li r6,21400
	ctx.r6.s64 = 21400;
	// stw r11,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// li r5,21600
	ctx.r5.s64 = 21600;
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
	// li r11,22260
	ctx.r11.s64 = 22260;
	// stw r8,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r8.u32);
	// li r8,22220
	ctx.r8.s64 = 22220;
	// li r4,22240
	ctx.r4.s64 = 22240;
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// stw r6,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r6.u32);
	// li r11,22201
	ctx.r11.s64 = 22201;
	// stw r8,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r8.u32);
	// li r6,22261
	ctx.r6.s64 = 22261;
	// lwz r10,31408(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31408);
	// li r8,22242
	ctx.r8.s64 = 22242;
	// stw r5,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r5.u32);
	// li r5,22221
	ctx.r5.s64 = 22221;
	// stw r4,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r4.u32);
	// li r4,22262
	ctx.r4.s64 = 22262;
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// li r11,22222
	ctx.r11.s64 = 22222;
	// stw r6,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r6.u32);
	// li r6,22202
	ctx.r6.s64 = 22202;
	// stw r8,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r8.u32);
	// li r8,22263
	ctx.r8.s64 = 22263;
	// stw r5,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r5.u32);
	// li r9,19
	ctx.r9.s64 = 19;
	// stw r4,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r4.u32);
	// li r7,21200
	ctx.r7.s64 = 21200;
	// li r5,22243
	ctx.r5.s64 = 22243;
	// lwz r10,128(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 128);
	// li r4,22203
	ctx.r4.s64 = 22203;
	// stw r11,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r11.u32);
	// stw r6,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r6.u32);
	// li r11,23040
	ctx.r11.s64 = 23040;
	// stw r8,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r8.u32);
	// li r6,22223
	ctx.r6.s64 = 22223;
	// stw r7,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r7.u32);
	// li r8,23080
	ctx.r8.s64 = 23080;
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// addi r7,r10,-32
	ctx.r7.s64 = ctx.r10.s64 + -32;
	// stw r5,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r5.u32);
	// li r5,23020
	ctx.r5.s64 = 23020;
	// stw r4,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r4.u32);
	// li r4,23060
	ctx.r4.s64 = 23060;
	// stw r9,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r9.u32);
	// li r9,23041
	ctx.r9.s64 = 23041;
	// stw r11,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r11.u32);
	// li r11,23021
	ctx.r11.s64 = 23021;
	// stw r6,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r6.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// stw r8,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r8.u32);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r8,23061
	ctx.r8.s64 = 23061;
	// stw r5,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r5.u32);
	// stw r4,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r4.u32);
	// li r3,22200
	ctx.r3.s64 = 22200;
	// stw r9,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r9.u32);
	// li r31,22241
	ctx.r31.s64 = 22241;
	// addi r10,r10,-33
	ctx.r10.s64 = ctx.r10.s64 + -33;
	// stw r11,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r11.u32);
	// li r5,23081
	ctx.r5.s64 = 23081;
	// stw r6,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r6.u32);
	// li r4,21
	ctx.r4.s64 = 21;
	// stw r8,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r8.u32);
	// li r9,22000
	ctx.r9.s64 = 22000;
	// stw r3,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r3.u32);
	// rlwinm. r11,r7,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r31.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// stw r5,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r5.u32);
	// li r8,22010
	ctx.r8.s64 = 22010;
	// stw r4,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r4.u32);
	// li r7,22020
	ctx.r7.s64 = 22020;
	// stw r9,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r9.u32);
	// li r6,22030
	ctx.r6.s64 = 22030;
	// stw r8,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r8.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stw r7,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r7.u32);
	// mr r22,r11
	ctx.r22.u64 = ctx.r11.u64;
	// stw r6,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r6.u32);
	// bne 0x821dc73c
	if (!cr0.eq) goto loc_821DC73C;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dc748
	if (cr0.eq) goto loc_821DC748;
loc_821DC73C:
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(ctx.r21.s32, 0, xer);
	// mr r10,r14
	ctx.r10.u64 = ctx.r14.u64;
	// beq cr6,0x821dc74c
	if (cr6.eq) goto loc_821DC74C;
loc_821DC748:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_821DC74C:
	// lis r9,2048
	ctx.r9.s64 = 134217728;
	// stb r30,115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 115, ctx.r30.u8);
	// lis r8,2048
	ctx.r8.s64 = 134217728;
	// ori r9,r9,496
	ctx.r9.u64 = ctx.r9.u64 | 496;
	// ori r8,r8,494
	ctx.r8.u64 = ctx.r8.u64 | 494;
	// lis r7,2048
	ctx.r7.s64 = 134217728;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lis r6,2048
	ctx.r6.s64 = 134217728;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lis r5,2048
	ctx.r5.s64 = 134217728;
	// ori r7,r7,495
	ctx.r7.u64 = ctx.r7.u64 | 495;
	// ori r9,r6,497
	ctx.r9.u64 = ctx.r6.u64 | 497;
	// ori r8,r5,506
	ctx.r8.u64 = ctx.r5.u64 | 506;
	// stw r7,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lis r3,2048
	ctx.r3.s64 = 134217728;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// lis r31,2048
	ctx.r31.s64 = 134217728;
	// li r11,255
	ctx.r11.s64 = 255;
	// ori r7,r4,504
	ctx.r7.u64 = ctx.r4.u64 | 504;
	// ori r9,r3,505
	ctx.r9.u64 = ctx.r3.u64 | 505;
	// stb r11,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r11.u8);
	// ori r8,r31,507
	ctx.r8.u64 = ctx.r31.u64 | 507;
	// stb r11,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r11.u8);
	// clrlwi r25,r10,24
	ctx.r25.u64 = ctx.r10.u32 & 0xFF;
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// li r26,296
	ctx.r26.s64 = 296;
	// stb r11,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r11.u8);
	// lis r21,-31920
	ctx.r21.s64 = -2091909120;
loc_821DC7D0:
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_821DC7D4:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x821dc8bc
	if (cr6.eq) goto loc_821DC8BC;
	// mulli r11,r28,20
	ctx.r11.s64 = ctx.r28.s64 * 20;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// bne cr6,0x821dc888
	if (!cr6.eq) goto loc_821DC888;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x821DC7F8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821dc818
	if (cr0.eq) goto loc_821DC818;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821d07f8
	ctx.lr = 0x821DC810;
	sub_821D07F8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x821dc81c
	goto loc_821DC81C;
loc_821DC818:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_821DC81C:
	// mulli r11,r28,5
	ctx.r11.s64 = ctx.r28.s64 * 5;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r9,r1,132
	ctx.r9.s64 = ctx.r1.s64 + 132;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// sth r11,24(r31)
	PPC_STORE_U16(ctx.r31.u32 + 24, ctx.r11.u16);
	// bctrl 
	ctx.lr = 0x821DC854;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1024
	ctx.r11.s64 = 1024;
	// stw r14,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r14.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,60(r31)
	PPC_STORE_U16(ctx.r31.u32 + 60, ctx.r11.u16);
	// bl 0x82243b30
	ctx.lr = 0x821DC868;
	sub_82243B30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243d78
	ctx.lr = 0x821DC870;
	sub_82243D78(ctx, base);
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x821f04e8
	ctx.lr = 0x821DC884;
	sub_821F04E8(ctx, base);
	// b 0x821dca70
	goto loc_821DCA70;
loc_821DC888:
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// bne cr6,0x821dc8bc
	if (!cr6.eq) goto loc_821DC8BC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DC89C;
	sub_821F72D0(ctx, base);
	// cntlzw r11,r22
	ctx.r11.u64 = ctx.r22.u32 == 0 ? 32 : __builtin_clz(ctx.r22.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,29,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x821dca54
	goto loc_821DCA54;
loc_821DC8BC:
	// lwz r10,32512(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(ctx.r28.u32, 7, xer);
	// add r10,r19,r10
	ctx.r10.u64 = ctx.r19.u64 + ctx.r10.u64;
	// addis r10,r10,81
	ctx.r10.s64 = ctx.r10.s64 + 5308416;
	// addi r10,r10,-16544
	ctx.r10.s64 = ctx.r10.s64 + -16544;
	// bgt cr6,0x821dc950
	if (cr6.gt) goto loc_821DC950;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bdzf 4*cr6+eq,0x821dc904
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DC904;
	// bdzf 4*cr6+eq,0x821dc910
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DC910;
	// bdzf 4*cr6+eq,0x821dc918
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DC918;
	// bdzf 4*cr6+eq,0x821dc924
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DC924;
	// bdzf 4*cr6+eq,0x821dc930
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DC930;
	// bdzf 4*cr6+eq,0x821dc93c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DC93C;
	// bne cr6,0x821dc948
	if (!cr6.eq) goto loc_821DC948;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x821dc954
	goto loc_821DC954;
loc_821DC904:
	// add r11,r26,r10
	ctx.r11.u64 = ctx.r26.u64 + ctx.r10.u64;
	// lwz r11,-16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16);
	// b 0x821dc950
	goto loc_821DC950;
loc_821DC910:
	// lwzx r11,r26,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r10.u32);
	// b 0x821dc950
	goto loc_821DC950;
loc_821DC918:
	// add r11,r26,r10
	ctx.r11.u64 = ctx.r26.u64 + ctx.r10.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x821dc950
	goto loc_821DC950;
loc_821DC924:
	// add r11,r26,r10
	ctx.r11.u64 = ctx.r26.u64 + ctx.r10.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x821dc950
	goto loc_821DC950;
loc_821DC930:
	// add r11,r26,r10
	ctx.r11.u64 = ctx.r26.u64 + ctx.r10.u64;
	// lwz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -48);
	// b 0x821dc950
	goto loc_821DC950;
loc_821DC93C:
	// add r11,r26,r10
	ctx.r11.u64 = ctx.r26.u64 + ctx.r10.u64;
	// lwz r11,-32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32);
	// b 0x821dc950
	goto loc_821DC950;
loc_821DC948:
	// add r11,r26,r10
	ctx.r11.u64 = ctx.r26.u64 + ctx.r10.u64;
	// lwz r11,-64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -64);
loc_821DC950:
	// rlwinm r11,r11,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
loc_821DC954:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dca2c
	if (cr0.eq) goto loc_821DCA2C;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x821dc9a8
	if (!cr6.gt) goto loc_821DC9A8;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// ble cr6,0x821dc9a0
	if (!cr6.gt) goto loc_821DC9A0;
	// cmpwi cr6,r28,5
	cr6.compare<int32_t>(ctx.r28.s32, 5, xer);
	// beq cr6,0x821dc998
	if (cr6.eq) goto loc_821DC998;
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// beq cr6,0x821dc990
	if (cr6.eq) goto loc_821DC990;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// bne cr6,0x821dc9a8
	if (!cr6.eq) goto loc_821DC9A8;
	// bl 0x821e2128
	ctx.lr = 0x821DC98C;
	sub_821E2128(ctx, base);
	// b 0x821dc9a4
	goto loc_821DC9A4;
loc_821DC990:
	// bl 0x821e2090
	ctx.lr = 0x821DC994;
	sub_821E2090(ctx, base);
	// b 0x821dc9a4
	goto loc_821DC9A4;
loc_821DC998:
	// bl 0x821e2000
	ctx.lr = 0x821DC99C;
	sub_821E2000(ctx, base);
	// b 0x821dc9a4
	goto loc_821DC9A4;
loc_821DC9A0:
	// bl 0x821e1f68
	ctx.lr = 0x821DC9A4;
	sub_821E1F68(ctx, base);
loc_821DC9A4:
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_821DC9A8:
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x821DC9B0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821dca1c
	if (cr0.eq) goto loc_821DCA1C;
	// mulli r11,r28,20
	ctx.r11.s64 = ctx.r28.s64 * 20;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwzx r14,r11,r10
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x821ec670
	ctx.lr = 0x821DC9D8;
	sub_821EC670(ctx, base);
	// clrlwi r5,r3,8
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFFFF;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82369940
	ctx.lr = 0x821DC9EC;
	sub_82369940(ctx, base);
	// mulli r11,r28,5
	ctx.r11.s64 = ctx.r28.s64 * 5;
	// stw r14,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r14.u32);
	// stw r29,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r29.u32);
	// stw r20,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r20.u32);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r10,r1,132
	ctx.r10.s64 = ctx.r1.s64 + 132;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r14,1
	ctx.r14.s64 = 1;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// b 0x821dca20
	goto loc_821DCA20;
loc_821DCA1C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_821DCA20:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d9988
	ctx.lr = 0x821DCA28;
	sub_821D9988(ctx, base);
	// b 0x821dca70
	goto loc_821DCA70;
loc_821DCA2C:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DCA38;
	sub_821F72D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821ec670
	ctx.lr = 0x821DCA4C;
	sub_821EC670(ctx, base);
	// bl 0x821f55d8
	ctx.lr = 0x821DCA50;
	sub_821F55D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_821DCA54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCA5C;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCA64;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCA70;
	sub_821D98D0(ctx, base);
loc_821DCA70:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,8
	cr6.compare<int32_t>(ctx.r28.s32, 8, xer);
	// blt cr6,0x821dc7d4
	if (cr6.lt) goto loc_821DC7D4;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r26,312
	cr6.compare<int32_t>(ctx.r26.s32, 312, xer);
	// blt cr6,0x821dc7d0
	if (cr6.lt) goto loc_821DC7D0;
	// stw r15,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r15.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r30,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r30.u8);
	// bl 0x821f7090
	ctx.lr = 0x821DCAA4;
	sub_821F7090(ctx, base);
	// addi r10,r17,14226
	ctx.r10.s64 = ctx.r17.s64 + 14226;
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mulli r10,r10,372
	ctx.r10.s64 = ctx.r10.s64 * 372;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// blt cr6,0x821dcac4
	if (cr6.lt) goto loc_821DCAC4;
	// addi r11,r11,-37
	ctx.r11.s64 = ctx.r11.s64 + -37;
loc_821DCAC4:
	// addis r4,r11,2048
	ctx.r4.s64 = ctx.r11.s64 + 134217728;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,550
	ctx.r4.s64 = ctx.r4.s64 + 550;
	// bl 0x823091a0
	ctx.lr = 0x821DCAD4;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCADC;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCAE8;
	sub_821D98D0(ctx, base);
	// stw r15,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r15.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stb r30,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r30.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821DCB00;
	sub_821F7090(ctx, base);
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// add r11,r19,r11
	ctx.r11.u64 = ctx.r19.u64 + ctx.r11.u64;
	// lwzx r11,r11,r18
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r18.u32);
	// addis r4,r11,2048
	ctx.r4.s64 = ctx.r11.s64 + 134217728;
	// addi r4,r4,6
	ctx.r4.s64 = ctx.r4.s64 + 6;
	// bl 0x823091a0
	ctx.lr = 0x821DCB1C;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCB24;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCB30;
	sub_821D98D0(ctx, base);
	// lwz r26,492(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 492);
	// stw r15,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r15.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// stb r30,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r30.u8);
	// bne cr6,0x821dcbc4
	if (!cr6.eq) goto loc_821DCBC4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r28,r11,9384
	ctx.r28.s64 = ctx.r11.s64 + 9384;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_821DCB58:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x821dcbac
	if (cr6.eq) goto loc_821DCBAC;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x821dcbac
	if (cr6.eq) goto loc_821DCBAC;
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// add r10,r19,r31
	ctx.r10.u64 = ctx.r19.u64 + ctx.r31.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzx r11,r11,r16
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r16.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821dcbac
	if (cr0.eq) goto loc_821DCBAC;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821DCB8C;
	sub_821F7090(ctx, base);
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCB98;
	sub_823091A0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCBA0;
	sub_823092B0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCBAC;
	sub_821D98D0(ctx, base);
loc_821DCBAC:
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r11,r28,16
	ctx.r11.s64 = ctx.r28.s64 + 16;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x821dcb58
	if (cr6.lt) goto loc_821DCB58;
	// b 0x821dcbf4
	goto loc_821DCBF4;
loc_821DCBC4:
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821DCBD0;
	sub_821F7090(ctx, base);
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r4,r4,512
	ctx.r4.u64 = ctx.r4.u64 | 512;
	// bl 0x823091a0
	ctx.lr = 0x821DCBE0;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCBE8;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCBF4;
	sub_821D98D0(ctx, base);
loc_821DCBF4:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r15,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r15.u32);
	// lis r10,20
	ctx.r10.s64 = 1310720;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// mulli r9,r17,93
	ctx.r9.s64 = ctx.r17.s64 * 93;
	// stb r30,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r30.u8);
	// ori r25,r10,12302
	ctx.r25.u64 = ctx.r10.u64 | 12302;
	// addi r28,r11,9808
	ctx.r28.s64 = ctx.r11.s64 + 9808;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// add r27,r9,r25
	ctx.r27.u64 = ctx.r9.u64 + ctx.r25.u64;
loc_821DCC20:
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821DCC2C;
	sub_821F7090(ctx, base);
	// add r10,r29,r27
	ctx.r10.u64 = ctx.r29.u64 + ctx.r27.u64;
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCC50;
	sub_823091A0(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCC58;
	sub_823092B0(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCC64;
	sub_821D98D0(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r28,16
	ctx.r11.s64 = ctx.r28.s64 + 16;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x821dcc20
	if (cr6.lt) goto loc_821DCC20;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bne cr6,0x821dcce4
	if (!cr6.eq) goto loc_821DCCE4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// addi r28,r11,9824
	ctx.r28.s64 = ctx.r11.s64 + 9824;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_821DCC90:
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821DCC9C;
	sub_821F7090(ctx, base);
	// add r10,r29,r27
	ctx.r10.u64 = ctx.r29.u64 + ctx.r27.u64;
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCCBC;
	sub_823091A0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCCC4;
	sub_823092B0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCCD0;
	sub_821D98D0(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r28,16
	ctx.r11.s64 = ctx.r28.s64 + 16;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x821dcc90
	if (cr6.lt) goto loc_821DCC90;
loc_821DCCE4:
	// li r10,9
	ctx.r10.s64 = 9;
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// lwz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// bl 0x821f7fb8
	ctx.lr = 0x821DCD00;
	sub_821F7FB8(ctx, base);
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// bl 0x823091a0
	ctx.lr = 0x821DCD10;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCD18;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCD24;
	sub_821D98D0(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,15
	ctx.r10.s64 = 15;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r26,r11,9960
	ctx.r26.s64 = ctx.r11.s64 + 9960;
loc_821DCD54:
	// add r8,r29,r27
	ctx.r8.u64 = ctx.r29.u64 + ctx.r27.u64;
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// lwz r10,32512(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r31,r26
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// add r3,r31,r9
	ctx.r3.u64 = ctx.r31.u64 + ctx.r9.u64;
	// lwz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwzx r11,r7,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// add r28,r11,r8
	ctx.r28.u64 = ctx.r11.u64 + ctx.r8.u64;
	// bl 0x821f7fb8
	ctx.lr = 0x821DCD84;
	sub_821F7FB8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCD90;
	sub_823091A0(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCD98;
	sub_823092B0(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCDA4;
	sub_821D98D0(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r31,16
	cr6.compare<int32_t>(ctx.r31.s32, 16, xer);
	// blt cr6,0x821dcd54
	if (cr6.lt) goto loc_821DCD54;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r14,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r14.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r15,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r15.u32);
	// addi r28,r11,9976
	ctx.r28.s64 = ctx.r11.s64 + 9976;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
loc_821DCDFC:
	// lwz r9,100(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 100);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,31480(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 31480);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r10,32512(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r9,108(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 108);
	// lwz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mulli r9,r9,93
	ctx.r9.s64 = ctx.r9.s64 * 93;
	// add r11,r9,r30
	ctx.r11.u64 = ctx.r9.u64 + ctx.r30.u64;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// add r27,r11,r8
	ctx.r27.u64 = ctx.r11.u64 + ctx.r8.u64;
	// bl 0x821f7fb8
	ctx.lr = 0x821DCE38;
	sub_821F7FB8(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCE44;
	sub_823091A0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCE4C;
	sub_823092B0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCE58;
	sub_821D98D0(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r28,16
	ctx.r11.s64 = ctx.r28.s64 + 16;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x821dcdfc
	if (cr6.lt) goto loc_821DCDFC;
	// b 0x821dcff4
	goto loc_821DCFF4;
loc_821DCE74:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// mulli r29,r17,192
	ctx.r29.s64 = ctx.r17.s64 * 192;
	// addi r31,r11,-10592
	ctx.r31.s64 = ctx.r11.s64 + -10592;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// lwzx r30,r29,r31
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// lwzx r28,r29,r11
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// b 0x821dcec0
	goto loc_821DCEC0;
loc_821DCE90:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DCE9C;
	sub_821F72D0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCEA8;
	sub_823091A0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCEB0;
	sub_823092B0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCEBC;
	sub_821D98D0(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_821DCEC0:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// ble cr6,0x821dce90
	if (!cr6.gt) goto loc_821DCE90;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stb r30,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r30.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r28,r29,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// bl 0x821f7090
	ctx.lr = 0x821DCEF0;
	sub_821F7090(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCEFC;
	sub_823091A0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCF04;
	sub_823092B0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCF10;
	sub_821D98D0(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// li r9,28
	ctx.r9.s64 = 28;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// addi r10,r31,12
	ctx.r10.s64 = ctx.r31.s64 + 12;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,31480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31480);
	// lwzx r28,r29,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// lwz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// bl 0x821f7fb8
	ctx.lr = 0x821DCF4C;
	sub_821F7FB8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCF58;
	sub_823091A0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCF60;
	sub_823092B0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCF6C;
	sub_821D98D0(ctx, base);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// lwzx r31,r29,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821dcfa8
	if (cr6.eq) goto loc_821DCFA8;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DCF88;
	sub_821F72D0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCF94;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCF9C;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCFA8;
	sub_821D98D0(ctx, base);
loc_821DCFA8:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821f4828
	ctx.lr = 0x821DCFB0;
	sub_821F4828(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821dcff4
	if (cr0.eq) goto loc_821DCFF4;
	// lwz r11,31480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31480);
	// li r4,11660
	ctx.r4.s64 = 11660;
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x821f05e0
	ctx.lr = 0x821DCFC8;
	sub_821F05E0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DCFD4;
	sub_821F72D0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DCFE0;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DCFE8;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DCFF4;
	sub_821D98D0(ctx, base);
loc_821DCFF4:
	// lhz r11,32(r24)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r24.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r24)
	PPC_STORE_U16(ctx.r24.u32 + 32, ctx.r11.u16);
loc_821DD000:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DD004:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DD00C"))) PPC_WEAK_FUNC(sub_821DD00C);
PPC_FUNC_IMPL(__imp__sub_821DD00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821DD010"))) PPC_WEAK_FUNC(sub_821DD010);
PPC_FUNC_IMPL(__imp__sub_821DD010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x821DD018;
	__savegprlr_15(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821dd078
	if (cr6.lt) goto loc_821DD078;
	// bne cr6,0x821dd4f8
	if (!cr6.eq) goto loc_821DD4F8;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r17,0
	ctx.r17.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821dd060
	if (!cr6.eq) goto loc_821DD060;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821dd064
	if (cr6.eq) goto loc_821DD064;
loc_821DD060:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_821DD064:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dd4f8
	if (cr0.eq) goto loc_821DD4F8;
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r17,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r17.u16);
	// b 0x821dd4fc
	goto loc_821DD4FC;
loc_821DD078:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dd3b8
	if (cr0.eq) goto loc_821DD3B8;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DD08C;
	sub_821F72D0(ctx, base);
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// add r25,r11,r29
	ctx.r25.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r11,r10,9424
	ctx.r11.s64 = ctx.r10.s64 + 9424;
	// rlwinm r30,r25,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DD0AC;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD0B4;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD0C0;
	sub_821D98D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DD0CC;
	sub_821F72D0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,9176
	ctx.r11.s64 = ctx.r11.s64 + 9176;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DD0E0;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD0E8;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD0F4;
	sub_821D98D0(ctx, base);
	// li r17,0
	ctx.r17.s64 = 0;
	// li r16,2
	ctx.r16.s64 = 2;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// beq cr6,0x821dd198
	if (cr6.eq) goto loc_821DD198;
	// stw r16,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r16.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r17,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r17.u8);
	// bl 0x821f7090
	ctx.lr = 0x821DD11C;
	sub_821F7090(ctx, base);
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r4,r4,500
	ctx.r4.u64 = ctx.r4.u64 | 500;
	// bl 0x823091a0
	ctx.lr = 0x821DD12C;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD134;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD140;
	sub_821D98D0(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,30
	ctx.r10.s64 = 30;
	// li r9,31
	ctx.r9.s64 = 31;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// bl 0x821f7fb8
	ctx.lr = 0x821DD170;
	sub_821F7FB8(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,9400
	ctx.r11.s64 = ctx.r11.s64 + 9400;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DD184;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD18C;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD198;
	sub_821D98D0(ctx, base);
loc_821DD198:
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// beq cr6,0x821dd4ec
	if (cr6.eq) goto loc_821DD4EC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DD1AC;
	sub_821F72D0(ctx, base);
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
	// addi r11,r28,14226
	ctx.r11.s64 = ctx.r28.s64 + 14226;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mulli r10,r11,372
	ctx.r10.s64 = ctx.r11.s64 * 372;
	// lwz r11,32512(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32512);
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r10,50
	cr6.compare<int32_t>(ctx.r10.s32, 50, xer);
	// blt cr6,0x821dd1d0
	if (cr6.lt) goto loc_821DD1D0;
	// addi r10,r10,-37
	ctx.r10.s64 = ctx.r10.s64 + -37;
loc_821DD1D0:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,9276
	ctx.r11.s64 = ctx.r11.s64 + 9276;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD1E8;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD1F0;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD1FC;
	sub_821D98D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DD208;
	sub_821F72D0(ctx, base);
	// lwz r11,32512(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32512);
	// mulli r10,r28,372
	ctx.r10.s64 = ctx.r28.s64 * 372;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lis r8,80
	ctx.r8.s64 = 5242880;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r9,9300
	ctx.r11.s64 = ctx.r9.s64 + 9300;
	// ori r9,r8,49200
	ctx.r9.u64 = ctx.r8.u64 | 49200;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD238;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD240;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD24C;
	sub_821D98D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DD258;
	sub_821F72D0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,9360
	ctx.r11.s64 = ctx.r11.s64 + 9360;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x823091a0
	ctx.lr = 0x821DD26C;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD274;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD280;
	sub_821D98D0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mulli r10,r28,93
	ctx.r10.s64 = ctx.r28.s64 * 93;
	// addi r27,r11,9840
	ctx.r27.s64 = ctx.r11.s64 + 9840;
	// addis r24,r10,20
	ctx.r24.s64 = ctx.r10.s64 + 1310720;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// mulli r22,r25,20
	ctx.r22.s64 = ctx.r25.s64 * 20;
	// addi r23,r27,16
	ctx.r23.s64 = ctx.r27.s64 + 16;
	// mr r29,r17
	ctx.r29.u64 = ctx.r17.u64;
	// addi r24,r24,12302
	ctx.r24.s64 = ctx.r24.s64 + 12302;
	// addi r21,r11,9720
	ctx.r21.s64 = ctx.r11.s64 + 9720;
	// addi r20,r10,9744
	ctx.r20.s64 = ctx.r10.s64 + 9744;
	// addi r19,r9,9720
	ctx.r19.s64 = ctx.r9.s64 + 9720;
	// addi r18,r8,9776
	ctx.r18.s64 = ctx.r8.s64 + 9776;
loc_821DD2C0:
	// add r10,r24,r29
	ctx.r10.u64 = ctx.r24.u64 + ctx.r29.u64;
	// lwz r11,32512(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32512);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r28,r10,r11
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821f72d0
	ctx.lr = 0x821DD2DC;
	sub_821F72D0(ctx, base);
	// lwzx r11,r30,r19
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r19.u32);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r18
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r18.u32);
	// add r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD2FC;
	sub_823091A0(ctx, base);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD304;
	sub_823092B0(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD310;
	sub_821D98D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DD31C;
	sub_821F72D0(ctx, base);
	// lwzx r11,r30,r21
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r21.u32);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r20
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r20.u32);
	// add r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD33C;
	sub_823091A0(ctx, base);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD344;
	sub_823092B0(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD350;
	sub_821D98D0(ctx, base);
	// mulli r11,r25,5
	ctx.r11.s64 = ctx.r25.s64 * 5;
	// lbzx r10,r22,r23
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r22.u32 + ctx.r23.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
	// beq 0x821dd3a8
	if (cr0.eq) goto loc_821DD3A8;
	// stw r16,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r16.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r17,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r17.u8);
	// bl 0x821f7090
	ctx.lr = 0x821DD388;
	sub_821F7090(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD394;
	sub_823091A0(ctx, base);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD39C;
	sub_823092B0(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD3A8;
	sub_821D98D0(ctx, base);
loc_821DD3A8:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(ctx.r29.s32, 4, xer);
	// blt cr6,0x821dd2c0
	if (cr6.lt) goto loc_821DD2C0;
	// b 0x821dd4ec
	goto loc_821DD4EC;
loc_821DD3B8:
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// addi r30,r11,-10592
	ctx.r30.s64 = ctx.r11.s64 + -10592;
	// mulli r11,r28,192
	ctx.r11.s64 = ctx.r28.s64 * 192;
	// mulli r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 * 28;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r30,32
	ctx.r11.s64 = ctx.r30.s64 + 32;
	// addi r10,r30,28
	ctx.r10.s64 = ctx.r30.s64 + 28;
	// lwzx r27,r29,r11
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// lwzx r28,r29,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// b 0x821dd418
	goto loc_821DD418;
loc_821DD3E8:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DD3F4;
	sub_821F72D0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD400;
	sub_823091A0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD408;
	sub_823092B0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD414;
	sub_821D98D0(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_821DD418:
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r27.u32, xer);
	// ble cr6,0x821dd3e8
	if (!cr6.gt) goto loc_821DD3E8;
	// li r17,0
	ctx.r17.s64 = 0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// addi r10,r30,36
	ctx.r10.s64 = ctx.r30.s64 + 36;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stb r17,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r17.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r28,r29,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// bl 0x821f7090
	ctx.lr = 0x821DD448;
	sub_821F7090(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD454;
	sub_823091A0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD45C;
	sub_823092B0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD468;
	sub_821D98D0(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,30
	ctx.r10.s64 = 30;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r10,r30,40
	ctx.r10.s64 = ctx.r30.s64 + 40;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwzx r28,r29,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// lwz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// bl 0x821f7fb8
	ctx.lr = 0x821DD498;
	sub_821F7FB8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD4A4;
	sub_823091A0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD4AC;
	sub_823092B0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD4B8;
	sub_821D98D0(ctx, base);
	// addi r11,r30,44
	ctx.r11.s64 = ctx.r30.s64 + 44;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r30,r29,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x821f72d0
	ctx.lr = 0x821DD4CC;
	sub_821F72D0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD4D8;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD4E0;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD4EC;
	sub_821D98D0(ctx, base);
loc_821DD4EC:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DD4F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DD4FC:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DD504"))) PPC_WEAK_FUNC(sub_821DD504);
PPC_FUNC_IMPL(__imp__sub_821DD504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821DD508"))) PPC_WEAK_FUNC(sub_821DD508);
PPC_FUNC_IMPL(__imp__sub_821DD508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x821DD510;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// clrlwi. r31,r7,24
	ctx.r31.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r25,2
	ctx.r25.s64 = 2;
	// li r29,0
	ctx.r29.s64 = 0;
	// beq 0x821dd57c
	if (cr0.eq) goto loc_821DD57C;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x821dd57c
	if (cr6.eq) goto loc_821DD57C;
	// stw r25,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r25.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r29,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r29.u8);
	// bl 0x821f7090
	ctx.lr = 0x821DD558;
	sub_821F7090(ctx, base);
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// ori r4,r4,1567
	ctx.r4.u64 = ctx.r4.u64 | 1567;
	// bl 0x823091a0
	ctx.lr = 0x821DD568;
	sub_823091A0(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD570;
	sub_823092B0(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD57C;
	sub_821D98D0(ctx, base);
loc_821DD57C:
	// stw r25,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r25.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r29,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r29.u8);
	// bl 0x821f7090
	ctx.lr = 0x821DD594;
	sub_821F7090(ctx, base);
	// lis r4,1792
	ctx.r4.s64 = 117440512;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r4,r4,53
	ctx.r4.u64 = ctx.r4.u64 | 53;
	// bl 0x823091a0
	ctx.lr = 0x821DD5A4;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD5AC;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD5B8;
	sub_821D98D0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821dd610
	if (cr6.eq) goto loc_821DD610;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mulli r10,r30,372
	ctx.r10.s64 = ctx.r30.s64 * 372;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lis r9,80
	ctx.r9.s64 = 5242880;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ori r10,r9,49188
	ctx.r10.u64 = ctx.r9.u64 | 49188;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(ctx.r26.s32, 1, xer);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bne cr6,0x821dd5f0
	if (!cr6.eq) goto loc_821DD5F0;
	// addis r31,r11,2048
	ctx.r31.s64 = ctx.r11.s64 + 134217728;
	// addi r31,r31,1574
	ctx.r31.s64 = ctx.r31.s64 + 1574;
	// b 0x821dd634
	goto loc_821DD634;
loc_821DD5F0:
	// rlwinm r10,r28,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// addi r9,r9,9152
	ctx.r9.s64 = ctx.r9.s64 + 9152;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x821dd634
	goto loc_821DD634;
loc_821DD610:
	// rlwinm r11,r28,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// add r8,r11,r27
	ctx.r8.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r9,r10,-10592
	ctx.r9.s64 = ctx.r10.s64 + -10592;
	// mulli r10,r8,28
	ctx.r10.s64 = ctx.r8.s64 * 28;
	// mulli r11,r30,192
	ctx.r11.s64 = ctx.r30.s64 * 192;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r9,24
	ctx.r10.s64 = ctx.r9.s64 + 24;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_821DD634:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DD640;
	sub_821F72D0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DD654;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD65C;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD668;
	sub_821D98D0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DD674"))) PPC_WEAK_FUNC(sub_821DD674);
PPC_FUNC_IMPL(__imp__sub_821DD674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821DD678"))) PPC_WEAK_FUNC(sub_821DD678);
PPC_FUNC_IMPL(__imp__sub_821DD678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821DD680;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r10,255
	cr6.compare<int32_t>(ctx.r10.s32, 255, xer);
	// beq cr6,0x821dd6a8
	if (cr6.eq) goto loc_821DD6A8;
	// lhz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 116);
	// bl 0x8227d840
	ctx.lr = 0x821DD6A0;
	sub_8227D840(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x821dd6f4
	goto loc_821DD6F4;
loc_821DD6A8:
	// lbz r7,108(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x822863e0
	ctx.lr = 0x821DD6B4;
	sub_822863E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dd6d0
	if (!cr0.eq) goto loc_821DD6D0;
	// cmpwi cr6,r7,217
	cr6.compare<int32_t>(ctx.r7.s32, 217, xer);
	// blt cr6,0x821dd6cc
	if (cr6.lt) goto loc_821DD6CC;
	// cmpwi cr6,r7,237
	cr6.compare<int32_t>(ctx.r7.s32, 237, xer);
	// blt cr6,0x821dd6d0
	if (cr6.lt) goto loc_821DD6D0;
loc_821DD6CC:
	// li r7,11
	ctx.r7.s64 = 11;
loc_821DD6D0:
	// cmpwi cr6,r7,217
	cr6.compare<int32_t>(ctx.r7.s32, 217, xer);
	// blt cr6,0x821dd6e8
	if (cr6.lt) goto loc_821DD6E8;
	// cmpwi cr6,r7,237
	cr6.compare<int32_t>(ctx.r7.s32, 237, xer);
	// bge cr6,0x821dd6e8
	if (!cr6.lt) goto loc_821DD6E8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821dd6f4
	goto loc_821DD6F4;
loc_821DD6E8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x822867c8
	ctx.lr = 0x821DD6F0;
	sub_822867C8(ctx, base);
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
loc_821DD6F4:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// li r3,0
	ctx.r3.s64 = 0;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 & ctx.r11.u64;
	// bl 0x821f72d0
	ctx.lr = 0x821DD714;
	sub_821F72D0(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addis r4,r11,1792
	ctx.r4.s64 = ctx.r11.s64 + 117440512;
	// addi r4,r4,18
	ctx.r4.s64 = ctx.r4.s64 + 18;
	// bl 0x823091a0
	ctx.lr = 0x821DD728;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD730;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD73C;
	sub_821D98D0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DD748"))) PPC_WEAK_FUNC(sub_821DD748);
PPC_FUNC_IMPL(__imp__sub_821DD748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821DD750;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821dd820
	if (cr6.lt) goto loc_821DD820;
	// bne cr6,0x821dd92c
	if (!cr6.eq) goto loc_821DD92C;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821dd794
	goto loc_821DD794;
loc_821DD774:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lis r9,1792
	ctx.r9.s64 = 117440512;
	// ori r9,r9,3334
	ctx.r9.u64 = ctx.r9.u64 | 3334;
	// lwz r10,44(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x821dd818
	if (cr6.eq) goto loc_821DD818;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
loc_821DD794:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821dd774
	if (!cr6.eq) goto loc_821DD774;
	// li r11,0
	ctx.r11.s64 = 0;
loc_821DD7A0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821dd92c
	if (!cr0.eq) goto loc_821DD92C;
	// bl 0x828a3218
	ctx.lr = 0x821DD7AC;
	sub_828A3218(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// bl 0x828a2ab8
	ctx.lr = 0x821DD7C0;
	sub_828A2AB8(ctx, base);
	// lwz r11,100(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821dd7dc
	if (cr6.eq) goto loc_821DD7DC;
	// lis r4,3589
	ctx.r4.s64 = 235208704;
	// bl 0x828a30e0
	ctx.lr = 0x821DD7DC;
	sub_828A30E0(ctx, base);
loc_821DD7DC:
	// li r4,14001
	ctx.r4.s64 = 14001;
	// lwz r3,31480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// bl 0x821ed1e0
	ctx.lr = 0x821DD7E8;
	sub_821ED1E0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821dd810
	if (cr0.eq) goto loc_821DD810;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// bl 0x82243b30
	ctx.lr = 0x821DD808;
	sub_82243B30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243d78
	ctx.lr = 0x821DD810;
	sub_82243D78(ctx, base);
loc_821DD810:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821dd930
	goto loc_821DD930;
loc_821DD818:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821dd7a0
	goto loc_821DD7A0;
loc_821DD820:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821f72d0
	ctx.lr = 0x821DD82C;
	sub_821F72D0(ctx, base);
	// lis r4,1792
	ctx.r4.s64 = 117440512;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r4,r4,3333
	ctx.r4.u64 = ctx.r4.u64 | 3333;
	// bl 0x823091a0
	ctx.lr = 0x821DD83C;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD844;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD850;
	sub_821D98D0(ctx, base);
	// li r11,25
	ctx.r11.s64 = 25;
	// li r10,26
	ctx.r10.s64 = 26;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,27
	ctx.r9.s64 = 27;
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// bl 0x821f7fb8
	ctx.lr = 0x821DD888;
	sub_821F7FB8(ctx, base);
	// lis r4,1792
	ctx.r4.s64 = 117440512;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r4,r4,3336
	ctx.r4.u64 = ctx.r4.u64 | 3336;
	// bl 0x823091a0
	ctx.lr = 0x821DD898;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD8A0;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD8AC;
	sub_821D98D0(ctx, base);
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// li r3,104
	ctx.r3.s64 = 104;
	// lwz r29,28(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x821b0158
	ctx.lr = 0x821DD8BC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821dd8f8
	if (cr0.eq) goto loc_821DD8F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x821DD8CC;
	sub_82309030(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// addi r11,r11,10212
	ctx.r11.s64 = ctx.r11.s64 + 10212;
	// addi r9,r29,16
	ctx.r9.s64 = ctx.r29.s64 + 16;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r9.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x821dd8fc
	goto loc_821DD8FC;
loc_821DD8F8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_821DD8FC:
	// lis r4,1792
	ctx.r4.s64 = 117440512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3334
	ctx.r4.u64 = ctx.r4.u64 | 3334;
	// bl 0x823091a0
	ctx.lr = 0x821DD90C;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DD914;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DD920;
	sub_821D98D0(ctx, base);
	// lhz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r30)
	PPC_STORE_U16(ctx.r30.u32 + 32, ctx.r11.u16);
loc_821DD92C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DD930:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DD938"))) PPC_WEAK_FUNC(sub_821DD938);
PPC_FUNC_IMPL(__imp__sub_821DD938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821DD940;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r6,31376(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31376);
	// lbz r11,90(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 90);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821ddbd4
	if (!cr0.eq) goto loc_821DDBD4;
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821ddafc
	if (cr6.lt) goto loc_821DDAFC;
	// bne cr6,0x821ddbc8
	if (!cr6.eq) goto loc_821DDBC8;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r29,2
	ctx.r29.s64 = 2;
	// addi r30,r11,31884
	ctx.r30.s64 = ctx.r11.s64 + 31884;
	// lwz r7,31892(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31892);
	// subfc r11,r29,r7
	xer.ca = ctx.r7.u32 >= ctx.r29.u32;
	ctx.r11.s64 = ctx.r7.s64 - ctx.r29.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ctx.r7.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lwz r11,384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821dd9f0
	if (cr6.eq) goto loc_821DD9F0;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821dd9f0
	if (cr0.eq) goto loc_821DD9F0;
	// lbz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x821dd9f0
	if (!cr0.eq) goto loc_821DD9F0;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821dd9f0
	if (!cr6.eq) goto loc_821DD9F0;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821dd9e8
	if (cr6.eq) goto loc_821DD9E8;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x821dd9f0
	if (!cr6.eq) goto loc_821DD9F0;
loc_821DD9E8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821dd9f4
	goto loc_821DD9F4;
loc_821DD9F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821DD9F4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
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
	// beq 0x821ddbc8
	if (cr0.eq) goto loc_821DDBC8;
	// lwz r11,72(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 72);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// beq 0x821ddab4
	if (cr0.eq) goto loc_821DDAB4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,140(r6)
	PPC_STORE_U32(ctx.r6.u32 + 140, ctx.r10.u32);
	// lbz r10,2587(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2587);
	// stw r10,132(r6)
	PPC_STORE_U32(ctx.r6.u32 + 132, ctx.r10.u32);
	// lbz r10,2588(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2588);
	// stw r10,124(r6)
	PPC_STORE_U32(ctx.r6.u32 + 124, ctx.r10.u32);
	// lbz r8,2589(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2589);
	// cmpwi cr6,r8,16
	cr6.compare<int32_t>(ctx.r8.s32, 16, xer);
	// bge cr6,0x821ddab4
	if (!cr6.lt) goto loc_821DDAB4;
	// stw r8,128(r6)
	PPC_STORE_U32(ctx.r6.u32 + 128, ctx.r8.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// beq cr6,0x821ddab4
	if (cr6.eq) goto loc_821DDAB4;
	// lwz r11,132(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 132);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x821ddab4
	if (cr6.eq) goto loc_821DDAB4;
	// lwz r9,108(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 108);
	// addi r3,r6,108
	ctx.r3.s64 = ctx.r6.s64 + 108;
	// lwz r10,112(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 112);
	// li r11,0
	ctx.r11.s64 = 0;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821dda9c
	if (cr0.eq) goto loc_821DDA9C;
	// li r10,0
	ctx.r10.s64 = 0;
loc_821DDA7C:
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwzx r5,r10,r5
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// cmpw cr6,r5,r8
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r8.s32, xer);
	// beq cr6,0x821dda9c
	if (cr6.eq) goto loc_821DDA9C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x821dda7c
	if (cr6.lt) goto loc_821DDA7C;
loc_821DDA9C:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x821ddab4
	if (!cr6.eq) goto loc_821DDAB4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8228d1c0
	ctx.lr = 0x821DDAAC;
	sub_8228D1C0(ctx, base);
	// lwz r6,31376(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31376);
	// lwz r7,31892(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31892);
loc_821DDAB4:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x821ddac8
	if (cr6.eq) goto loc_821DDAC8;
	// lis r11,-32228
	ctx.r11.s64 = -2112094208;
	// addi r11,r11,1800
	ctx.r11.s64 = ctx.r11.s64 + 1800;
	// stw r11,84(r6)
	PPC_STORE_U32(ctx.r6.u32 + 84, ctx.r11.u32);
loc_821DDAC8:
	// subfc r11,r29,r7
	xer.ca = ctx.r7.u32 >= ctx.r29.u32;
	ctx.r11.s64 = ctx.r7.s64 - ctx.r29.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ctx.r7.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lwz r31,384(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821ddbbc
	if (cr6.eq) goto loc_821DDBBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223eb80
	ctx.lr = 0x821DDAF0;
	sub_8223EB80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821DDAF8;
	sub_82A10550(ctx, base);
	// b 0x821ddbbc
	goto loc_821DDBBC;
loc_821DDAFC:
	// lis r11,-32228
	ctx.r11.s64 = -2112094208;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,2736
	ctx.r11.s64 = ctx.r11.s64 + 2736;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stw r11,84(r6)
	PPC_STORE_U32(ctx.r6.u32 + 84, ctx.r11.u32);
	// lwz r31,31408(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31408);
	// lbz r6,110(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 110);
	// lbz r7,144(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 144);
	// lbz r4,108(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 108);
	// lwz r11,31480(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31480);
	// lbz r5,112(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821e23f8
	ctx.lr = 0x821DDB30;
	sub_821E23F8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x821ddb40
	if (!cr0.eq) goto loc_821DDB40;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x821ddb5c
	goto loc_821DDB5C;
loc_821DDB40:
	// lbz r11,114(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 114);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821ddb54
	if (!cr0.eq) goto loc_821DDB54;
	// lhz r11,18(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 18);
	// b 0x821ddb58
	goto loc_821DDB58;
loc_821DDB54:
	// lhz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 20);
loc_821DDB58:
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
loc_821DDB5C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r9,2
	ctx.r9.s64 = 2;
	// addis r31,r10,2560
	ctx.r31.s64 = ctx.r10.s64 + 167772160;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// li r3,256
	ctx.r3.s64 = 256;
	// lwz r11,31892(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31892);
	// addi r8,r8,31884
	ctx.r8.s64 = ctx.r8.s64 + 31884;
	// addi r31,r31,390
	ctx.r31.s64 = ctx.r31.s64 + 390;
	// subfc r10,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r8
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// bl 0x821b0158
	ctx.lr = 0x821DDB94;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821ddbb0
	if (cr0.eq) goto loc_821DDBB0;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8223ea30
	ctx.lr = 0x821DDBAC;
	sub_8223EA30(ctx, base);
	// b 0x821ddbb4
	goto loc_821DDBB4;
loc_821DDBB0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DDBB4:
	// stw r3,384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 384, ctx.r3.u32);
	// stw r3,72(r27)
	PPC_STORE_U32(ctx.r27.u32 + 72, ctx.r3.u32);
loc_821DDBBC:
	// lwz r11,68(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 68);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,68(r27)
	PPC_STORE_U32(ctx.r27.u32 + 68, ctx.r11.u32);
loc_821DDBC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DDBCC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_821DDBD4:
	// lbz r11,89(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 89);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821ddbc8
	if (!cr6.eq) goto loc_821DDBC8;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,72(r27)
	PPC_STORE_U32(ctx.r27.u32 + 72, ctx.r11.u32);
	// b 0x821ddbcc
	goto loc_821DDBCC;
}

__attribute__((alias("__imp__sub_821DDBF0"))) PPC_WEAK_FUNC(sub_821DDBF0);
PPC_FUNC_IMPL(__imp__sub_821DDBF0) {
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
	ctx.lr = 0x821DDBF8;
	__savegprlr_24(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dde54
	if (cr0.eq) goto loc_821DDE54;
	// lwz r3,92(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821ddc4c
	if (cr6.eq) goto loc_821DDC4C;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821ddc38
	if (cr6.eq) goto loc_821DDC38;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x821ddc3c
	goto loc_821DDC3C;
loc_821DDC38:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821DDC3C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821ddc4c
	if (!cr0.eq) goto loc_821DDC4C;
loc_821DDC44:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821de290
	goto loc_821DE290;
loc_821DDC4C:
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821ddc60
	if (cr6.eq) goto loc_821DDC60;
	// bl 0x821de298
	ctx.lr = 0x821DDC5C;
	sub_821DE298(ctx, base);
	// stw r25,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r25.u32);
loc_821DDC60:
	// lwz r30,44(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x821ddccc
	if (cr6.eq) goto loc_821DDCCC;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_821DDC70:
	// add r11,r10,r30
	ctx.r11.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821ddc88
	if (!cr6.eq) goto loc_821DDC88;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x821ddc8c
	goto loc_821DDC8C;
loc_821DDC88:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
loc_821DDC8C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821ddc44
	if (!cr0.eq) goto loc_821DDC44;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// blt cr6,0x821ddc70
	if (cr6.lt) goto loc_821DDC70;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821ddcb4
	if (cr6.eq) goto loc_821DDCB4;
	// bl 0x82243fc8
	ctx.lr = 0x821DDCB0;
	sub_82243FC8(ctx, base);
	// stw r25,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r25.u32);
loc_821DDCB4:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DDCC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r25,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r25.u32);
loc_821DDCCC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821ddd88
	if (cr6.eq) goto loc_821DDD88;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821ddd2c
	if (!cr6.eq) goto loc_821DDD2C;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821ddd04
	if (!cr6.eq) goto loc_821DDD04;
loc_821DDCFC:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x821ddd18
	goto loc_821DDD18;
loc_821DDD04:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821ddcfc
	if (cr6.eq) goto loc_821DDCFC;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_821DDD18:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddd2c
	if (cr0.eq) goto loc_821DDD2C;
	// bl 0x82309418
	ctx.lr = 0x821DDD24;
	sub_82309418(ctx, base);
loc_821DDD24:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x821ddd8c
	goto loc_821DDD8C;
loc_821DDD2C:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x821ddd24
	if (cr6.eq) goto loc_821DDD24;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x821ddd50
	if (!cr6.eq) goto loc_821DDD50;
	// bl 0x823094f8
	ctx.lr = 0x821DDD40;
	sub_823094F8(ctx, base);
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821ddd84
	if (cr6.eq) goto loc_821DDD84;
	// b 0x821ddd6c
	goto loc_821DDD6C;
loc_821DDD50:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821ddd88
	if (!cr6.eq) goto loc_821DDD88;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddd88
	if (cr0.eq) goto loc_821DDD88;
loc_821DDD6C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DDD80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r25,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r25.u32);
loc_821DDD84:
	// stw r25,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r25.u32);
loc_821DDD88:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821DDD8C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddc44
	if (cr0.eq) goto loc_821DDC44;
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821ddda8
	if (cr6.eq) goto loc_821DDDA8;
	// bl 0x82a10550
	ctx.lr = 0x821DDDA4;
	sub_82A10550(ctx, base);
	// stw r25,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r25.u32);
loc_821DDDA8:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821dde48
	if (cr6.eq) goto loc_821DDE48;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x821dddf8
	if (!cr6.eq) goto loc_821DDDF8;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821dddd4
	if (!cr6.eq) goto loc_821DDDD4;
loc_821DDDCC:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x821ddde8
	goto loc_821DDDE8;
loc_821DDDD4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821dddcc
	if (cr6.eq) goto loc_821DDDCC;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_821DDDE8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dddf8
	if (cr0.eq) goto loc_821DDDF8;
	// bl 0x82309418
	ctx.lr = 0x821DDDF4;
	sub_82309418(ctx, base);
	// b 0x821ddc44
	goto loc_821DDC44;
loc_821DDDF8:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x821ddc44
	if (cr6.eq) goto loc_821DDC44;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x821dde48
	if (!cr6.eq) goto loc_821DDE48;
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,60(r3)
	PPC_STORE_U8(ctx.r3.u32 + 60, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821dde24
	if (cr6.eq) goto loc_821DDE24;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a10550
	ctx.lr = 0x821DDE24;
	sub_82A10550(ctx, base);
loc_821DDE24:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821dde48
	if (cr6.eq) goto loc_821DDE48;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DDE44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r25,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r25.u32);
loc_821DDE48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d9bf0
	ctx.lr = 0x821DDE50;
	sub_821D9BF0(ctx, base);
	// b 0x821de290
	goto loc_821DE290;
loc_821DDE54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d9a40
	ctx.lr = 0x821DDE5C;
	sub_821D9A40(ctx, base);
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bgt cr6,0x821de284
	if (cr6.gt) goto loc_821DE284;
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-5784
	ctx.r12.s64 = ctx.r12.s64 + -5784;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32226
	ctx.r12.s64 = -2111963136;
	// nop 
	// addi r12,r12,-8556
	ctx.r12.s64 = ctx.r12.s64 + -8556;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_821DDE94;
	case 1:
		goto loc_821DDEA4;
	case 2:
		goto loc_821DDF18;
	case 3:
		goto loc_821DDF28;
	case 4:
		goto loc_821DDF44;
	case 5:
		goto loc_821DDF80;
	case 6:
		goto loc_821DDFB8;
	case 7:
		goto loc_821DDFDC;
	case 8:
		goto loc_821DDFF8;
	case 9:
		goto loc_821DE07C;
	case 10:
		goto loc_821DE088;
	case 11:
		goto loc_821DE09C;
	case 12:
		goto loc_821DE0E4;
	case 13:
		goto loc_821DE114;
	case 14:
		goto loc_821DE150;
	case 15:
		goto loc_821DE15C;
	case 16:
		goto loc_821DE258;
	default:
		return;
	}
loc_821DDE94:
	// li r25,0
	ctx.r25.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// sth r25,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r25.u16);
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
loc_821DDEA4:
	// bl 0x821d3380
	ctx.lr = 0x821DDEA8;
	sub_821D3380(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddf08
	if (cr0.eq) goto loc_821DDF08;
	// bl 0x8238fad0
	ctx.lr = 0x821DDEB4;
	sub_8238FAD0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821ddf08
	if (cr0.eq) goto loc_821DDF08;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x821DDEC4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821ddf00
	if (cr0.eq) goto loc_821DDF00;
	// addic. r11,r30,16
	xer.ca = ctx.r30.u32 > 4294967279;
	ctx.r11.s64 = ctx.r30.s64 + 16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821ddee4
	if (!cr0.eq) goto loc_821DDEE4;
	// stw r25,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r25.u32);
	// stw r25,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r25.u32);
	// stw r25,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r25.u32);
	// b 0x821ddf04
	goto loc_821DDF04;
loc_821DDEE4:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// b 0x821ddf04
	goto loc_821DDF04;
loc_821DDF00:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_821DDF04:
	// stw r3,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
loc_821DDF08:
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// sth r25,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r25.u16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
loc_821DDF18:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821da038
	ctx.lr = 0x821DDF24;
	sub_821DA038(ctx, base);
	// b 0x821de268
	goto loc_821DE268;
loc_821DDF28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821da3d8
	ctx.lr = 0x821DDF30;
	sub_821DA3D8(ctx, base);
loc_821DDF30:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddc44
	if (cr0.eq) goto loc_821DDC44;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r10,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r10.u16);
	// b 0x821de274
	goto loc_821DE274;
loc_821DDF44:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r6,110(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 110);
	// lbz r5,112(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lbz r4,108(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// bl 0x821dd508
	ctx.lr = 0x821DDF64;
	sub_821DD508(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddc44
	if (cr0.eq) goto loc_821DDC44;
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r25,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r25.u16);
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
loc_821DDF80:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r6,110(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 110);
	// lbz r5,112(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lbz r4,108(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// bl 0x821dd010
	ctx.lr = 0x821DDFA0;
	sub_821DD010(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddc44
	if (cr0.eq) goto loc_821DDC44;
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// sth r25,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r25.u16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
loc_821DDFB8:
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(ctx.r24.s32, 2, xer);
	// beq cr6,0x821de270
	if (cr6.eq) goto loc_821DE270;
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,108(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// bl 0x821dc318
	ctx.lr = 0x821DDFD8;
	sub_821DC318(ctx, base);
	// b 0x821de268
	goto loc_821DE268;
loc_821DDFDC:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddfec
	if (cr0.eq) goto loc_821DDFEC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821ddf30
	goto loc_821DDF30;
loc_821DDFEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821dee98
	ctx.lr = 0x821DDFF4;
	sub_821DEE98(ctx, base);
	// b 0x821ddf30
	goto loc_821DDF30;
loc_821DDFF8:
	// bl 0x821b6c10
	ctx.lr = 0x821DDFFC;
	sub_821B6C10(ctx, base);
	// lbz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821de048
	if (cr0.eq) goto loc_821DE048;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,31408(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lhz r11,116(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x821de030
	if (cr6.eq) goto loc_821DE030;
	// lhz r11,118(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 118);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x821de034
	if (!cr6.eq) goto loc_821DE034;
loc_821DE030:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_821DE034:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821de048
	if (!cr0.eq) goto loc_821DE048;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,229(r10)
	PPC_STORE_U8(ctx.r10.u32 + 229, ctx.r11.u8);
	// b 0x821ddc44
	goto loc_821DDC44;
loc_821DE048:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821de058
	if (cr0.eq) goto loc_821DE058;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821de060
	goto loc_821DE060;
loc_821DE058:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821dec68
	ctx.lr = 0x821DE060;
	sub_821DEC68(ctx, base);
loc_821DE060:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddc44
	if (cr0.eq) goto loc_821DDC44;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(ctx.r24.s32, 1, xer);
	// beq cr6,0x821de270
	if (cr6.eq) goto loc_821DE270;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821dd678
	ctx.lr = 0x821DE078;
	sub_821DD678(ctx, base);
	// b 0x821de270
	goto loc_821DE270;
loc_821DE07C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821da958
	ctx.lr = 0x821DE084;
	sub_821DA958(ctx, base);
	// b 0x821ddf30
	goto loc_821DDF30;
loc_821DE088:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821dabe8
	ctx.lr = 0x821DE098;
	sub_821DABE8(ctx, base);
	// b 0x821ddf30
	goto loc_821DDF30;
loc_821DE09C:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(ctx.r24.s32, 1, xer);
	// lbz r6,110(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 110);
	// lbz r5,112(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lbz r4,108(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// bne cr6,0x821de0bc
	if (!cr6.eq) goto loc_821DE0BC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821de0c8
	goto loc_821DE0C8;
loc_821DE0BC:
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821dba00
	ctx.lr = 0x821DE0C8;
	sub_821DBA00(ctx, base);
loc_821DE0C8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddc44
	if (cr0.eq) goto loc_821DDC44;
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r25,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r25.u16);
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
loc_821DE0E4:
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(ctx.r24.s32, 1, xer);
	// bne cr6,0x821de0f4
	if (!cr6.eq) goto loc_821DE0F4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821de0fc
	goto loc_821DE0FC;
loc_821DE0F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821dd748
	ctx.lr = 0x821DE0FC;
	sub_821DD748(ctx, base);
loc_821DE0FC:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddc44
	if (cr0.eq) goto loc_821DDC44;
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// sth r25,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r25.u16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
loc_821DE114:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821de130
	if (!cr6.eq) goto loc_821DE130;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821de134
	if (cr6.eq) goto loc_821DE134;
loc_821DE130:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_821DE134:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddc44
	if (cr0.eq) goto loc_821DDC44;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821df158
	ctx.lr = 0x821DE14C;
	sub_821DF158(ctx, base);
	// b 0x821de268
	goto loc_821DE268;
loc_821DE150:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821dd938
	ctx.lr = 0x821DE158;
	sub_821DD938(ctx, base);
	// b 0x821ddf30
	goto loc_821DDF30;
loc_821DE15C:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lbz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// cmplwi cr6,r10,60
	cr6.compare<uint32_t>(ctx.r10.u32, 60, xer);
	// beq cr6,0x821de174
	if (cr6.eq) goto loc_821DE174;
	// cmplwi cr6,r10,61
	cr6.compare<uint32_t>(ctx.r10.u32, 61, xer);
	// bne cr6,0x821de248
	if (!cr6.eq) goto loc_821DE248;
loc_821DE174:
	// lbz r10,110(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 110);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x821de18c
	if (cr6.eq) goto loc_821DE18C;
	// lbz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x821de248
	if (!cr6.eq) goto loc_821DE248;
loc_821DE18C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lhz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 116);
	// cmplwi cr6,r11,127
	cr6.compare<uint32_t>(ctx.r11.u32, 127, xer);
	// bne cr6,0x821de248
	if (!cr6.eq) goto loc_821DE248;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,10004
	ctx.r4.s64 = 10004;
	// lwz r27,31480(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821ed1e0
	ctx.lr = 0x821DE1B4;
	sub_821ED1E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821de248
	if (cr0.eq) goto loc_821DE248;
	// lwz r11,116(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 116);
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r28,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r28.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble 0x821de248
	if (!cr0.gt) goto loc_821DE248;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
loc_821DE1DC:
	// lwz r10,116(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 116);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// bgt cr6,0x821de200
	if (cr6.gt) goto loc_821DE200;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x821de204
	goto loc_821DE204;
loc_821DE200:
	// lwzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
loc_821DE204:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// rlwinm. r10,r10,0,23,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821de238
	if (cr0.eq) goto loc_821DE238;
	// li r10,10000
	ctx.r10.s64 = 10000;
	// std r25,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r25.u64);
	// li r9,10004
	ctx.r9.s64 = 10004;
	// std r25,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r25.u64);
	// std r10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821DE238;
	sub_822C7858(ctx, base);
loc_821DE238:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r28.s32, xer);
	// blt cr6,0x821de1dc
	if (cr6.lt) goto loc_821DE1DC;
loc_821DE248:
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// sth r25,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r25.u16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
loc_821DE258:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821de320
	ctx.lr = 0x821DE268;
	sub_821DE320(ctx, base);
loc_821DE268:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821ddc44
	if (cr0.eq) goto loc_821DDC44;
loc_821DE270:
	// sth r25,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r25.u16);
loc_821DE274:
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
	// b 0x821ddc44
	goto loc_821DDC44;
loc_821DE284:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
loc_821DE290:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DE298"))) PPC_WEAK_FUNC(sub_821DE298);
PPC_FUNC_IMPL(__imp__sub_821DE298) {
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
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821de2d8
	if (cr6.eq) goto loc_821DE2D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DE2D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
loc_821DE2D8:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821de2e8
	if (cr6.eq) goto loc_821DE2E8;
	// bl 0x82a10550
	ctx.lr = 0x821DE2E8;
	sub_82A10550(ctx, base);
loc_821DE2E8:
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// bl 0x821ff290
	ctx.lr = 0x821DE2FC;
	sub_821FF290(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821DE304;
	sub_82A10550(ctx, base);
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

__attribute__((alias("__imp__sub_821DE320"))) PPC_WEAK_FUNC(sub_821DE320);
PPC_FUNC_IMPL(__imp__sub_821DE320) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x821DE328;
	__savegprlr_21(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821de944
	if (cr6.lt) goto loc_821DE944;
	// beq cr6,0x821de8d0
	if (cr6.eq) goto loc_821DE8D0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821de768
	if (cr6.lt) goto loc_821DE768;
	// beq cr6,0x821de6b4
	if (cr6.eq) goto loc_821DE6B4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x821de60c
	if (cr6.lt) goto loc_821DE60C;
	// beq cr6,0x821de4a8
	if (cr6.eq) goto loc_821DE4A8;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x821dec5c
	if (!cr6.lt) goto loc_821DEC5C;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne cr6,0x821de380
	if (!cr6.eq) goto loc_821DE380;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821e2de0
	ctx.lr = 0x821DE380;
	sub_821E2DE0(ctx, base);
loc_821DE380:
	// lwz r7,100(r21)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r21.u32 + 100);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r23,1
	ctx.r23.s64 = 1;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r10,84(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 84);
	// lwz r10,116(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 116);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi. r8,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x821de3f0
	if (cr0.eq) goto loc_821DE3F0;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_821DE3B0:
	// lwz r9,84(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 84);
	// lwz r6,116(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 116);
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r6,4(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// subf r6,r9,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r9.s64;
	// srawi r6,r6,2
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 2;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bgt cr6,0x821de3d8
	if (cr6.gt) goto loc_821DE3D8;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// b 0x821de3dc
	goto loc_821DE3DC;
loc_821DE3D8:
	// lwzx r9,r9,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
loc_821DE3DC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r23,192(r9)
	PPC_STORE_U8(ctx.r9.u32 + 192, ctx.r23.u8);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x821de3b0
	if (cr6.lt) goto loc_821DE3B0;
loc_821DE3F0:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq cr6,0x821de4a0
	if (cr6.eq) goto loc_821DE4A0;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r5,16384
	ctx.r5.s64 = 16384;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821DE41C;
	sub_821F0298(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821de474
	if (!cr0.gt) goto loc_821DE474;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821DE438:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lhz r10,236(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 236);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x821de468
	if (cr6.eq) goto loc_821DE468;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// beq cr6,0x821de460
	if (cr6.eq) goto loc_821DE460;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// beq cr6,0x821de468
	if (cr6.eq) goto loc_821DE468;
	// cmplwi cr6,r10,128
	cr6.compare<uint32_t>(ctx.r10.u32, 128, xer);
	// bne cr6,0x821de46c
	if (!cr6.eq) goto loc_821DE46C;
loc_821DE460:
	// stb r30,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r30.u8);
	// b 0x821de46c
	goto loc_821DE46C;
loc_821DE468:
	// stb r23,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r23.u8);
loc_821DE46C:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x821de438
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821DE438;
loc_821DE474:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d41c8
	ctx.lr = 0x821DE47C;
	sub_821D41C8(ctx, base);
	// lwz r11,100(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 100);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r23,101(r11)
	PPC_STORE_U8(ctx.r11.u32 + 101, ctx.r23.u8);
	// lwz r3,100(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 100);
	// bl 0x821d2ab0
	ctx.lr = 0x821DE490;
	sub_821D2AB0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821de4a0
	if (cr6.eq) goto loc_821DE4A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821DE4A0;
	sub_82A10550(ctx, base);
loc_821DE4A0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821dec60
	goto loc_821DEC60;
loc_821DE4A8:
	// bl 0x828a6190
	ctx.lr = 0x821DE4AC;
	sub_828A6190(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821dec50
	if (cr0.eq) goto loc_821DEC50;
	// li r23,48
	ctx.r23.s64 = 48;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r22,-31920
	ctx.r22.s64 = -2091909120;
loc_821DE4C0:
	// lwz r11,31480(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 31480);
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// lwzx r11,r23,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r11.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r24,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r24.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// ble 0x821de5a4
	if (!cr0.gt) goto loc_821DE5A4;
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
loc_821DE4E4:
	// lwz r11,31480(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 31480);
	// lwzx r10,r23,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r11.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// ble cr6,0x821de600
	if (!cr6.gt) goto loc_821DE600;
	// lwzx r27,r25,r11
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r11.u32);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// bl 0x828a6190
	ctx.lr = 0x821DE510;
	sub_828A6190(ctx, base);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821de594
	if (cr0.eq) goto loc_821DE594;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_821DE52C:
	// bl 0x828a6190
	ctx.lr = 0x821DE530;
	sub_828A6190(ctx, base);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r10.u32, xer);
	// bge cr6,0x821de56c
	if (!cr6.lt) goto loc_821DE56C;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwzx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821de56c
	if (cr6.eq) goto loc_821DE56C;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r4,r11,20
	ctx.r4.s64 = ctx.r11.s64 + 20;
	// bl 0x828a6628
	ctx.lr = 0x821DE56C;
	sub_828A6628(ctx, base);
loc_821DE56C:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bl 0x828a6190
	ctx.lr = 0x821DE578;
	sub_828A6190(ctx, base);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// blt cr6,0x821de52c
	if (cr6.lt) goto loc_821DE52C;
loc_821DE594:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// cmpw cr6,r26,r24
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r24.s32, xer);
	// blt cr6,0x821de4e4
	if (cr6.lt) goto loc_821DE4E4;
loc_821DE5A4:
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// cmpwi cr6,r23,72
	cr6.compare<int32_t>(ctx.r23.s32, 72, xer);
	// blt cr6,0x821de4c0
	if (cr6.lt) goto loc_821DE4C0;
	// bl 0x828a6190
	ctx.lr = 0x821DE5B4;
	sub_828A6190(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 4;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dec50
	if (cr0.eq) goto loc_821DEC50;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_821DE5D0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x828a6a28
	ctx.lr = 0x821DE5DC;
	sub_828A6A28(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x821de5d0
	if (cr6.lt) goto loc_821DE5D0;
	// b 0x821dec50
	goto loc_821DEC50;
loc_821DE600:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DE60C;
	sub_82A0F848(ctx, base);
loc_821DE60C:
	// lwz r11,92(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 92);
	// li r23,1
	ctx.r23.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821de630
	if (cr6.eq) goto loc_821DE630;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x821de634
	goto loc_821DE634;
loc_821DE630:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_821DE634:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dec5c
	if (cr0.eq) goto loc_821DEC5C;
	// lwz r3,96(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 96);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821de664
	if (cr6.eq) goto loc_821DE664;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DE660;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,96(r21)
	PPC_STORE_U32(ctx.r21.u32 + 96, ctx.r30.u32);
loc_821DE664:
	// lwz r3,92(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821de678
	if (cr6.eq) goto loc_821DE678;
	// bl 0x821de298
	ctx.lr = 0x821DE674;
	sub_821DE298(ctx, base);
	// stw r30,92(r21)
	PPC_STORE_U32(ctx.r21.u32 + 92, ctx.r30.u32);
loc_821DE678:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,31376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31376);
	// bl 0x821c0418
	ctx.lr = 0x821DE688;
	sub_821C0418(ctx, base);
	// lwz r11,31376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31376);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821dec50
	if (cr6.eq) goto loc_821DEC50;
	// stb r23,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r23.u8);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// stb r23,108(r10)
	PPC_STORE_U8(ctx.r10.u32 + 108, ctx.r23.u8);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// b 0x821dec50
	goto loc_821DEC50;
loc_821DE6B4:
	// lwz r3,92(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821de6e8
	if (cr6.eq) goto loc_821DE6E8;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821de6dc
	if (cr6.eq) goto loc_821DE6DC;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x821de6e0
	goto loc_821DE6E0;
loc_821DE6DC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821DE6E0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dec5c
	if (cr0.eq) goto loc_821DEC5C;
loc_821DE6E8:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821de6fc
	if (cr6.eq) goto loc_821DE6FC;
	// bl 0x821de298
	ctx.lr = 0x821DE6F8;
	sub_821DE298(ctx, base);
	// stw r30,92(r21)
	PPC_STORE_U32(ctx.r21.u32 + 92, ctx.r30.u32);
loc_821DE6FC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,12
	ctx.r3.s64 = 12;
	// lwz r31,31376(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31376);
	// bl 0x821b0158
	ctx.lr = 0x821DE70C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821de72c
	if (cr0.eq) goto loc_821DE72C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stb r30,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r30.u8);
	// addi r11,r11,5736
	ctx.r11.s64 = ctx.r11.s64 + 5736;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821de730
	goto loc_821DE730;
loc_821DE72C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_821DE730:
	// stw r3,96(r21)
	PPC_STORE_U32(ctx.r21.u32 + 96, ctx.r3.u32);
	// lwz r11,100(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 100);
	// lbz r5,112(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lbz r6,110(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 110);
	// lbz r4,108(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// bl 0x821d9510
	ctx.lr = 0x821DE748;
	sub_821D9510(ctx, base);
	// stw r3,92(r21)
	PPC_STORE_U32(ctx.r21.u32 + 92, ctx.r3.u32);
loc_821DE74C:
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821dec50
	if (cr6.eq) goto loc_821DEC50;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r4,r11,11372
	ctx.r4.s64 = ctx.r11.s64 + 11372;
	// bl 0x82309ed8
	ctx.lr = 0x821DE764;
	sub_82309ED8(ctx, base);
	// b 0x821dec50
	goto loc_821DEC50;
loc_821DE768:
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// li r30,132
	ctx.r30.s64 = 132;
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
	// lwz r10,140(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwz r31,140(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 140);
	// b 0x821de784
	goto loc_821DE784;
loc_821DE780:
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
loc_821DE784:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x821ef970
	ctx.lr = 0x821DE790;
	sub_821EF970(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821de79c
	if (cr6.eq) goto loc_821DE79C;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
loc_821DE79C:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r30,140
	cr6.compare<int32_t>(ctx.r30.s32, 140, xer);
	// blt cr6,0x821de780
	if (cr6.lt) goto loc_821DE780;
	// lwz r10,31480(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
	// lwz r11,144(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821de7d0
	if (!cr0.eq) goto loc_821DE7D0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DE7D0;
	sub_82A0F848(ctx, base);
loc_821DE7D0:
	// lwz r11,48(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// subf r9,r7,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r7.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bgt cr6,0x821de800
	if (cr6.gt) goto loc_821DE800;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x821de828
	goto loc_821DE828;
loc_821DE800:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bgt cr6,0x821de824
	if (cr6.gt) goto loc_821DE824;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821DE824;
	sub_82A0F848(ctx, base);
loc_821DE824:
	// lwz r4,8(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
loc_821DE828:
	// lwz r3,40(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// bl 0x821e27c8
	ctx.lr = 0x821DE830;
	sub_821E27C8(ctx, base);
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
	// lwz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x821de854
	if (cr6.eq) goto loc_821DE854;
	// lwz r10,144(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// lwz r4,68(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// addi r5,r10,52
	ctx.r5.s64 = ctx.r10.s64 + 52;
	// bl 0x821e38c0
	ctx.lr = 0x821DE850;
	sub_821E38C0(ctx, base);
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
loc_821DE854:
	// lwz r10,100(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 100);
	// lwz r9,140(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwz r3,156(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lbz r11,112(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 112);
	// lwz r10,136(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 136);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// lwz r5,132(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 132);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// stw r10,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r10.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq cr6,0x821de888
	if (cr6.eq) goto loc_821DE888;
	// bl 0x821f38e0
	ctx.lr = 0x821DE888;
	sub_821F38E0(ctx, base);
loc_821DE888:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x821de898
	if (!cr6.eq) goto loc_821DE898;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x821dec58
	goto loc_821DEC58;
loc_821DE898:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,100(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 100);
	// lwz r11,-20732(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20732);
	// lbz r4,110(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 110);
	// lbz r3,112(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821de8bc
	if (!cr6.eq) goto loc_821DE8BC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x821de8c0
	goto loc_821DE8C0;
loc_821DE8BC:
	// bl 0x828a4110
	ctx.lr = 0x821DE8C0;
	sub_828A4110(ctx, base);
loc_821DE8C0:
	// stw r3,92(r21)
	PPC_STORE_U32(ctx.r21.u32 + 92, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821dec50
	if (cr6.eq) goto loc_821DEC50;
	// b 0x821de74c
	goto loc_821DE74C;
loc_821DE8D0:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// beq cr6,0x821dec50
	if (cr6.eq) goto loc_821DEC50;
	// lwz r26,100(r21)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r21.u32 + 100);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// lwz r11,84(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r27,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r27.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x821dec50
	if (cr0.eq) goto loc_821DEC50;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_821DE904:
	// lwz r11,84(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// ble cr6,0x821de92c
	if (!cr6.gt) goto loc_821DE92C;
	// lwzx r3,r11,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
loc_821DE92C:
	// bl 0x821d90e8
	ctx.lr = 0x821DE930;
	sub_821D90E8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// blt cr6,0x821de904
	if (cr6.lt) goto loc_821DE904;
	// b 0x821dec50
	goto loc_821DEC50;
loc_821DE944:
	// lwz r11,8(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 8);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r23,1
	ctx.r23.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821de968
	if (!cr6.eq) goto loc_821DE968;
	// lwz r11,20(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// beq cr6,0x821de96c
	if (cr6.eq) goto loc_821DE96C;
loc_821DE968:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_821DE96C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dec5c
	if (cr0.eq) goto loc_821DEC5C;
	// lwz r11,100(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 100);
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821de9e8
	if (!cr0.eq) goto loc_821DE9E8;
	// lwz r11,31480(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 31480);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,31448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31448, ctx.r11.u32);
	// beq cr6,0x821de9e8
	if (cr6.eq) goto loc_821DE9E8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r9,900
	ctx.r9.s64 = 900;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + ctx.r11.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_821DE9D8:
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stwu r9,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x821de9d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821DE9D8;
loc_821DE9E8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31480(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 31480);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r4,10600
	ctx.r4.s64 = 10600;
	// lwz r11,31892(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31892);
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 & ctx.r11.u64;
	// bl 0x821ed1e0
	ctx.lr = 0x821DEA0C;
	sub_821ED1E0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,31884
	ctx.r11.s64 = ctx.r11.s64 + 31884;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8223d1d8
	ctx.lr = 0x821DEA24;
	sub_8223D1D8(ctx, base);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne cr6,0x821dea38
	if (!cr6.eq) goto loc_821DEA38;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r3,31480(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 31480);
	// bl 0x821ed4b8
	ctx.lr = 0x821DEA38;
	sub_821ED4B8(ctx, base);
loc_821DEA38:
	// lwz r9,31480(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 31480);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r10,r11,24592
	ctx.r10.s64 = ctx.r11.s64 + 24592;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lwz r9,140(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	// stb r30,8(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8, ctx.r30.u8);
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// stw r30,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r30,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r30.u32);
	// beq cr6,0x821dea88
	if (cr6.eq) goto loc_821DEA88;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// stb r23,8(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8, ctx.r23.u8);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_821DEA88:
	// lwz r11,100(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 100);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,11,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821deaa4
	if (!cr0.eq) goto loc_821DEAA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d41c8
	ctx.lr = 0x821DEAA4;
	sub_821D41C8(ctx, base);
loc_821DEAA4:
	// bl 0x821f8c30
	ctx.lr = 0x821DEAA8;
	sub_821F8C30(ctx, base);
	// lbz r11,38(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 38);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821deb48
	if (cr0.eq) goto loc_821DEB48;
	// lwz r26,31480(r25)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r25.u32 + 31480);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// lwz r11,116(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 116);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r27,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r27.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble 0x821deb48
	if (!cr0.gt) goto loc_821DEB48;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_821DEAD8:
	// lwz r10,116(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 116);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// bgt cr6,0x821deafc
	if (cr6.gt) goto loc_821DEAFC;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x821deb00
	goto loc_821DEB00;
loc_821DEAFC:
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
loc_821DEB00:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// andis. r10,r10,5
	ctx.r10.u64 = ctx.r10.u64 & 327680;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x821deb38
	if (cr0.eq) goto loc_821DEB38;
	// li r10,13051
	ctx.r10.s64 = 13051;
	// std r30,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r30.u64);
	// li r9,13052
	ctx.r9.s64 = 13052;
	// std r30,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r30.u64);
	// std r10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821DEB38;
	sub_822C7858(ctx, base);
loc_821DEB38:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r31,r27
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r27.s32, xer);
	// blt cr6,0x821dead8
	if (cr6.lt) goto loc_821DEAD8;
loc_821DEB48:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,31480(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 31480);
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lbz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// addi r11,r11,-70
	ctx.r11.s64 = ctx.r11.s64 + -70;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,144(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821deb88
	if (cr6.eq) goto loc_821DEB88;
	// beq 0x821deb84
	if (cr0.eq) goto loc_821DEB84;
	// stb r23,80(r11)
	PPC_STORE_U8(ctx.r11.u32 + 80, ctx.r23.u8);
	// b 0x821deb88
	goto loc_821DEB88;
loc_821DEB84:
	// stb r30,80(r11)
	PPC_STORE_U8(ctx.r11.u32 + 80, ctx.r30.u8);
loc_821DEB88:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dec50
	if (cr0.eq) goto loc_821DEC50;
	// lwz r25,31480(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 31480);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// lwz r11,116(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 116);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r26,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r26.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// ble 0x821dec50
	if (!cr0.gt) goto loc_821DEC50;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// li r27,24000
	ctx.r27.s64 = 24000;
loc_821DEBB8:
	// lwz r10,116(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 116);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// bgt cr6,0x821debdc
	if (cr6.gt) goto loc_821DEBDC;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x821debe0
	goto loc_821DEBE0;
loc_821DEBDC:
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
loc_821DEBE0:
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// rlwinm. r10,r10,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821dec40
	if (cr0.eq) goto loc_821DEC40;
	// lhz r10,236(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 236);
	// rlwinm. r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821dec14
	if (cr0.eq) goto loc_821DEC14;
	// std r30,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r30.u64);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// std r27,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r27.u64);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// std r30,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r30.u64);
	// std r27,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r27.u64);
	// b 0x821dec38
	goto loc_821DEC38;
loc_821DEC14:
	// rlwinm. r10,r10,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821dec40
	if (cr0.eq) goto loc_821DEC40;
	// li r10,24010
	ctx.r10.s64 = 24010;
	// std r30,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r30.u64);
	// std r27,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r27.u64);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// std r30,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r30.u64);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// std r10,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r10.u64);
loc_821DEC38:
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821DEC40;
	sub_822C7858(ctx, base);
loc_821DEC40:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r31,r26
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r26.s32, xer);
	// blt cr6,0x821debb8
	if (cr6.lt) goto loc_821DEBB8;
loc_821DEC50:
	// lhz r11,32(r21)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r21.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_821DEC58:
	// sth r11,32(r21)
	PPC_STORE_U16(ctx.r21.u32 + 32, ctx.r11.u16);
loc_821DEC5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DEC60:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DEC68"))) PPC_WEAK_FUNC(sub_821DEC68);
PPC_FUNC_IMPL(__imp__sub_821DEC68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821DEC70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821deddc
	if (cr6.lt) goto loc_821DEDDC;
	// beq cr6,0x821decc4
	if (cr6.eq) goto loc_821DECC4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821dec98
	if (cr6.lt) goto loc_821DEC98;
	// beq cr6,0x821decf0
	if (cr6.eq) goto loc_821DECF0;
	// b 0x821dee88
	goto loc_821DEE88;
loc_821DEC98:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DECAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dee88
	if (cr0.eq) goto loc_821DEE88;
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
	// b 0x821decf0
	goto loc_821DECF0;
loc_821DECC4:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821dee88
	if (cr0.eq) goto loc_821DEE88;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821dee88
	if (cr6.eq) goto loc_821DEE88;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x821ded50
	if (!cr6.eq) goto loc_821DED50;
loc_821DECF0:
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r29,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r29.u32);
	// beq cr6,0x821ded0c
	if (cr6.eq) goto loc_821DED0C;
	// bl 0x82a10550
	ctx.lr = 0x821DED08;
	sub_82A10550(ctx, base);
	// stw r29,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r29.u32);
loc_821DED0C:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r3,52(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// stb r10,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r10.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821ded28
	if (cr6.eq) goto loc_821DED28;
	// bl 0x82a10550
	ctx.lr = 0x821DED28;
	sub_82A10550(ctx, base);
loc_821DED28:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821dee14
	if (cr6.eq) goto loc_821DEE14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DED48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r29.u32);
	// b 0x821dee14
	goto loc_821DEE14;
loc_821DED50:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x821DED58;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// beq 0x821dedac
	if (cr0.eq) goto loc_821DEDAC;
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,52(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// stb r9,60(r10)
	PPC_STORE_U8(ctx.r10.u32 + 60, ctx.r9.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821ded8c
	if (!cr6.eq) goto loc_821DED8C;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// b 0x821deda4
	goto loc_821DEDA4;
loc_821DED8C:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
loc_821DEDA4:
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821dedb0
	goto loc_821DEDB0;
loc_821DEDAC:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_821DEDB0:
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x821DEDBC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821dedd0
	if (cr0.eq) goto loc_821DEDD0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821fc1e8
	ctx.lr = 0x821DEDCC;
	sub_821FC1E8(ctx, base);
	// b 0x821dedd4
	goto loc_821DEDD4;
loc_821DEDD0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_821DEDD4:
	// stw r3,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
	// b 0x821dee7c
	goto loc_821DEE7C;
loc_821DEDDC:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821dedfc
	if (!cr6.eq) goto loc_821DEDFC;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821dee00
	if (cr6.eq) goto loc_821DEE00;
loc_821DEDFC:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_821DEE00:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dee88
	if (cr0.eq) goto loc_821DEE88;
	// lbz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821dee1c
	if (!cr6.eq) goto loc_821DEE1C;
loc_821DEE14:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821dee8c
	goto loc_821DEE8C;
loc_821DEE1C:
	// stw r29,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r29.u32);
	// li r3,92
	ctx.r3.s64 = 92;
	// stw r29,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r29.u32);
	// stw r29,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r29.u32);
	// bl 0x821b0158
	ctx.lr = 0x821DEE30;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821dee58
	if (cr0.eq) goto loc_821DEE58;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82309030
	ctx.lr = 0x821DEE40;
	sub_82309030(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r29,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r29.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,5720
	ctx.r11.s64 = ctx.r11.s64 + 5720;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x821dee5c
	goto loc_821DEE5C;
loc_821DEE58:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_821DEE5C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
	// beq cr6,0x821dee14
	if (cr6.eq) goto loc_821DEE14;
	// lis r4,1792
	ctx.r4.s64 = 117440512;
	// ori r4,r4,3338
	ctx.r4.u64 = ctx.r4.u64 | 3338;
	// bl 0x823091a0
	ctx.lr = 0x821DEE74;
	sub_823091A0(ctx, base);
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x823092b0
	ctx.lr = 0x821DEE7C;
	sub_823092B0(ctx, base);
loc_821DEE7C:
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DEE88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DEE8C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DEE94"))) PPC_WEAK_FUNC(sub_821DEE94);
PPC_FUNC_IMPL(__imp__sub_821DEE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821DEE98"))) PPC_WEAK_FUNC(sub_821DEE98);
PPC_FUNC_IMPL(__imp__sub_821DEE98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821DEEA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821def98
	if (cr6.lt) goto loc_821DEF98;
	// beq cr6,0x821df0b4
	if (cr6.eq) goto loc_821DF0B4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821deed4
	if (cr6.lt) goto loc_821DEED4;
	// beq cr6,0x821deedc
	if (cr6.eq) goto loc_821DEEDC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x821def50
	if (cr6.lt) goto loc_821DEF50;
	// b 0x821df14c
	goto loc_821DF14C;
loc_821DEED4:
	// li r11,3
	ctx.r11.s64 = 3;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DEEDC:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x821DEEE4;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x821def3c
	if (cr0.eq) goto loc_821DEF3C;
	// li r6,11669
	ctx.r6.s64 = 11669;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821fd290
	ctx.lr = 0x821DEF00;
	sub_821FD290(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r10,1024
	ctx.r10.s64 = 1024;
	// stw r29,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r29.u32);
	// addi r11,r11,10248
	ctx.r11.s64 = ctx.r11.s64 + 10248;
	// li r9,256
	ctx.r9.s64 = 256;
	// stw r10,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r10.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r9,52(r30)
	PPC_STORE_U32(ctx.r30.u32 + 52, ctx.r9.u32);
	// stw r29,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r29.u32);
	// stw r29,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r29.u32);
	// stw r29,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r29.u32);
	// stw r29,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r29.u32);
	// stw r29,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r29.u32);
	// b 0x821def40
	goto loc_821DEF40;
loc_821DEF3C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_821DEF40:
	// lhz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DEF50:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DEF64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df14c
	if (cr0.eq) goto loc_821DF14C;
	// lwz r3,76(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// stw r29,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r29.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821df0d0
	if (cr6.eq) goto loc_821DF0D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DEF90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r29.u32);
	// b 0x821df0d0
	goto loc_821DF0D0;
loc_821DEF98:
	// bl 0x821d3380
	ctx.lr = 0x821DEF9C;
	sub_821D3380(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821defac
	if (!cr0.eq) goto loc_821DEFAC;
loc_821DEFA4:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x821df148
	goto loc_821DF148;
loc_821DEFAC:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821defa4
	if (cr6.eq) goto loc_821DEFA4;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821df018
	if (!cr6.eq) goto loc_821DF018;
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x821DEFCC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821df010
	if (cr0.eq) goto loc_821DF010;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stb r29,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r29.u8);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r29,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r29.u32);
	// addi r11,r11,11332
	ctx.r11.s64 = ctx.r11.s64 + 11332;
	// std r29,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r29.u64);
	// addi r10,r10,-19460
	ctx.r10.s64 = ctx.r10.s64 + -19460;
	// stw r29,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r29.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// std r29,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r29.u64);
	// std r29,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r29.u64);
	// stw r29,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r29.u32);
	// b 0x821df014
	goto loc_821DF014;
loc_821DF010:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_821DF014:
	// stw r11,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
loc_821DF018:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bgt cr6,0x821df030
	if (cr6.gt) goto loc_821DF030;
loc_821DF028:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// b 0x821df048
	goto loc_821DF048;
loc_821DF030:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,24(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821df028
	if (cr6.eq) goto loc_821DF028;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_821DF048:
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x82a10568
	ctx.lr = 0x821DF054;
	sub_82A10568(ctx, base);
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// addi r10,r30,16
	ctx.r10.s64 = ctx.r30.s64 + 16;
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// std r9,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r9.u64);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r9,76(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// addi r10,r10,5548
	ctx.r10.s64 = ctx.r10.s64 + 5548;
	// lwz r8,12(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r6,84(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// stw r6,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r6.u32);
	// std r8,32(r9)
	PPC_STORE_U64(ctx.r9.u32 + 32, ctx.r8.u64);
	// std r8,40(r9)
	PPC_STORE_U64(ctx.r9.u32 + 40, ctx.r8.u64);
	// lwz r4,76(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// stw r11,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r11.u32);
	// stw r10,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r3,-32596(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + -32596);
	// bl 0x8230bc38
	ctx.lr = 0x821DF0A8;
	sub_8230BC38(ctx, base);
	// lhz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DF0B4:
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821df14c
	if (!cr0.eq) goto loc_821DF14C;
	// lbz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821df0d8
	if (cr0.eq) goto loc_821DF0D8;
loc_821DF0D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821df150
	goto loc_821DF150;
loc_821DF0D8:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// li r4,11008
	ctx.r4.s64 = 11008;
	// lwz r11,31480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31480);
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x821f05e0
	ctx.lr = 0x821DF0EC;
	sub_821F05E0(ctx, base);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821df108
	if (cr6.eq) goto loc_821DF108;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x821df110
	if (!cr6.eq) goto loc_821DF110;
loc_821DF108:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x821df124
	goto loc_821DF124;
loc_821DF110:
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821df124
	if (cr6.eq) goto loc_821DF124;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_821DF124:
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822465d0
	ctx.lr = 0x821DF12C;
	sub_822465D0(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,31480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31480);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x821f04e8
	ctx.lr = 0x821DF144;
	sub_821F04E8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
loc_821DF148:
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_821DF14C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DF150:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DF158"))) PPC_WEAK_FUNC(sub_821DF158);
PPC_FUNC_IMPL(__imp__sub_821DF158) {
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
	ctx.lr = 0x821DF160;
	__savegprlr_22(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x821df718
	if (cr6.gt) goto loc_821DF718;
	// lis r10,3840
	ctx.r10.s64 = 251658240;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
	// ori r23,r10,2722
	ctx.r23.u64 = ctx.r10.u64 | 2722;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x821df2fc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DF2FC;
	// bdzf 4*cr6+eq,0x821df350
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DF350;
	// bdzf 4*cr6+eq,0x821df3a4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DF3A4;
	// bdzf 4*cr6+eq,0x821df3f0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DF3F0;
	// bdzf 4*cr6+eq,0x821df410
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DF410;
	// bdzf 4*cr6+eq,0x821df430
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DF430;
	// bdzf 4*cr6+eq,0x821df698
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_821DF698;
	// bne cr6,0x821df6f4
	if (!cr6.eq) goto loc_821DF6F4;
	// lwz r11,31480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 31480);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821f16d0
	ctx.lr = 0x821DF1D0;
	sub_821F16D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmpwi cr6,r3,170
	cr6.compare<int32_t>(ctx.r3.s32, 170, xer);
	// addi r6,r11,31488
	ctx.r6.s64 = ctx.r11.s64 + 31488;
	// bne cr6,0x821df2bc
	if (!cr6.eq) goto loc_821DF2BC;
	// lwz r11,88(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821df2bc
	if (cr6.eq) goto loc_821DF2BC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bgt cr6,0x821df200
	if (cr6.gt) goto loc_821DF200;
loc_821DF1F8:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x821df218
	goto loc_821DF218;
loc_821DF200:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821df1f8
	if (cr6.eq) goto loc_821DF1F8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_821DF218:
	// addic. r11,r11,16
	xer.ca = ctx.r11.u32 > 4294967279;
	ctx.r11.s64 = ctx.r11.s64 + 16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821df230
	if (!cr0.eq) goto loc_821DF230;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// b 0x821df248
	goto loc_821DF248;
loc_821DF230:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bne cr6,0x821df250
	if (!cr6.eq) goto loc_821DF250;
loc_821DF248:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x821df260
	goto loc_821DF260;
loc_821DF250:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821df248
	if (cr6.eq) goto loc_821DF248;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_821DF260:
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// stw r11,28(r6)
	PPC_STORE_U32(ctx.r6.u32 + 28, ctx.r11.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// ble cr6,0x821df280
	if (!cr6.gt) goto loc_821DF280;
	// lwz r11,12(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821df280
	if (cr6.eq) goto loc_821DF280;
	// add r10,r7,r11
	ctx.r10.u64 = ctx.r7.u64 + ctx.r11.u64;
loc_821DF280:
	// lwz r11,88(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// stw r10,20(r6)
	PPC_STORE_U32(ctx.r6.u32 + 20, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bgt cr6,0x821df29c
	if (cr6.gt) goto loc_821DF29C;
loc_821DF294:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x821df2b4
	goto loc_821DF2B4;
loc_821DF29C:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821df294
	if (cr6.eq) goto loc_821DF294;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_821DF2B4:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,31496(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31496, ctx.r11.u32);
loc_821DF2BC:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lwz r10,100(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stw r3,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r3.u32);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// addi r7,r11,32448
	ctx.r7.s64 = ctx.r11.s64 + 32448;
	// stb r3,123(r10)
	PPC_STORE_U8(ctx.r10.u32 + 123, ctx.r3.u8);
	// lfs f0,-14348(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9988(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,32448(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32448, temp.u32);
	// stfs f0,4(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// stfs f0,8(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// stfs f13,12(r7)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// lhz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r29)
	PPC_STORE_U16(ctx.r29.u32 + 32, ctx.r11.u16);
loc_821DF2FC:
	// lwz r10,-32620(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32620);
	// lbz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821df31c
	if (cr0.eq) goto loc_821DF31C;
	// lbz r11,6(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// bne 0x821df320
	if (!cr0.eq) goto loc_821DF320;
loc_821DF31C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_821DF320:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df340
	if (cr0.eq) goto loc_821DF340;
	// lwz r11,31480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 31480);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821f0eb0
	ctx.lr = 0x821DF334;
	sub_821F0EB0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df718
	if (cr0.eq) goto loc_821DF718;
	// lwz r10,-32620(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32620);
loc_821DF340:
	// lhz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r29)
	PPC_STORE_U16(ctx.r29.u32 + 32, ctx.r11.u16);
	// b 0x821df354
	goto loc_821DF354;
loc_821DF350:
	// lwz r10,-32620(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32620);
loc_821DF354:
	// lbz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821df370
	if (cr0.eq) goto loc_821DF370;
	// lbz r11,6(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// bne 0x821df374
	if (!cr0.eq) goto loc_821DF374;
loc_821DF370:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_821DF374:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df394
	if (cr0.eq) goto loc_821DF394;
	// lwz r11,31480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 31480);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821f12e8
	ctx.lr = 0x821DF388;
	sub_821F12E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df718
	if (cr0.eq) goto loc_821DF718;
	// lwz r10,-32620(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32620);
loc_821DF394:
	// lhz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r29)
	PPC_STORE_U16(ctx.r29.u32 + 32, ctx.r11.u16);
	// b 0x821df3a8
	goto loc_821DF3A8;
loc_821DF3A4:
	// lwz r10,-32620(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32620);
loc_821DF3A8:
	// lbz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821df3c4
	if (cr0.eq) goto loc_821DF3C4;
	// lbz r11,6(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// bne 0x821df3c8
	if (!cr0.eq) goto loc_821DF3C8;
loc_821DF3C4:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_821DF3C8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df3e4
	if (cr0.eq) goto loc_821DF3E4;
	// lwz r11,31480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 31480);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821f1448
	ctx.lr = 0x821DF3DC;
	sub_821F1448(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df718
	if (cr0.eq) goto loc_821DF718;
loc_821DF3E4:
	// lhz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r29)
	PPC_STORE_U16(ctx.r29.u32 + 32, ctx.r11.u16);
loc_821DF3F0:
	// lwz r11,31480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 31480);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821f0d00
	ctx.lr = 0x821DF3FC;
	sub_821F0D00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df718
	if (cr0.eq) goto loc_821DF718;
	// lhz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r29)
	PPC_STORE_U16(ctx.r29.u32 + 32, ctx.r11.u16);
loc_821DF410:
	// lwz r11,31480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 31480);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821f1038
	ctx.lr = 0x821DF41C;
	sub_821F1038(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df718
	if (cr0.eq) goto loc_821DF718;
	// lhz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r29)
	PPC_STORE_U16(ctx.r29.u32 + 32, ctx.r11.u16);
loc_821DF430:
	// li r31,3
	ctx.r31.s64 = 3;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// stb r28,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r28.u8);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821DF44C;
	sub_821F7090(ctx, base);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r4,r4,2708
	ctx.r4.u64 = ctx.r4.u64 | 2708;
	// bl 0x823091a0
	ctx.lr = 0x821DF45C;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DF464;
	sub_823092B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DF470;
	sub_821D98D0(ctx, base);
	// bl 0x821f8c30
	ctx.lr = 0x821DF474;
	sub_821F8C30(ctx, base);
	// lbz r30,37(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 37);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r28,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r28.u8);
	// bne cr6,0x821df4a4
	if (!cr6.eq) goto loc_821DF4A4;
	// bl 0x821f7090
	ctx.lr = 0x821DF498;
	sub_821F7090(ctx, base);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// ori r4,r4,2709
	ctx.r4.u64 = ctx.r4.u64 | 2709;
	// b 0x821df4b0
	goto loc_821DF4B0;
loc_821DF4A4:
	// bl 0x821f7090
	ctx.lr = 0x821DF4A8;
	sub_821F7090(ctx, base);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// ori r4,r4,2710
	ctx.r4.u64 = ctx.r4.u64 | 2710;
loc_821DF4B0:
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DF4B8;
	sub_823091A0(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DF4C0;
	sub_823092B0(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DF4CC;
	sub_821D98D0(ctx, base);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stb r28,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r28.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821DF4E4;
	sub_821F7090(ctx, base);
	// addis r4,r30,3840
	ctx.r4.s64 = ctx.r30.s64 + 251658240;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r4,2711
	ctx.r4.s64 = ctx.r4.s64 + 2711;
	// bl 0x823091a0
	ctx.lr = 0x821DF4F4;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DF4FC;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DF508;
	sub_821D98D0(ctx, base);
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0158
	ctx.lr = 0x821DF510;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821df540
	if (cr0.eq) goto loc_821DF540;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x821DF520;
	sub_82309030(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stb r25,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r25.u8);
	// addi r11,r11,10396
	ctx.r11.s64 = ctx.r11.s64 + 10396;
	// stw r24,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r24.u32);
	// stw r28,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r28.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r28,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r28.u32);
	// b 0x821df544
	goto loc_821DF544;
loc_821DF540:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_821DF544:
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,2719
	ctx.r4.u64 = ctx.r4.u64 | 2719;
	// bl 0x823091a0
	ctx.lr = 0x821DF554;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DF55C;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DF568;
	sub_821D98D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821f72d0
	ctx.lr = 0x821DF574;
	sub_821F72D0(ctx, base);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r4,r4,2720
	ctx.r4.u64 = ctx.r4.u64 | 2720;
	// bl 0x823091a0
	ctx.lr = 0x821DF584;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DF58C;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DF598;
	sub_821D98D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821f72d0
	ctx.lr = 0x821DF5A4;
	sub_821F72D0(ctx, base);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r4,r4,2721
	ctx.r4.u64 = ctx.r4.u64 | 2721;
	// bl 0x823091a0
	ctx.lr = 0x821DF5B4;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DF5BC;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DF5C8;
	sub_821D98D0(ctx, base);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,17
	ctx.r9.s64 = 17;
	// lwz r11,31480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 31480);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r8,19
	ctx.r8.s64 = 19;
	// li r10,18
	ctx.r10.s64 = 18;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// bl 0x821f7fb8
	ctx.lr = 0x821DF5FC;
	sub_821F7FB8(ctx, base);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r4,r4,2723
	ctx.r4.u64 = ctx.r4.u64 | 2723;
	// bl 0x823091a0
	ctx.lr = 0x821DF60C;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DF614;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DF620;
	sub_821D98D0(ctx, base);
	// lwz r11,31480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 31480);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,148(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 148);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x821df68c
	if (cr0.eq) goto loc_821DF68C;
	// lwz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// li r10,20
	ctx.r10.s64 = 20;
	// li r11,21
	ctx.r11.s64 = 21;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r9,22
	ctx.r9.s64 = 22;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r10,23
	ctx.r10.s64 = 23;
	// li r11,24
	ctx.r11.s64 = 24;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7fb8
	ctx.lr = 0x821DF66C;
	sub_821F7FB8(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DF678;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DF680;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DF68C;
	sub_821D98D0(ctx, base);
loc_821DF68C:
	// lhz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r29)
	PPC_STORE_U16(ctx.r29.u32 + 32, ctx.r11.u16);
loc_821DF698:
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821df6bc
	goto loc_821DF6BC;
loc_821DF6A4:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,44(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// cmplw cr6,r10,r23
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r23.u32, xer);
	// beq cr6,0x821df710
	if (cr6.eq) goto loc_821DF710;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
loc_821DF6BC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821df6a4
	if (!cr6.eq) goto loc_821DF6A4;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_821DF6C8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821df718
	if (!cr0.eq) goto loc_821DF718;
	// lwz r11,31480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 31480);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r11,148(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 148);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821df6e8
	if (cr0.eq) goto loc_821DF6E8;
	// bl 0x821f2750
	ctx.lr = 0x821DF6E8;
	sub_821F2750(ctx, base);
loc_821DF6E8:
	// lhz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,32(r29)
	PPC_STORE_U16(ctx.r29.u32 + 32, ctx.r11.u16);
loc_821DF6F4:
	// bl 0x821f8c30
	ctx.lr = 0x821DF6F8;
	sub_821F8C30(ctx, base);
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lfs f0,32(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r27,32(r29)
	PPC_STORE_U16(ctx.r29.u32 + 32, ctx.r27.u16);
	// stfs f0,-30124(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -30124, temp.u32);
	// b 0x821df71c
	goto loc_821DF71C;
loc_821DF710:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x821df6c8
	goto loc_821DF6C8;
loc_821DF718:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DF71C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DF724"))) PPC_WEAK_FUNC(sub_821DF724);
PPC_FUNC_IMPL(__imp__sub_821DF724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821DF728"))) PPC_WEAK_FUNC(sub_821DF728);
PPC_FUNC_IMPL(__imp__sub_821DF728) {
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
	// lbz r11,184(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 184);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821df754
	if (cr0.eq) goto loc_821DF754;
	// bl 0x821d9bf0
	ctx.lr = 0x821DF750;
	sub_821D9BF0(ctx, base);
	// b 0x821df76c
	goto loc_821DF76C;
loc_821DF754:
	// bl 0x821d9a40
	ctx.lr = 0x821DF758;
	sub_821D9A40(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DF76C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821DF76C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821df788
	if (cr0.eq) goto loc_821DF788;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821DF788;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821DF788:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821DF79C"))) PPC_WEAK_FUNC(sub_821DF79C);
PPC_FUNC_IMPL(__imp__sub_821DF79C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821DF7A0"))) PPC_WEAK_FUNC(sub_821DF7A0);
PPC_FUNC_IMPL(__imp__sub_821DF7A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,514
	ctx.r11.s64 = 33685504;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r11,r11,51
	ctx.r11.u64 = ctx.r11.u64 | 51;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821df7bc
	if (!cr6.eq) goto loc_821DF7BC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,184(r3)
	PPC_STORE_U8(ctx.r3.u32 + 184, ctx.r11.u8);
loc_821DF7BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821DF7C4"))) PPC_WEAK_FUNC(sub_821DF7C4);
PPC_FUNC_IMPL(__imp__sub_821DF7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821DF7C8"))) PPC_WEAK_FUNC(sub_821DF7C8);
PPC_FUNC_IMPL(__imp__sub_821DF7C8) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,31480(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31480);
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821DF808;
	sub_821F0298(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821df830
	if (!cr0.gt) goto loc_821DF830;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821DF824:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stb r31,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r31.u8);
	// bdnz 0x821df824
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821DF824;
loc_821DF830:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821df83c
	if (cr6.eq) goto loc_821DF83C;
	// bl 0x82a10550
	ctx.lr = 0x821DF83C;
	sub_82A10550(ctx, base);
loc_821DF83C:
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

__attribute__((alias("__imp__sub_821DF850"))) PPC_WEAK_FUNC(sub_821DF850);
PPC_FUNC_IMPL(__imp__sub_821DF850) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821DF858;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821dfaa8
	if (cr6.lt) goto loc_821DFAA8;
	// beq cr6,0x821df950
	if (cr6.eq) goto loc_821DF950;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x821dfcb4
	if (!cr6.lt) goto loc_821DFCB4;
	// lbz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 124);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821df948
	if (cr0.eq) goto loc_821DF948;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821dfcb4
	if (cr0.eq) goto loc_821DFCB4;
	// li r26,0
	ctx.r26.s64 = 0;
	// b 0x821df8c8
	goto loc_821DF8C8;
loc_821DF8AC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821df8c4
	if (cr6.eq) goto loc_821DF8C4;
	// lhz r8,24(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 24);
	// cmplwi cr6,r8,20050
	cr6.compare<uint32_t>(ctx.r8.u32, 20050, xer);
	// beq cr6,0x821df8d4
	if (cr6.eq) goto loc_821DF8D4;
loc_821DF8C4:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821DF8C8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821df8ac
	if (!cr6.eq) goto loc_821DF8AC;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
loc_821DF8D4:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821dfcb4
	if (cr6.eq) goto loc_821DFCB4;
	// lwz r11,92(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x821dfcb4
	if (!cr6.eq) goto loc_821DFCB4;
	// lwz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// lwz r10,164(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r29,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble 0x821df948
	if (!cr0.gt) goto loc_821DF948;
	// li r11,20050
	ctx.r11.s64 = 20050;
	// std r26,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r26.u64);
	// std r26,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r26.u64);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
loc_821DF914:
	// lwz r11,164(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821DF92C;
	sub_822C7858(ctx, base);
	// lwz r10,164(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// li r11,1
	ctx.r11.s64 = 1;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// stb r11,192(r10)
	PPC_STORE_U8(ctx.r10.u32 + 192, ctx.r11.u8);
	// bne 0x821df914
	if (!cr0.eq) goto loc_821DF914;
loc_821DF948:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821dfcb8
	goto loc_821DFCB8;
loc_821DF950:
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821df970
	if (!cr6.eq) goto loc_821DF970;
	// lwz r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821df974
	if (cr6.eq) goto loc_821DF974;
loc_821DF970:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_821DF974:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dfcb4
	if (cr0.eq) goto loc_821DFCB4;
	// lbz r11,125(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 125);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821dfca8
	if (cr0.eq) goto loc_821DFCA8;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lwz r8,31480(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31480);
	// lwz r11,92(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 92);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821dfcb4
	if (cr0.eq) goto loc_821DFCB4;
	// b 0x821df9c8
	goto loc_821DF9C8;
loc_821DF9AC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821df9c4
	if (cr6.eq) goto loc_821DF9C4;
	// lhz r7,24(r9)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r9.u32 + 24);
	// cmplwi cr6,r7,20070
	cr6.compare<uint32_t>(ctx.r7.u32, 20070, xer);
	// beq cr6,0x821df9d4
	if (cr6.eq) goto loc_821DF9D4;
loc_821DF9C4:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821DF9C8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821df9ac
	if (!cr6.eq) goto loc_821DF9AC;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
loc_821DF9D4:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821dfcb4
	if (cr6.eq) goto loc_821DFCB4;
	// lwz r11,92(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x821dfcb4
	if (!cr6.eq) goto loc_821DFCB4;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// lis r6,0
	ctx.r6.s64 = 0;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,116(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821DFA0C;
	sub_821F0298(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// srawi. r31,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble 0x821dfa60
	if (!cr0.gt) goto loc_821DFA60;
	// li r11,20070
	ctx.r11.s64 = 20070;
	// std r26,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r26.u64);
	// std r26,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r26.u64);
	// addi r29,r28,-4
	ctx.r29.s64 = ctx.r28.s64 + -4;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_821DFA38:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821DFA4C;
	sub_822C7858(ctx, base);
	// lwzu r11,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// li r10,1
	ctx.r10.s64 = 1;
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// stb r10,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r10.u8);
	// bne 0x821dfa38
	if (!cr0.eq) goto loc_821DFA38;
loc_821DFA60:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x821dfa70
	if (cr6.eq) goto loc_821DFA70;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x821DFA70;
	sub_82A10550(ctx, base);
loc_821DFA70:
	// lwz r11,31480(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31480);
	// addi r4,r30,148
	ctx.r4.s64 = ctx.r30.s64 + 148;
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x821f01d0
	ctx.lr = 0x821DFA80;
	sub_821F01D0(ctx, base);
	// lwz r11,31480(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31480);
	// addi r4,r30,164
	ctx.r4.s64 = ctx.r30.s64 + 164;
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0340
	ctx.lr = 0x821DFA90;
	sub_821F0340(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,31408(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// bl 0x821d5660
	ctx.lr = 0x821DFAA4;
	sub_821D5660(ctx, base);
	// b 0x821dfca8
	goto loc_821DFCA8;
loc_821DFAA8:
	// lbz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 124);
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r28,-1
	ctx.r28.s64 = -1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821dfb84
	if (cr0.eq) goto loc_821DFB84;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r10,212(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821dfcb4
	if (!cr6.eq) goto loc_821DFCB4;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DFAE4;
	sub_821F72D0(ctx, base);
	// lwz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// blt cr6,0x821dfaf8
	if (cr6.lt) goto loc_821DFAF8;
	// addi r11,r11,-37
	ctx.r11.s64 = ctx.r11.s64 + -37;
loc_821DFAF8:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// blt cr6,0x821dfb0c
	if (cr6.lt) goto loc_821DFB0C;
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// ori r4,r4,588
	ctx.r4.u64 = ctx.r4.u64 | 588;
	// b 0x821dfb1c
	goto loc_821DFB1C;
loc_821DFB0C:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,9200
	ctx.r10.s64 = ctx.r10.s64 + 9200;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_821DFB1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DFB24;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DFB2C;
	sub_823092B0(ctx, base);
	// addi r3,r30,84
	ctx.r3.s64 = ctx.r30.s64 + 84;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DFB38;
	sub_821D98D0(ctx, base);
	// lwz r11,31480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31480);
	// addi r31,r30,164
	ctx.r31.s64 = ctx.r30.s64 + 164;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821DFB54;
	sub_821F0298(ctx, base);
	// lwz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// lwz r10,164(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821dfb84
	if (!cr0.gt) goto loc_821DFB84;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821DFB70:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stb r26,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r26.u8);
	// bdnz 0x821dfb70
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821DFB70;
loc_821DFB84:
	// lbz r11,125(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 125);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821dfca8
	if (cr0.eq) goto loc_821DFCA8;
	// lwz r11,31480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31480);
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r30,148
	ctx.r4.s64 = ctx.r30.s64 + 148;
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x821f0050
	ctx.lr = 0x821DFBA4;
	sub_821F0050(ctx, base);
	// lwz r11,31480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31480);
	// addi r31,r30,164
	ctx.r31.s64 = ctx.r30.s64 + 164;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821DFBC0;
	sub_821F0298(ctx, base);
	// lwz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// lwz r10,164(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821dfbf0
	if (!cr0.gt) goto loc_821DFBF0;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821DFBDC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stb r26,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r26.u8);
	// bdnz 0x821dfbdc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821DFBDC;
loc_821DFBF0:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// stb r26,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r26.u8);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821DFC0C;
	sub_821F7090(ctx, base);
	// lwz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// blt cr6,0x821dfc20
	if (cr6.lt) goto loc_821DFC20;
	// addi r11,r11,-37
	ctx.r11.s64 = ctx.r11.s64 + -37;
loc_821DFC20:
	// addis r4,r11,2048
	ctx.r4.s64 = ctx.r11.s64 + 134217728;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,550
	ctx.r4.s64 = ctx.r4.s64 + 550;
	// bl 0x823091a0
	ctx.lr = 0x821DFC30;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DFC38;
	sub_823092B0(ctx, base);
	// addi r29,r30,84
	ctx.r29.s64 = ctx.r30.s64 + 84;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DFC48;
	sub_821D98D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DFC54;
	sub_821F72D0(ctx, base);
	// lwz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// blt cr6,0x821dfc68
	if (cr6.lt) goto loc_821DFC68;
	// addi r11,r11,-37
	ctx.r11.s64 = ctx.r11.s64 + -37;
loc_821DFC68:
	// lwz r9,140(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// lwz r10,144(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r8,9276
	ctx.r8.s64 = ctx.r8.s64 + 9276;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DFC94;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DFC9C;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DFCA8;
	sub_821D98D0(ctx, base);
loc_821DFCA8:
	// lwz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 136, ctx.r11.u32);
loc_821DFCB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DFCB8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DFCC0"))) PPC_WEAK_FUNC(sub_821DFCC0);
PPC_FUNC_IMPL(__imp__sub_821DFCC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821DFCC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821dfddc
	if (cr6.lt) goto loc_821DFDDC;
	// beq cr6,0x821dfd64
	if (cr6.eq) goto loc_821DFD64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x821dfed8
	if (!cr6.lt) goto loc_821DFED8;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821dfd04
	if (!cr6.eq) goto loc_821DFD04;
	// lwz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821dfd08
	if (cr6.eq) goto loc_821DFD08;
loc_821DFD04:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821DFD08:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dfed8
	if (cr0.eq) goto loc_821DFED8;
	// lis r4,0
	ctx.r4.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,65535
	ctx.r4.u64 = ctx.r4.u64 | 65535;
	// li r3,1024
	ctx.r3.s64 = 1024;
	// bl 0x821df7c8
	ctx.lr = 0x821DFD24;
	sub_821DF7C8(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r10,132(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// addi r4,r10,20100
	ctx.r4.s64 = ctx.r10.s64 + 20100;
	// lwz r11,31480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31480);
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x821f05e0
	ctx.lr = 0x821DFD3C;
	sub_821F05E0(ctx, base);
	// lwz r11,31480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31480);
	// addi r4,r31,148
	ctx.r4.s64 = ctx.r31.s64 + 148;
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x821f01d0
	ctx.lr = 0x821DFD4C;
	sub_821F01D0(ctx, base);
	// lwz r11,31480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31480);
	// addi r4,r31,164
	ctx.r4.s64 = ctx.r31.s64 + 164;
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0340
	ctx.lr = 0x821DFD5C;
	sub_821F0340(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821dfedc
	goto loc_821DFEDC;
loc_821DFD64:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// addi r30,r31,84
	ctx.r30.s64 = ctx.r31.s64 + 84;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821dfd88
	if (!cr6.eq) goto loc_821DFD88;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821dfd8c
	if (cr6.eq) goto loc_821DFD8C;
loc_821DFD88:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_821DFD8C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821dfed8
	if (cr0.eq) goto loc_821DFED8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stb r9,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r9.u8);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821DFDB0;
	sub_821F7090(ctx, base);
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addis r4,r11,2048
	ctx.r4.s64 = ctx.r11.s64 + 134217728;
	// addi r4,r4,6
	ctx.r4.s64 = ctx.r4.s64 + 6;
	// bl 0x823091a0
	ctx.lr = 0x821DFDC4;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DFDCC;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DFDD8;
	sub_821D98D0(ctx, base);
	// b 0x821dfecc
	goto loc_821DFECC;
loc_821DFDDC:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DFDE8;
	sub_821F72D0(ctx, base);
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addis r4,r11,2048
	ctx.r4.s64 = ctx.r11.s64 + 134217728;
	// addi r4,r4,14
	ctx.r4.s64 = ctx.r4.s64 + 14;
	// bl 0x823091a0
	ctx.lr = 0x821DFDFC;
	sub_823091A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DFE04;
	sub_823092B0(ctx, base);
	// addi r29,r31,84
	ctx.r29.s64 = ctx.r31.s64 + 84;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DFE14;
	sub_821D98D0(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// li r5,10
	ctx.r5.s64 = 10;
	// addi r4,r31,148
	ctx.r4.s64 = ctx.r31.s64 + 148;
	// lwz r11,31480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31480);
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x821f0050
	ctx.lr = 0x821DFE2C;
	sub_821F0050(ctx, base);
	// lwz r11,31480(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31480);
	// addi r30,r31,164
	ctx.r30.s64 = ctx.r31.s64 + 164;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821DFE48;
	sub_821F0298(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821DFE54;
	sub_821F72D0(ctx, base);
	// lwz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r11,144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,128(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// addi r8,r8,9300
	ctx.r8.s64 = ctx.r8.s64 + 9300;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x823091a0
	ctx.lr = 0x821DFE84;
	sub_823091A0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823092b0
	ctx.lr = 0x821DFE8C;
	sub_823092B0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821DFE98;
	sub_821D98D0(ctx, base);
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// lwz r10,164(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821dfecc
	if (!cr0.gt) goto loc_821DFECC;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_821DFEB8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stb r9,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r9.u8);
	// bdnz 0x821dfeb8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821DFEB8;
loc_821DFECC:
	// lwz r11,136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
loc_821DFED8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DFEDC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821DFEE4"))) PPC_WEAK_FUNC(sub_821DFEE4);
PPC_FUNC_IMPL(__imp__sub_821DFEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821DFEE8"))) PPC_WEAK_FUNC(sub_821DFEE8);
PPC_FUNC_IMPL(__imp__sub_821DFEE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821DFEF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821e000c
	if (cr6.lt) goto loc_821E000C;
	// beq cr6,0x821dffdc
	if (cr6.eq) goto loc_821DFFDC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x821e00a0
	if (!cr6.lt) goto loc_821E00A0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821e00a0
	if (cr0.eq) goto loc_821E00A0;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x821dff54
	goto loc_821DFF54;
loc_821DFF38:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821dff50
	if (cr6.eq) goto loc_821DFF50;
	// lhz r7,24(r9)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r9.u32 + 24);
	// cmplwi cr6,r7,20000
	cr6.compare<uint32_t>(ctx.r7.u32, 20000, xer);
	// beq cr6,0x821dff60
	if (cr6.eq) goto loc_821DFF60;
loc_821DFF50:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821DFF54:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821dff38
	if (!cr6.eq) goto loc_821DFF38;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
loc_821DFF60:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e00a0
	if (cr6.eq) goto loc_821E00A0;
	// lwz r11,92(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x821e00a0
	if (!cr6.eq) goto loc_821E00A0;
	// lwz r11,168(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 168);
	// lwz r10,164(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r30,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble 0x821dffd4
	if (!cr0.gt) goto loc_821DFFD4;
	// li r11,20000
	ctx.r11.s64 = 20000;
	// std r8,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
loc_821DFFA0:
	// lwz r11,164(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 164);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821DFFB8;
	sub_822C7858(ctx, base);
	// lwz r10,164(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 164);
	// li r11,1
	ctx.r11.s64 = 1;
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// stb r11,192(r10)
	PPC_STORE_U8(ctx.r10.u32 + 192, ctx.r11.u8);
	// bne 0x821dffa0
	if (!cr0.eq) goto loc_821DFFA0;
loc_821DFFD4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821e00a4
	goto loc_821E00A4;
loc_821DFFDC:
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821dfff8
	if (!cr6.eq) goto loc_821DFFF8;
	// lwz r11,104(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821dfffc
	if (cr6.eq) goto loc_821DFFFC;
loc_821DFFF8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821DFFFC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e00a0
	if (cr0.eq) goto loc_821E00A0;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x821e009c
	goto loc_821E009C;
loc_821E000C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821E0018;
	sub_821F72D0(ctx, base);
	// lwz r11,128(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addis r4,r11,2048
	ctx.r4.s64 = ctx.r11.s64 + 134217728;
	// addi r4,r4,1574
	ctx.r4.s64 = ctx.r4.s64 + 1574;
	// bl 0x823091a0
	ctx.lr = 0x821E002C;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821E0034;
	sub_823092B0(ctx, base);
	// addi r3,r29,84
	ctx.r3.s64 = ctx.r29.s64 + 84;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821E0040;
	sub_821D98D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r29,164
	ctx.r31.s64 = ctx.r29.s64 + 164;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821E0060;
	sub_821F0298(ctx, base);
	// lwz r11,168(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 168);
	// lwz r10,164(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821e0094
	if (!cr0.gt) goto loc_821E0094;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_821E0080:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stb r8,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r8.u8);
	// bdnz 0x821e0080
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E0080;
loc_821E0094:
	// lwz r11,136(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_821E009C:
	// stw r11,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r11.u32);
loc_821E00A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821E00A4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E00AC"))) PPC_WEAK_FUNC(sub_821E00AC);
PPC_FUNC_IMPL(__imp__sub_821E00AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E00B0"))) PPC_WEAK_FUNC(sub_821E00B0);
PPC_FUNC_IMPL(__imp__sub_821E00B0) {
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
	// bl 0x821d17d8
	ctx.lr = 0x821E00D0;
	sub_821D17D8(ctx, base);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r9,r10,5252
	ctx.r9.s64 = ctx.r10.s64 + 5252;
	// addi r11,r11,5776
	ctx.r11.s64 = ctx.r11.s64 + 5776;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// slw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// stw r11,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x821e013c
	if (cr6.eq) goto loc_821E013C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x821e0134
	if (cr6.eq) goto loc_821E0134;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x821e012c
	if (cr6.eq) goto loc_821E012C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821e0140
	goto loc_821E0140;
loc_821E012C:
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// b 0x821e0144
	goto loc_821E0144;
loc_821E0134:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x821e0140
	goto loc_821E0140;
loc_821E013C:
	// li r11,2
	ctx.r11.s64 = 2;
loc_821E0140:
	// stw r11,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
loc_821E0144:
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

__attribute__((alias("__imp__sub_821E0160"))) PPC_WEAK_FUNC(sub_821E0160);
PPC_FUNC_IMPL(__imp__sub_821E0160) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x821E0168;
	__savegprlr_25(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821e0318
	if (cr6.lt) goto loc_821E0318;
	// bne cr6,0x821e04f4
	if (!cr6.eq) goto loc_821E04F4;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// li r25,0
	ctx.r25.s64 = 0;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e01a4
	if (!cr6.eq) goto loc_821E01A4;
	// lwz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// beq cr6,0x821e01a8
	if (cr6.eq) goto loc_821E01A8;
loc_821E01A4:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_821E01A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e04f4
	if (cr0.eq) goto loc_821E04F4;
	// lwz r10,196(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwz r11,192(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 192);
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r8,29176
	ctx.r8.s64 = ctx.r8.s64 + 29176;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,31480(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31480);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821e04f4
	if (cr0.eq) goto loc_821E04F4;
	// b 0x821e0210
	goto loc_821E0210;
loc_821E01F4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e020c
	if (cr6.eq) goto loc_821E020C;
	// lhz r7,24(r9)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r9.u32 + 24);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// beq cr6,0x821e021c
	if (cr6.eq) goto loc_821E021C;
loc_821E020C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821E0210:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821e01f4
	if (!cr6.eq) goto loc_821E01F4;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
loc_821E021C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e04f4
	if (cr6.eq) goto loc_821E04F4;
	// lwz r11,92(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x821e04f4
	if (!cr6.eq) goto loc_821E04F4;
	// lwz r11,164(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// addi r27,r30,164
	ctx.r27.s64 = ctx.r30.s64 + 164;
	// lwz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r31,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble 0x821e0284
	if (!cr0.gt) goto loc_821E0284;
	// extsw r28,r8
	ctx.r28.s64 = ctx.r8.s32;
	// std r25,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r25.u64);
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// std r25,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r25.u64);
	// std r28,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r28.u64);
loc_821E025C:
	// std r28,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r28.u64);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821E0278;
	sub_822C7858(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821e025c
	if (!cr0.eq) goto loc_821E025C;
loc_821E0284:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,31408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31408);
	// bl 0x821d5660
	ctx.lr = 0x821E0298;
	sub_821D5660(ctx, base);
	// lwz r10,31408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31408);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r9,188(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// lwz r11,196(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 196);
	// lwz r10,200(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 200);
	// b 0x821e02c8
	goto loc_821E02C8;
loc_821E02B0:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r7,180(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 180);
	// slw r7,r26,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r7.u8 & 0x3F));
	// and. r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x821e02d4
	if (!cr0.eq) goto loc_821E02D4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821E02C8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821e02b0
	if (!cr6.eq) goto loc_821E02B0;
	// b 0x821e02d8
	goto loc_821E02D8;
loc_821E02D4:
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
loc_821E02D8:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e0310
	if (!cr0.eq) goto loc_821E0310;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r10,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x821e0310
	if (!cr0.gt) goto loc_821E0310;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821E02FC:
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stb r26,192(r10)
	PPC_STORE_U8(ctx.r10.u32 + 192, ctx.r26.u8);
	// bdnz 0x821e02fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E02FC;
loc_821E0310:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821e04f8
	goto loc_821E04F8;
loc_821E0318:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r10,180(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821e04f4
	if (!cr6.eq) goto loc_821E04F4;
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// li r25,0
	ctx.r25.s64 = 0;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e0410
	if (cr0.eq) goto loc_821E0410;
	// lwz r11,196(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x821e0388
	if (cr6.eq) goto loc_821E0388;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x821e037c
	if (!cr6.gt) goto loc_821E037C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x821e0370
	if (!cr6.gt) goto loc_821E0370;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x821e037c
	if (!cr6.eq) goto loc_821E037C;
	// li r29,21
	ctx.r29.s64 = 21;
	// bl 0x821e2128
	ctx.lr = 0x821E036C;
	sub_821E2128(ctx, base);
	// b 0x821e0390
	goto loc_821E0390;
loc_821E0370:
	// li r29,18
	ctx.r29.s64 = 18;
	// bl 0x821e1f68
	ctx.lr = 0x821E0378;
	sub_821E1F68(ctx, base);
	// b 0x821e0390
	goto loc_821E0390;
loc_821E037C:
	// li r29,20
	ctx.r29.s64 = 20;
	// bl 0x821e2090
	ctx.lr = 0x821E0384;
	sub_821E2090(ctx, base);
	// b 0x821e0390
	goto loc_821E0390;
loc_821E0388:
	// li r29,19
	ctx.r29.s64 = 19;
	// bl 0x821e2000
	ctx.lr = 0x821E0390;
	sub_821E2000(ctx, base);
loc_821E0390:
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x821E039C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821e0400
	if (cr0.eq) goto loc_821E0400;
	// lwz r10,196(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lwz r11,192(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 192);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,128(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// addi r9,r9,29176
	ctx.r9.s64 = ctx.r9.s64 + 29176;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r5,r8,8
	ctx.r5.u64 = ctx.r8.u32 & 0xFFFFFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r27,r11,r9
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// bl 0x82369940
	ctx.lr = 0x821E03E0;
	sub_82369940(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r27,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r27.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r29,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r29.u32);
	// addi r11,r11,9128
	ctx.r11.s64 = ctx.r11.s64 + 9128;
	// stw r28,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r28.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821e0404
	goto loc_821E0404;
loc_821E0400:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
loc_821E0404:
	// addi r3,r30,84
	ctx.r3.s64 = ctx.r30.s64 + 84;
	// bl 0x821d9988
	ctx.lr = 0x821E040C;
	sub_821D9988(ctx, base);
	// b 0x821e0494
	goto loc_821E0494;
loc_821E0410:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821E041C;
	sub_821F72D0(ctx, base);
	// li r9,5
	ctx.r9.s64 = 5;
	// lwz r11,196(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	// li r8,6
	ctx.r8.s64 = 6;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// lwz r4,192(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 192);
	// li r7,4
	ctx.r7.s64 = 4;
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r7,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// lwz r3,128(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// lwzx r5,r11,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x821f55d8
	ctx.lr = 0x821E0474;
	sub_821F55D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x821E0480;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821E0488;
	sub_823092B0(ctx, base);
	// addi r3,r30,84
	ctx.r3.s64 = ctx.r30.s64 + 84;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821E0494;
	sub_821D98D0(ctx, base);
loc_821E0494:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r6,188(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// addi r31,r30,164
	ctx.r31.s64 = ctx.r30.s64 + 164;
	// lis r5,16
	ctx.r5.s64 = 1048576;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ori r5,r5,320
	ctx.r5.u64 = ctx.r5.u64 | 320;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821E04B8;
	sub_821F0298(ctx, base);
	// lwz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// lwz r10,164(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821e04e8
	if (!cr0.gt) goto loc_821E04E8;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821E04D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stb r25,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r25.u8);
	// bdnz 0x821e04d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E04D4;
loc_821E04E8:
	// lwz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 136, ctx.r11.u32);
loc_821E04F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821E04F8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E0500"))) PPC_WEAK_FUNC(sub_821E0500);
PPC_FUNC_IMPL(__imp__sub_821E0500) {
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
	// bl 0x821d17d8
	ctx.lr = 0x821E0520;
	sub_821D17D8(ctx, base);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r9,r10,5252
	ctx.r9.s64 = ctx.r10.s64 + 5252;
	// addi r11,r11,5748
	ctx.r11.s64 = ctx.r11.s64 + 5748;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// slw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r11,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x821e0584
	if (cr6.eq) goto loc_821E0584;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x821e057c
	if (cr6.eq) goto loc_821E057C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x821e0574
	if (cr6.eq) goto loc_821E0574;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821e0588
	goto loc_821E0588;
loc_821E0574:
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// b 0x821e058c
	goto loc_821E058C;
loc_821E057C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x821e0588
	goto loc_821E0588;
loc_821E0584:
	// li r11,2
	ctx.r11.s64 = 2;
loc_821E0588:
	// stw r11,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
loc_821E058C:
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

__attribute__((alias("__imp__sub_821E05A8"))) PPC_WEAK_FUNC(sub_821E05A8);
PPC_FUNC_IMPL(__imp__sub_821E05A8) {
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
	ctx.lr = 0x821E05B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821e07b0
	if (cr6.lt) goto loc_821E07B0;
	// beq cr6,0x821e06f0
	if (cr6.eq) goto loc_821E06F0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x821e0a28
	if (!cr6.lt) goto loc_821E0A28;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// addi r4,r3,148
	ctx.r4.s64 = ctx.r3.s64 + 148;
	// lwz r11,31480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31480);
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x821f01d0
	ctx.lr = 0x821E05E4;
	sub_821F01D0(ctx, base);
	// lwz r11,31480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31480);
	// addi r4,r31,164
	ctx.r4.s64 = ctx.r31.s64 + 164;
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0340
	ctx.lr = 0x821E05F4;
	sub_821F0340(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,5560
	ctx.r28.s64 = ctx.r11.s64 + 5560;
loc_821E0600:
	// lwz r10,192(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// lwz r11,31480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31480);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,132(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwzx r11,r10,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821f05e0
	ctx.lr = 0x821E0628;
	sub_821F05E0(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x821e0600
	if (cr6.lt) goto loc_821E0600;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,5624
	ctx.r28.s64 = ctx.r11.s64 + 5624;
loc_821E0640:
	// lwz r11,31480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31480);
	// lwz r10,192(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// lwz r9,132(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// mulli r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 * 6;
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// add r11,r10,r30
	ctx.r11.u64 = ctx.r10.u64 + ctx.r30.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821f05e0
	ctx.lr = 0x821E0668;
	sub_821F05E0(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// blt cr6,0x821e0640
	if (cr6.lt) goto loc_821E0640;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,31408(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31408);
	// bl 0x821d5660
	ctx.lr = 0x821E0688;
	sub_821D5660(ctx, base);
	// lwz r10,31408(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31408);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,180(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 180);
	// lwz r10,184(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 184);
	// b 0x821e06bc
	goto loc_821E06BC;
loc_821E069C:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r8,180(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 180);
	// slw r8,r7,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r8.u8 & 0x3F));
	// andi. r8,r8,170
	ctx.r8.u64 = ctx.r8.u64 & 170;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne 0x821e06c8
	if (!cr0.eq) goto loc_821E06C8;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821E06BC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821e069c
	if (!cr6.eq) goto loc_821E069C;
	// b 0x821e06cc
	goto loc_821E06CC;
loc_821E06C8:
	// li r9,1
	ctx.r9.s64 = 1;
loc_821E06CC:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e06e8
	if (!cr0.eq) goto loc_821E06E8;
	// lis r3,16
	ctx.r3.s64 = 1048576;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,170
	ctx.r4.s64 = 170;
	// ori r3,r3,320
	ctx.r3.u64 = ctx.r3.u64 | 320;
	// bl 0x821df7c8
	ctx.lr = 0x821E06E8;
	sub_821DF7C8(ctx, base);
loc_821E06E8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821e0a2c
	goto loc_821E0A2C;
loc_821E06F0:
	// lwz r11,192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lwz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// addi r7,r9,9808
	ctx.r7.s64 = ctx.r9.s64 + 9808;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// b 0x821e0730
	goto loc_821E0730;
loc_821E071C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,44(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x821e076c
	if (cr6.eq) goto loc_821E076C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821E0730:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821e071c
	if (!cr6.eq) goto loc_821E071C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_821E073C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e0a28
	if (!cr0.eq) goto loc_821E0A28;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x821e07a0
	if (cr0.eq) goto loc_821E07A0;
	// b 0x821e0798
	goto loc_821E0798;
loc_821E076C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821e073c
	goto loc_821E073C;
loc_821E0774:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x821e0794
	if (cr6.eq) goto loc_821E0794;
	// lwz r8,92(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 92);
	// addi r8,r8,-3
	ctx.r8.s64 = ctx.r8.s64 + -3;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
loc_821E0794:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821E0798:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x821e0774
	if (!cr6.eq) goto loc_821E0774;
loc_821E07A0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e0a28
	if (cr0.eq) goto loc_821E0A28;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x821e0a24
	goto loc_821E0A24;
loc_821E07B0:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821E07BC;
	sub_821F72D0(ctx, base);
	// lwz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// li r11,28
	ctx.r11.s64 = 28;
	// lwz r9,192(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r7,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r7.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lis r6,-32238
	ctx.r6.s64 = -2112749568;
	// subfe r11,r8,r11
	temp.u8 = (~ctx.r8.u32 + ctx.r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r8,r6,9608
	ctx.r8.s64 = ctx.r6.s64 + 9608;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,9448
	ctx.r10.s64 = ctx.r10.s64 + 9448;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x823091a0
	ctx.lr = 0x821E080C;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821E0814;
	sub_823092B0(ctx, base);
	// addi r30,r31,84
	ctx.r30.s64 = ctx.r31.s64 + 84;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821E0824;
	sub_821D98D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821E0830;
	sub_821F72D0(ctx, base);
	// lwz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r11,144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,192(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// addi r7,r8,9720
	ctx.r7.s64 = ctx.r8.s64 + 9720;
	// lwz r8,128(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,9744
	ctx.r10.s64 = ctx.r10.s64 + 9744;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// add r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 + ctx.r8.u64;
	// bl 0x823091a0
	ctx.lr = 0x821E087C;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821E0884;
	sub_823092B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821E0890;
	sub_821D98D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821f72d0
	ctx.lr = 0x821E089C;
	sub_821F72D0(ctx, base);
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r8,144(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,192(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// addi r7,r10,9720
	ctx.r7.s64 = ctx.r10.s64 + 9720;
	// lwz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r8,9992
	ctx.r8.s64 = ctx.r8.s64 + 9992;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x823091a0
	ctx.lr = 0x821E08E8;
	sub_823091A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823092b0
	ctx.lr = 0x821E08F0;
	sub_823092B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821E08FC;
	sub_821D98D0(ctx, base);
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// addi r29,r31,148
	ctx.r29.s64 = ctx.r31.s64 + 148;
	// lwz r6,196(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x821f0108
	ctx.lr = 0x821E091C;
	sub_821F0108(ctx, base);
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r6,196(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x821f0108
	ctx.lr = 0x821E0934;
	sub_821F0108(ctx, base);
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r6,196(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x821f0108
	ctx.lr = 0x821E094C;
	sub_821F0108(ctx, base);
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
	// addi r29,r31,164
	ctx.r29.s64 = ctx.r31.s64 + 164;
	// lis r5,16
	ctx.r5.s64 = 1048576;
	// lwz r6,188(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// ori r5,r5,320
	ctx.r5.u64 = ctx.r5.u64 | 320;
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821E096C;
	sub_821F0298(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stb r9,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r9.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821f7090
	ctx.lr = 0x821E0990;
	sub_821F7090(ctx, base);
	// lwz r11,192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lwz r9,128(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,9808
	ctx.r8.s64 = ctx.r10.s64 + 9808;
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x823091a0
	ctx.lr = 0x821E09B8;
	sub_823091A0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823092b0
	ctx.lr = 0x821E09C0;
	sub_823092B0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821E09CC;
	sub_821D98D0(ctx, base);
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// lwz r10,164(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821e0a08
	if (!cr0.gt) goto loc_821E0A08;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821E09E8:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 2097152;
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// bdnz 0x821e09e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E09E8;
loc_821E0A08:
	// lis r3,16
	ctx.r3.s64 = 1048576;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,170
	ctx.r4.s64 = 170;
	// ori r3,r3,320
	ctx.r3.u64 = ctx.r3.u64 | 320;
	// bl 0x821df7c8
	ctx.lr = 0x821E0A1C;
	sub_821DF7C8(ctx, base);
	// lwz r11,136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_821E0A24:
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
loc_821E0A28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821E0A2C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E0A34"))) PPC_WEAK_FUNC(sub_821E0A34);
PPC_FUNC_IMPL(__imp__sub_821E0A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E0A38"))) PPC_WEAK_FUNC(sub_821E0A38);
PPC_FUNC_IMPL(__imp__sub_821E0A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821E0A40;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// rlwinm. r11,r4,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e0abc
	if (cr0.eq) goto loc_821E0ABC;
	// li r3,44
	ctx.r3.s64 = 44;
	// clrlwi r30,r4,8
	ctx.r30.u64 = ctx.r4.u32 & 0xFFFFFF;
	// bl 0x821b0158
	ctx.lr = 0x821E0A60;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821e0aac
	if (cr0.eq) goto loc_821E0AAC;
	// bl 0x821e1ed0
	ctx.lr = 0x821E0A6C;
	sub_821E1ED0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// clrlwi r5,r30,8
	ctx.r5.u64 = ctx.r30.u32 & 0xFFFFFF;
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82369940
	ctx.lr = 0x821E0A88;
	sub_82369940(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r10,22
	ctx.r10.s64 = 22;
	// stw r29,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r29.u32);
	// addi r11,r11,9128
	ctx.r11.s64 = ctx.r11.s64 + 9128;
	// stw r27,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r27.u32);
	// stw r10,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821e0ab0
	goto loc_821E0AB0;
loc_821E0AAC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_821E0AB0:
	// addi r3,r28,84
	ctx.r3.s64 = ctx.r28.s64 + 84;
	// bl 0x821d9988
	ctx.lr = 0x821E0AB8;
	sub_821D9988(ctx, base);
	// b 0x821e0b54
	goto loc_821E0B54;
loc_821E0ABC:
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// blt cr6,0x821e0ad0
	if (cr6.lt) goto loc_821E0AD0;
	// lis r30,2048
	ctx.r30.s64 = 134217728;
	// ori r30,r30,521
	ctx.r30.u64 = ctx.r30.u64 | 521;
	// b 0x821e0ae0
	goto loc_821E0AE0;
loc_821E0AD0:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,9324
	ctx.r11.s64 = ctx.r11.s64 + 9324;
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_821E0AE0:
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0158
	ctx.lr = 0x821E0AE8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821e0b30
	if (cr0.eq) goto loc_821E0B30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x821E0AF8;
	sub_82309030(ctx, base);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// addi r9,r9,10460
	ctx.r9.s64 = ctx.r9.s64 + 10460;
	// stw r8,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r8.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stb r10,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r10.u8);
	// stw r29,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r29.u32);
	// b 0x821e0b34
	goto loc_821E0B34;
loc_821E0B30:
	// li r31,0
	ctx.r31.s64 = 0;
loc_821E0B34:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x821E0B40;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821E0B48;
	sub_823092B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r28,84
	ctx.r3.s64 = ctx.r28.s64 + 84;
	// bl 0x821d98d0
	ctx.lr = 0x821E0B54;
	sub_821D98D0(ctx, base);
loc_821E0B54:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E0B60"))) PPC_WEAK_FUNC(sub_821E0B60);
PPC_FUNC_IMPL(__imp__sub_821E0B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821E0B68;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821e0e18
	if (cr6.lt) goto loc_821E0E18;
	// li r30,0
	ctx.r30.s64 = 0;
	// beq cr6,0x821e0cc0
	if (cr6.eq) goto loc_821E0CC0;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821e0b98
	if (cr6.lt) goto loc_821E0B98;
	// beq cr6,0x821e0c34
	if (cr6.eq) goto loc_821E0C34;
	// b 0x821e0e48
	goto loc_821E0E48;
loc_821E0B98:
	// lwz r11,92(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e0bb4
	if (!cr6.eq) goto loc_821E0BB4;
	// lwz r11,104(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821e0bb8
	if (cr6.eq) goto loc_821E0BB8;
loc_821E0BB4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_821E0BB8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e0e48
	if (cr0.eq) goto loc_821E0E48;
	// lwz r11,188(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 188);
	// li r8,24000
	ctx.r8.s64 = 24000;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x821e0bd4
	if (cr6.eq) goto loc_821E0BD4;
	// li r8,24010
	ctx.r8.s64 = 24010;
loc_821E0BD4:
	// lwz r11,31480(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31480);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821e0e48
	if (cr0.eq) goto loc_821E0E48;
	// b 0x821e0c10
	goto loc_821E0C10;
loc_821E0BF4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e0c0c
	if (cr6.eq) goto loc_821E0C0C;
	// lhz r7,24(r9)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r9.u32 + 24);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// beq cr6,0x821e0c1c
	if (cr6.eq) goto loc_821E0C1C;
loc_821E0C0C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821E0C10:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821e0bf4
	if (!cr6.eq) goto loc_821E0BF4;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
loc_821E0C1C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e0e48
	if (cr6.eq) goto loc_821E0E48;
	// lwz r11,92(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x821e0e48
	if (!cr6.eq) goto loc_821E0E48;
	// stw r11,136(r28)
	PPC_STORE_U32(ctx.r28.u32 + 136, ctx.r11.u32);
loc_821E0C34:
	// lwz r11,168(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 168);
	// lwz r10,164(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r31,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble 0x821e0c98
	if (!cr0.gt) goto loc_821E0C98;
	// li r11,24000
	ctx.r11.s64 = 24000;
	// std r30,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r30.u64);
	// std r30,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r30.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_821E0C58:
	// lwz r11,188(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 188);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// li r11,24000
	ctx.r11.s64 = 24000;
	// beq cr6,0x821e0c6c
	if (cr6.eq) goto loc_821E0C6C;
	// li r11,24010
	ctx.r11.s64 = 24010;
loc_821E0C6C:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lwz r10,164(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 164);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwzx r11,r10,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821E0C8C;
	sub_822C7858(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821e0c58
	if (!cr0.eq) goto loc_821E0C58;
loc_821E0C98:
	// lwz r11,188(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 188);
	// li r4,24020
	ctx.r4.s64 = 24020;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x821e0cac
	if (cr6.eq) goto loc_821E0CAC;
	// li r4,24030
	ctx.r4.s64 = 24030;
loc_821E0CAC:
	// lwz r11,31480(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31480);
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x821f05e0
	ctx.lr = 0x821E0CB8;
	sub_821F05E0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821e0e4c
	goto loc_821E0E4C;
loc_821E0CC0:
	// lwz r10,88(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 88);
	// lwz r9,192(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 192);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821e0ce4
	goto loc_821E0CE4;
loc_821E0CD0:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,44(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x821e0d30
	if (cr6.eq) goto loc_821E0D30;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_821E0CE4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821e0cd0
	if (!cr6.eq) goto loc_821E0CD0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_821E0CF0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e0e48
	if (!cr0.eq) goto loc_821E0E48;
	// lwz r6,188(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 188);
	// li r7,24020
	ctx.r7.s64 = 24020;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// beq cr6,0x821e0d0c
	if (cr6.eq) goto loc_821E0D0C;
	// li r7,24030
	ctx.r7.s64 = 24030;
loc_821E0D0C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r8,31480(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r11,92(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 92);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821e0e48
	if (cr0.eq) goto loc_821E0E48;
	// b 0x821e0d54
	goto loc_821E0D54;
loc_821E0D30:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821e0cf0
	goto loc_821E0CF0;
loc_821E0D38:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e0d50
	if (cr6.eq) goto loc_821E0D50;
	// lhz r5,24(r10)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + 24);
	// cmplw cr6,r7,r5
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r5.u32, xer);
	// beq cr6,0x821e0d60
	if (cr6.eq) goto loc_821E0D60;
loc_821E0D50:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821E0D54:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x821e0d38
	if (!cr6.eq) goto loc_821E0D38;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_821E0D60:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e0e48
	if (cr6.eq) goto loc_821E0E48;
	// lwz r11,92(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x821e0e48
	if (!cr6.eq) goto loc_821E0E48;
	// addi r31,r28,164
	ctx.r31.s64 = ctx.r28.s64 + 164;
	// lwz r3,116(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 116);
	// li r5,16384
	ctx.r5.s64 = 16384;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821f0298
	ctx.lr = 0x821E0D88;
	sub_821F0298(ctx, base);
	// lwz r11,168(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 168);
	// lwz r10,164(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821e0df4
	if (!cr0.gt) goto loc_821E0DF4;
	// li r10,24000
	ctx.r10.s64 = 24000;
	// std r30,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r30.u64);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// std r30,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r30.u64);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_821E0DB4:
	// lwz r11,188(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 188);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// li r11,24020
	ctx.r11.s64 = 24020;
	// beq cr6,0x821e0dc8
	if (cr6.eq) goto loc_821E0DC8;
	// li r11,24030
	ctx.r11.s64 = 24030;
loc_821E0DC8:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r10,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821E0DE8;
	sub_822C7858(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821e0db4
	if (!cr0.eq) goto loc_821E0DB4;
loc_821E0DF4:
	// lwz r11,188(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 188);
	// li r5,24000
	ctx.r5.s64 = 24000;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x821e0e08
	if (cr6.eq) goto loc_821E0E08;
	// li r5,24010
	ctx.r5.s64 = 24010;
loc_821E0E08:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,128(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 128);
	// bl 0x821e0a38
	ctx.lr = 0x821E0E14;
	sub_821E0A38(ctx, base);
	// b 0x821e0e3c
	goto loc_821E0E3C;
loc_821E0E18:
	// lwz r11,188(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 188);
	// li r5,24020
	ctx.r5.s64 = 24020;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x821e0e2c
	if (cr6.eq) goto loc_821E0E2C;
	// li r5,24030
	ctx.r5.s64 = 24030;
loc_821E0E2C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,132(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 132);
	// bl 0x821e0a38
	ctx.lr = 0x821E0E38;
	sub_821E0A38(ctx, base);
	// stw r3,192(r28)
	PPC_STORE_U32(ctx.r28.u32 + 192, ctx.r3.u32);
loc_821E0E3C:
	// lwz r11,136(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 136);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,136(r28)
	PPC_STORE_U32(ctx.r28.u32 + 136, ctx.r11.u32);
loc_821E0E48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821E0E4C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E0E54"))) PPC_WEAK_FUNC(sub_821E0E54);
PPC_FUNC_IMPL(__imp__sub_821E0E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E0E58"))) PPC_WEAK_FUNC(sub_821E0E58);
PPC_FUNC_IMPL(__imp__sub_821E0E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821E0E60;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821e10d4
	if (cr6.lt) goto loc_821E10D4;
	// beq cr6,0x821e0fa8
	if (cr6.eq) goto loc_821E0FA8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821e0f18
	if (cr6.lt) goto loc_821E0F18;
	// bne cr6,0x821e1138
	if (!cr6.eq) goto loc_821E1138;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// addi r31,r3,164
	ctx.r31.s64 = ctx.r3.s64 + 164;
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r5,16
	ctx.r5.s64 = 1048576;
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
	// ori r5,r5,320
	ctx.r5.u64 = ctx.r5.u64 | 320;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x821f0298
	ctx.lr = 0x821E0EAC;
	sub_821F0298(ctx, base);
	// lwz r11,168(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 168);
	// lwz r10,164(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x821e0f00
	if (!cr0.gt) goto loc_821E0F00;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r10,24105
	ctx.r10.s64 = 24105;
	// std r29,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r29.u64);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// std r29,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r29.u64);
	// std r10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
loc_821E0EDC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821E0EF4;
	sub_822C7858(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821e0edc
	if (!cr0.eq) goto loc_821E0EDC;
loc_821E0F00:
	// lwz r11,31480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31480);
	// li r4,24106
	ctx.r4.s64 = 24106;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x821f05e0
	ctx.lr = 0x821E0F10;
	sub_821F05E0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821e113c
	goto loc_821E113C;
loc_821E0F18:
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e0f38
	if (!cr6.eq) goto loc_821E0F38;
	// lwz r11,104(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821e0f3c
	if (cr6.eq) goto loc_821E0F3C;
loc_821E0F38:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_821E0F3C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e1138
	if (cr0.eq) goto loc_821E1138;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821e1138
	if (cr0.eq) goto loc_821E1138;
	// b 0x821e0f84
	goto loc_821E0F84;
loc_821E0F68:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e0f80
	if (cr6.eq) goto loc_821E0F80;
	// lhz r8,24(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 24);
	// cmplwi cr6,r8,24105
	cr6.compare<uint32_t>(ctx.r8.u32, 24105, xer);
	// beq cr6,0x821e0f90
	if (cr6.eq) goto loc_821E0F90;
loc_821E0F80:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821E0F84:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821e0f68
	if (!cr6.eq) goto loc_821E0F68;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_821E0F90:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e1138
	if (cr6.eq) goto loc_821E1138;
	// lwz r11,92(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x821e1138
	if (!cr6.eq) goto loc_821E1138;
	// b 0x821e1134
	goto loc_821E1134;
loc_821E0FA8:
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// addi r28,r27,84
	ctx.r28.s64 = ctx.r27.s64 + 84;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e0fcc
	if (!cr6.eq) goto loc_821E0FCC;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821e0fd0
	if (cr6.eq) goto loc_821E0FD0;
loc_821E0FCC:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_821E0FD0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e1138
	if (cr0.eq) goto loc_821E1138;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r8,31480(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r11,88(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 88);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821e1138
	if (cr0.eq) goto loc_821E1138;
	// b 0x821e1018
	goto loc_821E1018;
loc_821E0FFC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e1014
	if (cr6.eq) goto loc_821E1014;
	// lhz r7,24(r9)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r9.u32 + 24);
	// cmplwi cr6,r7,24106
	cr6.compare<uint32_t>(ctx.r7.u32, 24106, xer);
	// beq cr6,0x821e1024
	if (cr6.eq) goto loc_821E1024;
loc_821E1014:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_821E1018:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x821e0ffc
	if (!cr6.eq) goto loc_821E0FFC;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_821E1024:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e1138
	if (cr6.eq) goto loc_821E1138;
	// lwz r11,92(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x821e1138
	if (!cr6.eq) goto loc_821E1138;
	// addi r31,r27,164
	ctx.r31.s64 = ctx.r27.s64 + 164;
	// lwz r3,116(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 116);
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r5,16
	ctx.r5.s64 = 1048576;
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// ori r5,r5,320
	ctx.r5.u64 = ctx.r5.u64 | 320;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821f0298
	ctx.lr = 0x821E1058;
	sub_821F0298(ctx, base);
	// lwz r11,168(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 168);
	// lwz r10,164(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 164);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r30,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble 0x821e10a8
	if (!cr0.gt) goto loc_821E10A8;
	// li r11,24105
	ctx.r11.s64 = 24105;
	// std r29,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r29.u64);
	// li r10,24106
	ctx.r10.s64 = 24106;
	// std r29,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r29.u64);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// std r10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
loc_821E1084:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821E109C;
	sub_822C7858(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821e1084
	if (!cr0.eq) goto loc_821E1084;
loc_821E10A8:
	// li r4,24105
	ctx.r4.s64 = 24105;
	// addi r3,r27,188
	ctx.r3.s64 = ctx.r27.s64 + 188;
	// bl 0x821f7e20
	ctx.lr = 0x821E10B4;
	sub_821F7E20(ctx, base);
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r4,r4,503
	ctx.r4.u64 = ctx.r4.u64 | 503;
	// bl 0x823091a0
	ctx.lr = 0x821E10C4;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821E10CC;
	sub_823092B0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x821e1124
	goto loc_821E1124;
loc_821E10D4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r10,180(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// lwz r9,184(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x821e1138
	if (!cr6.eq) goto loc_821E1138;
	// lwz r10,196(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 196);
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x821e1138
	if (!cr6.eq) goto loc_821E1138;
	// li r4,24106
	ctx.r4.s64 = 24106;
	// addi r3,r27,190
	ctx.r3.s64 = ctx.r27.s64 + 190;
	// bl 0x821f7e20
	ctx.lr = 0x821E1108;
	sub_821F7E20(ctx, base);
	// lis r4,2048
	ctx.r4.s64 = 134217728;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r4,r4,503
	ctx.r4.u64 = ctx.r4.u64 | 503;
	// bl 0x823091a0
	ctx.lr = 0x821E1118;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x821E1120;
	sub_823092B0(ctx, base);
	// addi r3,r27,84
	ctx.r3.s64 = ctx.r27.s64 + 84;
loc_821E1124:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821d98d0
	ctx.lr = 0x821E112C;
	sub_821D98D0(ctx, base);
	// lwz r11,136(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 136);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_821E1134:
	// stw r11,136(r27)
	PPC_STORE_U32(ctx.r27.u32 + 136, ctx.r11.u32);
loc_821E1138:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821E113C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E1144"))) PPC_WEAK_FUNC(sub_821E1144);
PPC_FUNC_IMPL(__imp__sub_821E1144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E1148"))) PPC_WEAK_FUNC(sub_821E1148);
PPC_FUNC_IMPL(__imp__sub_821E1148) {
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
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x821e11f4
	if (cr6.eq) goto loc_821E11F4;
	// cmplwi cr6,r4,10801
	cr6.compare<uint32_t>(ctx.r4.u32, 10801, xer);
	// beq cr6,0x821e119c
	if (cr6.eq) goto loc_821E119C;
	// cmplwi cr6,r4,11665
	cr6.compare<uint32_t>(ctx.r4.u32, 11665, xer);
	// beq cr6,0x821e1194
	if (cr6.eq) goto loc_821E1194;
	// addi r11,r4,-11666
	ctx.r11.s64 = ctx.r4.s64 + -11666;
	// li r10,3
	ctx.r10.s64 = 3;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x821e11a0
	goto loc_821E11A0;
loc_821E1194:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821e11a0
	goto loc_821E11A0;
loc_821E119C:
	// li r11,3
	ctx.r11.s64 = 3;
loc_821E11A0:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821d10c0
	ctx.lr = 0x821E11AC;
	sub_821D10C0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821d0c48
	ctx.lr = 0x821E11B8;
	sub_821D0C48(ctx, base);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r31,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, ctx.r31.u16);
	// sth r10,60(r3)
	PPC_STORE_U16(ctx.r3.u32 + 60, ctx.r10.u16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r9,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r9.u32);
	// bl 0x82243b30
	ctx.lr = 0x821E11D4;
	sub_82243B30(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82243d78
	ctx.lr = 0x821E11DC;
	sub_82243D78(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// bl 0x821f04e8
	ctx.lr = 0x821E11F4;
	sub_821F04E8(ctx, base);
loc_821E11F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E120C"))) PPC_WEAK_FUNC(sub_821E120C);
PPC_FUNC_IMPL(__imp__sub_821E120C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E1210"))) PPC_WEAK_FUNC(sub_821E1210);
PPC_FUNC_IMPL(__imp__sub_821E1210) {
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
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x821e12bc
	if (cr6.eq) goto loc_821E12BC;
	// cmplwi cr6,r4,10801
	cr6.compare<uint32_t>(ctx.r4.u32, 10801, xer);
	// beq cr6,0x821e1264
	if (cr6.eq) goto loc_821E1264;
	// cmplwi cr6,r4,11665
	cr6.compare<uint32_t>(ctx.r4.u32, 11665, xer);
	// beq cr6,0x821e125c
	if (cr6.eq) goto loc_821E125C;
	// addi r11,r4,-11666
	ctx.r11.s64 = ctx.r4.s64 + -11666;
	// li r10,3
	ctx.r10.s64 = 3;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x821e1268
	goto loc_821E1268;
loc_821E125C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821e1268
	goto loc_821E1268;
loc_821E1264:
	// li r11,3
	ctx.r11.s64 = 3;
loc_821E1268:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821d10c0
	ctx.lr = 0x821E1274;
	sub_821D10C0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821d0c48
	ctx.lr = 0x821E1280;
	sub_821D0C48(ctx, base);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r31,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, ctx.r31.u16);
	// sth r10,60(r3)
	PPC_STORE_U16(ctx.r3.u32 + 60, ctx.r10.u16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r9,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r9.u32);
	// bl 0x82243b30
	ctx.lr = 0x821E129C;
	sub_82243B30(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82243d78
	ctx.lr = 0x821E12A4;
	sub_82243D78(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// bl 0x821f04e8
	ctx.lr = 0x821E12BC;
	sub_821F04E8(ctx, base);
loc_821E12BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E12D4"))) PPC_WEAK_FUNC(sub_821E12D4);
PPC_FUNC_IMPL(__imp__sub_821E12D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E12D8"))) PPC_WEAK_FUNC(sub_821E12D8);
PPC_FUNC_IMPL(__imp__sub_821E12D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x821E12E0;
	__savegprlr_21(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,12288
	ctx.r4.s64 = 12288;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// li r27,2
	ctx.r27.s64 = 2;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// bl 0x821cac00
	ctx.lr = 0x821E1318;
	sub_821CAC00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r21,1
	ctx.r21.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e13b8
	if (!cr6.eq) goto loc_821E13B8;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821e137c
	if (cr6.lt) goto loc_821E137C;
	// beq cr6,0x821e1368
	if (cr6.eq) goto loc_821E1368;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x821e13b0
	if (!cr6.lt) goto loc_821E13B0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lbz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lbz r30,1(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r29,2(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r27,3(r11)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// lwz r26,100(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// b 0x821e13b0
	goto loc_821E13B0;
loc_821E1368:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r30,1(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r29,2(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// b 0x821e13b0
	goto loc_821E13B0;
loc_821E137C:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f13.u64);
	// lwz r30,100(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// fctidz f12,f12
	ctx.f12.s64 = (ctx.f12.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// stfd f12,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f12.u64);
	// lwz r29,100(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r28,84(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_821E13B0:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x821e13d0
	goto loc_821E13D0;
loc_821E13B8:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_821E13D0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e1ec4
	if (cr0.eq) goto loc_821E1EC4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r10,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e1420
	if (cr0.eq) goto loc_821E1420;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x821e1ec4
	if (cr6.eq) goto loc_821E1EC4;
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// ble cr6,0x821e1420
	if (!cr6.gt) goto loc_821E1420;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// beq cr6,0x821e1420
	if (cr6.eq) goto loc_821E1420;
	// cmplwi cr6,r28,12
	cr6.compare<uint32_t>(ctx.r28.u32, 12, xer);
	// beq cr6,0x821e1420
	if (cr6.eq) goto loc_821E1420;
	// cmplwi cr6,r28,15
	cr6.compare<uint32_t>(ctx.r28.u32, 15, xer);
	// ble cr6,0x821e1ec4
	if (!cr6.gt) goto loc_821E1EC4;
	// cmplwi cr6,r28,17
	cr6.compare<uint32_t>(ctx.r28.u32, 17, xer);
	// bgt cr6,0x821e1ec4
	if (cr6.gt) goto loc_821E1EC4;
loc_821E1420:
	// rlwinm. r11,r10,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e1430
	if (cr0.eq) goto loc_821E1430;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// beq cr6,0x821e1ec4
	if (cr6.eq) goto loc_821E1EC4;
loc_821E1430:
	// rlwinm r11,r10,0,4,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFC;
	// rlwinm. r11,r11,0,29,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFF8000007;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e1454
	if (cr0.eq) goto loc_821E1454;
	// cmplwi cr6,r28,5
	cr6.compare<uint32_t>(ctx.r28.u32, 5, xer);
	// beq cr6,0x821e1ec4
	if (cr6.eq) goto loc_821E1EC4;
	// cmplwi cr6,r28,17
	cr6.compare<uint32_t>(ctx.r28.u32, 17, xer);
	// ble cr6,0x821e1454
	if (!cr6.gt) goto loc_821E1454;
	// cmplwi cr6,r28,19
	cr6.compare<uint32_t>(ctx.r28.u32, 19, xer);
	// ble cr6,0x821e1ec4
	if (!cr6.gt) goto loc_821E1EC4;
loc_821E1454:
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e1464
	if (cr0.eq) goto loc_821E1464;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x821e1ec4
	if (cr6.eq) goto loc_821E1EC4;
loc_821E1464:
	// rlwinm. r11,r10,0,5,5
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e1474
	if (cr0.eq) goto loc_821E1474;
	// cmplwi cr6,r28,9
	cr6.compare<uint32_t>(ctx.r28.u32, 9, xer);
	// beq cr6,0x821e1ec4
	if (cr6.eq) goto loc_821E1EC4;
loc_821E1474:
	// cmplwi cr6,r28,19
	cr6.compare<uint32_t>(ctx.r28.u32, 19, xer);
	// beq cr6,0x821e1484
	if (cr6.eq) goto loc_821E1484;
	// cmplwi cr6,r28,18
	cr6.compare<uint32_t>(ctx.r28.u32, 18, xer);
	// bne cr6,0x821e14b0
	if (!cr6.eq) goto loc_821E14B0;
loc_821E1484:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31476(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31476);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e149c
	if (!cr6.eq) goto loc_821E149C;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x821e14a8
	goto loc_821E14A8;
loc_821E149C:
	// lhz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32);
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_821E14A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e1ec4
	if (cr0.eq) goto loc_821E1EC4;
loc_821E14B0:
	// rlwinm. r11,r10,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e14c0
	if (cr0.eq) goto loc_821E14C0;
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(ctx.r28.u32, 7, xer);
	// beq cr6,0x821e1ec4
	if (cr6.eq) goto loc_821E1EC4;
loc_821E14C0:
	// rlwinm. r11,r10,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e14d0
	if (cr0.eq) goto loc_821E14D0;
	// cmplwi cr6,r28,23
	cr6.compare<uint32_t>(ctx.r28.u32, 23, xer);
	// beq cr6,0x821e1ec4
	if (cr6.eq) goto loc_821E1EC4;
loc_821E14D0:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// beq cr6,0x821e14e4
	if (cr6.eq) goto loc_821E14E4;
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(ctx.r28.u32, 7, xer);
	// bne cr6,0x821e14f4
	if (!cr6.eq) goto loc_821E14F4;
loc_821E14E4:
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// bl 0x821e5428
	ctx.lr = 0x821E14F4;
	sub_821E5428(ctx, base);
loc_821E14F4:
	// cmplwi cr6,r28,27
	cr6.compare<uint32_t>(ctx.r28.u32, 27, xer);
	// bgt cr6,0x821e1e48
	if (cr6.gt) goto loc_821E1E48;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r28,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-6160
	ctx.r12.s64 = ctx.r12.s64 + -6160;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32226
	ctx.r12.s64 = -2111963136;
	// addi r12,r12,5412
	ctx.r12.s64 = ctx.r12.s64 + 5412;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r28.u32) {
	case 0:
		goto loc_821E1EC4;
	case 1:
		goto loc_821E1934;
	case 2:
		goto loc_821E196C;
	case 3:
		goto loc_821E19E4;
	case 4:
		goto loc_821E19A4;
	case 5:
		goto loc_821E1A1C;
	case 6:
		goto loc_821E1E48;
	case 7:
		goto loc_821E1E48;
	case 8:
		goto loc_821E1E48;
	case 9:
		goto loc_821E1D1C;
	case 10:
		goto loc_821E1698;
	case 11:
		goto loc_821E1E48;
	case 12:
		goto loc_821E16E4;
	case 13:
		goto loc_821E1C40;
	case 14:
		goto loc_821E18B8;
	case 15:
		goto loc_821E1818;
	case 16:
		goto loc_821E1BA0;
	case 17:
		goto loc_821E1B04;
	case 18:
		goto loc_821E1A84;
	case 19:
		goto loc_821E1A1C;
	case 20:
		goto loc_821E1E48;
	case 21:
		goto loc_821E1598;
	case 22:
		goto loc_821E1E48;
	case 23:
		goto loc_821E1E48;
	case 24:
		goto loc_821E15FC;
	case 25:
		goto loc_821E1E48;
	case 26:
		goto loc_821E1634;
	case 27:
		goto loc_821E1524;
	default:
		return;
	}
loc_821E1524:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E152C;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e1550
	if (cr0.eq) goto loc_821E1550;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E153C;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stb r21,252(r28)
	PPC_STORE_U8(ctx.r28.u32 + 252, ctx.r21.u8);
	// addi r11,r11,6200
	ctx.r11.s64 = ctx.r11.s64 + 6200;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x821e1554
	goto loc_821E1554;
loc_821E1550:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1554:
	// li r8,219
	ctx.r8.s64 = 219;
	// li r5,27
	ctx.r5.s64 = 27;
loc_821E155C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1584;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r21,194(r28)
	PPC_STORE_U8(ctx.r28.u32 + 194, ctx.r21.u8);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
loc_821E158C:
	// addi r11,r23,29
	ctx.r11.s64 = ctx.r23.s64 + 29;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x821e1eb4
	goto loc_821E1EB4;
loc_821E1598:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E15A0;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e15c0
	if (cr0.eq) goto loc_821E15C0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E15B0;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,5912
	ctx.r11.s64 = ctx.r11.s64 + 5912;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x821e15c4
	goto loc_821E15C4;
loc_821E15C0:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E15C4:
	// li r5,21
	ctx.r5.s64 = 21;
loc_821E15C8:
	// li r8,128
	ctx.r8.s64 = 128;
loc_821E15CC:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_821E15D0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E15F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821E15F4:
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// b 0x821e1eac
	goto loc_821E1EAC;
loc_821E15FC:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E1604;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e1624
	if (cr0.eq) goto loc_821E1624;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E1614;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,5320
	ctx.r11.s64 = ctx.r11.s64 + 5320;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x821e1628
	goto loc_821E1628;
loc_821E1624:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1628:
	// li r8,236
	ctx.r8.s64 = 236;
	// li r5,24
	ctx.r5.s64 = 24;
	// b 0x821e15cc
	goto loc_821E15CC;
loc_821E1634:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E163C;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e168c
	if (cr0.eq) goto loc_821E168C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E164C;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,6488
	ctx.r11.s64 = ctx.r11.s64 + 6488;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// ori r10,r10,4096
	ctx.r10.u64 = ctx.r10.u64 | 4096;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// ori r10,r10,1024
	ctx.r10.u64 = ctx.r10.u64 | 1024;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,0,27,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// b 0x821e1690
	goto loc_821E1690;
loc_821E168C:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1690:
	// li r5,26
	ctx.r5.s64 = 26;
	// b 0x821e15c8
	goto loc_821E15C8;
loc_821E1698:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E16A0;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e16c0
	if (cr0.eq) goto loc_821E16C0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E16B0;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,5320
	ctx.r11.s64 = ctx.r11.s64 + 5320;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x821e16c4
	goto loc_821E16C4;
loc_821E16C0:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E16C4:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r8,122
	ctx.r8.s64 = 122;
	// li r5,10
	ctx.r5.s64 = 10;
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r30,r3,0,27,25
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// b 0x821e15d0
	goto loc_821E15D0;
loc_821E16E4:
	// cmplwi cr6,r22,2
	cr6.compare<uint32_t>(ctx.r22.u32, 2, xer);
	// blt cr6,0x821e178c
	if (cr6.lt) goto loc_821E178C;
	// cmplwi cr6,r22,4
	cr6.compare<uint32_t>(ctx.r22.u32, 4, xer);
	// bge cr6,0x821e1ec4
	if (!cr6.lt) goto loc_821E1EC4;
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E16FC;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e172c
	if (cr0.eq) goto loc_821E172C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E170C;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,5984
	ctx.r11.s64 = ctx.r11.s64 + 5984;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,0,27,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// b 0x821e1730
	goto loc_821E1730;
loc_821E172C:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1730:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,139
	ctx.r8.s64 = 139;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1760;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8aa8
	ctx.lr = 0x821E1768;
	sub_821D8AA8(ctx, base);
	// addi r11,r22,-2
	ctx.r11.s64 = ctx.r22.s64 + -2;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,33
	ctx.r11.s64 = ctx.r11.s64 + 33;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r28,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r28.u32);
	// b 0x821e1ec4
	goto loc_821E1EC4;
loc_821E178C:
	// li r3,320
	ctx.r3.s64 = 320;
	// bl 0x821b0158
	ctx.lr = 0x821E1794;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e17b0
	if (cr0.eq) goto loc_821E17B0;
	// addic r11,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r11.s64 = ctx.r22.s64 + -1;
	// subfe r4,r11,r22
	temp.u8 = (~ctx.r11.u32 + ctx.r22.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r22.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r11.u64 + ctx.r22.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821fae90
	ctx.lr = 0x821E17A8;
	sub_821FAE90(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x821e17b4
	goto loc_821E17B4;
loc_821E17B0:
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
loc_821E17B4:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,122
	ctx.r8.s64 = 122;
	// li r7,2
	ctx.r7.s64 = 2;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E17E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic r11,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r11.s64 = ctx.r22.s64 + -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// subfe r11,r11,r22
	temp.u8 = (~ctx.r11.u32 + ctx.r22.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r22.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r22.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,33
	ctx.r11.s64 = ctx.r11.s64 + 33;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r29,52(r4)
	PPC_STORE_U32(ctx.r4.u32 + 52, ctx.r29.u32);
	// stw r29,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r29.u32);
	// bl 0x821fb008
	ctx.lr = 0x821E180C;
	sub_821FB008(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d8aa8
	ctx.lr = 0x821E1814;
	sub_821D8AA8(ctx, base);
	// b 0x821e1ec4
	goto loc_821E1EC4;
loc_821E1818:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E1820;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e1838
	if (cr0.eq) goto loc_821E1838;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821d9400
	ctx.lr = 0x821E1830;
	sub_821D9400(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x821e183c
	goto loc_821E183C;
loc_821E1838:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E183C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,128
	ctx.r8.s64 = 128;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// li r5,15
	ctx.r5.s64 = 15;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E186C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,238(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 238);
	// stb r21,194(r28)
	PPC_STORE_U8(ctx.r28.u32 + 194, ctx.r21.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// bne 0x821e189c
	if (!cr0.eq) goto loc_821E189C;
	// rlwinm r9,r11,0,20,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// li r10,245
	ctx.r10.s64 = 245;
	// or r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 | ctx.r11.u64;
	// rlwimi r11,r10,3,20,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0xFF8) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF007);
	// stw r11,20(r28)
	PPC_STORE_U32(ctx.r28.u32 + 20, ctx.r11.u32);
	// b 0x821e15f4
	goto loc_821E15F4;
loc_821E189C:
	// lwz r9,20(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// rlwinm r11,r11,28,4,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFFFFFF;
	// li r10,5
	ctx.r10.s64 = 5;
	// rlwimi r9,r11,4,20,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0xFF0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF00F);
	// rlwimi r9,r10,1,28,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xF) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r9,20(r28)
	PPC_STORE_U32(ctx.r28.u32 + 20, ctx.r9.u32);
	// b 0x821e15f4
	goto loc_821E15F4;
loc_821E18B8:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E18C0;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e18e0
	if (cr0.eq) goto loc_821E18E0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E18D0;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,6056
	ctx.r11.s64 = ctx.r11.s64 + 6056;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x821e18e4
	goto loc_821E18E4;
loc_821E18E0:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E18E4:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,128
	ctx.r8.s64 = 128;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// li r5,14
	ctx.r5.s64 = 14;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1914;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,20(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// rlwinm r8,r9,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFF;
	// rlwimi r9,r8,4,20,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 4) & 0xFF0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF00F);
	// rlwimi r9,r11,1,28,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 1) & 0xF) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r9,20(r28)
	PPC_STORE_U32(ctx.r28.u32 + 20, ctx.r9.u32);
	// b 0x821e1eac
	goto loc_821E1EAC;
loc_821E1934:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E193C;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e195c
	if (cr0.eq) goto loc_821E195C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E194C;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,10944
	ctx.r11.s64 = ctx.r11.s64 + 10944;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x821e1960
	goto loc_821E1960;
loc_821E195C:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1960:
	// li r8,235
	ctx.r8.s64 = 235;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x821e15cc
	goto loc_821E15CC;
loc_821E196C:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E1974;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e1994
	if (cr0.eq) goto loc_821E1994;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E1984;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,6272
	ctx.r11.s64 = ctx.r11.s64 + 6272;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x821e1998
	goto loc_821E1998;
loc_821E1994:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1998:
	// li r8,234
	ctx.r8.s64 = 234;
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x821e15cc
	goto loc_821E15CC;
loc_821E19A4:
	// li r3,304
	ctx.r3.s64 = 304;
	// bl 0x821b0158
	ctx.lr = 0x821E19AC;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e19d4
	if (cr0.eq) goto loc_821E19D4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E19BC;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stb r24,288(r28)
	PPC_STORE_U8(ctx.r28.u32 + 288, ctx.r24.u8);
	// addi r11,r11,11208
	ctx.r11.s64 = ctx.r11.s64 + 11208;
	// stb r24,289(r28)
	PPC_STORE_U8(ctx.r28.u32 + 289, ctx.r24.u8);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x821e19d8
	goto loc_821E19D8;
loc_821E19D4:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E19D8:
	// li r8,223
	ctx.r8.s64 = 223;
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x821e155c
	goto loc_821E155C;
loc_821E19E4:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E19EC;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e1a0c
	if (cr0.eq) goto loc_821E1A0C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E19FC;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,6128
	ctx.r11.s64 = ctx.r11.s64 + 6128;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x821e1a10
	goto loc_821E1A10;
loc_821E1A0C:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1A10:
	// li r8,233
	ctx.r8.s64 = 233;
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x821e15cc
	goto loc_821E15CC;
loc_821E1A1C:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E1A24;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x821e1a44
	if (cr0.eq) goto loc_821E1A44;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E1A34;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,6344
	ctx.r11.s64 = ctx.r11.s64 + 6344;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x821e1a48
	goto loc_821E1A48;
loc_821E1A44:
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
loc_821E1A48:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,232
	ctx.r8.s64 = 232;
	// li r7,2
	ctx.r7.s64 = 2;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1A78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r21,194(r29)
	PPC_STORE_U8(ctx.r29.u32 + 194, ctx.r21.u8);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// b 0x821e158c
	goto loc_821E158C;
loc_821E1A84:
	// li r3,336
	ctx.r3.s64 = 336;
	// bl 0x821b0158
	ctx.lr = 0x821E1A8C;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x821e1abc
	if (cr0.eq) goto loc_821E1ABC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821f8d38
	ctx.lr = 0x821E1AA0;
	sub_821F8D38(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,5832
	ctx.r11.s64 = ctx.r11.s64 + 5832;
	// addi r10,r10,5840
	ctx.r10.s64 = ctx.r10.s64 + 5840;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// stw r10,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r10.u32);
	// b 0x821e1ac0
	goto loc_821E1AC0;
loc_821E1ABC:
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
loc_821E1AC0:
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// addi r28,r29,16
	ctx.r28.s64 = ctx.r29.s64 + 16;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,232
	ctx.r8.s64 = 232;
	// li r7,2
	ctx.r7.s64 = 2;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,18
	ctx.r5.s64 = 18;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1AF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r21,210(r29)
	PPC_STORE_U8(ctx.r29.u32 + 210, ctx.r21.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821f8ff0
	ctx.lr = 0x821E1B00;
	sub_821F8FF0(ctx, base);
	// b 0x821e15f4
	goto loc_821E15F4;
loc_821E1B04:
	// li r3,304
	ctx.r3.s64 = 304;
	// bl 0x821b0158
	ctx.lr = 0x821E1B0C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e1b20
	if (cr0.eq) goto loc_821E1B20;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821f9218
	ctx.lr = 0x821E1B1C;
	sub_821F9218(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
loc_821E1B20:
	// lwz r11,16(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 16);
	// addi r28,r24,16
	ctx.r28.s64 = ctx.r24.s64 + 16;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,139
	ctx.r8.s64 = 139;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,17
	ctx.r5.s64 = 17;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1B54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// addi r10,r23,29
	ctx.r10.s64 = ctx.r23.s64 + 29;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x821E1B70;
	sub_828A3358(ctx, base);
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,132(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// cmpwi cr6,r10,20
	cr6.compare<int32_t>(ctx.r10.s32, 20, xer);
	// bge cr6,0x821e1ec4
	if (!cr6.lt) goto loc_821E1EC4;
	// addi r10,r10,13
	ctx.r10.s64 = ctx.r10.s64 + 13;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r24,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r24.u32);
loc_821E1B90:
	// lwz r10,132(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// b 0x821e1ec4
	goto loc_821E1EC4;
loc_821E1BA0:
	// li r3,336
	ctx.r3.s64 = 336;
	// bl 0x821b0158
	ctx.lr = 0x821E1BA8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e1bc0
	if (cr0.eq) goto loc_821E1BC0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821f8d38
	ctx.lr = 0x821E1BB8;
	sub_821F8D38(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x821e1bc4
	goto loc_821E1BC4;
loc_821E1BC0:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1BC4:
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// addi r24,r28,16
	ctx.r24.s64 = ctx.r28.s64 + 16;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,139
	ctx.r8.s64 = 139;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1BF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821f8ff0
	ctx.lr = 0x821E1C00;
	sub_821F8FF0(ctx, base);
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// addi r10,r23,29
	ctx.r10.s64 = ctx.r23.s64 + 29;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x821E1C1C;
	sub_828A3358(ctx, base);
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,132(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// cmpwi cr6,r10,20
	cr6.compare<int32_t>(ctx.r10.s32, 20, xer);
	// bge cr6,0x821e1ec4
	if (!cr6.lt) goto loc_821E1EC4;
	// addi r10,r10,13
	ctx.r10.s64 = ctx.r10.s64 + 13;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r28.u32);
	// b 0x821e1b90
	goto loc_821E1B90;
loc_821E1C40:
	// li r3,304
	ctx.r3.s64 = 304;
	// bl 0x821b0158
	ctx.lr = 0x821E1C48;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e1cb8
	if (cr0.eq) goto loc_821E1CB8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E1C58;
	sub_821D8828(ctx, base);
	// stb r21,252(r28)
	PPC_STORE_U8(ctx.r28.u32 + 252, ctx.r21.u8);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,11032
	ctx.r11.s64 = ctx.r11.s64 + 11032;
	// ori r10,r10,57356
	ctx.r10.u64 = ctx.r10.u64 | 57356;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r10,20(r28)
	PPC_STORE_U32(ctx.r28.u32 + 20, ctx.r10.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 4194304;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// bl 0x821c33f8
	ctx.lr = 0x821E1C8C;
	sub_821C33F8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r10,r11,-6064
	ctx.r10.s64 = ctx.r11.s64 + -6064;
	// lfs f0,-6064(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -6064);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,220(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 220, temp.u32);
	// lfs f0,-8284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,208(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 208, temp.u32);
	// stfs f0,212(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 212, temp.u32);
	// stfs f0,216(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 216, temp.u32);
	// sth r24,288(r28)
	PPC_STORE_U16(ctx.r28.u32 + 288, ctx.r24.u16);
	// sth r24,290(r28)
	PPC_STORE_U16(ctx.r28.u32 + 290, ctx.r24.u16);
	// b 0x821e1cbc
	goto loc_821E1CBC;
loc_821E1CB8:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1CBC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,128
	ctx.r8.s64 = 128;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// li r5,13
	ctx.r5.s64 = 13;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1CEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,11667
	ctx.r11.s64 = 11667;
	// stb r21,194(r28)
	PPC_STORE_U8(ctx.r28.u32 + 194, ctx.r21.u8);
	// li r10,11665
	ctx.r10.s64 = 11665;
	// std r24,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r24.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// std r24,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r24.u64);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lwz r3,80(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x821E1D18;
	sub_822C7858(ctx, base);
	// b 0x821e15f4
	goto loc_821E15F4;
loc_821E1D1C:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E1D24;
	sub_821B0158(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r22,r11,10264
	ctx.r22.s64 = ctx.r11.s64 + 10264;
	// beq 0x821e1d68
	if (cr0.eq) goto loc_821E1D68;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E1D3C;
	sub_821D8828(ctx, base);
	// stw r22,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r22.u32);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// ori r11,r11,16396
	ctx.r11.u64 = ctx.r11.u64 | 16396;
	// stw r11,20(r28)
	PPC_STORE_U32(ctx.r28.u32 + 20, ctx.r11.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 4194304;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// bl 0x821c33f8
	ctx.lr = 0x821E1D64;
	sub_821C33F8(ctx, base);
	// b 0x821e1d6c
	goto loc_821E1D6C;
loc_821E1D68:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1D6C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,123
	ctx.r8.s64 = 123;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// li r5,9
	ctx.r5.s64 = 9;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1D9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r21,194(r28)
	PPC_STORE_U8(ctx.r28.u32 + 194, ctx.r21.u8);
	// addi r11,r23,29
	ctx.r11.s64 = ctx.r23.s64 + 29;
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// rlwinm r23,r11,2,0,29
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwzx r3,r23,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x821E1DBC;
	sub_828A3358(ctx, base);
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E1DC4;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x821e1e00
	if (cr0.eq) goto loc_821E1E00;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E1DD4;
	sub_821D8828(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// stw r22,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r22.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// ori r11,r11,57356
	ctx.r11.u64 = ctx.r11.u64 | 57356;
	// stw r11,20(r28)
	PPC_STORE_U32(ctx.r28.u32 + 20, ctx.r11.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 4194304;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// bl 0x821c33f8
	ctx.lr = 0x821E1DFC;
	sub_821C33F8(ctx, base);
	// b 0x821e1e04
	goto loc_821E1E04;
loc_821E1E00:
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_821E1E04:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,123
	ctx.r8.s64 = 123;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// li r5,9
	ctx.r5.s64 = 9;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1E34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r21,194(r28)
	PPC_STORE_U8(ctx.r28.u32 + 194, ctx.r21.u8);
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// lwzx r3,r23,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r11.u32);
	// b 0x821e1ebc
	goto loc_821E1EBC;
loc_821E1E48:
	// cmplwi cr6,r28,28
	cr6.compare<uint32_t>(ctx.r28.u32, 28, xer);
	// bge cr6,0x821e1ec4
	if (!cr6.lt) goto loc_821E1EC4;
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0158
	ctx.lr = 0x821E1E58;
	sub_821B0158(ctx, base);
	// mr. r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// beq 0x821e1e78
	if (cr0.eq) goto loc_821E1E78;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821d8828
	ctx.lr = 0x821E1E68;
	sub_821D8828(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r24,r22
	ctx.r24.u64 = ctx.r22.u64;
	// addi r11,r11,5320
	ctx.r11.s64 = ctx.r11.s64 + 5320;
	// stw r11,0(r22)
	PPC_STORE_U32(ctx.r22.u32 + 0, ctx.r11.u32);
loc_821E1E78:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// li r8,128
	ctx.r8.s64 = 128;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E1EA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
loc_821E1EAC:
	// addi r10,r23,29
	ctx.r10.s64 = ctx.r23.s64 + 29;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_821E1EB4:
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_821E1EBC:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x828a3358
	ctx.lr = 0x821E1EC4;
	sub_828A3358(ctx, base);
loc_821E1EC4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E1ECC"))) PPC_WEAK_FUNC(sub_821E1ECC);
PPC_FUNC_IMPL(__imp__sub_821E1ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E1ED0"))) PPC_WEAK_FUNC(sub_821E1ED0);
PPC_FUNC_IMPL(__imp__sub_821E1ED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E1ED8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e1f00
	if (!cr6.eq) goto loc_821E1F00;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x821e1f10
	goto loc_821E1F10;
loc_821E1F00:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_821E1F10:
	// lis r3,5
	ctx.r3.s64 = 327680;
	// ori r3,r3,22049
	ctx.r3.u64 = ctx.r3.u64 | 22049;
	// bl 0x821b0158
	ctx.lr = 0x821E1F1C;
	sub_821B0158(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// ble cr6,0x821e1f34
	if (!cr6.gt) goto loc_821E1F34;
	// lwz r5,64(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// bgt cr6,0x821e1f3c
	if (cr6.gt) goto loc_821E1F3C;
loc_821E1F34:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x821e1f50
	goto loc_821E1F50;
loc_821E1F3C:
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e1f50
	if (cr6.eq) goto loc_821E1F50;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_821E1F50:
	// addi r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 1;
	// bl 0x82a12c20
	ctx.lr = 0x821E1F58;
	sub_82A12C20(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E1F64"))) PPC_WEAK_FUNC(sub_821E1F64);
PPC_FUNC_IMPL(__imp__sub_821E1F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E1F68"))) PPC_WEAK_FUNC(sub_821E1F68);
PPC_FUNC_IMPL(__imp__sub_821E1F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E1F70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e1f98
	if (!cr6.eq) goto loc_821E1F98;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x821e1fa8
	goto loc_821E1FA8;
loc_821E1F98:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_821E1FA8:
	// lis r3,2
	ctx.r3.s64 = 131072;
	// ori r3,r3,43873
	ctx.r3.u64 = ctx.r3.u64 | 43873;
	// bl 0x821b0158
	ctx.lr = 0x821E1FB4;
	sub_821B0158(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq cr6,0x821e1fcc
	if (cr6.eq) goto loc_821E1FCC;
	// lwz r5,4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bne cr6,0x821e1fd4
	if (!cr6.eq) goto loc_821E1FD4;
loc_821E1FCC:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x821e1fe8
	goto loc_821E1FE8;
loc_821E1FD4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e1fe8
	if (cr6.eq) goto loc_821E1FE8;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_821E1FE8:
	// addi r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 1;
	// bl 0x82a12c20
	ctx.lr = 0x821E1FF0;
	sub_82A12C20(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E1FFC"))) PPC_WEAK_FUNC(sub_821E1FFC);
PPC_FUNC_IMPL(__imp__sub_821E1FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E2000"))) PPC_WEAK_FUNC(sub_821E2000);
PPC_FUNC_IMPL(__imp__sub_821E2000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E2008;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e2030
	if (!cr6.eq) goto loc_821E2030;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x821e2040
	goto loc_821E2040;
loc_821E2030:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_821E2040:
	// li r3,22009
	ctx.r3.s64 = 22009;
	// bl 0x821b0158
	ctx.lr = 0x821E2048;
	sub_821B0158(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// ble cr6,0x821e2060
	if (!cr6.gt) goto loc_821E2060;
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// bgt cr6,0x821e2068
	if (cr6.gt) goto loc_821E2068;
loc_821E2060:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x821e207c
	goto loc_821E207C;
loc_821E2068:
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e207c
	if (cr6.eq) goto loc_821E207C;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_821E207C:
	// addi r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 1;
	// bl 0x82a12c20
	ctx.lr = 0x821E2084;
	sub_82A12C20(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E2090"))) PPC_WEAK_FUNC(sub_821E2090);
PPC_FUNC_IMPL(__imp__sub_821E2090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E2098;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e20c0
	if (!cr6.eq) goto loc_821E20C0;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x821e20d0
	goto loc_821E20D0;
loc_821E20C0:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_821E20D0:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,22009
	ctx.r3.u64 = ctx.r3.u64 | 22009;
	// bl 0x821b0158
	ctx.lr = 0x821E20DC;
	sub_821B0158(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// ble cr6,0x821e20f4
	if (!cr6.gt) goto loc_821E20F4;
	// lwz r5,28(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// bgt cr6,0x821e20fc
	if (cr6.gt) goto loc_821E20FC;
loc_821E20F4:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x821e2110
	goto loc_821E2110;
loc_821E20FC:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e2110
	if (cr6.eq) goto loc_821E2110;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_821E2110:
	// addi r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 1;
	// bl 0x82a12c20
	ctx.lr = 0x821E2118;
	sub_82A12C20(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E2124"))) PPC_WEAK_FUNC(sub_821E2124);
PPC_FUNC_IMPL(__imp__sub_821E2124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E2128"))) PPC_WEAK_FUNC(sub_821E2128);
PPC_FUNC_IMPL(__imp__sub_821E2128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E2130;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e2158
	if (!cr6.eq) goto loc_821E2158;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x821e2168
	goto loc_821E2168;
loc_821E2158:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_821E2168:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,22041
	ctx.r3.u64 = ctx.r3.u64 | 22041;
	// bl 0x821b0158
	ctx.lr = 0x821E2174;
	sub_821B0158(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// ble cr6,0x821e218c
	if (!cr6.gt) goto loc_821E218C;
	// lwz r5,40(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// bgt cr6,0x821e2194
	if (cr6.gt) goto loc_821E2194;
loc_821E218C:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x821e21a8
	goto loc_821E21A8;
loc_821E2194:
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e21a8
	if (cr6.eq) goto loc_821E21A8;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_821E21A8:
	// addi r3,r28,1
	ctx.r3.s64 = ctx.r28.s64 + 1;
	// bl 0x82a12c20
	ctx.lr = 0x821E21B0;
	sub_82A12C20(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E21BC"))) PPC_WEAK_FUNC(sub_821E21BC);
PPC_FUNC_IMPL(__imp__sub_821E21BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E21C0"))) PPC_WEAK_FUNC(sub_821E21C0);
PPC_FUNC_IMPL(__imp__sub_821E21C0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x821d9340
	sub_821D9340(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E21C8"))) PPC_WEAK_FUNC(sub_821E21C8);
PPC_FUNC_IMPL(__imp__sub_821E21C8) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,11516
	ctx.r11.s64 = ctx.r11.s64 + 11516;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x821e21f4
	if (cr0.eq) goto loc_821E21F4;
	// bl 0x82a10550
	ctx.lr = 0x821E21F4;
	sub_82A10550(ctx, base);
loc_821E21F4:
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

__attribute__((alias("__imp__sub_821E220C"))) PPC_WEAK_FUNC(sub_821E220C);
PPC_FUNC_IMPL(__imp__sub_821E220C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E2210"))) PPC_WEAK_FUNC(sub_821E2210);
PPC_FUNC_IMPL(__imp__sub_821E2210) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,5720
	ctx.r11.s64 = ctx.r11.s64 + 5720;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823090e8
	ctx.lr = 0x821E223C;
	sub_823090E8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e224c
	if (cr0.eq) goto loc_821E224C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E224C;
	sub_82A10550(ctx, base);
loc_821E224C:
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

__attribute__((alias("__imp__sub_821E2268"))) PPC_WEAK_FUNC(sub_821E2268);
PPC_FUNC_IMPL(__imp__sub_821E2268) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E2270;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e22a0
	if (cr6.eq) goto loc_821E22A0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E229C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r28.u32);
loc_821E22A0:
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e22c4
	if (cr6.eq) goto loc_821E22C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E22C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r28.u32);
loc_821E22C4:
	// addi r31,r30,20
	ctx.r31.s64 = ctx.r30.s64 + 20;
	// li r29,2
	ctx.r29.s64 = 2;
loc_821E22CC:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e22e0
	if (cr6.eq) goto loc_821E22E0;
	// bl 0x82a10550
	ctx.lr = 0x821E22DC;
	sub_82A10550(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_821E22E0:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x821e22cc
	if (!cr0.eq) goto loc_821E22CC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E2304;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E2310"))) PPC_WEAK_FUNC(sub_821E2310);
PPC_FUNC_IMPL(__imp__sub_821E2310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x821E2318;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,52(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// stb r25,60(r10)
	PPC_STORE_U8(ctx.r10.u32 + 60, ctx.r25.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// bne 0x821e234c
	if (!cr0.eq) goto loc_821E234C;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x821e235c
	goto loc_821E235C;
loc_821E234C:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// lwz r27,0(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_821E235C:
	// lis r11,910
	ctx.r11.s64 = 59637760;
	// stw r27,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r27.u32);
	// mulli r3,r27,72
	ctx.r3.s64 = ctx.r27.s64 * 72;
	// ori r11,r11,14563
	ctx.r11.u64 = ctx.r11.u64 | 14563;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// ble cr6,0x821e2378
	if (!cr6.gt) goto loc_821E2378;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_821E2378:
	// bl 0x821b0158
	ctx.lr = 0x821E237C;
	sub_821B0158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,36(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x821E238C;
	sub_82A0FBE0(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x821e23e4
	if (!cr6.gt) goto loc_821E23E4;
	// li r29,0
	ctx.r29.s64 = 0;
loc_821E23A0:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// bge cr6,0x821e23bc
	if (!cr6.lt) goto loc_821E23BC;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e23bc
	if (cr6.eq) goto loc_821E23BC;
	// add r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 + ctx.r26.u64;
loc_821E23BC:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r5,72
	ctx.r5.s64 = 72;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E23CC;
	sub_82A12C20(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 + 12;
	// addi r29,r29,72
	ctx.r29.s64 = ctx.r29.s64 + 72;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x821e23a0
	if (cr6.lt) goto loc_821E23A0;
loc_821E23E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r25,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r25.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E23F4"))) PPC_WEAK_FUNC(sub_821E23F4);
PPC_FUNC_IMPL(__imp__sub_821E23F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E23F8"))) PPC_WEAK_FUNC(sub_821E23F8);
PPC_FUNC_IMPL(__imp__sub_821E23F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821e2410
	if (!cr0.eq) goto loc_821E2410;
loc_821E2408:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821e2508
	goto loc_821E2508;
loc_821E2410:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmpwi cr6,r4,217
	cr6.compare<int32_t>(ctx.r4.s32, 217, xer);
	// beq 0x821e24a8
	if (cr0.eq) goto loc_821E24A8;
	// blt cr6,0x821e2408
	if (cr6.lt) goto loc_821E2408;
	// cmpwi cr6,r4,237
	cr6.compare<int32_t>(ctx.r4.s32, 237, xer);
	// bge cr6,0x821e2408
	if (!cr6.lt) goto loc_821E2408;
	// lwz r31,40(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x821e2494
	if (!cr6.gt) goto loc_821E2494;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r9,32(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mulli r10,r4,372
	ctx.r10.s64 = ctx.r4.s64 * 372;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lis r8,80
	ctx.r8.s64 = 5242880;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ori r8,r8,49356
	ctx.r8.u64 = ctx.r8.u64 | 49356;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
loc_821E245C:
	// lhax r4,r11,r9
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32));
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, xer);
	// bne cr6,0x821e2484
	if (!cr6.eq) goto loc_821E2484;
	// lbz r4,2(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// cmpw cr6,r4,r5
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r5.s32, xer);
	// bne cr6,0x821e2484
	if (!cr6.eq) goto loc_821E2484;
	// lbz r10,3(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// beq cr6,0x821e249c
	if (cr6.eq) goto loc_821E249C;
loc_821E2484:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 + 72;
	// cmpw cr6,r7,r31
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r31.s32, xer);
	// blt cr6,0x821e245c
	if (cr6.lt) goto loc_821E245C;
loc_821E2494:
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x821e2508
	goto loc_821E2508;
loc_821E249C:
	// mulli r11,r7,72
	ctx.r11.s64 = ctx.r7.s64 * 72;
	// add r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 + ctx.r9.u64;
	// b 0x821e2508
	goto loc_821E2508;
loc_821E24A8:
	// blt cr6,0x821e24b4
	if (cr6.lt) goto loc_821E24B4;
	// cmpwi cr6,r4,237
	cr6.compare<int32_t>(ctx.r4.s32, 237, xer);
	// blt cr6,0x821e2408
	if (cr6.lt) goto loc_821E2408;
loc_821E24B4:
	// lwz r7,36(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x821e2504
	if (!cr6.gt) goto loc_821E2504;
	// lwz r8,28(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
loc_821E24CC:
	// lhax r31,r10,r8
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32));
	// add r11,r10,r8
	ctx.r11.u64 = ctx.r10.u64 + ctx.r8.u64;
	// cmpw cr6,r31,r4
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r4.s32, xer);
	// bne cr6,0x821e24f4
	if (!cr6.eq) goto loc_821E24F4;
	// lbz r31,2(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmpw cr6,r31,r5
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r5.s32, xer);
	// bne cr6,0x821e24f4
	if (!cr6.eq) goto loc_821E24F4;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// beq cr6,0x821e2510
	if (cr6.eq) goto loc_821E2510;
loc_821E24F4:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,72
	ctx.r10.s64 = ctx.r10.s64 + 72;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// blt cr6,0x821e24cc
	if (cr6.lt) goto loc_821E24CC;
loc_821E2504:
	// lwz r3,28(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_821E2508:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_821E2510:
	// mulli r11,r9,72
	ctx.r11.s64 = ctx.r9.s64 * 72;
	// add r3,r11,r8
	ctx.r3.u64 = ctx.r11.u64 + ctx.r8.u64;
	// b 0x821e2508
	goto loc_821E2508;
}

__attribute__((alias("__imp__sub_821E251C"))) PPC_WEAK_FUNC(sub_821E251C);
PPC_FUNC_IMPL(__imp__sub_821E251C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E2520"))) PPC_WEAK_FUNC(sub_821E2520);
PPC_FUNC_IMPL(__imp__sub_821E2520) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r3,92(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_821E2534"))) PPC_WEAK_FUNC(sub_821E2534);
PPC_FUNC_IMPL(__imp__sub_821E2534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E2538"))) PPC_WEAK_FUNC(sub_821E2538);
PPC_FUNC_IMPL(__imp__sub_821E2538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821E2540;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,92(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,16(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// stb r10,60(r9)
	PPC_STORE_U8(ctx.r9.u32 + 60, ctx.r10.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,24(r28)
	PPC_STORE_U32(ctx.r28.u32 + 24, ctx.r11.u32);
	// bne 0x821e2574
	if (!cr0.eq) goto loc_821E2574;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x821e2584
	goto loc_821E2584;
loc_821E2574:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// lwz r27,0(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_821E2584:
	// lis r11,910
	ctx.r11.s64 = 59637760;
	// stw r27,40(r28)
	PPC_STORE_U32(ctx.r28.u32 + 40, ctx.r27.u32);
	// mulli r3,r27,72
	ctx.r3.s64 = ctx.r27.s64 * 72;
	// ori r11,r11,14563
	ctx.r11.u64 = ctx.r11.u64 | 14563;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// ble cr6,0x821e25a0
	if (!cr6.gt) goto loc_821E25A0;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_821E25A0:
	// bl 0x821b0158
	ctx.lr = 0x821E25A4;
	sub_821B0158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,40(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	// stw r3,32(r28)
	PPC_STORE_U32(ctx.r28.u32 + 32, ctx.r3.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x821E25B4;
	sub_82A0FBE0(ctx, base);
	// lwz r11,40(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x821e260c
	if (!cr6.gt) goto loc_821E260C;
	// li r30,0
	ctx.r30.s64 = 0;
loc_821E25C8:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// bge cr6,0x821e25e4
	if (!cr6.lt) goto loc_821E25E4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e25e4
	if (cr6.eq) goto loc_821E25E4;
	// add r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 + ctx.r26.u64;
loc_821E25E4:
	// lwz r11,32(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	// li r5,72
	ctx.r5.s64 = 72;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E25F4;
	sub_82A12C20(ctx, base);
	// lwz r11,40(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// addi r30,r30,72
	ctx.r30.s64 = ctx.r30.s64 + 72;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x821e25c8
	if (cr6.lt) goto loc_821E25C8;
loc_821E260C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E2618"))) PPC_WEAK_FUNC(sub_821E2618);
PPC_FUNC_IMPL(__imp__sub_821E2618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E2620;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r30,32(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,36(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r9.u32, xer);
	// lwz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// lfs f0,28416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f10,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// lfs f9,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// lfs f12,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// lfs f11,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f6,f12,f9
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// lfs f7,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// fadds f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// fsubs f5,f11,f7
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f7.f64));
	// fadds f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// fabs f10,f8
	ctx.f10.u64 = ctx.f8.u64 & ~0x8000000000000000;
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fabs f9,f6
	ctx.f9.u64 = ctx.f6.u64 & ~0x8000000000000000;
	// fmuls f13,f12,f0
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fabs f8,f5
	ctx.f8.u64 = ctx.f5.u64 & ~0x8000000000000000;
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f13,f10,f0
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f0,f8,f0
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// beq cr6,0x821e270c
	if (cr6.eq) goto loc_821E270C;
loc_821E26C4:
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lbz r11,116(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 116);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821e26fc
	if (cr0.eq) goto loc_821E26FC;
	// addi r6,r29,48
	ctx.r6.s64 = ctx.r29.s64 + 48;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8224c888
	ctx.lr = 0x821E26E8;
	sub_8224C888(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne 0x821e26f8
	if (!cr0.eq) goto loc_821E26F8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_821E26F8:
	// stb r11,117(r29)
	PPC_STORE_U8(ctx.r29.u32 + 117, ctx.r11.u8);
loc_821E26FC:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x821e26c4
	if (!cr6.eq) goto loc_821E26C4;
loc_821E270C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E2714"))) PPC_WEAK_FUNC(sub_821E2714);
PPC_FUNC_IMPL(__imp__sub_821E2714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E2718"))) PPC_WEAK_FUNC(sub_821E2718);
PPC_FUNC_IMPL(__imp__sub_821E2718) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,6588
	ctx.r11.s64 = ctx.r11.s64 + 6588;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821c32d0
	ctx.lr = 0x821E2744;
	sub_821C32D0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e2754
	if (cr0.eq) goto loc_821E2754;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E2754;
	sub_82A10550(ctx, base);
loc_821E2754:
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

__attribute__((alias("__imp__sub_821E2770"))) PPC_WEAK_FUNC(sub_821E2770);
PPC_FUNC_IMPL(__imp__sub_821E2770) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,6632
	ctx.r11.s64 = ctx.r11.s64 + 6632;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821f07c0
	ctx.lr = 0x821E279C;
	sub_821F07C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e27ac
	if (cr0.eq) goto loc_821E27AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E27AC;
	sub_82A10550(ctx, base);
loc_821E27AC:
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

__attribute__((alias("__imp__sub_821E27C8"))) PPC_WEAK_FUNC(sub_821E27C8);
PPC_FUNC_IMPL(__imp__sub_821E27C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x821E27D0;
	__savegprlr_23(ctx, base);
	// stfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f29.u64);
	// stfd f30,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x821e27fc
	if (!cr6.eq) goto loc_821E27FC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821e2a84
	goto loc_821E2A84;
loc_821E27FC:
	// li r3,384
	ctx.r3.s64 = 384;
	// bl 0x821b0158
	ctx.lr = 0x821E2804;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r25,1
	ctx.r25.s64 = 1;
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
	// beq 0x821e2874
	if (cr0.eq) goto loc_821E2874;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821f0670
	ctx.lr = 0x821E2824;
	sub_821F0670(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r25,192(r30)
	PPC_STORE_U32(ctx.r30.u32 + 192, ctx.r25.u32);
	// addi r11,r11,6632
	ctx.r11.s64 = ctx.r11.s64 + 6632;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 2097152;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lbz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r25,344(r30)
	PPC_STORE_U8(ctx.r30.u32 + 344, ctx.r25.u8);
	// beq 0x821e2878
	if (cr0.eq) goto loc_821E2878;
	// lwz r3,31368(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 31368);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e2878
	if (cr0.eq) goto loc_821E2878;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bdf98
	ctx.lr = 0x821E2870;
	sub_821BDF98(ctx, base);
	// b 0x821e2878
	goto loc_821E2878;
loc_821E2874:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_821E2878:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r26)
	PPC_STORE_U32(ctx.r26.u32 + 80, ctx.r30.u32);
	// addi r3,r30,320
	ctx.r3.s64 = ctx.r30.s64 + 320;
	// bl 0x828a3358
	ctx.lr = 0x821E288C;
	sub_828A3358(ctx, base);
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x821b0158
	ctx.lr = 0x821E2894;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e28e8
	if (cr0.eq) goto loc_821E28E8;
	// lwz r11,80(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r8,16384
	ctx.r8.s64 = 16384;
	// addi r10,r10,-25908
	ctx.r10.s64 = ctx.r10.s64 + -25908;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r31,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r31.u8);
	// stw r8,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stw r31,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r31.u32);
	// stw r31,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r31.u32);
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stb r31,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r31.u8);
	// stw r31,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r31.u32);
	// stw r31,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r31.u32);
	// stw r31,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r31.u32);
	// b 0x821e28ec
	goto loc_821E28EC;
loc_821E28E8:
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_821E28EC:
	// stw r9,84(r26)
	PPC_STORE_U32(ctx.r26.u32 + 84, ctx.r9.u32);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// addi r29,r10,-12
	ctx.r29.s64 = ctx.r10.s64 + -12;
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r30,r26,84
	ctx.r30.s64 = ctx.r26.s64 + 84;
	// lfs f13,6564(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6564);
	ctx.f13.f64 = double(temp.f32);
	// li r27,4
	ctx.r27.s64 = 4;
	// lfs f12,6568(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6568);
	ctx.f12.f64 = double(temp.f32);
	// addi r24,r10,6736
	ctx.r24.s64 = ctx.r10.s64 + 6736;
	// lfs f11,6572(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6572);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,6576(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	ctx.f10.f64 = double(temp.f32);
	// lfs f31,620(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 620);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,-14348(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f29.f64 = double(temp.f32);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f11,116(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f10,120(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f0,124(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f10,132(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
loc_821E2968:
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x821b0158
	ctx.lr = 0x821E2970;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e29c8
	if (cr0.eq) goto loc_821E29C8;
	// lwz r10,80(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 80);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,80(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 80);
	// stw r31,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r31.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stb r31,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r31.u8);
	// stb r31,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r31.u8);
	// stw r31,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r31.u32);
	// stw r31,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r31.u32);
	// stb r31,36(r3)
	PPC_STORE_U8(ctx.r3.u32 + 36, ctx.r31.u8);
	// stw r10,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, ctx.r10.u32);
	// stb r25,116(r3)
	PPC_STORE_U8(ctx.r3.u32 + 116, ctx.r25.u8);
	// stb r31,117(r3)
	PPC_STORE_U8(ctx.r3.u32 + 117, ctx.r31.u8);
	// stw r31,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r31.u32);
	// stb r31,124(r3)
	PPC_STORE_U8(ctx.r3.u32 + 124, ctx.r31.u8);
	// stw r31,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r31.u32);
	// stw r31,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r31.u32);
	// stb r31,136(r3)
	PPC_STORE_U8(ctx.r3.u32 + 136, ctx.r31.u8);
	// stw r24,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r24.u32);
	// b 0x821e29cc
	goto loc_821E29CC;
loc_821E29C8:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_821E29CC:
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822c1790
	ctx.lr = 0x821E29D8;
	sub_822C1790(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822c1a18
	ctx.lr = 0x821E29E4;
	sub_822C1A18(ctx, base);
	// lfs f13,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lfsu f0,12(r29)
	ea = 12 + ctx.r29.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r29.u32 = ea;
	// li r5,64
	ctx.r5.s64 = 64;
	// stfs f29,204(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f13,192(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f12,196(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f0,200(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// lwz r28,4(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r3,r28,48
	ctx.r3.s64 = ctx.r28.s64 + 48;
	// bl 0x82a12c20
	ctx.lr = 0x821E2A14;
	sub_82A12C20(ctx, base);
	// stb r25,36(r28)
	PPC_STORE_U8(ctx.r28.u32 + 36, ctx.r25.u8);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stfs f31,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// stfs f31,148(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 148, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f31,152(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// stw r25,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r25.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stb r25,116(r11)
	PPC_STORE_U8(ctx.r11.u32 + 116, ctx.r25.u8);
	// lwz r11,84(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// lwzu r10,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x828a3358
	ctx.lr = 0x821E2A4C;
	sub_828A3358(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x821e2968
	if (!cr0.eq) goto loc_821E2968;
	// lwz r3,31368(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 31368);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e2a80
	if (cr0.eq) goto loc_821E2A80;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821bd2d8
	ctx.lr = 0x821E2A70;
	sub_821BD2D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e2a80
	if (cr0.eq) goto loc_821E2A80;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x821c6ec8
	ctx.lr = 0x821E2A80;
	sub_821C6EC8(ctx, base);
loc_821E2A80:
	// li r3,1
	ctx.r3.s64 = 1;
loc_821E2A84:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f30,-96(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E2A98"))) PPC_WEAK_FUNC(sub_821E2A98);
PPC_FUNC_IMPL(__imp__sub_821E2A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lbz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bne 0x821e2abc
	if (!cr0.eq) goto loc_821E2ABC;
	// oris r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 2097152;
	// b 0x821e2ac0
	goto loc_821E2AC0;
loc_821E2ABC:
	// rlwinm r10,r10,0,11,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
loc_821E2AC0:
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E2AD0"))) PPC_WEAK_FUNC(sub_821E2AD0);
PPC_FUNC_IMPL(__imp__sub_821E2AD0) {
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821e2b54
	if (!cr0.eq) goto loc_821E2B54;
	// lwa r11,104(r3)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r3.u32 + 104));
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r11,31408(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31408);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f12,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lwz r8,80(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// lfs f0,64(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,340(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 340, temp.u32);
	// lbz r11,101(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821e2b54
	if (cr0.eq) goto loc_821E2B54;
	// lwz r3,80(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E2B4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r11.u8);
loc_821E2B54:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r4,52(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// lwz r3,31368(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x821E2B6C;
	sub_821BD2D8(ctx, base);
	// bl 0x821c6db0
	ctx.lr = 0x821E2B70;
	sub_821C6DB0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x821e2618
	ctx.lr = 0x821E2B7C;
	sub_821E2618(ctx, base);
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

__attribute__((alias("__imp__sub_821E2B90"))) PPC_WEAK_FUNC(sub_821E2B90);
PPC_FUNC_IMPL(__imp__sub_821E2B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E2BA8"))) PPC_WEAK_FUNC(sub_821E2BA8);
PPC_FUNC_IMPL(__imp__sub_821E2BA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821E2BB0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r30,2
	ctx.r30.s64 = 2;
	// addi r27,r11,31884
	ctx.r27.s64 = ctx.r11.s64 + 31884;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,31892(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31892);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// subfc r11,r30,r31
	xer.ca = ctx.r31.u32 >= ctx.r30.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r30.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r27
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x8223c698
	ctx.lr = 0x821E2BE8;
	sub_8223C698(ctx, base);
	// subfc r11,r30,r31
	xer.ca = ctx.r31.u32 >= ctx.r30.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r30.s64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r27
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x8223d188
	ctx.lr = 0x821E2C04;
	sub_8223D188(ctx, base);
	// subfc r11,r30,r31
	xer.ca = ctx.r31.u32 >= ctx.r30.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r30.s64;
	// li r4,0
	ctx.r4.s64 = 0;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r27
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x8223c698
	ctx.lr = 0x821E2C20;
	sub_8223C698(ctx, base);
	// bl 0x8223ef58
	ctx.lr = 0x821E2C24;
	sub_8223EF58(ctx, base);
	// lwz r3,84(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 84);
	// bl 0x8289bf10
	ctx.lr = 0x821E2C2C;
	sub_8289BF10(ctx, base);
	// lwz r11,31892(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31892);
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
	// lwzx r3,r11,r27
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x8223d188
	ctx.lr = 0x821E2C48;
	sub_8223D188(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8223ef58
	ctx.lr = 0x821E2C50;
	sub_8223EF58(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E2C58"))) PPC_WEAK_FUNC(sub_821E2C58);
PPC_FUNC_IMPL(__imp__sub_821E2C58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r6,2
	ctx.r6.s64 = 2;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r10,31884
	ctx.r5.s64 = ctx.r10.s64 + 31884;
	// lwz r7,31892(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31892);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// subfc r11,r6,r7
	xer.ca = ctx.r7.u32 >= ctx.r6.u32;
	ctx.r11.s64 = ctx.r7.s64 - ctx.r6.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ctx.r7.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r5
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// bl 0x8223c698
	ctx.lr = 0x821E2CA0;
	sub_8223C698(ctx, base);
	// subfc r11,r6,r7
	xer.ca = ctx.r7.u32 >= ctx.r6.u32;
	ctx.r11.s64 = ctx.r7.s64 - ctx.r6.s64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ctx.r7.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r5
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// bl 0x8223d188
	ctx.lr = 0x821E2CBC;
	sub_8223D188(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223ef58
	ctx.lr = 0x821E2CC4;
	sub_8223EF58(ctx, base);
	// bl 0x821c0128
	ctx.lr = 0x821E2CC8;
	sub_821C0128(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c1898
	ctx.lr = 0x821E2CD4;
	sub_822C1898(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-8
	ctx.r8.s64 = ctx.r10.s64 + -8;
	// addi r10,r9,-8
	ctx.r10.s64 = ctx.r9.s64 + -8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821E2CEC:
	// ldu r11,8(r10)
	ea = 8 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U64(ea);
	ctx.r10.u32 = ea;
	// stdu r11,8(r8)
	ea = 8 + ctx.r8.u32;
	PPC_STORE_U64(ea, ctx.r11.u64);
	ctx.r8.u32 = ea;
	// bdnz 0x821e2cec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E2CEC;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223f1d0
	ctx.lr = 0x821E2D08;
	sub_8223F1D0(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E2D20"))) PPC_WEAK_FUNC(sub_821E2D20);
PPC_FUNC_IMPL(__imp__sub_821E2D20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821E2D28;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lwz r27,80(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r11,r11,6752
	ctx.r11.s64 = ctx.r11.s64 + 6752;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq cr6,0x821e2db8
	if (cr6.eq) goto loc_821E2DB8;
	// lwz r31,24(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821e2db0
	if (cr6.eq) goto loc_821E2DB0;
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x821e2d88
	if (cr6.eq) goto loc_821E2D88;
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
	ctx.lr = 0x821E2D80;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_821E2D88:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e2d98
	if (cr6.eq) goto loc_821E2D98;
	// bl 0x82a10550
	ctx.lr = 0x821E2D98;
	sub_82A10550(ctx, base);
loc_821E2D98:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x821E2DB0;
	sub_82A10550(ctx, base);
loc_821E2DB0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E2DB8;
	sub_82A10550(ctx, base);
loc_821E2DB8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821c32d0
	ctx.lr = 0x821E2DC0;
	sub_821C32D0(ctx, base);
	// clrlwi. r11,r26,31
	ctx.r11.u64 = ctx.r26.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e2dd0
	if (cr0.eq) goto loc_821E2DD0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E2DD0;
	sub_82A10550(ctx, base);
loc_821E2DD0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E2DDC"))) PPC_WEAK_FUNC(sub_821E2DDC);
PPC_FUNC_IMPL(__imp__sub_821E2DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E2DE0"))) PPC_WEAK_FUNC(sub_821E2DE0);
PPC_FUNC_IMPL(__imp__sub_821E2DE0) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e2e38
	if (cr0.eq) goto loc_821E2E38;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821bd2d8
	ctx.lr = 0x821E2E14;
	sub_821BD2D8(ctx, base);
	// addi r11,r3,328
	ctx.r11.s64 = ctx.r3.s64 + 328;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,0,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFF000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821e2e38
	if (!cr0.eq) goto loc_821E2E38;
	// lwz r3,104(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e2e38
	if (cr6.eq) goto loc_821E2E38;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821c6ec8
	ctx.lr = 0x821E2E38;
	sub_821C6EC8(ctx, base);
loc_821E2E38:
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x821d7b50
	ctx.lr = 0x821E2E40;
	sub_821D7B50(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,31480(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31480);
	// lwz r10,156(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 156);
	// stw r11,140(r10)
	PPC_STORE_U32(ctx.r10.u32 + 140, ctx.r11.u32);
	// stw r11,144(r10)
	PPC_STORE_U32(ctx.r10.u32 + 144, ctx.r11.u32);
	// stw r11,148(r10)
	PPC_STORE_U32(ctx.r10.u32 + 148, ctx.r11.u32);
	// stb r11,153(r10)
	PPC_STORE_U8(ctx.r10.u32 + 153, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E2E74"))) PPC_WEAK_FUNC(sub_821E2E74);
PPC_FUNC_IMPL(__imp__sub_821E2E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E2E78"))) PPC_WEAK_FUNC(sub_821E2E78);
PPC_FUNC_IMPL(__imp__sub_821E2E78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821E2E80;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,80(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// srawi. r9,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x821e2ee0
	if (cr0.eq) goto loc_821E2EE0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// beq cr6,0x821e2ee0
	if (cr6.eq) goto loc_821E2EE0;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmplw cr6,r9,r31
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r31.u32, xer);
	// ble cr6,0x821e2f28
	if (!cr6.gt) goto loc_821E2F28;
loc_821E2EC0:
	// lwzx r11,r10,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r30
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r30.u32, xer);
	// beq cr6,0x821e2ee4
	if (cr6.eq) goto loc_821E2EE4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bgt cr6,0x821e2ec0
	if (cr6.gt) goto loc_821E2EC0;
loc_821E2EE0:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_821E2EE4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e2f48
	if (!cr6.eq) goto loc_821E2F48;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x821b0158
	ctx.lr = 0x821E2EF8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e2f34
	if (cr0.eq) goto loc_821E2F34;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stw r31,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r31.u32);
	// stw r31,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r31.u32);
	// stw r31,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r31.u32);
	// b 0x821e2f38
	goto loc_821E2F38;
loc_821E2F28:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x821E2F34;
	sub_82A0F848(ctx, base);
loc_821E2F34:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
loc_821E2F38:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E2F44;
	sub_828A3358(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_821E2F48:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E2F50"))) PPC_WEAK_FUNC(sub_821E2F50);
PPC_FUNC_IMPL(__imp__sub_821E2F50) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// lbz r10,102(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 102);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x821e2f8c
	if (!cr0.eq) goto loc_821E2F8C;
	// lbz r11,103(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 103);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821e2f8c
	if (cr6.eq) goto loc_821E2F8C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821e2f90
	if (cr6.eq) goto loc_821E2F90;
loc_821E2F8C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821E2F90:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e2fbc
	if (cr0.eq) goto loc_821E2FBC;
	// lwz r3,80(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// bl 0x821d8660
	ctx.lr = 0x821E2FA0;
	sub_821D8660(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821f15b0
	ctx.lr = 0x821E2FB0;
	sub_821F15B0(ctx, base);
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r3,156(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// bl 0x821f4418
	ctx.lr = 0x821E2FBC;
	sub_821F4418(ctx, base);
loc_821E2FBC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E2FD0"))) PPC_WEAK_FUNC(sub_821E2FD0);
PPC_FUNC_IMPL(__imp__sub_821E2FD0) {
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
	ctx.lr = 0x821E2FD8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r11,31408(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31408);
	// lbz r10,102(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 102);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x821e3014
	if (!cr0.eq) goto loc_821E3014;
	// lbz r11,103(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 103);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821e3014
	if (cr6.eq) goto loc_821E3014;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// beq cr6,0x821e3018
	if (cr6.eq) goto loc_821E3018;
loc_821E3014:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_821E3018:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e32f8
	if (cr0.eq) goto loc_821E32F8;
	// bl 0x828a90a0
	ctx.lr = 0x821E3024;
	sub_828A90A0(ctx, base);
	// lwz r3,31408(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31408);
	// stb r27,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r27.u8);
	// stb r30,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r30.u8);
	// stb r27,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r27.u8);
	// stb r30,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r30.u8);
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e304c
	if (cr0.eq) goto loc_821E304C;
	// stb r27,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r27.u8);
loc_821E304C:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r9,116(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// srawi. r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x821e30c8
	if (cr0.eq) goto loc_821E30C8;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// b 0x821e307c
	goto loc_821E307C;
loc_821E3078:
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
loc_821E307C:
	// lwz r7,116(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r7,4(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// subf r7,r11,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r11.s64;
	// srawi r7,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bgt cr6,0x821e30a0
	if (cr6.gt) goto loc_821E30A0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x821e30a4
	goto loc_821E30A4;
loc_821E30A0:
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_821E30A4:
	// lhz r7,238(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 238);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r30,193(r11)
	PPC_STORE_U8(ctx.r11.u32 + 193, ctx.r30.u8);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// lbzx r7,r7,r6
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r6.u32);
	// stb r7,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r7.u8);
	// blt cr6,0x821e3078
	if (cr6.lt) goto loc_821E3078;
loc_821E30C8:
	// lis r5,0
	ctx.r5.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// lis r4,128
	ctx.r4.s64 = 8388608;
	// bl 0x821d42f8
	ctx.lr = 0x821E30DC;
	sub_821D42F8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,128
	ctx.r4.s64 = 128;
	// bl 0x821d4258
	ctx.lr = 0x821E30EC;
	sub_821D4258(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,132
	ctx.r10.s64 = 132;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821E30F8:
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e3118
	if (cr6.eq) goto loc_821E3118;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e3118
	if (cr6.eq) goto loc_821E3118;
	// stb r30,193(r11)
	PPC_STORE_U8(ctx.r11.u32 + 193, ctx.r30.u8);
loc_821E3118:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x821e30f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E30F8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e3150
	if (cr0.eq) goto loc_821E3150;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821bd2d8
	ctx.lr = 0x821E3140;
	sub_821BD2D8(ctx, base);
	// addi r3,r3,328
	ctx.r3.s64 = ctx.r3.s64 + 328;
	// li r4,6
	ctx.r4.s64 = 6;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x821c3e30
	ctx.lr = 0x821E3150;
	sub_821C3E30(ctx, base);
loc_821E3150:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d41c8
	ctx.lr = 0x821E3158;
	sub_821D41C8(ctx, base);
	// lwz r11,31408(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31408);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,140(r11)
	PPC_STORE_U8(ctx.r11.u32 + 140, ctx.r30.u8);
	// lwz r3,31480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// bl 0x821ed5e0
	ctx.lr = 0x821E316C;
	sub_821ED5E0(ctx, base);
	// lwz r3,31480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// bl 0x821ed668
	ctx.lr = 0x821E3174;
	sub_821ED668(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,31376(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31376);
	// bl 0x821c0418
	ctx.lr = 0x821E3184;
	sub_821C0418(ctx, base);
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e31e4
	if (cr6.eq) goto loc_821E31E4;
	// lbz r10,188(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 188);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x821e31c8
	if (cr0.eq) goto loc_821E31C8;
	// li r10,20
	ctx.r10.s64 = 20;
	// addi r9,r11,104
	ctx.r9.s64 = ctx.r11.s64 + 104;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821E31AC:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r8,20(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x821e31c0
	if (cr6.eq) goto loc_821E31C0;
	// stb r30,16(r10)
	PPC_STORE_U8(ctx.r10.u32 + 16, ctx.r30.u8);
loc_821E31C0:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x821e31ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E31AC;
loc_821E31C8:
	// lwz r10,31408(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31408);
	// lwz r10,88(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 88);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r10,r10,0,20,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xC00;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821e31e4
	if (!cr0.eq) goto loc_821E31E4;
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// stb r27,168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 168, ctx.r27.u8);
loc_821E31E4:
	// bl 0x828a6190
	ctx.lr = 0x821E31E8;
	sub_828A6190(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3200
	if (cr0.eq) goto loc_821E3200;
	// lis r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,65535
	ctx.r4.u64 = ctx.r4.u64 | 65535;
	// bl 0x828a62b0
	ctx.lr = 0x821E3200;
	sub_828A62B0(ctx, base);
loc_821E3200:
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
	// lwz r7,44(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x821e3268
	if (cr6.eq) goto loc_821E3268;
	// li r9,181
	ctx.r9.s64 = 181;
	// addi r8,r7,652
	ctx.r8.s64 = ctx.r7.s64 + 652;
loc_821E3218:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e3254
	if (cr6.eq) goto loc_821E3254;
loc_821E3228:
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// lhz r6,226(r10)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r10.u32 + 226);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq 0x821e3244
	if (cr0.eq) goto loc_821E3244;
	// stb r30,228(r10)
	PPC_STORE_U8(ctx.r10.u32 + 228, ctx.r30.u8);
loc_821E3244:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x821e3228
	if (cr6.lt) goto loc_821E3228;
loc_821E3254:
	// addi r9,r9,50
	ctx.r9.s64 = ctx.r9.s64 + 50;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplwi cr6,r9,1081
	cr6.compare<uint32_t>(ctx.r9.u32, 1081, xer);
	// blt cr6,0x821e3218
	if (cr6.lt) goto loc_821E3218;
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
loc_821E3268:
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e3280
	if (cr6.eq) goto loc_821E3280;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// bl 0x828a30e0
	ctx.lr = 0x821E327C;
	sub_828A30E0(ctx, base);
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
loc_821E3280:
	// lwz r10,52(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 52);
	// rlwinm r9,r10,0,0,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFF000;
	// cmplwi cr6,r9,8192
	cr6.compare<uint32_t>(ctx.r9.u32, 8192, xer);
	// bne cr6,0x821e32a0
	if (!cr6.eq) goto loc_821E32A0;
	// clrlwi r4,r10,20
	ctx.r4.u64 = ctx.r10.u32 & 0xFFF;
	// lwz r3,80(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// bl 0x821d7c58
	ctx.lr = 0x821E329C;
	sub_821D7C58(ctx, base);
	// lwz r11,31480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31480);
loc_821E32A0:
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e32f8
	if (cr6.eq) goto loc_821E32F8;
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x821e32f8
	if (cr6.eq) goto loc_821E32F8;
	// li r11,20
	ctx.r11.s64 = 20;
	// addi r9,r10,16
	ctx.r9.s64 = ctx.r10.s64 + 16;
	// addi r10,r8,104
	ctx.r10.s64 = ctx.r8.s64 + 104;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821E32C8:
	// lbz r11,188(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 188);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821e32dc
	if (!cr0.eq) goto loc_821E32DC;
loc_821E32D4:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x821e32ec
	goto loc_821E32EC;
loc_821E32DC:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e32d4
	if (cr6.eq) goto loc_821E32D4;
	// lbz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
loc_821E32EC:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x821e32c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E32C8;
loc_821E32F8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E3300"))) PPC_WEAK_FUNC(sub_821E3300);
PPC_FUNC_IMPL(__imp__sub_821E3300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r10,3
	ctx.r10.s64 = 3;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r4,8
	ctx.r11.s64 = ctx.r4.s64 + 8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f9,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f10.f64 = double(temp.f32);
loc_821E3320:
	// lfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f0.f64 = double(temp.f32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f13,-8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f13,f13,f11
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f11,f12,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f11.f64));
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// beq cr6,0x821e3348
	if (cr6.eq) goto loc_821E3348;
	// stfs f11,0(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
loc_821E3348:
	// fcmpu cr6,f11,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f9.f64);
	// beq cr6,0x821e336c
	if (cr6.eq) goto loc_821E336C;
	// fdivs f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 / ctx.f11.f64));
	// fmuls f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// stfs f0,-4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f13,-8(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// fmuls f0,f12,f11
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
loc_821E336C:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x821e3320
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E3320;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stfs f10,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E3388"))) PPC_WEAK_FUNC(sub_821E3388);
PPC_FUNC_IMPL(__imp__sub_821E3388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E3390;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r11,r11,7208
	ctx.r11.s64 = ctx.r11.s64 + 7208;
	// addi r31,r3,652
	ctx.r31.s64 = ctx.r3.s64 + 652;
	// li r30,17
	ctx.r30.s64 = 17;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_821E33AC:
	// addi r31,r31,-16
	ctx.r31.s64 = ctx.r31.s64 + -16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e9388
	ctx.lr = 0x821E33B8;
	sub_821E9388(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x821e33ac
	if (!cr0.lt) goto loc_821E33AC;
	// addi r31,r28,364
	ctx.r31.s64 = ctx.r28.s64 + 364;
	// li r30,3
	ctx.r30.s64 = 3;
	// li r29,0
	ctx.r29.s64 = 0;
loc_821E33CC:
	// lwzu r3,-16(r31)
	ea = -16 + ctx.r31.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r31.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e33dc
	if (cr6.eq) goto loc_821E33DC;
	// bl 0x82a10550
	ctx.lr = 0x821E33DC;
	sub_82A10550(ctx, base);
loc_821E33DC:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// bge 0x821e33cc
	if (!cr0.lt) goto loc_821E33CC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821c32d0
	ctx.lr = 0x821E33F8;
	sub_821C32D0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E3400"))) PPC_WEAK_FUNC(sub_821E3400);
PPC_FUNC_IMPL(__imp__sub_821E3400) {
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
	// bl 0x821e3388
	ctx.lr = 0x821E3420;
	sub_821E3388(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e3438
	if (cr0.eq) goto loc_821E3438;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821e3438
	if (cr6.eq) goto loc_821E3438;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E3438;
	sub_82A10550(ctx, base);
loc_821E3438:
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

__attribute__((alias("__imp__sub_821E3454"))) PPC_WEAK_FUNC(sub_821E3454);
PPC_FUNC_IMPL(__imp__sub_821E3454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E3458"))) PPC_WEAK_FUNC(sub_821E3458);
PPC_FUNC_IMPL(__imp__sub_821E3458) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8048
	ctx.r11.s64 = ctx.r11.s64 + 8048;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8289bda0
	ctx.lr = 0x821E3484;
	sub_8289BDA0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e3494
	if (cr0.eq) goto loc_821E3494;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E3494;
	sub_82A10550(ctx, base);
loc_821E3494:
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

__attribute__((alias("__imp__sub_821E34B0"))) PPC_WEAK_FUNC(sub_821E34B0);
PPC_FUNC_IMPL(__imp__sub_821E34B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,404(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E34B8"))) PPC_WEAK_FUNC(sub_821E34B8);
PPC_FUNC_IMPL(__imp__sub_821E34B8) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7376
	ctx.r11.s64 = ctx.r11.s64 + 7376;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821e5900
	ctx.lr = 0x821E34E4;
	sub_821E5900(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e34f4
	if (cr0.eq) goto loc_821E34F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E34F4;
	sub_82A10550(ctx, base);
loc_821E34F4:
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

__attribute__((alias("__imp__sub_821E3510"))) PPC_WEAK_FUNC(sub_821E3510);
PPC_FUNC_IMPL(__imp__sub_821E3510) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7248
	ctx.r11.s64 = ctx.r11.s64 + 7248;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x821e353c
	if (cr0.eq) goto loc_821E353C;
	// bl 0x82a10550
	ctx.lr = 0x821E353C;
	sub_82A10550(ctx, base);
loc_821E353C:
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

__attribute__((alias("__imp__sub_821E3554"))) PPC_WEAK_FUNC(sub_821E3554);
PPC_FUNC_IMPL(__imp__sub_821E3554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E3558"))) PPC_WEAK_FUNC(sub_821E3558);
PPC_FUNC_IMPL(__imp__sub_821E3558) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7712
	ctx.r11.s64 = ctx.r11.s64 + 7712;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821e5900
	ctx.lr = 0x821E3584;
	sub_821E5900(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e3594
	if (cr0.eq) goto loc_821E3594;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E3594;
	sub_82A10550(ctx, base);
loc_821E3594:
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

__attribute__((alias("__imp__sub_821E35B0"))) PPC_WEAK_FUNC(sub_821E35B0);
PPC_FUNC_IMPL(__imp__sub_821E35B0) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7488
	ctx.r11.s64 = ctx.r11.s64 + 7488;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821e5900
	ctx.lr = 0x821E35DC;
	sub_821E5900(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e35ec
	if (cr0.eq) goto loc_821E35EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E35EC;
	sub_82A10550(ctx, base);
loc_821E35EC:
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

__attribute__((alias("__imp__sub_821E3608"))) PPC_WEAK_FUNC(sub_821E3608);
PPC_FUNC_IMPL(__imp__sub_821E3608) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7600
	ctx.r11.s64 = ctx.r11.s64 + 7600;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821e5900
	ctx.lr = 0x821E3634;
	sub_821E5900(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e3644
	if (cr0.eq) goto loc_821E3644;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E3644;
	sub_82A10550(ctx, base);
loc_821E3644:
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

__attribute__((alias("__imp__sub_821E3660"))) PPC_WEAK_FUNC(sub_821E3660);
PPC_FUNC_IMPL(__imp__sub_821E3660) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7936
	ctx.r11.s64 = ctx.r11.s64 + 7936;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821e5900
	ctx.lr = 0x821E368C;
	sub_821E5900(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e369c
	if (cr0.eq) goto loc_821E369C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E369C;
	sub_82A10550(ctx, base);
loc_821E369C:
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

__attribute__((alias("__imp__sub_821E36B8"))) PPC_WEAK_FUNC(sub_821E36B8);
PPC_FUNC_IMPL(__imp__sub_821E36B8) {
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
	// bl 0x8289bbe0
	ctx.lr = 0x821E36D8;
	sub_8289BBE0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e36f0
	if (cr0.eq) goto loc_821E36F0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821e36f0
	if (cr6.eq) goto loc_821E36F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E36F0;
	sub_82A10550(ctx, base);
loc_821E36F0:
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

__attribute__((alias("__imp__sub_821E370C"))) PPC_WEAK_FUNC(sub_821E370C);
PPC_FUNC_IMPL(__imp__sub_821E370C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E3710"))) PPC_WEAK_FUNC(sub_821E3710);
PPC_FUNC_IMPL(__imp__sub_821E3710) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x821c3278
	ctx.lr = 0x821E372C;
	sub_821C3278(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,7208
	ctx.r11.s64 = ctx.r11.s64 + 7208;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r9.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r11,r31,292
	ctx.r11.s64 = ctx.r31.s64 + 292;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
loc_821E3764:
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stwu r30,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x821e3764
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E3764;
	// li r10,18
	ctx.r10.s64 = 18;
	// addi r11,r31,356
	ctx.r11.s64 = ctx.r31.s64 + 356;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821E3780:
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stwu r30,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x821e3780
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E3780;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stw r30,4324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4324, ctx.r30.u32);
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r30,4328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4328, ctx.r30.u8);
	// stb r30,4329(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4329, ctx.r30.u8);
	// li r5,72
	ctx.r5.s64 = 72;
	// stw r30,4332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4332, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,4336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4336, ctx.r30.u32);
	// addi r3,r31,652
	ctx.r3.s64 = ctx.r31.s64 + 652;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4608(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4608, temp.u32);
	// stfs f0,4612(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4612, temp.u32);
	// stfs f0,4616(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4616, temp.u32);
	// stb r30,4620(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4620, ctx.r30.u8);
	// stfs f0,4640(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4640, temp.u32);
	// stb r30,4621(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4621, ctx.r30.u8);
	// stw r9,4624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4624, ctx.r9.u32);
	// stw r10,4628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4628, ctx.r10.u32);
	// stw r30,4632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4632, ctx.r30.u32);
	// stw r30,4636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4636, ctx.r30.u32);
	// stw r30,4644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4644, ctx.r30.u32);
	// stb r30,4648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4648, ctx.r30.u8);
	// stw r30,4660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4660, ctx.r30.u32);
	// stb r30,4672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4672, ctx.r30.u8);
	// stb r9,4673(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4673, ctx.r9.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x821E37FC;
	sub_82A0FBE0(ctx, base);
	// li r5,72
	ctx.r5.s64 = 72;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,92
	ctx.r3.s64 = ctx.r31.s64 + 92;
	// bl 0x82a0fbe0
	ctx.lr = 0x821E380C;
	sub_82A0FBE0(ctx, base);
	// li r5,72
	ctx.r5.s64 = 72;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,228
	ctx.r3.s64 = ctx.r31.s64 + 228;
	// bl 0x82a0fbe0
	ctx.lr = 0x821E381C;
	sub_82A0FBE0(ctx, base);
	// li r5,3600
	ctx.r5.s64 = 3600;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,724
	ctx.r3.s64 = ctx.r31.s64 + 724;
	// bl 0x82a0fbe0
	ctx.lr = 0x821E382C;
	sub_82A0FBE0(ctx, base);
	// std r30,168(r31)
	PPC_STORE_U64(ctx.r31.u32 + 168, ctx.r30.u64);
	// std r30,176(r31)
	PPC_STORE_U64(ctx.r31.u32 + 176, ctx.r30.u64);
	// addi r3,r31,4352
	ctx.r3.s64 = ctx.r31.s64 + 4352;
	// std r30,184(r31)
	PPC_STORE_U64(ctx.r31.u32 + 184, ctx.r30.u64);
	// stw r30,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r30.u32);
	// addi r11,r31,4652
	ctx.r11.s64 = ctx.r31.s64 + 4652;
	// stw r30,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r30.u32);
	// stw r30,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r30.u32);
	// stw r30,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r30.u32);
	// stw r30,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r30.u32);
	// stw r30,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r30.u32);
	// stw r30,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r30.u32);
	// stw r30,4652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4652, ctx.r30.u32);
	// stw r30,4656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4656, ctx.r30.u32);
	// std r30,4664(r31)
	PPC_STORE_U64(ctx.r31.u32 + 4664, ctx.r30.u64);
	// bl 0x822c1790
	ctx.lr = 0x821E386C;
	sub_822C1790(ctx, base);
	// addi r3,r31,4416
	ctx.r3.s64 = ctx.r31.s64 + 4416;
	// bl 0x822c1790
	ctx.lr = 0x821E3874;
	sub_822C1790(ctx, base);
	// addi r3,r31,4480
	ctx.r3.s64 = ctx.r31.s64 + 4480;
	// bl 0x822c1790
	ctx.lr = 0x821E387C;
	sub_822C1790(ctx, base);
	// addi r3,r31,4544
	ctx.r3.s64 = ctx.r31.s64 + 4544;
	// bl 0x822c1790
	ctx.lr = 0x821E3884;
	sub_822C1790(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,4652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4652, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,4656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4656, ctx.r11.u32);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// clrlwi r11,r11,19
	ctx.r11.u64 = ctx.r11.u32 & 0x1FFF;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E38C0"))) PPC_WEAK_FUNC(sub_821E38C0);
PPC_FUNC_IMPL(__imp__sub_821E38C0) {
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
	ctx.lr = 0x821E38C8;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a158b8
	ctx.lr = 0x821E38D0;
	__savefpr_24(ctx, base);
	// stwu r1,-1376(r1)
	ea = -1376 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,0(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e3a20
	if (cr0.eq) goto loc_821E3A20;
	// lwz r30,4(r5)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// subf r10,r11,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821e3a20
	if (cr0.eq) goto loc_821E3A20;
	// li r20,0
	ctx.r20.s64 = 0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// mr r14,r20
	ctx.r14.u64 = ctx.r20.u64;
	// stw r20,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r20.u32);
	// stw r20,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r20.u32);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// stw r20,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r20.u32);
	// stw r20,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r20.u32);
	// stw r20,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r20.u32);
	// stw r20,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r20.u32);
	// beq cr6,0x821e3948
	if (cr6.eq) goto loc_821E3948;
loc_821E392C:
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x828a3358
	ctx.lr = 0x821E3938;
	sub_828A3358(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x821e392c
	if (!cr6.eq) goto loc_821E392C;
	// lwz r14,272(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
loc_821E3948:
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
loc_821E394C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x821e3a00
	if (cr6.eq) goto loc_821E3A00;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8223f8e0
	ctx.lr = 0x821E3968;
	sub_8223F8E0(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,10
	cr6.compare<uint32_t>(ctx.r31.u32, 10, xer);
	// blt cr6,0x821e394c
	if (cr6.lt) goto loc_821E394C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lwz r28,164(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lwz r17,160(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
	// li r15,96
	ctx.r15.s64 = 96;
	// li r16,1
	ctx.r16.s64 = 1;
	// addi r24,r11,8048
	ctx.r24.s64 = ctx.r11.s64 + 8048;
	// addi r23,r10,8648
	ctx.r23.s64 = ctx.r10.s64 + 8648;
	// addi r25,r9,7600
	ctx.r25.s64 = ctx.r9.s64 + 7600;
loc_821E39AC:
	// rlwinm r11,r27,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r29,r11,364
	ctx.r29.s64 = ctx.r11.s64 + 364;
	// lwz r10,368(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// lwz r11,364(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 364);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw. r11,r11,r15
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r15.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e4018
	if (cr0.eq) goto loc_821E4018;
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
	// cmplwi cr6,r27,17
	cr6.compare<uint32_t>(ctx.r27.u32, 17, xer);
	// bgt cr6,0x821e3f38
	if (cr6.gt) goto loc_821E3F38;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r27,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-16264
	ctx.r12.s64 = ctx.r12.s64 + -16264;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32226
	ctx.r12.s64 = -2111963136;
	// addi r12,r12,14848
	ctx.r12.s64 = ctx.r12.s64 + 14848;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r27.u32) {
	case 0:
		goto loc_821E3A34;
	case 1:
		goto loc_821E3A74;
	case 2:
		goto loc_821E3AB0;
	case 3:
		goto loc_821E3AEC;
	case 4:
		goto loc_821E3B28;
	case 5:
		goto loc_821E3B64;
	case 6:
		goto loc_821E3BA0;
	case 7:
		goto loc_821E3BDC;
	case 8:
		goto loc_821E3C14;
	case 9:
		goto loc_821E3C50;
	case 10:
		goto loc_821E3C8C;
	case 11:
		goto loc_821E3CC8;
	case 12:
		goto loc_821E3D04;
	case 13:
		goto loc_821E3D7C;
	case 14:
		goto loc_821E3DE0;
	case 15:
		goto loc_821E3E44;
	case 16:
		goto loc_821E3E7C;
	case 17:
		goto loc_821E3EA8;
	default:
		return;
	}
loc_821E3A00:
	// lwz r3,160(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e3a10
	if (cr6.eq) goto loc_821E3A10;
	// bl 0x82a10550
	ctx.lr = 0x821E3A10;
	sub_82A10550(ctx, base);
loc_821E3A10:
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq cr6,0x821e3a20
	if (cr6.eq) goto loc_821E3A20;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E3A20;
	sub_82A10550(ctx, base);
loc_821E3A20:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821E3A24:
	// addi r1,r1,1376
	ctx.r1.s64 = ctx.r1.s64 + 1376;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a15904
	ctx.lr = 0x821E3A30;
	__restfpr_24(ctx, base);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_821E3A34:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3A4C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3a64
	if (cr0.eq) goto loc_821E3A64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,0(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 0);
	// bl 0x821e5bb8
	ctx.lr = 0x821E3A60;
	sub_821E5BB8(ctx, base);
	// b 0x821e3a68
	goto loc_821E3A68;
loc_821E3A64:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3A68:
	// stw r3,168(r26)
	PPC_STORE_U32(ctx.r26.u32 + 168, ctx.r3.u32);
loc_821E3A6C:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x821e3f24
	goto loc_821E3F24;
loc_821E3A74:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3A8C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3aa4
	if (cr0.eq) goto loc_821E3AA4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,4(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 4);
	// bl 0x821e5bb8
	ctx.lr = 0x821E3AA0;
	sub_821E5BB8(ctx, base);
	// b 0x821e3aa8
	goto loc_821E3AA8;
loc_821E3AA4:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3AA8:
	// stw r3,172(r26)
	PPC_STORE_U32(ctx.r26.u32 + 172, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3AB0:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3AC8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3ae0
	if (cr0.eq) goto loc_821E3AE0;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r4,4(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 4);
	// bl 0x821e5bb8
	ctx.lr = 0x821E3ADC;
	sub_821E5BB8(ctx, base);
	// b 0x821e3ae4
	goto loc_821E3AE4;
loc_821E3AE0:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3AE4:
	// stw r3,176(r26)
	PPC_STORE_U32(ctx.r26.u32 + 176, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3AEC:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3B04;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3b1c
	if (cr0.eq) goto loc_821E3B1C;
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r4,4(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 4);
	// bl 0x821e5bb8
	ctx.lr = 0x821E3B18;
	sub_821E5BB8(ctx, base);
	// b 0x821e3b20
	goto loc_821E3B20;
loc_821E3B1C:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3B20:
	// stw r3,180(r26)
	PPC_STORE_U32(ctx.r26.u32 + 180, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3B28:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3B40;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3b58
	if (cr0.eq) goto loc_821E3B58;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,4(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 4);
	// bl 0x821e5bb8
	ctx.lr = 0x821E3B54;
	sub_821E5BB8(ctx, base);
	// b 0x821e3b5c
	goto loc_821E3B5C;
loc_821E3B58:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3B5C:
	// stw r3,184(r26)
	PPC_STORE_U32(ctx.r26.u32 + 184, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3B64:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3B7C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3b94
	if (cr0.eq) goto loc_821E3B94;
	// li r5,5
	ctx.r5.s64 = 5;
	// lwz r4,0(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 0);
	// bl 0x821e5bb8
	ctx.lr = 0x821E3B90;
	sub_821E5BB8(ctx, base);
	// b 0x821e3b98
	goto loc_821E3B98;
loc_821E3B94:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3B98:
	// stw r3,188(r26)
	PPC_STORE_U32(ctx.r26.u32 + 188, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3BA0:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3BB8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3bd0
	if (cr0.eq) goto loc_821E3BD0;
	// li r5,6
	ctx.r5.s64 = 6;
	// lwz r4,0(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 0);
	// bl 0x821e5bb8
	ctx.lr = 0x821E3BCC;
	sub_821E5BB8(ctx, base);
	// b 0x821e3bd4
	goto loc_821E3BD4;
loc_821E3BD0:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3BD4:
	// stw r3,192(r26)
	PPC_STORE_U32(ctx.r26.u32 + 192, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3BDC:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,480
	ctx.r3.s64 = 480;
	// bl 0x821b0158
	ctx.lr = 0x821E3BF4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3c08
	if (cr0.eq) goto loc_821E3C08;
	// lwz r4,8(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 8);
	// bl 0x821e6618
	ctx.lr = 0x821E3C04;
	sub_821E6618(ctx, base);
	// b 0x821e3c0c
	goto loc_821E3C0C;
loc_821E3C08:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3C0C:
	// stw r3,220(r26)
	PPC_STORE_U32(ctx.r26.u32 + 220, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3C14:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3C2C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3c44
	if (cr0.eq) goto loc_821E3C44;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,12(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 12);
	// bl 0x821e6058
	ctx.lr = 0x821E3C40;
	sub_821E6058(ctx, base);
	// b 0x821e3c48
	goto loc_821E3C48;
loc_821E3C44:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3C48:
	// stw r3,196(r26)
	PPC_STORE_U32(ctx.r26.u32 + 196, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3C50:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3C68;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3c80
	if (cr0.eq) goto loc_821E3C80;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,12(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 12);
	// bl 0x821e6058
	ctx.lr = 0x821E3C7C;
	sub_821E6058(ctx, base);
	// b 0x821e3c84
	goto loc_821E3C84;
loc_821E3C80:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3C84:
	// stw r3,200(r26)
	PPC_STORE_U32(ctx.r26.u32 + 200, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3C8C:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3CA4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3cbc
	if (cr0.eq) goto loc_821E3CBC;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r4,12(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 12);
	// bl 0x821e6058
	ctx.lr = 0x821E3CB8;
	sub_821E6058(ctx, base);
	// b 0x821e3cc0
	goto loc_821E3CC0;
loc_821E3CBC:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3CC0:
	// stw r3,204(r26)
	PPC_STORE_U32(ctx.r26.u32 + 204, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3CC8:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x821b0158
	ctx.lr = 0x821E3CE0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3cf8
	if (cr0.eq) goto loc_821E3CF8;
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r4,12(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 12);
	// bl 0x821e6058
	ctx.lr = 0x821E3CF4;
	sub_821E6058(ctx, base);
	// b 0x821e3cfc
	goto loc_821E3CFC;
loc_821E3CF8:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3CFC:
	// stw r3,208(r26)
	PPC_STORE_U32(ctx.r26.u32 + 208, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3D04:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r9,r1,364
	ctx.r9.s64 = ctx.r1.s64 + 364;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// addi r11,r11,-16
	ctx.r11.s64 = ctx.r11.s64 + -16;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_821E3D2C:
	// lfs f0,24(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f12,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// lfsu f0,16(r11)
	ea = 16 + ctx.r11.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r11.u32 = ea;
	// fmadds f0,f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fmadds f0,f12,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f0.f64));
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// stfsu f0,4(r9)
	ea = 4 + ctx.r9.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x821e3d2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E3D2C;
	// li r3,560
	ctx.r3.s64 = 560;
	// bl 0x821b0158
	ctx.lr = 0x821E3D58;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3d70
	if (cr0.eq) goto loc_821E3D70;
	// lwz r4,16(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 16);
	// lfs f1,368(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821e7968
	ctx.lr = 0x821E3D6C;
	sub_821E7968(ctx, base);
	// b 0x821e3d74
	goto loc_821E3D74;
loc_821E3D70:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3D74:
	// stw r3,164(r26)
	PPC_STORE_U32(ctx.r26.u32 + 164, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3D7C:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r3,560
	ctx.r3.s64 = 560;
	// lfs f0,64(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,68(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,72(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,76(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,160(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f13,164(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f12,168(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f11,172(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// bl 0x821b0158
	ctx.lr = 0x821E3DB8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3dd4
	if (cr0.eq) goto loc_821E3DD4;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// lwz r4,20(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 20);
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821e6a48
	ctx.lr = 0x821E3DD0;
	sub_821E6A48(ctx, base);
	// b 0x821e3dd8
	goto loc_821E3DD8;
loc_821E3DD4:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3DD8:
	// stw r3,212(r26)
	PPC_STORE_U32(ctx.r26.u32 + 212, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3DE0:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r3,560
	ctx.r3.s64 = 560;
	// lfs f0,64(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,68(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,72(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,76(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,352(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 352, temp.u32);
	// stfs f13,356(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 356, temp.u32);
	// stfs f12,360(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 360, temp.u32);
	// stfs f11,364(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 364, temp.u32);
	// bl 0x821b0158
	ctx.lr = 0x821E3E1C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3e38
	if (cr0.eq) goto loc_821E3E38;
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// lwz r4,24(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 24);
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x821e6a48
	ctx.lr = 0x821E3E34;
	sub_821E6A48(ctx, base);
	// b 0x821e3e3c
	goto loc_821E3E3C;
loc_821E3E38:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3E3C:
	// stw r3,216(r26)
	PPC_STORE_U32(ctx.r26.u32 + 216, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3E44:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,480
	ctx.r3.s64 = 480;
	// bl 0x821b0158
	ctx.lr = 0x821E3E5C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3e70
	if (cr0.eq) goto loc_821E3E70;
	// lwz r4,28(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 28);
	// bl 0x821e8ee0
	ctx.lr = 0x821E3E6C;
	sub_821E8EE0(ctx, base);
	// b 0x821e3e74
	goto loc_821E3E74;
loc_821E3E70:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_821E3E74:
	// stw r3,224(r26)
	PPC_STORE_U32(ctx.r26.u32 + 224, ctx.r3.u32);
	// b 0x821e3a6c
	goto loc_821E3A6C;
loc_821E3E7C:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,448
	ctx.r3.s64 = 448;
	// bl 0x821b0158
	ctx.lr = 0x821E3E94;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821e3f20
	if (cr0.eq) goto loc_821E3F20;
	// lwz r4,32(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 32);
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x821e3ed0
	goto loc_821E3ED0;
loc_821E3EA8:
	// subf r11,r17,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r17.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x821e3f38
	if (cr6.lt) goto loc_821E3F38;
	// li r3,448
	ctx.r3.s64 = 448;
	// bl 0x821b0158
	ctx.lr = 0x821E3EC0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821e3f20
	if (cr0.eq) goto loc_821E3F20;
	// lwz r4,36(r17)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r17.u32 + 36);
	// li r5,1
	ctx.r5.s64 = 1;
loc_821E3ED0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e57c8
	ctx.lr = 0x821E3ED8;
	sub_821E57C8(ctx, base);
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E3EE4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e3efc
	if (cr0.eq) goto loc_821E3EFC;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// stw r23,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r23.u32);
	// b 0x821e3f00
	goto loc_821E3F00;
loc_821E3EFC:
	// stw r20,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r20.u32);
loc_821E3F00:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x828a3358
	ctx.lr = 0x821E3F0C;
	sub_828A3358(ctx, base);
	// stw r20,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r20.u32);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r20,280(r11)
	PPC_STORE_U32(ctx.r11.u32 + 280, ctx.r20.u32);
	// stw r16,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r16.u32);
	// b 0x821e3f24
	goto loc_821E3F24;
loc_821E3F20:
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
loc_821E3F24:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821e3f38
	if (cr6.eq) goto loc_821E3F38;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x82225db0
	ctx.lr = 0x821E3F38;
	sub_82225DB0(ctx, base);
loc_821E3F38:
	// addi r11,r27,23
	ctx.r11.s64 = ctx.r27.s64 + 23;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r30,r26
	PPC_STORE_U32(ctx.r30.u32 + ctx.r26.u32, ctx.r31.u32);
	// beq cr6,0x821e4018
	if (cr6.eq) goto loc_821E4018;
	// li r3,320
	ctx.r3.s64 = 320;
	// bl 0x821b0158
	ctx.lr = 0x821E3F54;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x821e3fbc
	if (cr0.eq) goto loc_821E3FBC;
	// lwzx r11,r30,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r26.u32);
	// li r10,16384
	ctx.r10.s64 = 16384;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// stb r20,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r20.u8);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r20,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r20.u32);
	// stw r20,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r20.u32);
	// stw r20,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r20.u32);
	// stw r20,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r20.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stb r20,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r20.u8);
	// stw r20,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r20.u32);
	// stw r20,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r20.u32);
	// stw r20,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r20.u32);
	// stw r24,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r24.u32);
	// bl 0x822c1790
	ctx.lr = 0x821E3FA0;
	sub_822C1790(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x822c1790
	ctx.lr = 0x821E3FA8;
	sub_822C1790(ctx, base);
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// bl 0x822c1790
	ctx.lr = 0x821E3FB0;
	sub_822C1790(ctx, base);
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// bl 0x822c1790
	ctx.lr = 0x821E3FB8;
	sub_822C1790(ctx, base);
	// b 0x821e3fc0
	goto loc_821E3FC0;
loc_821E3FBC:
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
loc_821E3FC0:
	// addi r11,r27,57
	ctx.r11.s64 = ctx.r27.s64 + 57;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 + ctx.r26.u64;
	// stwx r31,r11,r26
	PPC_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r31.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x821e3fe8
	if (!cr6.eq) goto loc_821E3FE8;
	// addi r3,r26,300
	ctx.r3.s64 = ctx.r26.s64 + 300;
	// b 0x821e4014
	goto loc_821E4014;
loc_821E3FE8:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x821e3ff8
	if (!cr6.eq) goto loc_821E3FF8;
	// addi r3,r26,316
	ctx.r3.s64 = ctx.r26.s64 + 316;
	// b 0x821e4014
	goto loc_821E4014;
loc_821E3FF8:
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x821e4008
	if (!cr6.eq) goto loc_821E4008;
	// addi r3,r26,332
	ctx.r3.s64 = ctx.r26.s64 + 332;
	// b 0x821e4014
	goto loc_821E4014;
loc_821E4008:
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// bne cr6,0x821e4018
	if (!cr6.eq) goto loc_821E4018;
	// addi r3,r26,348
	ctx.r3.s64 = ctx.r26.s64 + 348;
loc_821E4014:
	// bl 0x828a3358
	ctx.lr = 0x821E4018;
	sub_828A3358(ctx, base);
loc_821E4018:
	// addi r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// blt cr6,0x821e39ac
	if (cr6.lt) goto loc_821E39AC;
	// lwz r10,212(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 212);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e4054
	if (cr6.eq) goto loc_821E4054;
	// lwz r11,216(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 216);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e4054
	if (cr6.eq) goto loc_821E4054;
	// stw r11,548(r10)
	PPC_STORE_U32(ctx.r10.u32 + 548, ctx.r11.u32);
	// lwz r11,216(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 216);
	// lwz r10,212(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 212);
	// stw r10,548(r11)
	PPC_STORE_U32(ctx.r11.u32 + 548, ctx.r10.u32);
loc_821E4054:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r27,r11,-5728
	ctx.r27.s64 = ctx.r11.s64 + -5728;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// lfs f30,-14348(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// lis r22,-31920
	ctx.r22.s64 = -2091909120;
	// lfs f31,620(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 620);
	ctx.f31.f64 = double(temp.f32);
	// lis r18,-31920
	ctx.r18.s64 = -2091909120;
	// lfs f29,28416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28416);
	ctx.f29.f64 = double(temp.f32);
	// addi r19,r11,8056
	ctx.r19.s64 = ctx.r11.s64 + 8056;
loc_821E4084:
	// rlwinm r11,r29,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r24,r11,364
	ctx.r24.s64 = ctx.r11.s64 + 364;
	// lwz r10,368(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// lwz r11,364(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 364);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw. r11,r11,r15
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r15.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e43a0
	if (cr0.eq) goto loc_821E43A0;
	// lwz r28,0(r24)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mr r25,r20
	ctx.r25.u64 = ctx.r20.u64;
	// lwz r21,4(r24)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// cmplw cr6,r28,r21
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r21.u32, xer);
	// beq cr6,0x821e4328
	if (cr6.eq) goto loc_821E4328;
	// mr r23,r20
	ctx.r23.u64 = ctx.r20.u64;
loc_821E40BC:
	// addi r11,r29,163
	ctx.r11.s64 = ctx.r29.s64 + 163;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// bge cr6,0x821e4328
	if (!cr6.lt) goto loc_821E4328;
	// li r3,240
	ctx.r3.s64 = 240;
	// bl 0x821b0158
	ctx.lr = 0x821E40D8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e4144
	if (cr0.eq) goto loc_821E4144;
	// addi r11,r29,23
	ctx.r11.s64 = ctx.r29.s64 + 23;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// stw r20,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r20.u32);
	// stw r20,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r20.u32);
	// stb r20,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r20.u8);
	// stb r20,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r20.u8);
	// stw r20,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r20.u32);
	// stw r20,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r20.u32);
	// stb r20,36(r3)
	PPC_STORE_U8(ctx.r3.u32 + 36, ctx.r20.u8);
	// stw r11,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, ctx.r11.u32);
	// stb r16,116(r3)
	PPC_STORE_U8(ctx.r3.u32 + 116, ctx.r16.u8);
	// stb r20,117(r3)
	PPC_STORE_U8(ctx.r3.u32 + 117, ctx.r20.u8);
	// stw r20,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r20.u32);
	// stb r20,124(r3)
	PPC_STORE_U8(ctx.r3.u32 + 124, ctx.r20.u8);
	// stw r20,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r20.u32);
	// stw r20,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r20.u32);
	// stb r20,136(r3)
	PPC_STORE_U8(ctx.r3.u32 + 136, ctx.r20.u8);
	// stw r19,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r19.u32);
	// stw r20,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r20.u32);
	// stb r20,228(r3)
	PPC_STORE_U8(ctx.r3.u32 + 228, ctx.r20.u8);
	// stb r20,229(r3)
	PPC_STORE_U8(ctx.r3.u32 + 229, ctx.r20.u8);
	// b 0x821e4148
	goto loc_821E4148;
loc_821E4144:
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
loc_821E4148:
	// mulli r11,r29,50
	ctx.r11.s64 = ctx.r29.s64 * 50;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// addi r11,r11,181
	ctx.r11.s64 = ctx.r11.s64 + 181;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r31,r26
	PPC_STORE_U32(ctx.r31.u32 + ctx.r26.u32, ctx.r10.u32);
	// bl 0x822c1790
	ctx.lr = 0x821E4164;
	sub_822C1790(ctx, base);
	// addi r4,r28,16
	ctx.r4.s64 = ctx.r28.s64 + 16;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E4174;
	sub_82A12C20(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821e3300
	ctx.lr = 0x821E4180;
	sub_821E3300(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r5,64
	ctx.r5.s64 = 64;
	// lwzx r30,r31,r26
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// addi r3,r30,48
	ctx.r3.s64 = ctx.r30.s64 + 48;
	// bl 0x82a12c20
	ctx.lr = 0x821E4194;
	sub_82A12C20(ctx, base);
	// stb r16,36(r30)
	PPC_STORE_U8(ctx.r30.u32 + 36, ctx.r16.u8);
	// lwzx r11,r31,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// addi r3,r11,160
	ctx.r3.s64 = ctx.r11.s64 + 160;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E41AC;
	sub_82A12C20(ctx, base);
	// lwzx r11,r31,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// lwz r9,80(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// stw r9,224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 224, ctx.r9.u32);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// add r11,r23,r11
	ctx.r11.u64 = ctx.r23.u64 + ctx.r11.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x821e41d8
	if (!cr6.eq) goto loc_821E41D8;
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// b 0x821e4204
	goto loc_821E4204;
loc_821E41D8:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x821e41e8
	if (!cr6.eq) goto loc_821E41E8;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x821e4204
	goto loc_821E4204;
loc_821E41E8:
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x821e41f8
	if (!cr6.eq) goto loc_821E41F8;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x821e4204
	goto loc_821E4204;
loc_821E41F8:
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// bne cr6,0x821e4204
	if (!cr6.eq) goto loc_821E4204;
	// li r10,4
	ctx.r10.s64 = 4;
loc_821E4204:
	// lwzx r9,r31,r26
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// lwz r11,31408(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 31408);
	// stw r10,128(r9)
	PPC_STORE_U32(ctx.r9.u32 + 128, ctx.r10.u32);
	// lwzx r10,r31,r26
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// stfs f31,144(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 144, temp.u32);
	// stfs f31,148(r10)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 148, temp.u32);
	// stfs f31,152(r10)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 152, temp.u32);
	// stw r16,120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 120, ctx.r16.u32);
	// lwzx r10,r31,r26
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// stb r20,116(r10)
	PPC_STORE_U8(ctx.r10.u32 + 116, ctx.r20.u8);
	// lwzx r10,r31,r26
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// stb r16,229(r10)
	PPC_STORE_U8(ctx.r10.u32 + 229, ctx.r16.u8);
	// lbz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x821e42ac
	if (cr6.eq) goto loc_821E42AC;
	// cmpwi cr6,r29,12
	cr6.compare<int32_t>(ctx.r29.s32, 12, xer);
	// blt cr6,0x821e42f4
	if (cr6.lt) goto loc_821E42F4;
	// cmpwi cr6,r29,14
	cr6.compare<int32_t>(ctx.r29.s32, 14, xer);
	// ble cr6,0x821e4284
	if (!cr6.gt) goto loc_821E4284;
loc_821E4250:
	// cmpwi cr6,r29,15
	cr6.compare<int32_t>(ctx.r29.s32, 15, xer);
	// beq cr6,0x821e4268
	if (cr6.eq) goto loc_821E4268;
	// cmpwi cr6,r29,16
	cr6.compare<int32_t>(ctx.r29.s32, 16, xer);
	// beq cr6,0x821e4268
	if (cr6.eq) goto loc_821E4268;
	// cmpwi cr6,r29,17
	cr6.compare<int32_t>(ctx.r29.s32, 17, xer);
	// bne cr6,0x821e42f4
	if (!cr6.eq) goto loc_821E42F4;
loc_821E4268:
	// lwz r11,31724(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 31724);
	// lwzx r30,r31,r26
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821e42f4
	if (cr0.eq) goto loc_821E42F4;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x821e42d4
	goto loc_821E42D4;
loc_821E4284:
	// lwz r11,31724(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 31724);
	// lwzx r30,r31,r26
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821e42f4
	if (cr0.eq) goto loc_821E42F4;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e42f4
	if (cr6.eq) goto loc_821E42F4;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// b 0x821e42e0
	goto loc_821E42E0;
loc_821E42AC:
	// cmpwi cr6,r29,12
	cr6.compare<int32_t>(ctx.r29.s32, 12, xer);
	// blt cr6,0x821e42f4
	if (cr6.lt) goto loc_821E42F4;
	// cmpwi cr6,r29,14
	cr6.compare<int32_t>(ctx.r29.s32, 14, xer);
	// bgt cr6,0x821e4250
	if (cr6.gt) goto loc_821E4250;
	// lwz r11,31724(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 31724);
	// lwzx r30,r31,r26
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821e42f4
	if (cr0.eq) goto loc_821E42F4;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_821E42D4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e42f4
	if (cr6.eq) goto loc_821E42F4;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
loc_821E42E0:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8289d118
	ctx.lr = 0x821E42F0;
	sub_8289D118(ctx, base);
	// stb r16,124(r30)
	PPC_STORE_U8(ctx.r30.u32 + 124, ctx.r16.u8);
loc_821E42F4:
	// lwzx r11,r31,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r26.u32);
	// addi r10,r29,57
	ctx.r10.s64 = ctx.r29.s64 + 57;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwzx r11,r10,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x828a3358
	ctx.lr = 0x821E4314;
	sub_828A3358(ctx, base);
	// addi r28,r28,96
	ctx.r28.s64 = ctx.r28.s64 + 96;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r23,r23,96
	ctx.r23.s64 = ctx.r23.s64 + 96;
	// cmplw cr6,r28,r21
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r21.u32, xer);
	// bne cr6,0x821e40bc
	if (!cr6.eq) goto loc_821E40BC;
loc_821E4328:
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// addi r10,r29,57
	ctx.r10.s64 = ctx.r29.s64 + 57;
	// addi r9,r29,163
	ctx.r9.s64 = ctx.r29.s64 + 163;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r20,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r20.u8);
	// lwzx r11,r10,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// stwx r25,r9,r26
	PPC_STORE_U32(ctx.r9.u32 + ctx.r26.u32, ctx.r25.u32);
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r4,36(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// lbz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// beq cr6,0x821e43a0
	if (cr6.eq) goto loc_821E43A0;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// stw r20,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r20.u32);
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// stw r20,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r20.u32);
	// srawi r5,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 2;
	// stw r20,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r20.u32);
	// stw r10,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r10.u32);
	// addi r6,r1,240
	ctx.r6.s64 = ctx.r1.s64 + 240;
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r11.u32);
	// bl 0x8289c048
	ctx.lr = 0x821E4390;
	sub_8289C048(ctx, base);
	// lwz r3,240(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e43a0
	if (cr6.eq) goto loc_821E43A0;
	// bl 0x82a10550
	ctx.lr = 0x821E43A0;
	sub_82A10550(ctx, base);
loc_821E43A0:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// blt cr6,0x821e4084
	if (cr6.lt) goto loc_821E4084;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e43e4
	if (cr0.eq) goto loc_821E43E4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821bd2d8
	ctx.lr = 0x821E43D4;
	sub_821BD2D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e43e4
	if (cr0.eq) goto loc_821E43E4;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x821c6ec8
	ctx.lr = 0x821E43E4;
	sub_821C6EC8(ctx, base);
loc_821E43E4:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822c1790
	ctx.lr = 0x821E43EC;
	sub_822C1790(ctx, base);
	// lfs f0,5572(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 5572);
	ctx.f0.f64 = double(temp.f32);
	// lfs f29,2928(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2928);
	ctx.f29.f64 = double(temp.f32);
	// addi r30,r26,4352
	ctx.r30.s64 = ctx.r26.s64 + 4352;
	// lfs f31,3436(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 3436);
	ctx.f31.f64 = double(temp.f32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stfs f29,224(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f31,228(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stfs f0,232(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// stfs f30,236(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// bl 0x82a12c20
	ctx.lr = 0x821E441C;
	sub_82A12C20(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822c1790
	ctx.lr = 0x821E4424;
	sub_822C1790(ctx, base);
	// lfs f0,1044(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 1044);
	ctx.f0.f64 = double(temp.f32);
	// lfs f28,548(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 548);
	ctx.f28.f64 = double(temp.f32);
	// addi r29,r26,4416
	ctx.r29.s64 = ctx.r26.s64 + 4416;
	// stfs f0,224(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stfs f31,228(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stfs f28,232(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stfs f30,236(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// bl 0x82a12c20
	ctx.lr = 0x821E4450;
	sub_82A12C20(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822c1790
	ctx.lr = 0x821E4458;
	sub_822C1790(ctx, base);
	// lfs f0,6816(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 6816);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,224(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// addi r28,r26,4480
	ctx.r28.s64 = ctx.r26.s64 + 4480;
	// stfs f31,228(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stfs f28,232(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stfs f30,236(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E4480;
	sub_82A12C20(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822c1790
	ctx.lr = 0x821E4488;
	sub_822C1790(ctx, base);
	// lfs f0,1728(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 1728);
	ctx.f0.f64 = double(temp.f32);
	// stfs f29,224(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// addi r31,r26,4544
	ctx.r31.s64 = ctx.r26.s64 + 4544;
	// stfs f31,228(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stfs f0,232(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f30,236(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E44B0;
	sub_82A12C20(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x822c1790
	ctx.lr = 0x821E44B8;
	sub_822C1790(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// lfs f1,1384(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 1384);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822c1a18
	ctx.lr = 0x821E44C4;
	sub_822C1A18(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r5,r1,384
	ctx.r5.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82a43e68
	ctx.lr = 0x821E44D4;
	sub_82A43E68(ctx, base);
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E44E4;
	sub_82A12C20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r5,r1,384
	ctx.r5.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82a43e68
	ctx.lr = 0x821E44F4;
	sub_82A43E68(ctx, base);
	// addi r4,r1,1024
	ctx.r4.s64 = ctx.r1.s64 + 1024;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E4504;
	sub_82A12C20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c1790
	ctx.lr = 0x821E450C;
	sub_822C1790(ctx, base);
	// lfd f0,6824(r27)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6824);
	// fabs f29,f0
	ctx.f29.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfd f0,6832(r27)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6832);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfd f13,6840(r27)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6840);
	// lfd f0,6848(r27)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6848);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// fabs f27,f0
	ctx.f27.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f31,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// fabs f28,f13
	ctx.f28.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// stfs f30,156(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fdivs f0,f12,f29
	ctx.f0.f64 = double(float(ctx.f12.f64 / ctx.f29.f64));
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f31,124(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f31,128(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fdivs f0,f27,f28
	ctx.f0.f64 = double(float(ctx.f27.f64 / ctx.f28.f64));
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f31,140(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f31,144(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x82a43e68
	ctx.lr = 0x821E458C;
	sub_82A43E68(ctx, base);
	// addi r4,r1,640
	ctx.r4.s64 = ctx.r1.s64 + 640;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E459C;
	sub_82A12C20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c1790
	ctx.lr = 0x821E45A4;
	sub_822C1790(ctx, base);
	// lfd f0,6856(r27)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6856);
	// lfd f13,6864(r27)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6864);
	// fabs f26,f0
	ctx.f26.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfd f0,6872(r27)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6872);
	// lfd f13,6880(r27)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6880);
	// fabs f25,f0
	ctx.f25.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f24,f13
	ctx.f24.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f31,124(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f31,128(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fdivs f0,f12,f26
	ctx.f0.f64 = double(float(ctx.f12.f64 / ctx.f26.f64));
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fdivs f0,f24,f25
	ctx.f0.f64 = double(float(ctx.f24.f64 / ctx.f25.f64));
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f31,140(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f31,144(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f30,156(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// bl 0x82a43e68
	ctx.lr = 0x821E461C;
	sub_82A43E68(ctx, base);
	// addi r4,r1,896
	ctx.r4.s64 = ctx.r1.s64 + 896;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E462C;
	sub_82A12C20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c1790
	ctx.lr = 0x821E4634;
	sub_822C1790(ctx, base);
	// lfd f0,6888(r27)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6888);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fdivs f13,f24,f25
	ctx.f13.f64 = double(float(ctx.f24.f64 / ctx.f25.f64));
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f31,124(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fdivs f0,f0,f26
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f26.f64));
	// stfs f31,128(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f31,140(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f31,144(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f30,156(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// bl 0x82a43e68
	ctx.lr = 0x821E4694;
	sub_82A43E68(ctx, base);
	// addi r4,r1,768
	ctx.r4.s64 = ctx.r1.s64 + 768;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E46A4;
	sub_82A12C20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c1790
	ctx.lr = 0x821E46AC;
	sub_822C1790(ctx, base);
	// lfd f0,6896(r27)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r27.u32 + 6896);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fdivs f13,f27,f28
	ctx.f13.f64 = double(float(ctx.f27.f64 / ctx.f28.f64));
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f31,124(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f31,128(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fdivs f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f29.f64));
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,140(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f31,144(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f30,156(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// bl 0x82a43e68
	ctx.lr = 0x821E470C;
	sub_82A43E68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E471C;
	sub_82A12C20(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x822c1790
	ctx.lr = 0x821E4724;
	sub_822C1790(ctx, base);
	// lfs f0,6820(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 6820);
	ctx.f0.f64 = double(temp.f32);
	// lfs f29,6904(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 6904);
	ctx.f29.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stfs f0,336(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 336, temp.u32);
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// stfs f31,340(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 340, temp.u32);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// stfs f29,344(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// stfs f30,348(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 348, temp.u32);
	// bl 0x82a43e68
	ctx.lr = 0x821E474C;
	sub_82A43E68(ctx, base);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E475C;
	sub_82A12C20(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x822c1790
	ctx.lr = 0x821E4764;
	sub_822C1790(ctx, base);
	// lfs f0,4608(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4608);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,336(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 336, temp.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stfs f31,340(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 340, temp.u32);
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// stfs f29,344(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// stfs f30,348(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 348, temp.u32);
	// bl 0x82a43e68
	ctx.lr = 0x821E4788;
	sub_82A43E68(ctx, base);
	// addi r4,r1,704
	ctx.r4.s64 = ctx.r1.s64 + 704;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E4798;
	sub_82A12C20(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x822c1790
	ctx.lr = 0x821E47A0;
	sub_822C1790(ctx, base);
	// lfs f0,6908(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 6908);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,336(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 336, temp.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stfs f31,340(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 340, temp.u32);
	// stfs f29,344(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// stfs f30,348(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 348, temp.u32);
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82a43e68
	ctx.lr = 0x821E47C4;
	sub_82A43E68(ctx, base);
	// addi r4,r1,832
	ctx.r4.s64 = ctx.r1.s64 + 832;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E47D4;
	sub_82A12C20(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x822c1790
	ctx.lr = 0x821E47DC;
	sub_822C1790(ctx, base);
	// lfs f0,6912(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 6912);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,336(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 336, temp.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stfs f31,340(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 340, temp.u32);
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// stfs f29,344(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// stfs f30,348(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 348, temp.u32);
	// bl 0x82a43e68
	ctx.lr = 0x821E4800;
	sub_82A43E68(ctx, base);
	// addi r4,r1,960
	ctx.r4.s64 = ctx.r1.s64 + 960;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x821E4810;
	sub_82A12C20(ctx, base);
	// mr r25,r20
	ctx.r25.u64 = ctx.r20.u64;
loc_821E4814:
	// addi r11,r25,57
	ctx.r11.s64 = ctx.r25.s64 + 57;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r27,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r26.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e4864
	if (cr6.eq) goto loc_821E4864;
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
	// li r29,4
	ctx.r29.s64 = 4;
loc_821E4834:
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// bge cr6,0x821e4854
	if (!cr6.lt) goto loc_821E4854;
	// lwzx r11,r27,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r26.u32);
	// add r4,r30,r31
	ctx.r4.u64 = ctx.r30.u64 + ctx.r31.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,64
	ctx.r3.s64 = ctx.r11.s64 + 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E4854;
	sub_82A12C20(ctx, base);
loc_821E4854:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r31,r31,64
	ctx.r31.s64 = ctx.r31.s64 + 64;
	// bne 0x821e4834
	if (!cr0.eq) goto loc_821E4834;
loc_821E4864:
	// addi r11,r25,1
	ctx.r11.s64 = ctx.r25.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// blt cr6,0x821e4814
	if (cr6.lt) goto loc_821E4814;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,14600
	ctx.r4.s64 = 14600;
	// lwz r3,31480(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// bl 0x821ed1e0
	ctx.lr = 0x821E4888;
	sub_821ED1E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e4898
	if (cr0.eq) goto loc_821E4898;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// stw r11,4332(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4332, ctx.r11.u32);
loc_821E4898:
	// lwz r11,4332(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4332);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// stw r11,-32132(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32132, ctx.r11.u32);
	// beq cr6,0x821e48b4
	if (cr6.eq) goto loc_821E48B4;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E48B4;
	sub_82A10550(ctx, base);
loc_821E48B4:
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq cr6,0x821e48c4
	if (cr6.eq) goto loc_821E48C4;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E48C4;
	sub_82A10550(ctx, base);
loc_821E48C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821e3a24
	goto loc_821E3A24;
}

__attribute__((alias("__imp__sub_821E48CC"))) PPC_WEAK_FUNC(sub_821E48CC);
PPC_FUNC_IMPL(__imp__sub_821E48CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E48D0"))) PPC_WEAK_FUNC(sub_821E48D0);
PPC_FUNC_IMPL(__imp__sub_821E48D0) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,4328(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4328, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E48DC"))) PPC_WEAK_FUNC(sub_821E48DC);
PPC_FUNC_IMPL(__imp__sub_821E48DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E48E0"))) PPC_WEAK_FUNC(sub_821E48E0);
PPC_FUNC_IMPL(__imp__sub_821E48E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x821E48E8;
	__savegprlr_17(ctx, base);
	// stfd f31,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, ctx.f31.u64);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r17,-31920
	ctx.r17.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,31408(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 31408);
	// lbz r11,100(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bne 0x821e4918
	if (!cr0.eq) goto loc_821E4918;
	// oris r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 2097152;
	// b 0x821e491c
	goto loc_821E491C;
loc_821E4918:
	// rlwinm r9,r9,0,11,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
loc_821E491C:
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// li r18,0
	ctx.r18.s64 = 0;
	// lbz r11,4673(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4673);
	// li r24,1
	ctx.r24.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e4950
	if (!cr6.eq) goto loc_821E4950;
	// lbz r9,4672(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4672);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x821e4950
	if (!cr0.eq) goto loc_821E4950;
	// stw r18,4664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4664, ctx.r18.u32);
	// stw r18,4668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4668, ctx.r18.u32);
	// stb r18,4673(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4673, ctx.r18.u8);
	// b 0x821e4968
	goto loc_821E4968;
loc_821E4950:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e4968
	if (!cr6.eq) goto loc_821E4968;
	// lbz r11,4672(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4672);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821e4968
	if (cr0.eq) goto loc_821E4968;
	// stb r24,4673(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4673, ctx.r24.u8);
loc_821E4968:
	// lbz r11,4328(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4328);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821e4ce0
	if (!cr0.eq) goto loc_821E4CE0;
	// lwa r11,4324(r31)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + 4324));
	// lfs f13,148(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// lbz r10,101(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 101);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f0,64(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fmuls f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// beq 0x821e49d8
	if (cr0.eq) goto loc_821E49D8;
	// lwz r11,4644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4644);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e49d8
	if (!cr6.eq) goto loc_821E49D8;
	// lfs f0,4640(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4640);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// fadds f13,f31,f0
	ctx.f13.f64 = double(float(ctx.f31.f64 + ctx.f0.f64));
	// stfs f13,4640(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4640, temp.u32);
	// lfs f0,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x821e49d8
	if (!cr6.lt) goto loc_821E49D8;
	// stfs f0,4640(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4640, temp.u32);
loc_821E49D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e4ec0
	ctx.lr = 0x821E49E0;
	sub_821E4EC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e51f0
	ctx.lr = 0x821E49E8;
	sub_821E51F0(ctx, base);
	// lwz r11,4668(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4668);
	// lwz r10,4664(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4664);
	// li r23,2
	ctx.r23.s64 = 2;
	// li r22,2
	ctx.r22.s64 = 2;
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// srawi r8,r9,31
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 31;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// subf r19,r8,r9
	ctx.r19.s64 = ctx.r9.s64 - ctx.r8.s64;
	// ble cr6,0x821e4a1c
	if (!cr6.gt) goto loc_821E4A1C;
	// mr r23,r18
	ctx.r23.u64 = ctx.r18.u64;
	// mr r22,r24
	ctx.r22.u64 = ctx.r24.u64;
	// b 0x821e4a28
	goto loc_821E4A28;
loc_821E4A1C:
	// bge cr6,0x821e4a28
	if (!cr6.lt) goto loc_821E4A28;
	// mr r23,r24
	ctx.r23.u64 = ctx.r24.u64;
	// mr r22,r18
	ctx.r22.u64 = ctx.r18.u64;
loc_821E4A28:
	// mr r25,r18
	ctx.r25.u64 = ctx.r18.u64;
	// li r20,-1
	ctx.r20.s64 = -1;
	// li r21,8
	ctx.r21.s64 = 8;
loc_821E4A34:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// cmplwi cr6,r25,17
	cr6.compare<uint32_t>(ctx.r25.u32, 17, xer);
	// bgt cr6,0x821e4acc
	if (cr6.gt) goto loc_821E4ACC;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-17960
	ctx.r12.s64 = ctx.r12.s64 + -17960;
	// lbzx r0,r12,r25
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r25.u32);
	// lis r12,-32226
	ctx.r12.s64 = -2111963136;
	// nop 
	// addi r12,r12,19048
	ctx.r12.s64 = ctx.r12.s64 + 19048;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r25.u32) {
	case 0:
		goto loc_821E4A68;
	case 1:
		goto loc_821E4A70;
	case 2:
		goto loc_821E4A70;
	case 3:
		goto loc_821E4A78;
	case 4:
		goto loc_821E4A78;
	case 5:
		goto loc_821E4A80;
	case 6:
		goto loc_821E4A80;
	case 7:
		goto loc_821E4A88;
	case 8:
		goto loc_821E4A90;
	case 9:
		goto loc_821E4A98;
	case 10:
		goto loc_821E4AA0;
	case 11:
		goto loc_821E4AA8;
	case 12:
		goto loc_821E4AB0;
	case 13:
		goto loc_821E4AB8;
	case 14:
		goto loc_821E4AB8;
	case 15:
		goto loc_821E4AC0;
	case 16:
		goto loc_821E4AC8;
	case 17:
		goto loc_821E4AC8;
	default:
		return;
	}
loc_821E4A68:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4A70:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4A78:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4A80:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4A88:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4A90:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4A98:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4AA0:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4AA8:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4AB0:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4AB8:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4AC0:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x821e4acc
	goto loc_821E4ACC;
loc_821E4AC8:
	// li r11,11
	ctx.r11.s64 = 11;
loc_821E4ACC:
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x821e4b04
	if (cr6.eq) goto loc_821E4B04;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bge cr6,0x821e4d34
	if (!cr6.lt) goto loc_821E4D34;
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// addi r10,r10,21
	ctx.r10.s64 = ctx.r10.s64 + 21;
	// slw r11,r24,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r24.u32 << (ctx.r11.u8 & 0x3F));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r10,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_821E4B04:
	// addi r11,r25,23
	ctx.r11.s64 = ctx.r25.s64 + 23;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r27,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e4cd0
	if (cr6.eq) goto loc_821E4CD0;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e4cd0
	if (!cr6.eq) goto loc_821E4CD0;
	// lwzx r11,r27,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// cmplwi cr6,r25,16
	cr6.compare<uint32_t>(ctx.r25.u32, 16, xer);
	// lwz r10,4624(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4624);
	// stw r10,416(r11)
	PPC_STORE_U32(ctx.r11.u32 + 416, ctx.r10.u32);
	// lwzx r11,r27,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// stw r21,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r21.u32);
	// lwzx r11,r27,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// stw r21,164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 164, ctx.r21.u32);
	// lwzx r11,r27,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// stfs f31,340(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 340, temp.u32);
	// beq cr6,0x821e4b68
	if (cr6.eq) goto loc_821E4B68;
	// cmplwi cr6,r25,17
	cr6.compare<uint32_t>(ctx.r25.u32, 17, xer);
	// beq cr6,0x821e4b68
	if (cr6.eq) goto loc_821E4B68;
	// cmplwi cr6,r25,13
	cr6.compare<uint32_t>(ctx.r25.u32, 13, xer);
	// beq cr6,0x821e4b68
	if (cr6.eq) goto loc_821E4B68;
	// cmplwi cr6,r25,14
	cr6.compare<uint32_t>(ctx.r25.u32, 14, xer);
	// bne cr6,0x821e4ba8
	if (!cr6.eq) goto loc_821E4BA8;
loc_821E4B68:
	// addi r11,r25,163
	ctx.r11.s64 = ctx.r25.s64 + 163;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e4ba8
	if (cr6.eq) goto loc_821E4BA8;
	// mulli r11,r25,200
	ctx.r11.s64 = ctx.r25.s64 * 200;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r11,724(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// addi r4,r11,160
	ctx.r4.s64 = ctx.r11.s64 + 160;
	// bl 0x82a12c20
	ctx.lr = 0x821E4B98;
	sub_82A12C20(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r31,4608
	ctx.r4.s64 = ctx.r31.s64 + 4608;
	// lwzx r3,r27,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// bl 0x821f0a98
	ctx.lr = 0x821E4BA8;
	sub_821F0A98(ctx, base);
loc_821E4BA8:
	// cmplwi cr6,r25,13
	cr6.compare<uint32_t>(ctx.r25.u32, 13, xer);
	// bne cr6,0x821e4bec
	if (!cr6.eq) goto loc_821E4BEC;
	// lwz r11,4652(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4652);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x821e4bd4
	if (cr6.eq) goto loc_821E4BD4;
	// lwz r10,212(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// lwz r9,528(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 528);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// beq cr6,0x821e4bd0
	if (cr6.eq) goto loc_821E4BD0;
	// stw r11,528(r10)
	PPC_STORE_U32(ctx.r10.u32 + 528, ctx.r11.u32);
loc_821E4BD0:
	// stw r20,4652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4652, ctx.r20.u32);
loc_821E4BD4:
	// lwz r11,212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// lwz r10,4660(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4660);
	// stw r10,532(r11)
	PPC_STORE_U32(ctx.r11.u32 + 532, ctx.r10.u32);
	// lwz r11,212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// stw r23,536(r11)
	PPC_STORE_U32(ctx.r11.u32 + 536, ctx.r23.u32);
	// b 0x821e4c2c
	goto loc_821E4C2C;
loc_821E4BEC:
	// cmplwi cr6,r25,14
	cr6.compare<uint32_t>(ctx.r25.u32, 14, xer);
	// bne cr6,0x821e4c30
	if (!cr6.eq) goto loc_821E4C30;
	// lwz r11,4656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4656);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x821e4c18
	if (cr6.eq) goto loc_821E4C18;
	// lwz r10,216(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// lwz r9,528(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 528);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// beq cr6,0x821e4c14
	if (cr6.eq) goto loc_821E4C14;
	// stw r11,528(r10)
	PPC_STORE_U32(ctx.r10.u32 + 528, ctx.r11.u32);
loc_821E4C14:
	// stw r20,4656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4656, ctx.r20.u32);
loc_821E4C18:
	// lwz r11,216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// lwz r10,4660(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4660);
	// stw r10,532(r11)
	PPC_STORE_U32(ctx.r11.u32 + 532, ctx.r10.u32);
	// lwz r11,216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// stw r22,536(r11)
	PPC_STORE_U32(ctx.r11.u32 + 536, ctx.r22.u32);
loc_821E4C2C:
	// stw r19,540(r11)
	PPC_STORE_U32(ctx.r11.u32 + 540, ctx.r19.u32);
loc_821E4C30:
	// lwz r11,31408(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 31408);
	// lbz r11,101(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x821e4cd0
	if (cr0.eq) goto loc_821E4CD0;
	// lwzx r3,r27,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E4C54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r25,163
	ctx.r11.s64 = ctx.r25.s64 + 163;
	// lfs f0,4640(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4640);
	ctx.f0.f64 = double(temp.f32);
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r27,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// stfs f0,440(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 440, temp.u32);
	// lwzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x821e4ccc
	if (!cr6.gt) goto loc_821E4CCC;
	// mulli r11,r25,50
	ctx.r11.s64 = ctx.r25.s64 * 50;
	// addi r26,r11,181
	ctx.r26.s64 = ctx.r11.s64 + 181;
loc_821E4C80:
	// lwzx r11,r27,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// add r10,r26,r30
	ctx.r10.u64 = ctx.r26.u64 + ctx.r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// rlwinm r29,r10,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwzx r11,r29,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// addi r5,r11,160
	ctx.r5.s64 = ctx.r11.s64 + 160;
	// bl 0x82a43e68
	ctx.lr = 0x821E4CA4;
	sub_82A43E68(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// li r5,64
	ctx.r5.s64 = 64;
	// lwzx r29,r29,r31
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// addi r3,r29,48
	ctx.r3.s64 = ctx.r29.s64 + 48;
	// bl 0x82a12c20
	ctx.lr = 0x821E4CB8;
	sub_82A12C20(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stb r24,36(r29)
	PPC_STORE_U8(ctx.r29.u32 + 36, ctx.r24.u8);
	// lwzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x821e4c80
	if (cr6.lt) goto loc_821E4C80;
loc_821E4CCC:
	// stb r24,4328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4328, ctx.r24.u8);
loc_821E4CD0:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// cmplwi cr6,r25,18
	cr6.compare<uint32_t>(ctx.r25.u32, 18, xer);
	// blt cr6,0x821e4a34
	if (cr6.lt) goto loc_821E4A34;
	// stb r24,4328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4328, ctx.r24.u8);
loc_821E4CE0:
	// addi r30,r31,228
	ctx.r30.s64 = ctx.r31.s64 + 228;
	// stw r18,4324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4324, ctx.r18.u32);
	// li r29,18
	ctx.r29.s64 = 18;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
loc_821E4CF0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e4d1c
	if (cr6.eq) goto loc_821E4D1C;
	// lwz r3,31368(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31368);
	// lwz r4,52(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// bl 0x821bd2d8
	ctx.lr = 0x821E4D08;
	sub_821BD2D8(ctx, base);
	// bl 0x821c6db0
	ctx.lr = 0x821E4D0C;
	sub_821C6DB0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821e2618
	ctx.lr = 0x821E4D1C;
	sub_821E2618(ctx, base);
loc_821E4D1C:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821e4cf0
	if (!cr0.eq) goto loc_821E4CF0;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lfd f31,-136(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
loc_821E4D34:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,7180
	ctx.r3.s64 = ctx.r11.s64 + 7180;
	// bl 0x82a0f848
	ctx.lr = 0x821E4D40;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_821E4D40"))) PPC_WEAK_FUNC(sub_821E4D40);
PPC_FUNC_IMPL(__imp__sub_821E4D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4324);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4324(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4324, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E4D58"))) PPC_WEAK_FUNC(sub_821E4D58);
PPC_FUNC_IMPL(__imp__sub_821E4D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,255
	cr6.compare<uint32_t>(ctx.r4.u32, 255, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r4,26
	cr6.compare<uint32_t>(ctx.r4.u32, 26, xer);
	// blt cr6,0x821e4d78
	if (cr6.lt) goto loc_821E4D78;
	// cmplwi cr6,r4,28
	cr6.compare<uint32_t>(ctx.r4.u32, 28, xer);
	// bgt cr6,0x821e4d78
	if (cr6.gt) goto loc_821E4D78;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x821e4eac
	goto loc_821E4EAC;
loc_821E4D78:
	// cmplwi cr6,r4,29
	cr6.compare<uint32_t>(ctx.r4.u32, 29, xer);
	// blt cr6,0x821e4d9c
	if (cr6.lt) goto loc_821E4D9C;
	// cmplwi cr6,r4,31
	cr6.compare<uint32_t>(ctx.r4.u32, 31, xer);
	// bgt cr6,0x821e4d9c
	if (cr6.gt) goto loc_821E4D9C;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r11,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r11.u32);
	// stw r10,4624(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4624, ctx.r10.u32);
	// b 0x821e4eb8
	goto loc_821E4EB8;
loc_821E4D9C:
	// cmplwi cr6,r4,43
	cr6.compare<uint32_t>(ctx.r4.u32, 43, xer);
	// beq cr6,0x821e4ea8
	if (cr6.eq) goto loc_821E4EA8;
	// cmplwi cr6,r4,46
	cr6.compare<uint32_t>(ctx.r4.u32, 46, xer);
	// beq cr6,0x821e4ea8
	if (cr6.eq) goto loc_821E4EA8;
	// cmplwi cr6,r4,73
	cr6.compare<uint32_t>(ctx.r4.u32, 73, xer);
	// bne cr6,0x821e4dc8
	if (!cr6.eq) goto loc_821E4DC8;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r9,4648(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4648, ctx.r9.u8);
	// b 0x821e4eb0
	goto loc_821E4EB0;
loc_821E4DC8:
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x821e4de0
	if (!cr6.eq) goto loc_821E4DE0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r9,4648(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4648, ctx.r9.u8);
	// b 0x821e4eac
	goto loc_821E4EAC;
loc_821E4DE0:
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bne cr6,0x821e4df0
	if (!cr6.eq) goto loc_821E4DF0;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x821e4eac
	goto loc_821E4EAC;
loc_821E4DF0:
	// cmplwi cr6,r4,10
	cr6.compare<uint32_t>(ctx.r4.u32, 10, xer);
	// blt cr6,0x821e4e08
	if (cr6.lt) goto loc_821E4E08;
	// cmplwi cr6,r4,19
	cr6.compare<uint32_t>(ctx.r4.u32, 19, xer);
	// bgt cr6,0x821e4e08
	if (cr6.gt) goto loc_821E4E08;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x821e4eac
	goto loc_821E4EAC;
loc_821E4E08:
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x821e4e20
	if (cr6.lt) goto loc_821E4E20;
	// cmplwi cr6,r4,34
	cr6.compare<uint32_t>(ctx.r4.u32, 34, xer);
	// bgt cr6,0x821e4e20
	if (cr6.gt) goto loc_821E4E20;
loc_821E4E18:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x821e4eac
	goto loc_821E4EAC;
loc_821E4E20:
	// cmplwi cr6,r4,35
	cr6.compare<uint32_t>(ctx.r4.u32, 35, xer);
	// blt cr6,0x821e4e38
	if (cr6.lt) goto loc_821E4E38;
	// cmplwi cr6,r4,37
	cr6.compare<uint32_t>(ctx.r4.u32, 37, xer);
	// bgt cr6,0x821e4e38
	if (cr6.gt) goto loc_821E4E38;
loc_821E4E30:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x821e4eac
	goto loc_821E4EAC;
loc_821E4E38:
	// cmplwi cr6,r4,41
	cr6.compare<uint32_t>(ctx.r4.u32, 41, xer);
	// blt cr6,0x821e4e48
	if (cr6.lt) goto loc_821E4E48;
	// cmplwi cr6,r4,43
	cr6.compare<uint32_t>(ctx.r4.u32, 43, xer);
	// ble cr6,0x821e4e18
	if (!cr6.gt) goto loc_821E4E18;
loc_821E4E48:
	// cmplwi cr6,r4,44
	cr6.compare<uint32_t>(ctx.r4.u32, 44, xer);
	// blt cr6,0x821e4e58
	if (cr6.lt) goto loc_821E4E58;
	// cmplwi cr6,r4,46
	cr6.compare<uint32_t>(ctx.r4.u32, 46, xer);
	// ble cr6,0x821e4e30
	if (!cr6.gt) goto loc_821E4E30;
loc_821E4E58:
	// cmplwi cr6,r4,47
	cr6.compare<uint32_t>(ctx.r4.u32, 47, xer);
	// blt cr6,0x821e4e68
	if (cr6.lt) goto loc_821E4E68;
	// cmplwi cr6,r4,49
	cr6.compare<uint32_t>(ctx.r4.u32, 49, xer);
	// ble cr6,0x821e4e18
	if (!cr6.gt) goto loc_821E4E18;
loc_821E4E68:
	// cmplwi cr6,r4,51
	cr6.compare<uint32_t>(ctx.r4.u32, 51, xer);
	// blt cr6,0x821e4e78
	if (cr6.lt) goto loc_821E4E78;
	// cmplwi cr6,r4,53
	cr6.compare<uint32_t>(ctx.r4.u32, 53, xer);
	// ble cr6,0x821e4e30
	if (!cr6.gt) goto loc_821E4E30;
loc_821E4E78:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x821e4e94
	if (!cr6.eq) goto loc_821E4E94;
loc_821E4E80:
	// lbz r11,4648(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4648);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821e4eb8
	if (!cr0.eq) goto loc_821E4EB8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x821e4eac
	goto loc_821E4EAC;
loc_821E4E94:
	// cmplwi cr6,r4,74
	cr6.compare<uint32_t>(ctx.r4.u32, 74, xer);
	// beq cr6,0x821e4e80
	if (cr6.eq) goto loc_821E4E80;
	// cmplwi cr6,r4,78
	cr6.compare<uint32_t>(ctx.r4.u32, 78, xer);
	// bne cr6,0x821e4eb8
	if (!cr6.eq) goto loc_821E4EB8;
	// b 0x821e4e80
	goto loc_821E4E80;
loc_821E4EA8:
	// li r11,9
	ctx.r11.s64 = 9;
loc_821E4EAC:
	// li r10,1
	ctx.r10.s64 = 1;
loc_821E4EB0:
	// stw r10,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r10.u32);
	// stw r11,4624(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4624, ctx.r11.u32);
loc_821E4EB8:
	// stw r4,4628(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4628, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E4EC0"))) PPC_WEAK_FUNC(sub_821E4EC0);
PPC_FUNC_IMPL(__imp__sub_821E4EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821E4EC8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r9,181
	ctx.r9.s64 = 181;
	// addi r10,r3,652
	ctx.r10.s64 = ctx.r3.s64 + 652;
	// li r26,0
	ctx.r26.s64 = 0;
loc_821E4EDC:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x821e4f0c
	if (cr6.eq) goto loc_821E4F0C;
loc_821E4EEC:
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r31
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r31.u32);
	// stb r26,116(r8)
	PPC_STORE_U8(ctx.r8.u32 + 116, ctx.r26.u8);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x821e4eec
	if (cr6.lt) goto loc_821E4EEC;
loc_821E4F0C:
	// addi r9,r9,50
	ctx.r9.s64 = ctx.r9.s64 + 50;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r9,1081
	cr6.compare<uint32_t>(ctx.r9.u32, 1081, xer);
	// blt cr6,0x821e4edc
	if (cr6.lt) goto loc_821E4EDC;
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821e4f40
	if (cr6.eq) goto loc_821E4F40;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x821e4f40
	if (cr6.eq) goto loc_821E4F40;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e51e4
	if (!cr6.eq) goto loc_821E51E4;
	// stb r26,4329(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4329, ctx.r26.u8);
	// b 0x821e51e4
	goto loc_821E51E4;
loc_821E4F40:
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_821E4F44:
	// addi r11,r29,163
	ctx.r11.s64 = ctx.r29.s64 + 163;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r27,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x821e4fd0
	if (!cr6.gt) goto loc_821E4FD0;
	// addi r28,r31,724
	ctx.r28.s64 = ctx.r31.s64 + 724;
loc_821E4F60:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x821e4fac
	if (cr6.lt) goto loc_821E4FAC;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x821e4fa4
	if (cr6.lt) goto loc_821E4FA4;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// blt cr6,0x821e4f9c
	if (cr6.lt) goto loc_821E4F9C;
	// cmplwi cr6,r29,7
	cr6.compare<uint32_t>(ctx.r29.u32, 7, xer);
	// bge cr6,0x821e4fbc
	if (!cr6.lt) goto loc_821E4FBC;
	// li r4,3
	ctx.r4.s64 = 3;
loc_821E4F84:
	// mulli r11,r29,50
	ctx.r11.s64 = ctx.r29.s64 * 50;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,181
	ctx.r11.s64 = ctx.r11.s64 + 181;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r11,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// b 0x821e4fb4
	goto loc_821E4FB4;
loc_821E4F9C:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x821e4f84
	goto loc_821E4F84;
loc_821E4FA4:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821e4f84
	goto loc_821E4F84;
loc_821E4FAC:
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
loc_821E4FB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e5350
	ctx.lr = 0x821E4FBC;
	sub_821E5350(ctx, base);
loc_821E4FBC:
	// lwzx r11,r27,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x821e4f60
	if (cr6.lt) goto loc_821E4F60;
loc_821E4FD0:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,6
	cr6.compare<uint32_t>(ctx.r29.u32, 6, xer);
	// ble cr6,0x821e4f44
	if (!cr6.gt) goto loc_821E4F44;
	// lwz r11,680(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 680);
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x821e5010
	if (!cr6.gt) goto loc_821E5010;
	// addi r29,r31,2120
	ctx.r29.s64 = ctx.r31.s64 + 2120;
loc_821E4FF0:
	// li r4,8
	ctx.r4.s64 = 8;
	// lwzu r5,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r5.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e5350
	ctx.lr = 0x821E5000;
	sub_821E5350(ctx, base);
	// lwz r11,680(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 680);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x821e4ff0
	if (cr6.lt) goto loc_821E4FF0;
loc_821E5010:
	// li r27,8
	ctx.r27.s64 = 8;
loc_821E5014:
	// addi r11,r27,163
	ctx.r11.s64 = ctx.r27.s64 + 163;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x821e5098
	if (!cr6.gt) goto loc_821E5098;
	// addi r30,r31,2724
	ctx.r30.s64 = ctx.r31.s64 + 2724;
loc_821E5030:
	// cmplwi cr6,r27,8
	cr6.compare<uint32_t>(ctx.r27.u32, 8, xer);
	// beq cr6,0x821e5074
	if (cr6.eq) goto loc_821E5074;
	// cmplwi cr6,r27,9
	cr6.compare<uint32_t>(ctx.r27.u32, 9, xer);
	// beq cr6,0x821e5068
	if (cr6.eq) goto loc_821E5068;
	// cmplwi cr6,r27,10
	cr6.compare<uint32_t>(ctx.r27.u32, 10, xer);
	// beq cr6,0x821e505c
	if (cr6.eq) goto loc_821E505C;
	// cmplwi cr6,r27,11
	cr6.compare<uint32_t>(ctx.r27.u32, 11, xer);
	// bne cr6,0x821e5084
	if (!cr6.eq) goto loc_821E5084;
	// lwz r5,200(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x821e507c
	goto loc_821E507C;
loc_821E505C:
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x821e507c
	goto loc_821E507C;
loc_821E5068:
	// lwz r5,-200(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -200);
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x821e507c
	goto loc_821E507C;
loc_821E5074:
	// lwz r5,-400(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -400);
	// li r4,4
	ctx.r4.s64 = 4;
loc_821E507C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e5350
	ctx.lr = 0x821E5084;
	sub_821E5350(ctx, base);
loc_821E5084:
	// lwzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x821e5030
	if (cr6.lt) goto loc_821E5030;
loc_821E5098:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmplwi cr6,r27,11
	cr6.compare<uint32_t>(ctx.r27.u32, 11, xer);
	// ble cr6,0x821e5014
	if (!cr6.gt) goto loc_821E5014;
	// lwz r11,700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 700);
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x821e50d8
	if (!cr6.gt) goto loc_821E50D8;
	// addi r29,r31,3120
	ctx.r29.s64 = ctx.r31.s64 + 3120;
loc_821E50B8:
	// li r4,10
	ctx.r4.s64 = 10;
	// lwzu r5,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r5.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e5350
	ctx.lr = 0x821E50C8;
	sub_821E5350(ctx, base);
	// lwz r11,700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 700);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x821e50b8
	if (cr6.lt) goto loc_821E50B8;
loc_821E50D8:
	// li r27,13
	ctx.r27.s64 = 13;
loc_821E50DC:
	// addi r11,r27,163
	ctx.r11.s64 = ctx.r27.s64 + 163;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x821e5134
	if (!cr6.gt) goto loc_821E5134;
	// addi r30,r31,3324
	ctx.r30.s64 = ctx.r31.s64 + 3324;
loc_821E50F8:
	// cmplwi cr6,r27,13
	cr6.compare<uint32_t>(ctx.r27.u32, 13, xer);
	// beq cr6,0x821e5110
	if (cr6.eq) goto loc_821E5110;
	// cmplwi cr6,r27,14
	cr6.compare<uint32_t>(ctx.r27.u32, 14, xer);
	// bne cr6,0x821e5120
	if (!cr6.eq) goto loc_821E5120;
	// lwz r5,200(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	// b 0x821e5114
	goto loc_821E5114;
loc_821E5110:
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_821E5114:
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e5350
	ctx.lr = 0x821E5120;
	sub_821E5350(ctx, base);
loc_821E5120:
	// lwzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x821e50f8
	if (cr6.lt) goto loc_821E50F8;
loc_821E5134:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmplwi cr6,r27,14
	cr6.compare<uint32_t>(ctx.r27.u32, 14, xer);
	// ble cr6,0x821e50dc
	if (!cr6.gt) goto loc_821E50DC;
	// li r27,16
	ctx.r27.s64 = 16;
loc_821E5144:
	// addi r11,r27,163
	ctx.r11.s64 = ctx.r27.s64 + 163;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x821e519c
	if (!cr6.gt) goto loc_821E519C;
	// addi r30,r31,3924
	ctx.r30.s64 = ctx.r31.s64 + 3924;
loc_821E5160:
	// cmplwi cr6,r27,16
	cr6.compare<uint32_t>(ctx.r27.u32, 16, xer);
	// beq cr6,0x821e5178
	if (cr6.eq) goto loc_821E5178;
	// cmplwi cr6,r27,17
	cr6.compare<uint32_t>(ctx.r27.u32, 17, xer);
	// bne cr6,0x821e5188
	if (!cr6.eq) goto loc_821E5188;
	// lwz r5,200(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	// b 0x821e517c
	goto loc_821E517C;
loc_821E5178:
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_821E517C:
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e5350
	ctx.lr = 0x821E5188;
	sub_821E5350(ctx, base);
loc_821E5188:
	// lwzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x821e5160
	if (cr6.lt) goto loc_821E5160;
loc_821E519C:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmplwi cr6,r27,17
	cr6.compare<uint32_t>(ctx.r27.u32, 17, xer);
	// ble cr6,0x821e5144
	if (!cr6.gt) goto loc_821E5144;
	// lwz r11,712(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 712);
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x821e51dc
	if (!cr6.gt) goto loc_821E51DC;
	// addi r29,r31,3720
	ctx.r29.s64 = ctx.r31.s64 + 3720;
loc_821E51BC:
	// li r4,12
	ctx.r4.s64 = 12;
	// lwzu r5,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r5.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e5350
	ctx.lr = 0x821E51CC;
	sub_821E5350(ctx, base);
	// lwz r11,712(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 712);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x821e51bc
	if (cr6.lt) goto loc_821E51BC;
loc_821E51DC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4329(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4329, ctx.r11.u8);
loc_821E51E4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E51EC"))) PPC_WEAK_FUNC(sub_821E51EC);
PPC_FUNC_IMPL(__imp__sub_821E51EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E51F0"))) PPC_WEAK_FUNC(sub_821E51F0);
PPC_FUNC_IMPL(__imp__sub_821E51F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f13,4608(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4608);
	ctx.f13.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f0,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x821e5214
	if (cr6.lt) goto loc_821E5214;
	// lfs f12,4616(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4616);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x821e5228
	if (!cr6.lt) goto loc_821E5228;
loc_821E5214:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x821e5230
	if (cr6.gt) goto loc_821E5230;
	// lfs f12,4616(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4616);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x821e5230
	if (cr6.gt) goto loc_821E5230;
loc_821E5228:
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x821e525c
	goto loc_821E525C;
loc_821E5230:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x821e5244
	if (!cr6.lt) goto loc_821E5244;
	// lfs f12,4616(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4616);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x821e5258
	if (cr6.gt) goto loc_821E5258;
loc_821E5244:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x821e525c
	if (!cr6.gt) goto loc_821E525C;
	// lfs f13,4616(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4616);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x821e525c
	if (!cr6.lt) goto loc_821E525C;
loc_821E5258:
	// li r9,1
	ctx.r9.s64 = 1;
loc_821E525C:
	// li r11,7
	ctx.r11.s64 = 7;
	// addi r10,r3,92
	ctx.r10.s64 = ctx.r3.s64 + 92;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821E5268:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e5278
	if (cr6.eq) goto loc_821E5278;
	// stw r9,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r9.u32);
loc_821E5278:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x821e5268
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E5268;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r9,4632(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4632, ctx.r9.u32);
	// addi r10,r3,120
	ctx.r10.s64 = ctx.r3.s64 + 120;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821E5290:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e52a0
	if (cr6.eq) goto loc_821E52A0;
	// stw r9,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r9.u32);
loc_821E52A0:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x821e5290
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E5290;
	// lfs f13,4608(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4608);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x821e52bc
	if (cr6.gt) goto loc_821E52BC;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x821e52c8
	goto loc_821E52C8;
loc_821E52BC:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x821e52c8
	if (!cr6.gt) goto loc_821E52C8;
	// li r9,1
	ctx.r9.s64 = 1;
loc_821E52C8:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1720(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1720);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x821e5320
	if (cr6.lt) goto loc_821E5320;
	// lfs f0,1724(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1724);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x821e5320
	if (cr6.gt) goto loc_821E5320;
	// lfs f0,4616(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4616);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,1552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1552);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x821e5304
	if (cr6.lt) goto loc_821E5304;
	// lfs f13,1728(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1728);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x821e531c
	if (!cr6.gt) goto loc_821E531C;
loc_821E5304:
	// lfs f13,1732(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1732);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x821e5320
	if (cr6.gt) goto loc_821E5320;
	// lfs f13,1736(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1736);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x821e5320
	if (cr6.lt) goto loc_821E5320;
loc_821E531C:
	// li r9,2
	ctx.r9.s64 = 2;
loc_821E5320:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r9,4636(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4636, ctx.r9.u32);
	// addi r10,r3,144
	ctx.r10.s64 = ctx.r3.s64 + 144;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_821E5330:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e5340
	if (cr6.eq) goto loc_821E5340;
	// stw r9,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r9.u32);
loc_821E5340:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x821e5330
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E5330;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E534C"))) PPC_WEAK_FUNC(sub_821E534C);
PPC_FUNC_IMPL(__imp__sub_821E534C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5350"))) PPC_WEAK_FUNC(sub_821E5350);
PPC_FUNC_IMPL(__imp__sub_821E5350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,13
	cr6.compare<uint32_t>(ctx.r4.u32, 13, xer);
	// blt cr6,0x821e5364
	if (cr6.lt) goto loc_821E5364;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,7180
	ctx.r3.s64 = ctx.r11.s64 + 7180;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_821E5364:
	// rlwinm r11,r4,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r8,r4,27
	ctx.r8.u64 = ctx.r4.u32 & 0x1F;
	// addi r10,r11,21
	ctx.r10.s64 = ctx.r11.s64 + 21;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r10,r9,r8
	ctx.r10.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r7,r3
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// and. r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// addi r11,r11,22
	ctx.r11.s64 = ctx.r11.s64 + 22;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// and. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e53a8
	if (!cr0.eq) goto loc_821E53A8;
	// lbz r11,228(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 228);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_821E53A8:
	// stb r9,116(r5)
	PPC_STORE_U8(ctx.r5.u32 + 116, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E53B0"))) PPC_WEAK_FUNC(sub_821E53B0);
PPC_FUNC_IMPL(__imp__sub_821E53B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r11,18
	ctx.r11.s64 = 18;
	// addi r9,r3,92
	ctx.r9.s64 = ctx.r3.s64 + 92;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
loc_821E53C8:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e5418
	if (cr6.eq) goto loc_821E5418;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e5410
	if (cr0.eq) goto loc_821E5410;
	// lwz r11,336(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 336);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e5410
	if (cr6.eq) goto loc_821E5410;
	// lhz r7,16(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// li r6,2
	ctx.r6.s64 = 2;
	// stfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// sth r8,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r8.u16);
	// andi. r7,r7,65359
	ctx.r7.u64 = ctx.r7.u64 & 65359;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// sth r6,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r6.u16);
	// sth r8,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r8.u16);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// sth r7,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r7.u16);
loc_821E5410:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,428(r10)
	PPC_STORE_U8(ctx.r10.u32 + 428, ctx.r11.u8);
loc_821E5418:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x821e53c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_821E53C8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E5424"))) PPC_WEAK_FUNC(sub_821E5424);
PPC_FUNC_IMPL(__imp__sub_821E5424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5428"))) PPC_WEAK_FUNC(sub_821E5428);
PPC_FUNC_IMPL(__imp__sub_821E5428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x821E5430;
	__savegprlr_21(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x821e560c
	if (cr6.eq) goto loc_821E560C;
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// clrlwi. r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r22,r10
	ctx.r22.u64 = ctx.r10.u64;
	// beq 0x821e560c
	if (cr0.eq) goto loc_821E560C;
	// lwz r10,148(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e5470
	if (cr6.eq) goto loc_821E5470;
	// lwz r10,100(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x821e5474
	goto loc_821E5474;
loc_821E5470:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821E5474:
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x821e54f0
	goto loc_821E54F0;
loc_821E547C:
	// lhz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// rlwinm r9,r10,0,0,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFF000;
	// cmplwi cr6,r9,12288
	cr6.compare<uint32_t>(ctx.r9.u32, 12288, xer);
	// bne cr6,0x821e54d4
	if (!cr6.eq) goto loc_821E54D4;
	// clrlwi r7,r10,20
	ctx.r7.u64 = ctx.r10.u32 & 0xFFF;
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// beq cr6,0x821e54ac
	if (cr6.eq) goto loc_821E54AC;
	// cmplwi cr6,r9,12288
	cr6.compare<uint32_t>(ctx.r9.u32, 12288, xer);
	// bne cr6,0x821e54d4
	if (!cr6.eq) goto loc_821E54D4;
	// clrlwi r7,r10,20
	ctx.r7.u64 = ctx.r10.u32 & 0xFFF;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x821e54b4
	if (!cr6.eq) goto loc_821E54B4;
loc_821E54AC:
	// lbz r8,17(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17);
	// b 0x821e54d4
	goto loc_821E54D4;
loc_821E54B4:
	// cmplwi cr6,r9,12288
	cr6.compare<uint32_t>(ctx.r9.u32, 12288, xer);
	// bne cr6,0x821e54d4
	if (!cr6.eq) goto loc_821E54D4;
	// clrlwi. r10,r10,20
	ctx.r10.u64 = ctx.r10.u32 & 0xFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821e54d4
	if (!cr0.eq) goto loc_821E54D4;
	// lfs f0,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_821E54D4:
	// lhz r10,6(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821e54ec
	if (!cr0.eq) goto loc_821E54EC;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x821e54f0
	goto loc_821E54F0;
loc_821E54EC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821E54F0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e547c
	if (!cr6.eq) goto loc_821E547C;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x821e560c
	if (cr6.eq) goto loc_821E560C;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r26,0
	ctx.r26.s64 = 0;
	// slw r25,r11,r8
	ctx.r25.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r8.u8 & 0x3F));
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r24,r11,6664
	ctx.r24.s64 = ctx.r11.s64 + 6664;
loc_821E5514:
	// lwz r11,12(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 12);
	// mulli r9,r26,80
	ctx.r9.s64 = ctx.r26.s64 * 80;
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 16;
	// lfs f0,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,68(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,72(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x82a12c20
	ctx.lr = 0x821E5550;
	sub_82A12C20(ctx, base);
	// ld r27,0(r31)
	ctx.r27.u64 = PPC_LOAD_U64(ctx.r31.u32 + 0);
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// stw r25,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r25.u32);
	// li r30,0
	ctx.r30.s64 = 0;
loc_821E5560:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,31
	ctx.r5.s64 = 31;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// addi r3,r1,97
	ctx.r3.s64 = ctx.r1.s64 + 97;
	// bl 0x82a0fbe0
	ctx.lr = 0x821E5578;
	sub_82A0FBE0(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
loc_821E557C:
	// li r29,0
	ctx.r29.s64 = 0;
loc_821E5580:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a10960
	ctx.lr = 0x821E5594;
	sub_82A10960(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c87c0
	ctx.lr = 0x821E559C;
	sub_822C87C0(ctx, base);
	// cmpld cr6,r27,r3
	cr6.compare<uint64_t>(ctx.r27.u64, ctx.r3.u64, xer);
	// beq cr6,0x821e55dc
	if (cr6.eq) goto loc_821E55DC;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,10
	cr6.compare<int32_t>(ctx.r29.s32, 10, xer);
	// blt cr6,0x821e5580
	if (cr6.lt) goto loc_821E5580;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,10
	cr6.compare<int32_t>(ctx.r28.s32, 10, xer);
	// blt cr6,0x821e557c
	if (cr6.lt) goto loc_821E557C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_821E55C0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e55e4
	if (!cr0.eq) goto loc_821E55E4;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r30,18
	cr6.compare<uint32_t>(ctx.r30.u32, 18, xer);
	// blt cr6,0x821e5560
	if (cr6.lt) goto loc_821E5560;
	// b 0x821e55f8
	goto loc_821E55F8;
loc_821E55DC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x821e55c0
	goto loc_821E55C0;
loc_821E55E4:
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// add r11,r11,r21
	ctx.r11.u64 = ctx.r11.u64 + ctx.r21.u64;
	// addi r3,r11,364
	ctx.r3.s64 = ctx.r11.s64 + 364;
	// bl 0x821e93f0
	ctx.lr = 0x821E55F8;
	sub_821E93F0(ctx, base);
loc_821E55F8:
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r22
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r22.u32, xer);
	// blt cr6,0x821e5514
	if (cr6.lt) goto loc_821E5514;
loc_821E560C:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E5614"))) PPC_WEAK_FUNC(sub_821E5614);
PPC_FUNC_IMPL(__imp__sub_821E5614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5618"))) PPC_WEAK_FUNC(sub_821E5618);
PPC_FUNC_IMPL(__imp__sub_821E5618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E5620;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,4329(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4329);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e5754
	if (!cr6.eq) goto loc_821E5754;
	// lwz r11,300(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// addi r31,r3,300
	ctx.r31.s64 = ctx.r3.s64 + 300;
	// lwz r10,304(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 304);
	// li r30,0
	ctx.r30.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821e567c
	if (cr0.eq) goto loc_821E567C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_821E5654:
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x8289bf10
	ctx.lr = 0x821E565C;
	sub_8289BF10(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x821e5654
	if (cr6.lt) goto loc_821E5654;
loc_821E567C:
	// lwz r11,348(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 348);
	// addi r31,r28,348
	ctx.r31.s64 = ctx.r28.s64 + 348;
	// lwz r10,352(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 352);
	// li r30,0
	ctx.r30.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821e56c4
	if (cr0.eq) goto loc_821E56C4;
	// li r29,0
	ctx.r29.s64 = 0;
loc_821E569C:
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x8289bf10
	ctx.lr = 0x821E56A4;
	sub_8289BF10(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x821e569c
	if (cr6.lt) goto loc_821E569C;
loc_821E56C4:
	// lwz r11,316(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// addi r31,r28,316
	ctx.r31.s64 = ctx.r28.s64 + 316;
	// lwz r10,320(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// li r30,0
	ctx.r30.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821e570c
	if (cr0.eq) goto loc_821E570C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_821E56E4:
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x8289bf10
	ctx.lr = 0x821E56EC;
	sub_8289BF10(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x821e56e4
	if (cr6.lt) goto loc_821E56E4;
loc_821E570C:
	// lwz r11,332(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 332);
	// addi r31,r28,332
	ctx.r31.s64 = ctx.r28.s64 + 332;
	// lwz r10,336(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 336);
	// li r30,0
	ctx.r30.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x821e5754
	if (cr0.eq) goto loc_821E5754;
	// li r29,0
	ctx.r29.s64 = 0;
loc_821E572C:
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x8289bf10
	ctx.lr = 0x821E5734;
	sub_8289BF10(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x821e572c
	if (cr6.lt) goto loc_821E572C;
loc_821E5754:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E575C"))) PPC_WEAK_FUNC(sub_821E575C);
PPC_FUNC_IMPL(__imp__sub_821E575C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5760"))) PPC_WEAK_FUNC(sub_821E5760);
PPC_FUNC_IMPL(__imp__sub_821E5760) {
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
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,128(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 128);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r10,31412(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31412);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x821e57ac
	if (cr6.eq) goto loc_821E57AC;
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// add r4,r11,r3
	ctx.r4.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r10,32464
	ctx.r3.s64 = ctx.r10.s64 + 32464;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E57A4;
	sub_82A12C20(ctx, base);
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// stw r11,31412(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31412, ctx.r11.u32);
loc_821E57AC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E57C4"))) PPC_WEAK_FUNC(sub_821E57C4);
PPC_FUNC_IMPL(__imp__sub_821E57C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E57C8"))) PPC_WEAK_FUNC(sub_821E57C8);
PPC_FUNC_IMPL(__imp__sub_821E57C8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x821f0670
	ctx.lr = 0x821E57E8;
	sub_821F0670(ctx, base);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,7264
	ctx.r10.s64 = ctx.r10.s64 + 7264;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// stw r11,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r11.u32);
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stfs f0,436(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 436, temp.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stfs f0,440(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 440, temp.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stb r11,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r11.u8);
	// stb r11,429(r31)
	PPC_STORE_U8(ctx.r31.u32 + 429, ctx.r11.u8);
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 2097152;
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r10.u8);
	// beq 0x821e5884
	if (cr0.eq) goto loc_821E5884;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e5884
	if (cr0.eq) goto loc_821E5884;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821bdf98
	ctx.lr = 0x821E5884;
	sub_821BDF98(ctx, base);
loc_821E5884:
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E58A8"))) PPC_WEAK_FUNC(sub_821E58A8);
PPC_FUNC_IMPL(__imp__sub_821E58A8) {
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
	// bl 0x821e5900
	ctx.lr = 0x821E58C8;
	sub_821E5900(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e58e0
	if (cr0.eq) goto loc_821E58E0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x821e58e0
	if (cr6.eq) goto loc_821E58E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E58E0;
	sub_82A10550(ctx, base);
loc_821E58E0:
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

__attribute__((alias("__imp__sub_821E58FC"))) PPC_WEAK_FUNC(sub_821E58FC);
PPC_FUNC_IMPL(__imp__sub_821E58FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5900"))) PPC_WEAK_FUNC(sub_821E5900);
PPC_FUNC_IMPL(__imp__sub_821E5900) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x821E5908;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r11,r11,7264
	ctx.r11.s64 = ctx.r11.s64 + 7264;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r31,r3,384
	ctx.r31.s64 = ctx.r3.s64 + 384;
	// lwz r11,384(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// lwz r10,388(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e5998
	if (cr0.eq) goto loc_821E5998;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_821E5940:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e5978
	if (cr6.eq) goto loc_821E5978;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e5970
	if (cr6.eq) goto loc_821E5970;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E5970;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821E5970:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stwx r28,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r28.u32);
loc_821E5978:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x821e5940
	if (cr6.lt) goto loc_821E5940;
loc_821E5998:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x821e59a8
	if (cr6.eq) goto loc_821E59A8;
	// bl 0x82a10550
	ctx.lr = 0x821E59A8;
	sub_82A10550(ctx, base);
loc_821E59A8:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
	// bl 0x821f07c0
	ctx.lr = 0x821E59BC;
	sub_821F07C0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E59C4"))) PPC_WEAK_FUNC(sub_821E59C4);
PPC_FUNC_IMPL(__imp__sub_821E59C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E59C8"))) PPC_WEAK_FUNC(sub_821E59C8);
PPC_FUNC_IMPL(__imp__sub_821E59C8) {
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
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e5a0c
	if (!cr6.eq) goto loc_821E5A0C;
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// lwz r10,384(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E5A0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821E5A0C:
	// lbz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 428);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x821e5a88
	if (!cr0.eq) goto loc_821E5A88;
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E5A38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x821e5af4
	if (cr6.eq) goto loc_821E5AF4;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E5A5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E5A84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x821e5af4
	goto loc_821E5AF4;
loc_821E5A88:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E5A9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x821e5ad8
	if (cr6.eq) goto loc_821E5AD8;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E5AC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
loc_821E5AD8:
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E5AEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r11.u8);
loc_821E5AF4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E5B08;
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

__attribute__((alias("__imp__sub_821E5B1C"))) PPC_WEAK_FUNC(sub_821E5B1C);
PPC_FUNC_IMPL(__imp__sub_821E5B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5B20"))) PPC_WEAK_FUNC(sub_821E5B20);
PPC_FUNC_IMPL(__imp__sub_821E5B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,364(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 364);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// beq cr6,0x821e5b34
	if (cr6.eq) goto loc_821E5B34;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,345(r3)
	PPC_STORE_U8(ctx.r3.u32 + 345, ctx.r11.u8);
loc_821E5B34:
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r7,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// rotlwi r8,r10,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_821E5B5C:
	// lwz r9,0(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lbz r6,4(r9)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq 0x821e5b78
	if (cr0.eq) goto loc_821E5B78;
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x821e5b7c
	goto loc_821E5B7C;
loc_821E5B78:
	// li r9,0
	ctx.r9.s64 = 0;
loc_821E5B7C:
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// blt cr6,0x821e5ba0
	if (cr6.lt) goto loc_821E5BA0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// blt cr6,0x821e5b5c
	if (cr6.lt) goto loc_821E5B5C;
	// blr 
	return;
loc_821E5BA0:
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// stw r11,356(r3)
	PPC_STORE_U32(ctx.r3.u32 + 356, ctx.r11.u32);
	// stw r4,364(r3)
	PPC_STORE_U32(ctx.r3.u32 + 364, ctx.r4.u32);
	// stw r10,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E5BB4"))) PPC_WEAK_FUNC(sub_821E5BB4);
PPC_FUNC_IMPL(__imp__sub_821E5BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5BB8"))) PPC_WEAK_FUNC(sub_821E5BB8);
PPC_FUNC_IMPL(__imp__sub_821E5BB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821E5BC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821e57c8
	ctx.lr = 0x821E5BCC;
	sub_821E57C8(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r11,r11,7376
	ctx.r11.s64 = ctx.r11.s64 + 7376;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x821E5BE0;
	sub_821B0158(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e5c04
	if (cr0.eq) goto loc_821E5C04;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8072
	ctx.r11.s64 = ctx.r11.s64 + 8072;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e5c08
	goto loc_821E5C08;
loc_821E5C04:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E5C08:
	// addi r29,r31,384
	ctx.r29.s64 = ctx.r31.s64 + 384;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E5C18;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E5C20;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e5c40
	if (cr0.eq) goto loc_821E5C40;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8088
	ctx.r11.s64 = ctx.r11.s64 + 8088;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e5c44
	goto loc_821E5C44;
loc_821E5C40:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E5C44:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E5C50;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E5C58;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e5c78
	if (cr0.eq) goto loc_821E5C78;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8104
	ctx.r11.s64 = ctx.r11.s64 + 8104;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e5c7c
	goto loc_821E5C7C;
loc_821E5C78:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E5C7C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E5C88;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E5C90;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e5cb0
	if (cr0.eq) goto loc_821E5CB0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8120
	ctx.r11.s64 = ctx.r11.s64 + 8120;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e5cb4
	goto loc_821E5CB4;
loc_821E5CB0:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E5CB4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E5CC0;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E5CC8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e5ce8
	if (cr0.eq) goto loc_821E5CE8;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8136
	ctx.r11.s64 = ctx.r11.s64 + 8136;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e5cec
	goto loc_821E5CEC;
loc_821E5CE8:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E5CEC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E5CF8;
	sub_828A3358(ctx, base);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// std r30,448(r31)
	PPC_STORE_U64(ctx.r31.u32 + 448, ctx.r30.u64);
	// li r11,1
	ctx.r11.s64 = 1;
	// std r30,456(r31)
	PPC_STORE_U64(ctx.r31.u32 + 456, ctx.r30.u64);
	// stw r30,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r30.u32);
	// stw r30,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r30.u32);
	// stw r30,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r30.u32);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
	// stw r30,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r30.u32);
	// stb r11,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E5D30"))) PPC_WEAK_FUNC(sub_821E5D30);
PPC_FUNC_IMPL(__imp__sub_821E5D30) {
	PPC_FUNC_PROLOGUE();
	// b 0x821e59c8
	sub_821E59C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E5D34"))) PPC_WEAK_FUNC(sub_821E5D34);
PPC_FUNC_IMPL(__imp__sub_821E5D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5D38"))) PPC_WEAK_FUNC(sub_821E5D38);
PPC_FUNC_IMPL(__imp__sub_821E5D38) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r8,r9,28488
	ctx.r8.s64 = ctx.r9.s64 + 28488;
	// stw r10,448(r11)
	PPC_STORE_U32(ctx.r11.u32 + 448, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r9,448(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 448);
	// lwz r10,412(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E5D88;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E5DA8"))) PPC_WEAK_FUNC(sub_821E5DA8);
PPC_FUNC_IMPL(__imp__sub_821E5DA8) {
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
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,28488
	ctx.r11.s64 = ctx.r11.s64 + 28488;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// lwz r10,412(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 412);
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,452(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 452);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E5DF0;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E5E14"))) PPC_WEAK_FUNC(sub_821E5E14);
PPC_FUNC_IMPL(__imp__sub_821E5E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5E18"))) PPC_WEAK_FUNC(sub_821E5E18);
PPC_FUNC_IMPL(__imp__sub_821E5E18) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lbz r11,346(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e5e70
	if (cr6.eq) goto loc_821E5E70;
	// bl 0x821f09a8
	ctx.lr = 0x821E5E3C;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e5e4c
	if (cr0.eq) goto loc_821E5E4C;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x821e5e84
	goto loc_821E5E84;
loc_821E5E4C:
	// lwz r11,416(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 416);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x821e5e60
	if (!cr6.eq) goto loc_821E5E60;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821e5e84
	goto loc_821E5E84;
loc_821E5E60:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x821e5e80
	if (!cr6.eq) goto loc_821E5E80;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x821e5e84
	goto loc_821E5E84;
loc_821E5E70:
	// bl 0x821f09a8
	ctx.lr = 0x821E5E74;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e5e84
	if (!cr0.eq) goto loc_821E5E84;
loc_821E5E80:
	// li r3,1
	ctx.r3.s64 = 1;
loc_821E5E84:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E5E94"))) PPC_WEAK_FUNC(sub_821E5E94);
PPC_FUNC_IMPL(__imp__sub_821E5E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5E98"))) PPC_WEAK_FUNC(sub_821E5E98);
PPC_FUNC_IMPL(__imp__sub_821E5E98) {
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
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,28488
	ctx.r11.s64 = ctx.r11.s64 + 28488;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// lwz r10,412(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 412);
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,456(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 456);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E5EE0;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E5F04"))) PPC_WEAK_FUNC(sub_821E5F04);
PPC_FUNC_IMPL(__imp__sub_821E5F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5F08"))) PPC_WEAK_FUNC(sub_821E5F08);
PPC_FUNC_IMPL(__imp__sub_821E5F08) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lbz r11,346(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e5f50
	if (cr6.eq) goto loc_821E5F50;
	// bl 0x821f09a8
	ctx.lr = 0x821E5F2C;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e5f3c
	if (cr0.eq) goto loc_821E5F3C;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x821e5f64
	goto loc_821E5F64;
loc_821E5F3C:
	// lwz r11,416(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 416);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x821e5f60
	if (!cr6.eq) goto loc_821E5F60;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x821e5f64
	goto loc_821E5F64;
loc_821E5F50:
	// bl 0x821f09a8
	ctx.lr = 0x821E5F54;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e5f64
	if (!cr0.eq) goto loc_821E5F64;
loc_821E5F60:
	// li r3,2
	ctx.r3.s64 = 2;
loc_821E5F64:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E5F74"))) PPC_WEAK_FUNC(sub_821E5F74);
PPC_FUNC_IMPL(__imp__sub_821E5F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E5F78"))) PPC_WEAK_FUNC(sub_821E5F78);
PPC_FUNC_IMPL(__imp__sub_821E5F78) {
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
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,28488
	ctx.r11.s64 = ctx.r11.s64 + 28488;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// lwz r10,412(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 412);
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,460(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 460);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E5FC0;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E5FE0"))) PPC_WEAK_FUNC(sub_821E5FE0);
PPC_FUNC_IMPL(__imp__sub_821E5FE0) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,28488
	ctx.r11.s64 = ctx.r11.s64 + 28488;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r8,r11,16
	ctx.r8.s64 = ctx.r11.s64 + 16;
	// stw r9,464(r10)
	PPC_STORE_U32(ctx.r10.u32 + 464, ctx.r9.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r9,464(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 464);
	// lwz r10,412(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E6034;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6054"))) PPC_WEAK_FUNC(sub_821E6054);
PPC_FUNC_IMPL(__imp__sub_821E6054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6058"))) PPC_WEAK_FUNC(sub_821E6058);
PPC_FUNC_IMPL(__imp__sub_821E6058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821E6060;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821e57c8
	ctx.lr = 0x821E606C;
	sub_821E57C8(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r11,r11,7376
	ctx.r11.s64 = ctx.r11.s64 + 7376;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x821E6080;
	sub_821B0158(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e60a4
	if (cr0.eq) goto loc_821E60A4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8152
	ctx.r11.s64 = ctx.r11.s64 + 8152;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e60a8
	goto loc_821E60A8;
loc_821E60A4:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E60A8:
	// addi r29,r31,384
	ctx.r29.s64 = ctx.r31.s64 + 384;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E60B8;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E60C0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e60e0
	if (cr0.eq) goto loc_821E60E0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8168
	ctx.r11.s64 = ctx.r11.s64 + 8168;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e60e4
	goto loc_821E60E4;
loc_821E60E0:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E60E4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E60F0;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E60F8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6118
	if (cr0.eq) goto loc_821E6118;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8184
	ctx.r11.s64 = ctx.r11.s64 + 8184;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e611c
	goto loc_821E611C;
loc_821E6118:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E611C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6128;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6130;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6150
	if (cr0.eq) goto loc_821E6150;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8200
	ctx.r11.s64 = ctx.r11.s64 + 8200;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6154
	goto loc_821E6154;
loc_821E6150:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6154:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6160;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6168;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6188
	if (cr0.eq) goto loc_821E6188;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8216
	ctx.r11.s64 = ctx.r11.s64 + 8216;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e618c
	goto loc_821E618C;
loc_821E6188:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E618C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6198;
	sub_828A3358(ctx, base);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// std r30,448(r31)
	PPC_STORE_U64(ctx.r31.u32 + 448, ctx.r30.u64);
	// li r11,1
	ctx.r11.s64 = 1;
	// std r30,456(r31)
	PPC_STORE_U64(ctx.r31.u32 + 456, ctx.r30.u64);
	// stw r30,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r30.u32);
	// stw r30,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r30.u32);
	// stw r30,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r30.u32);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
	// stw r30,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r30.u32);
	// stb r11,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E61D0"))) PPC_WEAK_FUNC(sub_821E61D0);
PPC_FUNC_IMPL(__imp__sub_821E61D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x821e621c
	if (cr6.eq) goto loc_821E621C;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x821e621c
	if (cr6.eq) goto loc_821E621C;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x821e61f4
	if (!cr6.eq) goto loc_821E61F4;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_821E61F4:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x821e6204
	if (!cr6.eq) goto loc_821E6204;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821E6204:
	// addi r11,r11,-10
	ctx.r11.s64 = ctx.r11.s64 + -10;
	// li r10,4
	ctx.r10.s64 = 4;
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
loc_821E621C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6224"))) PPC_WEAK_FUNC(sub_821E6224);
PPC_FUNC_IMPL(__imp__sub_821E6224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6228"))) PPC_WEAK_FUNC(sub_821E6228);
PPC_FUNC_IMPL(__imp__sub_821E6228) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r8,r9,28768
	ctx.r8.s64 = ctx.r9.s64 + 28768;
	// stw r10,448(r11)
	PPC_STORE_U32(ctx.r11.u32 + 448, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r9,448(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 448);
	// lwz r10,412(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E6278;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6298"))) PPC_WEAK_FUNC(sub_821E6298);
PPC_FUNC_IMPL(__imp__sub_821E6298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e62e4
	if (cr6.eq) goto loc_821E62E4;
	// lwz r11,416(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x821e62dc
	if (cr6.eq) goto loc_821E62DC;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x821e62dc
	if (cr6.eq) goto loc_821E62DC;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x821e62cc
	if (!cr6.eq) goto loc_821E62CC;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_821E62CC:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x821e62e4
	if (!cr6.eq) goto loc_821E62E4;
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_821E62DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_821E62E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E62EC"))) PPC_WEAK_FUNC(sub_821E62EC);
PPC_FUNC_IMPL(__imp__sub_821E62EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E62F0"))) PPC_WEAK_FUNC(sub_821E62F0);
PPC_FUNC_IMPL(__imp__sub_821E62F0) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,28768
	ctx.r11.s64 = ctx.r11.s64 + 28768;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// stw r5,452(r10)
	PPC_STORE_U32(ctx.r10.u32 + 452, ctx.r5.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r9,452(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 452);
	// lwz r10,412(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E6348;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r5,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r5.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E636C"))) PPC_WEAK_FUNC(sub_821E636C);
PPC_FUNC_IMPL(__imp__sub_821E636C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6370"))) PPC_WEAK_FUNC(sub_821E6370);
PPC_FUNC_IMPL(__imp__sub_821E6370) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e63c4
	if (cr6.eq) goto loc_821E63C4;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x821e63a0
	if (!cr6.eq) goto loc_821E63A0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821e63d8
	goto loc_821E63D8;
loc_821E63A0:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x821e63b0
	if (!cr6.eq) goto loc_821E63B0;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x821e63d8
	goto loc_821E63D8;
loc_821E63B0:
	// bl 0x821f09a8
	ctx.lr = 0x821E63B4;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e63d4
	if (cr0.eq) goto loc_821E63D4;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x821e63d8
	goto loc_821E63D8;
loc_821E63C4:
	// bl 0x821f09a8
	ctx.lr = 0x821E63C8;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e63d8
	if (!cr0.eq) goto loc_821E63D8;
loc_821E63D4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_821E63D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E63E8"))) PPC_WEAK_FUNC(sub_821E63E8);
PPC_FUNC_IMPL(__imp__sub_821E63E8) {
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
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,28768
	ctx.r11.s64 = ctx.r11.s64 + 28768;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// lwz r10,412(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 412);
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,456(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 456);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E6430;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6454"))) PPC_WEAK_FUNC(sub_821E6454);
PPC_FUNC_IMPL(__imp__sub_821E6454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6458"))) PPC_WEAK_FUNC(sub_821E6458);
PPC_FUNC_IMPL(__imp__sub_821E6458) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e649c
	if (cr6.eq) goto loc_821E649C;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x821e6488
	if (!cr6.eq) goto loc_821E6488;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x821e64b0
	goto loc_821E64B0;
loc_821E6488:
	// bl 0x821f09a8
	ctx.lr = 0x821E648C;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e64ac
	if (cr0.eq) goto loc_821E64AC;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x821e64b0
	goto loc_821E64B0;
loc_821E649C:
	// bl 0x821f09a8
	ctx.lr = 0x821E64A0;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e64b0
	if (!cr0.eq) goto loc_821E64B0;
loc_821E64AC:
	// li r3,2
	ctx.r3.s64 = 2;
loc_821E64B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E64C0"))) PPC_WEAK_FUNC(sub_821E64C0);
PPC_FUNC_IMPL(__imp__sub_821E64C0) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,28768
	ctx.r11.s64 = ctx.r11.s64 + 28768;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// stw r9,460(r10)
	PPC_STORE_U32(ctx.r10.u32 + 460, ctx.r9.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r9,460(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 460);
	// lwz r10,412(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E6514;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6534"))) PPC_WEAK_FUNC(sub_821E6534);
PPC_FUNC_IMPL(__imp__sub_821E6534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6538"))) PPC_WEAK_FUNC(sub_821E6538);
PPC_FUNC_IMPL(__imp__sub_821E6538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// lwz r11,416(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e656c
	if (cr6.eq) goto loc_821E656C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x821e655c
	if (!cr6.eq) goto loc_821E655C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821E655C:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x821e658c
	if (!cr6.eq) goto loc_821E658C;
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_821E656C:
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x821e6594
	if (cr6.eq) goto loc_821E6594;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x821e6594
	if (cr6.eq) goto loc_821E6594;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x821e658c
	if (!cr6.eq) goto loc_821E658C;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_821E658C:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_821E6594:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E659C"))) PPC_WEAK_FUNC(sub_821E659C);
PPC_FUNC_IMPL(__imp__sub_821E659C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E65A0"))) PPC_WEAK_FUNC(sub_821E65A0);
PPC_FUNC_IMPL(__imp__sub_821E65A0) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,28768
	ctx.r11.s64 = ctx.r11.s64 + 28768;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r8,r11,16
	ctx.r8.s64 = ctx.r11.s64 + 16;
	// stw r9,464(r10)
	PPC_STORE_U32(ctx.r10.u32 + 464, ctx.r9.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r9,464(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 464);
	// lwz r10,412(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E65F4;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6614"))) PPC_WEAK_FUNC(sub_821E6614);
PPC_FUNC_IMPL(__imp__sub_821E6614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6618"))) PPC_WEAK_FUNC(sub_821E6618);
PPC_FUNC_IMPL(__imp__sub_821E6618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821E6620;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821e57c8
	ctx.lr = 0x821E6630;
	sub_821E57C8(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r11,r11,7712
	ctx.r11.s64 = ctx.r11.s64 + 7712;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x821E6644;
	sub_821B0158(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6668
	if (cr0.eq) goto loc_821E6668;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8232
	ctx.r11.s64 = ctx.r11.s64 + 8232;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e666c
	goto loc_821E666C;
loc_821E6668:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E666C:
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E667C;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6684;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e66a4
	if (cr0.eq) goto loc_821E66A4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8248
	ctx.r11.s64 = ctx.r11.s64 + 8248;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e66a8
	goto loc_821E66A8;
loc_821E66A4:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E66A8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E66B4;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E66BC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e66dc
	if (cr0.eq) goto loc_821E66DC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8264
	ctx.r11.s64 = ctx.r11.s64 + 8264;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e66e0
	goto loc_821E66E0;
loc_821E66DC:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E66E0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E66EC;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E66F4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6714
	if (cr0.eq) goto loc_821E6714;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8280
	ctx.r11.s64 = ctx.r11.s64 + 8280;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6718
	goto loc_821E6718;
loc_821E6714:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E6718:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6724;
	sub_828A3358(ctx, base);
	// stw r29,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r29.u32);
	// std r29,448(r31)
	PPC_STORE_U64(ctx.r31.u32 + 448, ctx.r29.u64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r29,456(r31)
	PPC_STORE_U64(ctx.r31.u32 + 456, ctx.r29.u64);
	// std r29,464(r31)
	PPC_STORE_U64(ctx.r31.u32 + 464, ctx.r29.u64);
	// std r29,472(r31)
	PPC_STORE_U64(ctx.r31.u32 + 472, ctx.r29.u64);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E6744"))) PPC_WEAK_FUNC(sub_821E6744);
PPC_FUNC_IMPL(__imp__sub_821E6744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6748"))) PPC_WEAK_FUNC(sub_821E6748);
PPC_FUNC_IMPL(__imp__sub_821E6748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x821e6774
	if (cr6.eq) goto loc_821E6774;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x821e6774
	if (cr6.eq) goto loc_821E6774;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x821e676c
	if (!cr6.eq) goto loc_821E676C;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_821E676C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821E6774:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E677C"))) PPC_WEAK_FUNC(sub_821E677C);
PPC_FUNC_IMPL(__imp__sub_821E677C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6780"))) PPC_WEAK_FUNC(sub_821E6780);
PPC_FUNC_IMPL(__imp__sub_821E6780) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r10,r10,28928
	ctx.r10.s64 = ctx.r10.s64 + 28928;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r9,424(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r11,448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 448);
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E67B8;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E67D8"))) PPC_WEAK_FUNC(sub_821E67D8);
PPC_FUNC_IMPL(__imp__sub_821E67D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e6814
	if (cr6.eq) goto loc_821E6814;
	// lwz r11,416(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x821e680c
	if (cr6.eq) goto loc_821E680C;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x821e680c
	if (cr6.eq) goto loc_821E680C;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x821e6814
	if (!cr6.eq) goto loc_821E6814;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_821E680C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_821E6814:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E681C"))) PPC_WEAK_FUNC(sub_821E681C);
PPC_FUNC_IMPL(__imp__sub_821E681C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6820"))) PPC_WEAK_FUNC(sub_821E6820);
PPC_FUNC_IMPL(__imp__sub_821E6820) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,28928
	ctx.r11.s64 = ctx.r11.s64 + 28928;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// lwz r8,424(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r11,452(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 452);
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E685C;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6880"))) PPC_WEAK_FUNC(sub_821E6880);
PPC_FUNC_IMPL(__imp__sub_821E6880) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e68b0
	if (cr6.eq) goto loc_821E68B0;
	// bl 0x821f09a8
	ctx.lr = 0x821E68A0;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e68c0
	if (cr0.eq) goto loc_821E68C0;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x821e68c4
	goto loc_821E68C4;
loc_821E68B0:
	// bl 0x821f09a8
	ctx.lr = 0x821E68B4;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e68c4
	if (!cr0.eq) goto loc_821E68C4;
loc_821E68C0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_821E68C4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E68D4"))) PPC_WEAK_FUNC(sub_821E68D4);
PPC_FUNC_IMPL(__imp__sub_821E68D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E68D8"))) PPC_WEAK_FUNC(sub_821E68D8);
PPC_FUNC_IMPL(__imp__sub_821E68D8) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,28928
	ctx.r11.s64 = ctx.r11.s64 + 28928;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// lwz r8,424(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r11,456(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 456);
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E6914;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6938"))) PPC_WEAK_FUNC(sub_821E6938);
PPC_FUNC_IMPL(__imp__sub_821E6938) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e6968
	if (cr6.eq) goto loc_821E6968;
	// bl 0x821f09a8
	ctx.lr = 0x821E6958;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e6978
	if (cr0.eq) goto loc_821E6978;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x821e697c
	goto loc_821E697C;
loc_821E6968:
	// bl 0x821f09a8
	ctx.lr = 0x821E696C;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e697c
	if (!cr0.eq) goto loc_821E697C;
loc_821E6978:
	// li r3,2
	ctx.r3.s64 = 2;
loc_821E697C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E698C"))) PPC_WEAK_FUNC(sub_821E698C);
PPC_FUNC_IMPL(__imp__sub_821E698C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6990"))) PPC_WEAK_FUNC(sub_821E6990);
PPC_FUNC_IMPL(__imp__sub_821E6990) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,28928
	ctx.r11.s64 = ctx.r11.s64 + 28928;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 + 12;
	// lwz r8,424(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r11,460(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 460);
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E69CC;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E69EC"))) PPC_WEAK_FUNC(sub_821E69EC);
PPC_FUNC_IMPL(__imp__sub_821E69EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E69F0"))) PPC_WEAK_FUNC(sub_821E69F0);
PPC_FUNC_IMPL(__imp__sub_821E69F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// lwz r11,416(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e6a14
	if (cr6.eq) goto loc_821E6A14;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x821e6a34
	if (!cr6.eq) goto loc_821E6A34;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821E6A14:
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x821e6a3c
	if (cr6.eq) goto loc_821E6A3C;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x821e6a3c
	if (cr6.eq) goto loc_821E6A3C;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x821e6a34
	if (!cr6.eq) goto loc_821E6A34;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_821E6A34:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_821E6A3C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6A44"))) PPC_WEAK_FUNC(sub_821E6A44);
PPC_FUNC_IMPL(__imp__sub_821E6A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6A48"))) PPC_WEAK_FUNC(sub_821E6A48);
PPC_FUNC_IMPL(__imp__sub_821E6A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x821E6A50;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// bl 0x821e57c8
	ctx.lr = 0x821E6A64;
	sub_821E57C8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,7824
	ctx.r10.s64 = ctx.r10.s64 + 7824;
	// li r28,1
	ctx.r28.s64 = 1;
	// stb r30,525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 525, ctx.r30.u8);
	// lfs f31,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r26,2
	ctx.r26.s64 = 2;
	// stfs f31,520(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 520, temp.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// stb r28,524(r31)
	PPC_STORE_U8(ctx.r31.u32 + 524, ctx.r28.u8);
	// stb r30,526(r31)
	PPC_STORE_U8(ctx.r31.u32 + 526, ctx.r30.u8);
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
	// stw r26,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r26.u32);
	// stw r30,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r30.u32);
	// stw r30,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r30.u32);
	// stw r30,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x821E6AB8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6ad8
	if (cr0.eq) goto loc_821E6AD8;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8296
	ctx.r11.s64 = ctx.r11.s64 + 8296;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6adc
	goto loc_821E6ADC;
loc_821E6AD8:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6ADC:
	// addi r29,r31,384
	ctx.r29.s64 = ctx.r31.s64 + 384;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6AEC;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6AF4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6b14
	if (cr0.eq) goto loc_821E6B14;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8312
	ctx.r11.s64 = ctx.r11.s64 + 8312;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6b18
	goto loc_821E6B18;
loc_821E6B14:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6B18:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6B24;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6B2C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6b4c
	if (cr0.eq) goto loc_821E6B4C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8328
	ctx.r11.s64 = ctx.r11.s64 + 8328;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6b50
	goto loc_821E6B50;
loc_821E6B4C:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6B50:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6B5C;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6B64;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6b84
	if (cr0.eq) goto loc_821E6B84;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8344
	ctx.r11.s64 = ctx.r11.s64 + 8344;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6b88
	goto loc_821E6B88;
loc_821E6B84:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6B88:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6B94;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6B9C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6bbc
	if (cr0.eq) goto loc_821E6BBC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8360
	ctx.r11.s64 = ctx.r11.s64 + 8360;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6bc0
	goto loc_821E6BC0;
loc_821E6BBC:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6BC0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6BCC;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6BD4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6bf4
	if (cr0.eq) goto loc_821E6BF4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8376
	ctx.r11.s64 = ctx.r11.s64 + 8376;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6bf8
	goto loc_821E6BF8;
loc_821E6BF4:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6BF8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6C04;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6C0C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6c2c
	if (cr0.eq) goto loc_821E6C2C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8392
	ctx.r11.s64 = ctx.r11.s64 + 8392;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6c30
	goto loc_821E6C30;
loc_821E6C2C:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6C30:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6C3C;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6C44;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6c64
	if (cr0.eq) goto loc_821E6C64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8408
	ctx.r11.s64 = ctx.r11.s64 + 8408;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6c68
	goto loc_821E6C68;
loc_821E6C64:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6C68:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6C74;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E6C7C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e6c9c
	if (cr0.eq) goto loc_821E6C9C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8424
	ctx.r11.s64 = ctx.r11.s64 + 8424;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e6ca0
	goto loc_821E6CA0;
loc_821E6C9C:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_821E6CA0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E6CAC;
	sub_828A3358(ctx, base);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// std r30,448(r31)
	PPC_STORE_U64(ctx.r31.u32 + 448, ctx.r30.u64);
	// li r5,36
	ctx.r5.s64 = 36;
	// std r30,456(r31)
	PPC_STORE_U64(ctx.r31.u32 + 456, ctx.r30.u64);
	// li r4,0
	ctx.r4.s64 = 0;
	// std r30,464(r31)
	PPC_STORE_U64(ctx.r31.u32 + 464, ctx.r30.u64);
	// addi r3,r31,484
	ctx.r3.s64 = ctx.r31.s64 + 484;
	// std r30,472(r31)
	PPC_STORE_U64(ctx.r31.u32 + 472, ctx.r30.u64);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x821E6CD4;
	sub_82A0FBE0(ctx, base);
	// lwz r10,336(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r28,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r28.u8);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r30,72(r10)
	PPC_STORE_U32(ctx.r10.u32 + 72, ctx.r30.u32);
	// lwz r10,52(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// andi. r8,r8,65531
	ctx.r8.u64 = ctx.r8.u64 & 65531;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// sth r8,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// stb r28,57(r9)
	PPC_STORE_U8(ctx.r9.u32 + 57, ctx.r28.u8);
	// lwz r10,336(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r11,276(r10)
	PPC_STORE_U32(ctx.r10.u32 + 276, ctx.r11.u32);
	// stw r28,280(r10)
	PPC_STORE_U32(ctx.r10.u32 + 280, ctx.r28.u32);
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x821e6d28
	if (cr6.gt) goto loc_821E6D28;
	// lfs f13,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// blt cr6,0x821e6d28
	if (cr6.lt) goto loc_821E6D28;
	// stw r30,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r30.u32);
	// b 0x821e6d7c
	goto loc_821E6D7C;
loc_821E6D28:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x821e6d44
	if (cr6.lt) goto loc_821E6D44;
	// lfs f13,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// blt cr6,0x821e6d44
	if (cr6.lt) goto loc_821E6D44;
	// stw r28,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r28.u32);
	// b 0x821e6d7c
	goto loc_821E6D7C;
loc_821E6D44:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x821e6d60
	if (cr6.gt) goto loc_821E6D60;
	// lfs f13,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bgt cr6,0x821e6d60
	if (cr6.gt) goto loc_821E6D60;
	// stw r26,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r26.u32);
	// b 0x821e6d7c
	goto loc_821E6D7C;
loc_821E6D60:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x821e6d7c
	if (cr6.lt) goto loc_821E6D7C;
	// lfs f0,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x821e6d7c
	if (cr6.gt) goto loc_821E6D7C;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r11.u32);
loc_821E6D7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E6D8C"))) PPC_WEAK_FUNC(sub_821E6D8C);
PPC_FUNC_IMPL(__imp__sub_821E6D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6D90"))) PPC_WEAK_FUNC(sub_821E6D90);
PPC_FUNC_IMPL(__imp__sub_821E6D90) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,7824
	ctx.r11.s64 = ctx.r11.s64 + 7824;
	// stw r10,548(r3)
	PPC_STORE_U32(ctx.r3.u32 + 548, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821e5900
	ctx.lr = 0x821E6DC4;
	sub_821E5900(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e6dd4
	if (cr0.eq) goto loc_821E6DD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x821E6DD4;
	sub_82A10550(ctx, base);
loc_821E6DD4:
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

__attribute__((alias("__imp__sub_821E6DF0"))) PPC_WEAK_FUNC(sub_821E6DF0);
PPC_FUNC_IMPL(__imp__sub_821E6DF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e6e40
	if (cr6.eq) goto loc_821E6E40;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x821e6e0c
	if (!cr6.eq) goto loc_821E6E0C;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_821E6E0C:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x821e6e28
	if (!cr6.eq) goto loc_821E6E28;
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x821e6e40
	if (!cr6.eq) goto loc_821E6E40;
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_821E6E28:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x821e6e40
	if (!cr6.eq) goto loc_821E6E40;
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// li r3,5
	ctx.r3.s64 = 5;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_821E6E40:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6E48"))) PPC_WEAK_FUNC(sub_821E6E48);
PPC_FUNC_IMPL(__imp__sub_821E6E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// rlwinm r8,r4,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r1,-48
	ctx.r7.s64 = ctx.r1.s64 + -48;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,-48(r1)
	PPC_STORE_U32(ctx.r1.u32 + -48, ctx.r11.u32);
	// li r6,6
	ctx.r6.s64 = 6;
	// stw r11,-44(r1)
	PPC_STORE_U32(ctx.r1.u32 + -44, ctx.r11.u32);
	// li r31,5
	ctx.r31.s64 = 5;
	// stw r11,-40(r1)
	PPC_STORE_U32(ctx.r1.u32 + -40, ctx.r11.u32);
	// stw r9,-36(r1)
	PPC_STORE_U32(ctx.r1.u32 + -36, ctx.r9.u32);
	// stw r10,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// stw r10,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r10.u32);
	// stw r6,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r6.u32);
	// stw r9,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r9.u32);
	// stw r31,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r31.u32);
	// lwzx r11,r8,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bge cr6,0x821e6ea4
	if (!cr6.lt) goto loc_821E6EA4;
	// addi r11,r4,112
	ctx.r11.s64 = ctx.r4.s64 + 112;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
loc_821E6EA4:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6EAC"))) PPC_WEAK_FUNC(sub_821E6EAC);
PPC_FUNC_IMPL(__imp__sub_821E6EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6EB0"))) PPC_WEAK_FUNC(sub_821E6EB0);
PPC_FUNC_IMPL(__imp__sub_821E6EB0) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x821e6e48
	ctx.lr = 0x821E6ED4;
	sub_821E6E48(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r10,r11,28960
	ctx.r10.s64 = ctx.r11.s64 + 28960;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r9,412(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// lwz r11,448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 448);
	// mulli r9,r9,36
	ctx.r9.s64 = ctx.r9.s64 * 36;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E6EFC;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E6F24"))) PPC_WEAK_FUNC(sub_821E6F24);
PPC_FUNC_IMPL(__imp__sub_821E6F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E6F28"))) PPC_WEAK_FUNC(sub_821E6F28);
PPC_FUNC_IMPL(__imp__sub_821E6F28) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e7010
	if (cr6.eq) goto loc_821E7010;
	// lwz r10,416(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x821e6f5c
	if (!cr6.eq) goto loc_821E6F5C;
	// lwz r10,412(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// b 0x821e6f6c
	goto loc_821E6F6C;
loc_821E6F5C:
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x821e6f9c
	if (!cr6.eq) goto loc_821E6F9C;
	// lwz r10,412(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
loc_821E6F6C:
	// bne cr6,0x821e6f78
	if (!cr6.eq) goto loc_821E6F78;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,526(r11)
	PPC_STORE_U8(ctx.r11.u32 + 526, ctx.r10.u8);
loc_821E6F78:
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x821e6fec
	if (!cr6.eq) goto loc_821E6FEC;
	// lwz r11,536(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 536);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e6fec
	if (cr6.eq) goto loc_821E6FEC;
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x821e7014
	goto loc_821E7014;
loc_821E6F9C:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x821e6fbc
	if (!cr6.eq) goto loc_821E6FBC;
	// lbz r11,526(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 526);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// b 0x821e7014
	goto loc_821E7014;
loc_821E6FBC:
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bne cr6,0x821e6fd0
	if (!cr6.eq) goto loc_821E6FD0;
	// lwz r9,412(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x821e6fe4
	if (cr6.eq) goto loc_821E6FE4;
loc_821E6FD0:
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bne cr6,0x821e6f78
	if (!cr6.eq) goto loc_821E6F78;
	// lwz r11,412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e6f78
	if (!cr6.eq) goto loc_821E6F78;
loc_821E6FE4:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x821e7014
	goto loc_821E7014;
loc_821E6FEC:
	// lwz r11,528(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 528);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x821e7000
	if (cr6.eq) goto loc_821E7000;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x821e7014
	goto loc_821E7014;
loc_821E7000:
	// bl 0x821f09a8
	ctx.lr = 0x821E7004;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,8
	ctx.r3.s64 = 8;
	// bne 0x821e7014
	if (!cr0.eq) goto loc_821E7014;
loc_821E7010:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821E7014:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7024"))) PPC_WEAK_FUNC(sub_821E7024);
PPC_FUNC_IMPL(__imp__sub_821E7024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E7028"))) PPC_WEAK_FUNC(sub_821E7028);
PPC_FUNC_IMPL(__imp__sub_821E7028) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,28960
	ctx.r11.s64 = ctx.r11.s64 + 28960;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// lwz r8,412(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// lwz r11,452(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 452);
	// mulli r10,r8,36
	ctx.r10.s64 = ctx.r8.s64 * 36;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E7064;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7088"))) PPC_WEAK_FUNC(sub_821E7088);
PPC_FUNC_IMPL(__imp__sub_821E7088) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e70b8
	if (cr6.eq) goto loc_821E70B8;
	// bl 0x821f09a8
	ctx.lr = 0x821E70A8;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e70c8
	if (cr0.eq) goto loc_821E70C8;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x821e70cc
	goto loc_821E70CC;
loc_821E70B8:
	// bl 0x821f09a8
	ctx.lr = 0x821E70BC;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e70cc
	if (!cr0.eq) goto loc_821E70CC;
loc_821E70C8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_821E70CC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E70DC"))) PPC_WEAK_FUNC(sub_821E70DC);
PPC_FUNC_IMPL(__imp__sub_821E70DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E70E0"))) PPC_WEAK_FUNC(sub_821E70E0);
PPC_FUNC_IMPL(__imp__sub_821E70E0) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,28960
	ctx.r11.s64 = ctx.r11.s64 + 28960;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// lwz r8,412(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// lwz r11,456(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 456);
	// mulli r10,r8,36
	ctx.r10.s64 = ctx.r8.s64 * 36;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E711C;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7140"))) PPC_WEAK_FUNC(sub_821E7140);
PPC_FUNC_IMPL(__imp__sub_821E7140) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e7170
	if (cr6.eq) goto loc_821E7170;
	// bl 0x821f09a8
	ctx.lr = 0x821E7160;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e7180
	if (cr0.eq) goto loc_821E7180;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x821e7184
	goto loc_821E7184;
loc_821E7170:
	// bl 0x821f09a8
	ctx.lr = 0x821E7174;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e7184
	if (!cr0.eq) goto loc_821E7184;
loc_821E7180:
	// li r3,2
	ctx.r3.s64 = 2;
loc_821E7184:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7194"))) PPC_WEAK_FUNC(sub_821E7194);
PPC_FUNC_IMPL(__imp__sub_821E7194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E7198"))) PPC_WEAK_FUNC(sub_821E7198);
PPC_FUNC_IMPL(__imp__sub_821E7198) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r10,429(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 429);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x821e71f8
	if (!cr0.eq) goto loc_821E71F8;
	// lbz r11,524(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 524);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e71f8
	if (!cr6.eq) goto loc_821E71F8;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,520(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 520, temp.u32);
	// lfs f13,440(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 440);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-7716(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -7716);
	ctx.f0.f64 = double(temp.f32);
	// stfs f13,436(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 436, temp.u32);
	// stfs f0,520(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 520, temp.u32);
	// stb r30,524(r10)
	PPC_STORE_U8(ctx.r10.u32 + 524, ctx.r30.u8);
loc_821E71F8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E7214;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r5,r3,30
	ctx.r5.u64 = ctx.r3.u32 & 0x3;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x821e6e48
	ctx.lr = 0x821E7224;
	sub_821E6E48(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,28960
	ctx.r11.s64 = ctx.r11.s64 + 28960;
	// addi r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 + 12;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r9,412(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mulli r9,r9,36
	ctx.r9.s64 = ctx.r9.s64 * 36;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E7250;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r30,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r30.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7278"))) PPC_WEAK_FUNC(sub_821E7278);
PPC_FUNC_IMPL(__imp__sub_821E7278) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r10,416(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x821e72ac
	if (!cr6.eq) goto loc_821E72AC;
	// lwz r10,412(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// b 0x821e72bc
	goto loc_821E72BC;
loc_821E72AC:
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x821e72c4
	if (!cr6.eq) goto loc_821E72C4;
	// lwz r10,412(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
loc_821E72BC:
	// bne cr6,0x821e72c4
	if (!cr6.eq) goto loc_821E72C4;
	// stb r9,526(r11)
	PPC_STORE_U8(ctx.r11.u32 + 526, ctx.r9.u8);
loc_821E72C4:
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f13,436(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 436);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,440(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 440);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,520(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 520);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x821e72e8
	if (!cr6.lt) goto loc_821E72E8;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_821E72E8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e731c
	if (!cr0.eq) goto loc_821E731C;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E72F8;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e731c
	if (cr0.eq) goto loc_821E731C;
	// lbz r11,346(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 346);
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x821e739c
	goto loc_821E739C;
loc_821E731C:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E7324;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e7398
	if (cr0.eq) goto loc_821E7398;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E7348;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r5,r3,30
	ctx.r5.u64 = ctx.r3.u32 & 0x3;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x821e6e48
	ctx.lr = 0x821E7358;
	sub_821E6E48(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,28960
	ctx.r11.s64 = ctx.r11.s64 + 28960;
	// addi r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 + 12;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r9,412(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// lwz r11,460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mulli r9,r9,36
	ctx.r9.s64 = ctx.r9.s64 * 36;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E7384;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
loc_821E7398:
	// li r3,3
	ctx.r3.s64 = 3;
loc_821E739C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E73B0"))) PPC_WEAK_FUNC(sub_821E73B0);
PPC_FUNC_IMPL(__imp__sub_821E73B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,524(r10)
	PPC_STORE_U8(ctx.r10.u32 + 524, ctx.r11.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stb r11,525(r10)
	PPC_STORE_U8(ctx.r10.u32 + 525, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E73C8"))) PPC_WEAK_FUNC(sub_821E73C8);
PPC_FUNC_IMPL(__imp__sub_821E73C8) {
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
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E73F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r5,r3,31
	ctx.r5.u64 = ctx.r3.u32 & 0x1;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x821e6e48
	ctx.lr = 0x821E7408;
	sub_821E6E48(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,464(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 464);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r4,r11,42
	ctx.r4.s64 = ctx.r11.s64 + 42;
	// bl 0x821e5b20
	ctx.lr = 0x821E7420;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7448"))) PPC_WEAK_FUNC(sub_821E7448);
PPC_FUNC_IMPL(__imp__sub_821E7448) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e7478
	if (cr6.eq) goto loc_821E7478;
	// bl 0x821f09a8
	ctx.lr = 0x821E7468;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e7488
	if (cr0.eq) goto loc_821E7488;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x821e748c
	goto loc_821E748C;
loc_821E7478:
	// bl 0x821f09a8
	ctx.lr = 0x821E747C;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e748c
	if (!cr0.eq) goto loc_821E748C;
loc_821E7488:
	// li r3,4
	ctx.r3.s64 = 4;
loc_821E748C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E749C"))) PPC_WEAK_FUNC(sub_821E749C);
PPC_FUNC_IMPL(__imp__sub_821E749C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E74A0"))) PPC_WEAK_FUNC(sub_821E74A0);
PPC_FUNC_IMPL(__imp__sub_821E74A0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,526(r11)
	PPC_STORE_U8(ctx.r11.u32 + 526, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E74B0"))) PPC_WEAK_FUNC(sub_821E74B0);
PPC_FUNC_IMPL(__imp__sub_821E74B0) {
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
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E74E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r5,r3,31
	ctx.r5.u64 = ctx.r3.u32 & 0x1;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x821e6e48
	ctx.lr = 0x821E74F0;
	sub_821E6E48(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,468(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// bl 0x821e5b20
	ctx.lr = 0x821E7508;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7530"))) PPC_WEAK_FUNC(sub_821E7530);
PPC_FUNC_IMPL(__imp__sub_821E7530) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e7560
	if (cr6.eq) goto loc_821E7560;
	// bl 0x821f09a8
	ctx.lr = 0x821E7550;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e7570
	if (cr0.eq) goto loc_821E7570;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x821e7574
	goto loc_821E7574;
loc_821E7560:
	// bl 0x821f09a8
	ctx.lr = 0x821E7564;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e7574
	if (!cr0.eq) goto loc_821E7574;
loc_821E7570:
	// li r3,5
	ctx.r3.s64 = 5;
loc_821E7574:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7584"))) PPC_WEAK_FUNC(sub_821E7584);
PPC_FUNC_IMPL(__imp__sub_821E7584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E7588"))) PPC_WEAK_FUNC(sub_821E7588);
PPC_FUNC_IMPL(__imp__sub_821E7588) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x821E7590;
	__savegprlr_25(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r9,44
	ctx.r9.s64 = 44;
	// li r8,45
	ctx.r8.s64 = 45;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r10,-32688(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32688);
	// li r7,38
	ctx.r7.s64 = 38;
	// lwz r6,548(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// li r9,46
	ctx.r9.s64 = 46;
	// lwz r4,536(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 536);
	// li r5,47
	ctx.r5.s64 = 47;
	// li r3,48
	ctx.r3.s64 = 48;
	// stw r7,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// li r25,49
	ctx.r25.s64 = 49;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// li r8,36
	ctx.r8.s64 = 36;
	// lwz r31,8(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r28,472(r6)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r6.u32 + 472);
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// stw r5,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r5.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r3,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r3.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// beq cr6,0x821e7710
	if (cr6.eq) goto loc_821E7710;
	// lwz r11,540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 540);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e76d0
	if (cr6.eq) goto loc_821E76D0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E7628;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,100
	ctx.r11.s64 = 100;
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// subf r29,r11,r3
	ctx.r29.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r29,39
	cr6.compare<uint32_t>(ctx.r29.u32, 39, xer);
	// bgt cr6,0x821e7648
	if (cr6.gt) goto loc_821E7648;
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x821e76c0
	goto loc_821E76C0;
loc_821E7648:
	// cmplwi cr6,r29,40
	cr6.compare<uint32_t>(ctx.r29.u32, 40, xer);
	// blt cr6,0x821e76a8
	if (cr6.lt) goto loc_821E76A8;
	// cmplwi cr6,r29,69
	cr6.compare<uint32_t>(ctx.r29.u32, 69, xer);
	// bgt cr6,0x821e76a8
	if (cr6.gt) goto loc_821E76A8;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,532(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 532);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e768c
	if (cr6.eq) goto loc_821E768C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x821e768c
	if (cr6.eq) goto loc_821E768C;
	// lwz r11,544(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 544);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e76a0
	if (cr6.eq) goto loc_821E76A0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e76a0
	if (cr6.eq) goto loc_821E76A0;
loc_821E7684:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x821e76c4
	goto loc_821E76C4;
loc_821E768C:
	// lwz r11,544(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 544);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x821e7684
	if (cr6.eq) goto loc_821E7684;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e7684
	if (cr6.eq) goto loc_821E7684;
loc_821E76A0:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x821e76c4
	goto loc_821E76C4;
loc_821E76A8:
	// cmplwi cr6,r29,70
	cr6.compare<uint32_t>(ctx.r29.u32, 70, xer);
	// blt cr6,0x821e76bc
	if (cr6.lt) goto loc_821E76BC;
	// cmplwi cr6,r29,79
	cr6.compare<uint32_t>(ctx.r29.u32, 79, xer);
	// li r5,2
	ctx.r5.s64 = 2;
	// ble cr6,0x821e76c0
	if (!cr6.gt) goto loc_821E76C0;
loc_821E76BC:
	// li r5,3
	ctx.r5.s64 = 3;
loc_821E76C0:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
loc_821E76C4:
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x821e6e48
	ctx.lr = 0x821E76CC;
	sub_821E6E48(ctx, base);
	// b 0x821e7710
	goto loc_821E7710;
loc_821E76D0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E76E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// subf r29,r11,r3
	ctx.r29.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplw cr6,r28,r29
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r29.u32, xer);
	// beq cr6,0x821e76d0
	if (cr6.eq) goto loc_821E76D0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x821e6e48
	ctx.lr = 0x821E770C;
	sub_821E6E48(ctx, base);
	// li r27,1
	ctx.r27.s64 = 1;
loc_821E7710:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e7730
	if (!cr6.eq) goto loc_821E7730;
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x821e7740
	goto loc_821E7740;
loc_821E7730:
	// lwz r10,472(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_821E7740:
	// bl 0x821e5b20
	ctx.lr = 0x821E7744;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r26,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r26.u8);
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E775C"))) PPC_WEAK_FUNC(sub_821E775C);
PPC_FUNC_IMPL(__imp__sub_821E775C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E7760"))) PPC_WEAK_FUNC(sub_821E7760);
PPC_FUNC_IMPL(__imp__sub_821E7760) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e77d8
	if (cr6.eq) goto loc_821E77D8;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x821e7794
	if (!cr6.eq) goto loc_821E7794;
	// lwz r10,412(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e77a8
	if (cr6.eq) goto loc_821E77A8;
loc_821E7794:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x821e77b0
	if (!cr6.eq) goto loc_821E77B0;
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e77b0
	if (!cr6.eq) goto loc_821E77B0;
loc_821E77A8:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x821e77ec
	goto loc_821E77EC;
loc_821E77B0:
	// lwz r11,528(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 528);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x821e77c4
	if (cr6.eq) goto loc_821E77C4;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x821e77ec
	goto loc_821E77EC;
loc_821E77C4:
	// bl 0x821f09a8
	ctx.lr = 0x821E77C8;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e77e8
	if (cr0.eq) goto loc_821E77E8;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x821e77ec
	goto loc_821E77EC;
loc_821E77D8:
	// bl 0x821f09a8
	ctx.lr = 0x821E77DC;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e77ec
	if (!cr0.eq) goto loc_821E77EC;
loc_821E77E8:
	// li r3,6
	ctx.r3.s64 = 6;
loc_821E77EC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E77FC"))) PPC_WEAK_FUNC(sub_821E77FC);
PPC_FUNC_IMPL(__imp__sub_821E77FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E7800"))) PPC_WEAK_FUNC(sub_821E7800);
PPC_FUNC_IMPL(__imp__sub_821E7800) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,532(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e7838
	if (cr6.eq) goto loc_821E7838;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x821e7838
	if (cr6.eq) goto loc_821E7838;
	// lwz r11,412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// b 0x821e783c
	goto loc_821E783C;
loc_821E7838:
	// lwz r11,412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
loc_821E783C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r5,528(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 528);
	// bl 0x821e6e48
	ctx.lr = 0x821E784C;
	sub_821E6E48(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,28960
	ctx.r11.s64 = ctx.r11.s64 + 28960;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 + 28;
	// lwz r8,412(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// lwz r11,476(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 476);
	// mulli r10,r8,36
	ctx.r10.s64 = ctx.r8.s64 * 36;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821e5b20
	ctx.lr = 0x821E7878;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E78A0"))) PPC_WEAK_FUNC(sub_821E78A0);
PPC_FUNC_IMPL(__imp__sub_821E78A0) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r11,346(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e7924
	if (cr6.eq) goto loc_821E7924;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x821e78e0
	if (!cr6.eq) goto loc_821E78E0;
	// lbz r11,526(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 526);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// b 0x821e7938
	goto loc_821E7938;
loc_821E78E0:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x821e78f4
	if (!cr6.eq) goto loc_821E78F4;
	// lwz r10,412(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x821e7908
	if (cr6.eq) goto loc_821E7908;
loc_821E78F4:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x821e7910
	if (!cr6.eq) goto loc_821E7910;
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e7910
	if (!cr6.eq) goto loc_821E7910;
loc_821E7908:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x821e7938
	goto loc_821E7938;
loc_821E7910:
	// bl 0x821f09a8
	ctx.lr = 0x821E7914;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e7934
	if (cr0.eq) goto loc_821E7934;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x821e7938
	goto loc_821E7938;
loc_821E7924:
	// bl 0x821f09a8
	ctx.lr = 0x821E7928;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x821e7938
	if (!cr0.eq) goto loc_821E7938;
loc_821E7934:
	// li r3,7
	ctx.r3.s64 = 7;
loc_821E7938:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7948"))) PPC_WEAK_FUNC(sub_821E7948);
PPC_FUNC_IMPL(__imp__sub_821E7948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,528(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 528);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,528(r11)
	PPC_STORE_U32(ctx.r11.u32 + 528, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7964"))) PPC_WEAK_FUNC(sub_821E7964);
PPC_FUNC_IMPL(__imp__sub_821E7964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E7968"))) PPC_WEAK_FUNC(sub_821E7968);
PPC_FUNC_IMPL(__imp__sub_821E7968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x821E7970;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821e57c8
	ctx.lr = 0x821E7988;
	sub_821E57C8(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stfs f31,456(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 456, temp.u32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r9,r9,7488
	ctx.r9.s64 = ctx.r9.s64 + 7488;
	// li r28,1
	ctx.r28.s64 = 1;
	// lfs f13,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,928(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 928);
	ctx.f0.f64 = double(temp.f32);
	// stw r29,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r29.u32);
	// fmuls f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// stfs f0,460(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 460, temp.u32);
	// stfs f13,468(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 468, temp.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r29,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r29.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// stw r29,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r29.u32);
	// stb r28,472(r31)
	PPC_STORE_U8(ctx.r31.u32 + 472, ctx.r28.u8);
	// bl 0x821b0158
	ctx.lr = 0x821E79D8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e79f8
	if (cr0.eq) goto loc_821E79F8;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e79fc
	goto loc_821E79FC;
loc_821E79F8:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E79FC:
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7A0C;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7A14;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7a34
	if (cr0.eq) goto loc_821E7A34;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8456
	ctx.r11.s64 = ctx.r11.s64 + 8456;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7a38
	goto loc_821E7A38;
loc_821E7A34:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7A38:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7A44;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7A4C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7a6c
	if (cr0.eq) goto loc_821E7A6C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8472
	ctx.r11.s64 = ctx.r11.s64 + 8472;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7a70
	goto loc_821E7A70;
loc_821E7A6C:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7A70:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7A7C;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7A84;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7aa4
	if (cr0.eq) goto loc_821E7AA4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8488
	ctx.r11.s64 = ctx.r11.s64 + 8488;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7aa8
	goto loc_821E7AA8;
loc_821E7AA4:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7AA8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7AB4;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7ABC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7adc
	if (cr0.eq) goto loc_821E7ADC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8504
	ctx.r11.s64 = ctx.r11.s64 + 8504;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7ae0
	goto loc_821E7AE0;
loc_821E7ADC:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7AE0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7AEC;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7AF4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7b14
	if (cr0.eq) goto loc_821E7B14;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8520
	ctx.r11.s64 = ctx.r11.s64 + 8520;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7b18
	goto loc_821E7B18;
loc_821E7B14:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7B18:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7B24;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7B2C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7b4c
	if (cr0.eq) goto loc_821E7B4C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8536
	ctx.r11.s64 = ctx.r11.s64 + 8536;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7b50
	goto loc_821E7B50;
loc_821E7B4C:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7B50:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7B5C;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7B64;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7b84
	if (cr0.eq) goto loc_821E7B84;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8552
	ctx.r11.s64 = ctx.r11.s64 + 8552;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7b88
	goto loc_821E7B88;
loc_821E7B84:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7B88:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7B94;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7B9C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7bbc
	if (cr0.eq) goto loc_821E7BBC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8568
	ctx.r11.s64 = ctx.r11.s64 + 8568;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7bc0
	goto loc_821E7BC0;
loc_821E7BBC:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7BC0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7BCC;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7BD4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7bf4
	if (cr0.eq) goto loc_821E7BF4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8584
	ctx.r11.s64 = ctx.r11.s64 + 8584;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7bf8
	goto loc_821E7BF8;
loc_821E7BF4:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7BF8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7C04;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7C0C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7c2c
	if (cr0.eq) goto loc_821E7C2C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8600
	ctx.r11.s64 = ctx.r11.s64 + 8600;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7c30
	goto loc_821E7C30;
loc_821E7C2C:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7C30:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7C3C;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7C44;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7c64
	if (cr0.eq) goto loc_821E7C64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8616
	ctx.r11.s64 = ctx.r11.s64 + 8616;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7c68
	goto loc_821E7C68;
loc_821E7C64:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7C68:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7C74;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E7C7C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e7c9c
	if (cr0.eq) goto loc_821E7C9C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8632
	ctx.r11.s64 = ctx.r11.s64 + 8632;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e7ca0
	goto loc_821E7CA0;
loc_821E7C9C:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E7CA0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E7CAC;
	sub_828A3358(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r29,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r29,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r29.u32);
	// lwz r11,52(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// andi. r9,r9,65531
	ctx.r9.u64 = ctx.r9.u64 & 65531;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// stb r28,57(r10)
	PPC_STORE_U8(ctx.r10.u32 + 57, ctx.r28.u8);
	// stb r28,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r28.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E7CE4"))) PPC_WEAK_FUNC(sub_821E7CE4);
PPC_FUNC_IMPL(__imp__sub_821E7CE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E7CE8"))) PPC_WEAK_FUNC(sub_821E7CE8);
PPC_FUNC_IMPL(__imp__sub_821E7CE8) {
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
	ctx.lr = 0x821E7CF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,-32688(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32688);
	// lbz r9,429(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 429);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r29,8(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bne 0x821e7d58
	if (!cr0.eq) goto loc_821E7D58;
loc_821E7D14:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E7D28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lwz r9,448(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 448);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x821e7d14
	if (cr6.eq) goto loc_821E7D14;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bge cr6,0x821e7d60
	if (!cr6.lt) goto loc_821E7D60;
	// stw r11,448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 448, ctx.r11.u32);
	// b 0x821e7d60
	goto loc_821E7D60;
loc_821E7D58:
	// lwz r10,452(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// stw r10,448(r11)
	PPC_STORE_U32(ctx.r11.u32 + 448, ctx.r10.u32);
loc_821E7D60:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821e5b20
	ctx.lr = 0x821E7D7C;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r30,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r30.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E7DAC;
	sub_82A12C20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c1790
	ctx.lr = 0x821E7DB4;
	sub_822C1790(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f1,436(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822c1a18
	ctx.lr = 0x821E7DC8;
	sub_822C1A18(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f0,148(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,156(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r28,336(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lfs f0,136(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stfs f0,152(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E7E08;
	sub_82A12C20(ctx, base);
	// lwz r11,272(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 272);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,272(r28)
	PPC_STORE_U32(ctx.r28.u32 + 272, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,472(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 472);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x821e7e74
	if (!cr6.eq) goto loc_821E7E74;
	// lfs f0,440(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stfs f0,436(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 436, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E7E40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,468(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 468, temp.u32);
	// stb r30,472(r10)
	PPC_STORE_U8(ctx.r10.u32 + 472, ctx.r30.u8);
loc_821E7E74:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E7E7C"))) PPC_WEAK_FUNC(sub_821E7E7C);
PPC_FUNC_IMPL(__imp__sub_821E7E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E7E80"))) PPC_WEAK_FUNC(sub_821E7E80);
PPC_FUNC_IMPL(__imp__sub_821E7E80) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,416(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 416);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x821e7f4c
	if (cr6.eq) goto loc_821E7F4C;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E7EA8;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e7f54
	if (cr0.eq) goto loc_821E7F54;
	// lfs f13,436(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 436);
	ctx.f13.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f0,440(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 440);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,468(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 468);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x821e7ed0
	if (!cr6.lt) goto loc_821E7ED0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_821E7ED0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e7f54
	if (!cr0.eq) goto loc_821E7F54;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,472(r11)
	PPC_STORE_U8(ctx.r11.u32 + 472, ctx.r10.u8);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lbz r11,346(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e7f1c
	if (cr6.eq) goto loc_821E7F1C;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e7f1c
	if (!cr6.eq) goto loc_821E7F1C;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x821e7f58
	goto loc_821E7F58;
loc_821E7F1C:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e7f54
	if (!cr6.eq) goto loc_821E7F54;
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e7f54
	if (!cr0.eq) goto loc_821E7F54;
	// li r3,12
	ctx.r3.s64 = 12;
	// b 0x821e7f58
	goto loc_821E7F58;
loc_821E7F4C:
	// lfs f0,440(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 440);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,436(r5)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 436, temp.u32);
loc_821E7F54:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821E7F58:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E7F68"))) PPC_WEAK_FUNC(sub_821E7F68);
PPC_FUNC_IMPL(__imp__sub_821E7F68) {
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
	ctx.lr = 0x821E7F70;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,-32688(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32688);
	// lbz r9,429(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 429);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r29,8(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bne 0x821e7fd8
	if (!cr0.eq) goto loc_821E7FD8;
loc_821E7F94:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E7FA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lwz r9,448(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 448);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x821e7f94
	if (cr6.eq) goto loc_821E7F94;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bge cr6,0x821e7fe0
	if (!cr6.lt) goto loc_821E7FE0;
	// stw r11,448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 448, ctx.r11.u32);
	// b 0x821e7fe0
	goto loc_821E7FE0;
loc_821E7FD8:
	// lwz r10,452(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// stw r10,448(r11)
	PPC_STORE_U32(ctx.r11.u32 + 448, ctx.r10.u32);
loc_821E7FE0:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821e5b20
	ctx.lr = 0x821E7FFC;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r30,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r30.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E802C;
	sub_82A12C20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c1790
	ctx.lr = 0x821E8034;
	sub_822C1790(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f1,436(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822c1a18
	ctx.lr = 0x821E8048;
	sub_822C1A18(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f0,148(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,156(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r28,336(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lfs f0,136(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stfs f0,152(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E8088;
	sub_82A12C20(ctx, base);
	// lwz r11,272(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 272);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,272(r28)
	PPC_STORE_U32(ctx.r28.u32 + 272, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,472(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 472);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x821e80f4
	if (!cr6.eq) goto loc_821E80F4;
	// lfs f0,440(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stfs f0,436(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 436, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E80C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,11
	ctx.r11.s64 = 11;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 * 11;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r11,r11,125
	ctx.r11.s64 = ctx.r11.s64 + 125;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,468(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 468, temp.u32);
	// stb r30,472(r10)
	PPC_STORE_U8(ctx.r10.u32 + 472, ctx.r30.u8);
loc_821E80F4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E80FC"))) PPC_WEAK_FUNC(sub_821E80FC);
PPC_FUNC_IMPL(__imp__sub_821E80FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E8100"))) PPC_WEAK_FUNC(sub_821E8100);
PPC_FUNC_IMPL(__imp__sub_821E8100) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E811C;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e81bc
	if (cr0.eq) goto loc_821E81BC;
	// lfs f13,436(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 436);
	ctx.f13.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f0,440(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 440);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,468(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 468);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x821e8144
	if (!cr6.lt) goto loc_821E8144;
	// li r11,1
	ctx.r11.s64 = 1;
loc_821E8144:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e81bc
	if (!cr0.eq) goto loc_821E81BC;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,472(r11)
	PPC_STORE_U8(ctx.r11.u32 + 472, ctx.r10.u8);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lbz r11,346(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e8190
	if (cr6.eq) goto loc_821E8190;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x821e8190
	if (!cr6.eq) goto loc_821E8190;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x821e81c0
	goto loc_821E81C0;
loc_821E8190:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e81bc
	if (!cr6.eq) goto loc_821E81BC;
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// li r3,12
	ctx.r3.s64 = 12;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e81c0
	if (cr0.eq) goto loc_821E81C0;
loc_821E81BC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_821E81C0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E81D0"))) PPC_WEAK_FUNC(sub_821E81D0);
PPC_FUNC_IMPL(__imp__sub_821E81D0) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821e5b20
	ctx.lr = 0x821E8204;
	sub_821E5B20(ctx, base);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r10,348(r8)
	PPC_STORE_U32(ctx.r8.u32 + 348, ctx.r10.u32);
	// stb r9,344(r8)
	PPC_STORE_U8(ctx.r8.u32 + 344, ctx.r9.u8);
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E8234;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,464(r10)
	PPC_STORE_U32(ctx.r10.u32 + 464, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8258"))) PPC_WEAK_FUNC(sub_821E8258);
PPC_FUNC_IMPL(__imp__sub_821E8258) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E8278;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e82f0
	if (cr0.eq) goto loc_821E82F0;
	// lwz r11,336(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E8298;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e82d4
	if (cr6.eq) goto loc_821E82D4;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e82cc
	if (!cr6.eq) goto loc_821E82CC;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x821e82f4
	goto loc_821E82F4;
loc_821E82CC:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e82f0
	if (!cr6.eq) goto loc_821E82F0;
loc_821E82D4:
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e82f4
	if (cr0.eq) goto loc_821E82F4;
loc_821E82F0:
	// li r3,2
	ctx.r3.s64 = 2;
loc_821E82F4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8308"))) PPC_WEAK_FUNC(sub_821E8308);
PPC_FUNC_IMPL(__imp__sub_821E8308) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821e5b20
	ctx.lr = 0x821E8338;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E835C"))) PPC_WEAK_FUNC(sub_821E835C);
PPC_FUNC_IMPL(__imp__sub_821E835C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E8360"))) PPC_WEAK_FUNC(sub_821E8360);
PPC_FUNC_IMPL(__imp__sub_821E8360) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E8384;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e844c
	if (cr0.eq) goto loc_821E844C;
	// lwz r31,336(r5)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x821E83A0;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E83B4;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e841c
	if (cr6.eq) goto loc_821E841C;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e8414
	if (!cr6.eq) goto loc_821E8414;
	// lwz r10,464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lfs f0,460(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x821e844c
	if (cr6.lt) goto loc_821E844C;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x821e8450
	goto loc_821E8450;
loc_821E8414:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e844c
	if (!cr6.eq) goto loc_821E844C;
loc_821E841C:
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e844c
	if (!cr0.eq) goto loc_821E844C;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f13,152(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// li r3,2
	ctx.r3.s64 = 2;
	// lfs f0,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x821e8450
	if (!cr6.gt) goto loc_821E8450;
loc_821E844C:
	// li r3,3
	ctx.r3.s64 = 3;
loc_821E8450:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8468"))) PPC_WEAK_FUNC(sub_821E8468);
PPC_FUNC_IMPL(__imp__sub_821E8468) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821e5b20
	ctx.lr = 0x821E8498;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E84BC"))) PPC_WEAK_FUNC(sub_821E84BC);
PPC_FUNC_IMPL(__imp__sub_821E84BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E84C0"))) PPC_WEAK_FUNC(sub_821E84C0);
PPC_FUNC_IMPL(__imp__sub_821E84C0) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E84E0;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8558
	if (cr0.eq) goto loc_821E8558;
	// lwz r11,336(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E8500;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e853c
	if (cr6.eq) goto loc_821E853C;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e8534
	if (!cr6.eq) goto loc_821E8534;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x821e855c
	goto loc_821E855C;
loc_821E8534:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e8558
	if (!cr6.eq) goto loc_821E8558;
loc_821E853C:
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// li r3,3
	ctx.r3.s64 = 3;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e855c
	if (cr0.eq) goto loc_821E855C;
loc_821E8558:
	// li r3,4
	ctx.r3.s64 = 4;
loc_821E855C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8570"))) PPC_WEAK_FUNC(sub_821E8570);
PPC_FUNC_IMPL(__imp__sub_821E8570) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821e5b20
	ctx.lr = 0x821E85A0;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E85C4"))) PPC_WEAK_FUNC(sub_821E85C4);
PPC_FUNC_IMPL(__imp__sub_821E85C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E85C8"))) PPC_WEAK_FUNC(sub_821E85C8);
PPC_FUNC_IMPL(__imp__sub_821E85C8) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E85EC;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e86b0
	if (cr0.eq) goto loc_821E86B0;
	// lwz r31,336(r5)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x821E8608;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E861C;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e8668
	if (cr6.eq) goto loc_821E8668;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e8660
	if (!cr6.eq) goto loc_821E8660;
	// lfs f0,456(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x821e86b0
	if (cr6.lt) goto loc_821E86B0;
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x821e86b4
	goto loc_821E86B4;
loc_821E8660:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e86b0
	if (!cr6.eq) goto loc_821E86B0;
loc_821E8668:
	// lwz r10,336(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lhz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// rlwinm r10,r10,20,12,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821e86b0
	if (!cr0.eq) goto loc_821E86B0;
	// lwz r10,464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lfs f0,460(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// li r3,4
	ctx.r3.s64 = 4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x821e86b4
	if (cr6.lt) goto loc_821E86B4;
loc_821E86B0:
	// li r3,5
	ctx.r3.s64 = 5;
loc_821E86B4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E86CC"))) PPC_WEAK_FUNC(sub_821E86CC);
PPC_FUNC_IMPL(__imp__sub_821E86CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E86D0"))) PPC_WEAK_FUNC(sub_821E86D0);
PPC_FUNC_IMPL(__imp__sub_821E86D0) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821e5b20
	ctx.lr = 0x821E8700;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8724"))) PPC_WEAK_FUNC(sub_821E8724);
PPC_FUNC_IMPL(__imp__sub_821E8724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E8728"))) PPC_WEAK_FUNC(sub_821E8728);
PPC_FUNC_IMPL(__imp__sub_821E8728) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E8748;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e87c0
	if (cr0.eq) goto loc_821E87C0;
	// lwz r11,336(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E8768;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e87a4
	if (cr6.eq) goto loc_821E87A4;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e879c
	if (!cr6.eq) goto loc_821E879C;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x821e87c4
	goto loc_821E87C4;
loc_821E879C:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e87c0
	if (!cr6.eq) goto loc_821E87C0;
loc_821E87A4:
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e87c4
	if (cr0.eq) goto loc_821E87C4;
loc_821E87C0:
	// li r3,6
	ctx.r3.s64 = 6;
loc_821E87C4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E87D8"))) PPC_WEAK_FUNC(sub_821E87D8);
PPC_FUNC_IMPL(__imp__sub_821E87D8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,429(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 429);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x821e8850
	if (!cr0.eq) goto loc_821E8850;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_821E880C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E8820;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// lwz r9,448(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 448);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x821e880c
	if (cr6.eq) goto loc_821E880C;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bge cr6,0x821e8858
	if (!cr6.lt) goto loc_821E8858;
	// stw r11,448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 448, ctx.r11.u32);
	// b 0x821e8858
	goto loc_821E8858;
loc_821E8850:
	// lwz r10,452(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// stw r10,448(r11)
	PPC_STORE_U32(ctx.r11.u32 + 448, ctx.r10.u32);
loc_821E8858:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f1,436(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822c1a18
	ctx.lr = 0x821E886C;
	sub_822C1A18(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r30,336(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lfs f0,136(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lfs f13,140(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// stfs f13,140(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x82a12c20
	ctx.lr = 0x821E88A8;
	sub_82A12C20(ctx, base);
	// lwz r10,272(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 272);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// stw r10,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r10.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821e5b20
	ctx.lr = 0x821E88D0;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r9,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_821E88FC"))) PPC_WEAK_FUNC(sub_821E88FC);
PPC_FUNC_IMPL(__imp__sub_821E88FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E8900"))) PPC_WEAK_FUNC(sub_821E8900);
PPC_FUNC_IMPL(__imp__sub_821E8900) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E8918;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8974
	if (cr0.eq) goto loc_821E8974;
	// lbz r11,346(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 346);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x821e8958
	if (cr6.eq) goto loc_821E8958;
	// lwz r10,336(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lhz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// rlwinm r10,r10,20,12,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x821e8950
	if (!cr6.eq) goto loc_821E8950;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x821e8978
	goto loc_821E8978;
loc_821E8950:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x821e8974
	if (!cr6.eq) goto loc_821E8974;
loc_821E8958:
	// lwz r11,336(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// li r3,6
	ctx.r3.s64 = 6;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8978
	if (cr0.eq) goto loc_821E8978;
loc_821E8974:
	// li r3,7
	ctx.r3.s64 = 7;
loc_821E8978:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8988"))) PPC_WEAK_FUNC(sub_821E8988);
PPC_FUNC_IMPL(__imp__sub_821E8988) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// bl 0x821e5b20
	ctx.lr = 0x821E89C0;
	sub_821E5B20(ctx, base);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r10,348(r8)
	PPC_STORE_U32(ctx.r8.u32 + 348, ctx.r10.u32);
	// stb r9,344(r8)
	PPC_STORE_U8(ctx.r8.u32 + 344, ctx.r9.u8);
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E89F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,464(r10)
	PPC_STORE_U32(ctx.r10.u32 + 464, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8A14"))) PPC_WEAK_FUNC(sub_821E8A14);
PPC_FUNC_IMPL(__imp__sub_821E8A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E8A18"))) PPC_WEAK_FUNC(sub_821E8A18);
PPC_FUNC_IMPL(__imp__sub_821E8A18) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E8A38;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8ab0
	if (cr0.eq) goto loc_821E8AB0;
	// lwz r11,336(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E8A58;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e8a94
	if (cr6.eq) goto loc_821E8A94;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e8a8c
	if (!cr6.eq) goto loc_821E8A8C;
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x821e8ab4
	goto loc_821E8AB4;
loc_821E8A8C:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e8ab0
	if (!cr6.eq) goto loc_821E8AB0;
loc_821E8A94:
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// li r3,7
	ctx.r3.s64 = 7;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8ab4
	if (cr0.eq) goto loc_821E8AB4;
loc_821E8AB0:
	// li r3,8
	ctx.r3.s64 = 8;
loc_821E8AB4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8AC8"))) PPC_WEAK_FUNC(sub_821E8AC8);
PPC_FUNC_IMPL(__imp__sub_821E8AC8) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E8AEC;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8bb8
	if (cr0.eq) goto loc_821E8BB8;
	// lwz r31,336(r5)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x821E8B08;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E8B1C;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e8b8c
	if (cr6.eq) goto loc_821E8B8C;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e8b84
	if (!cr6.eq) goto loc_821E8B84;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lfs f0,152(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lfs f13,460(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,456(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	ctx.f12.f64 = double(temp.f32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fnmsubs f13,f11,f13,f12
	ctx.f13.f64 = double(float(-(ctx.f11.f64 * ctx.f13.f64 - ctx.f12.f64)));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x821e8bb8
	if (cr6.gt) goto loc_821E8BB8;
	// li r3,10
	ctx.r3.s64 = 10;
	// b 0x821e8bbc
	goto loc_821E8BBC;
loc_821E8B84:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e8bb8
	if (!cr6.eq) goto loc_821E8BB8;
loc_821E8B8C:
	// lwz r10,336(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lhz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// rlwinm r10,r10,20,12,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x821e8bb8
	if (!cr0.eq) goto loc_821E8BB8;
	// lfs f0,456(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	ctx.f0.f64 = double(temp.f32);
	// li r3,8
	ctx.r3.s64 = 8;
	// lfs f13,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x821e8bbc
	if (!cr6.lt) goto loc_821E8BBC;
loc_821E8BB8:
	// li r3,9
	ctx.r3.s64 = 9;
loc_821E8BBC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8BD4"))) PPC_WEAK_FUNC(sub_821E8BD4);
PPC_FUNC_IMPL(__imp__sub_821E8BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E8BD8"))) PPC_WEAK_FUNC(sub_821E8BD8);
PPC_FUNC_IMPL(__imp__sub_821E8BD8) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E8BF8;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8c70
	if (cr0.eq) goto loc_821E8C70;
	// lwz r11,336(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E8C18;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e8c54
	if (cr6.eq) goto loc_821E8C54;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e8c4c
	if (!cr6.eq) goto loc_821E8C4C;
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x821e8c74
	goto loc_821E8C74;
loc_821E8C4C:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e8c70
	if (!cr6.eq) goto loc_821E8C70;
loc_821E8C54:
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// li r3,9
	ctx.r3.s64 = 9;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8c74
	if (cr0.eq) goto loc_821E8C74;
loc_821E8C70:
	// li r3,10
	ctx.r3.s64 = 10;
loc_821E8C74:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8C88"))) PPC_WEAK_FUNC(sub_821E8C88);
PPC_FUNC_IMPL(__imp__sub_821E8C88) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E8CAC;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8d7c
	if (cr0.eq) goto loc_821E8D7C;
	// lwz r31,336(r5)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x821E8CC8;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x821E8CDC;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e8d2c
	if (cr6.eq) goto loc_821E8D2C;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e8d24
	if (!cr6.eq) goto loc_821E8D24;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f13,152(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x821e8d7c
	if (cr6.gt) goto loc_821E8D7C;
	// li r3,12
	ctx.r3.s64 = 12;
	// b 0x821e8d80
	goto loc_821E8D80;
loc_821E8D24:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e8d7c
	if (!cr6.eq) goto loc_821E8D7C;
loc_821E8D2C:
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x821e8d7c
	if (!cr0.eq) goto loc_821E8D7C;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f0,152(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// li r3,10
	ctx.r3.s64 = 10;
	// lwz r10,464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lfs f13,460(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,456(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	ctx.f12.f64 = double(temp.f32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fnmsubs f13,f11,f13,f12
	ctx.f13.f64 = double(float(-(ctx.f11.f64 * ctx.f13.f64 - ctx.f12.f64)));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x821e8d80
	if (!cr6.lt) goto loc_821E8D80;
loc_821E8D7C:
	// li r3,11
	ctx.r3.s64 = 11;
loc_821E8D80:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8D98"))) PPC_WEAK_FUNC(sub_821E8D98);
PPC_FUNC_IMPL(__imp__sub_821E8D98) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r11,r11,29032
	ctx.r11.s64 = ctx.r11.s64 + 29032;
	// lwz r10,448(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// bl 0x821e5b20
	ctx.lr = 0x821E8DCC;
	sub_821E5B20(ctx, base);
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r11.u32);
	// stb r10,344(r9)
	PPC_STORE_U8(ctx.r9.u32 + 344, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8DF0"))) PPC_WEAK_FUNC(sub_821E8DF0);
PPC_FUNC_IMPL(__imp__sub_821E8DF0) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x821f09a8
	ctx.lr = 0x821E8E10;
	sub_821F09A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8e88
	if (cr0.eq) goto loc_821E8E88;
	// lwz r11,336(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 336);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x821E8E30;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e8e6c
	if (cr6.eq) goto loc_821E8E6C;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x821e8e64
	if (!cr6.eq) goto loc_821E8E64;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821e8e8c
	goto loc_821E8E8C;
loc_821E8E64:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x821e8e88
	if (!cr6.eq) goto loc_821E8E88;
loc_821E8E6C:
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// li r3,11
	ctx.r3.s64 = 11;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rlwinm r11,r11,20,12,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x821e8e8c
	if (cr0.eq) goto loc_821E8E8C;
loc_821E8E88:
	// li r3,12
	ctx.r3.s64 = 12;
loc_821E8E8C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8EA0"))) PPC_WEAK_FUNC(sub_821E8EA0);
PPC_FUNC_IMPL(__imp__sub_821E8EA0) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// addi r4,r11,62
	ctx.r4.s64 = ctx.r11.s64 + 62;
	// bl 0x821e5b20
	ctx.lr = 0x821E8EC0;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E8EE0"))) PPC_WEAK_FUNC(sub_821E8EE0);
PPC_FUNC_IMPL(__imp__sub_821E8EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x821E8EE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821e57c8
	ctx.lr = 0x821E8EF8;
	sub_821E57C8(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r11,r11,7936
	ctx.r11.s64 = ctx.r11.s64 + 7936;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x821E8F0C;
	sub_821B0158(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e8f30
	if (cr0.eq) goto loc_821E8F30;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8664
	ctx.r11.s64 = ctx.r11.s64 + 8664;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e8f34
	goto loc_821E8F34;
loc_821E8F30:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E8F34:
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E8F44;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E8F4C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e8f6c
	if (cr0.eq) goto loc_821E8F6C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8680
	ctx.r11.s64 = ctx.r11.s64 + 8680;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e8f70
	goto loc_821E8F70;
loc_821E8F6C:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E8F70:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E8F7C;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E8F84;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e8fa4
	if (cr0.eq) goto loc_821E8FA4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8696
	ctx.r11.s64 = ctx.r11.s64 + 8696;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e8fa8
	goto loc_821E8FA8;
loc_821E8FA4:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E8FA8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E8FB4;
	sub_828A3358(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x821E8FBC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x821e8fdc
	if (cr0.eq) goto loc_821E8FDC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,8712
	ctx.r11.s64 = ctx.r11.s64 + 8712;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x821e8fe0
	goto loc_821E8FE0;
loc_821E8FDC:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_821E8FE0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828a3358
	ctx.lr = 0x821E8FEC;
	sub_828A3358(ctx, base);
	// stw r29,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r29.u32);
	// std r29,448(r31)
	PPC_STORE_U64(ctx.r31.u32 + 448, ctx.r29.u64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r29,456(r31)
	PPC_STORE_U64(ctx.r31.u32 + 456, ctx.r29.u64);
	// std r29,464(r31)
	PPC_STORE_U64(ctx.r31.u32 + 464, ctx.r29.u64);
	// std r29,472(r31)
	PPC_STORE_U64(ctx.r31.u32 + 472, ctx.r29.u64);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821E900C"))) PPC_WEAK_FUNC(sub_821E900C);
PPC_FUNC_IMPL(__imp__sub_821E900C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E9010"))) PPC_WEAK_FUNC(sub_821E9010);
PPC_FUNC_IMPL(__imp__sub_821E9010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x821e9028
	if (cr6.eq) goto loc_821E9028;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_821E9028:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E9030"))) PPC_WEAK_FUNC(sub_821E9030);
PPC_FUNC_IMPL(__imp__sub_821E9030) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stw r10,448(r11)
	PPC_STORE_U32(ctx.r11.u32 + 448, ctx.r10.u32);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,448(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// addi r4,r11,58
	ctx.r4.s64 = ctx.r11.s64 + 58;
	// bl 0x821e5b20
	ctx.lr = 0x821E905C;
	sub_821E5B20(ctx, base);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,348(r10)
	PPC_STORE_U32(ctx.r10.u32 + 348, ctx.r11.u32);
	// stb r11,344(r10)
	PPC_STORE_U8(ctx.r10.u32 + 344, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821E907C"))) PPC_WEAK_FUNC(sub_821E907C);
PPC_FUNC_IMPL(__imp__sub_821E907C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821E9080"))) PPC_WEAK_FUNC(sub_821E9080);
PPC_FUNC_IMPL(__imp__sub_821E9080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r10,346(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 346);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x821e90bc
	if (cr6.eq) goto loc_821E90BC;
	// lwz r11,416(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x821e90b4
	if (cr6.eq) goto loc_821E90B4;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x821e90b4
	if (cr6.eq) goto loc_821E90B4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x821e90bc
	if (!cr6.eq) goto loc_821E90BC;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_821E90B4:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_821E90BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

