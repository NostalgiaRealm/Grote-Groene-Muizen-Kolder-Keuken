
/* ==== FUN_1490_0e10 @ 1490:0e10 ==== 
 * signature: undefined __stdcall16far FUN_1490_0e10(void)
 * body: 1490:0e10-1490:0e52;1490:0e54-1490:101c
 */

void __stdcall16far
FUN_1490_0e10(char param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined2 *param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_DH;
  undefined1 extraout_DH_00;
  undefined1 extraout_DH_01;
  undefined1 uVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_1a;
  undefined4 local_16 [3];
  undefined2 local_a;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_6;
  
  FUN_1120_0e94(0x50,param_5);
  puVar7 = (undefined2 *)param_5;
  uVar8 = (undefined2)((ulong)param_5 >> 0x10);
  if (param_1 == '\0') {
    *(undefined1 *)(puVar7 + 8) = 1;
    uVar6 = extraout_DH;
  }
  else {
    local_16[0] = param_3;
    local_7 = *(undefined1 *)((int)param_4 + 0x13);
    FUN_1490_361c(local_16,unaff_SS,*(undefined4 *)((int)param_4 + 6),
                  *(undefined4 *)((int)param_4 + 2));
    uVar6 = extraout_DH_00;
  }
  *param_5 = 0x50;
  puVar7[0x12] = 0x4c1;
  puVar7[1] = (-(uint)(param_2 == '\0') & 0xee85) + 0x163c;
  if (param_1 != '\0') {
    puVar5 = (undefined4 *)(puVar7 + 2);
    iVar2 = *(int *)0x9152;
    uVar3 = *(undefined2 *)0x9154;
    *puVar5 = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(iVar2 + 0x14);
    FUN_1010_0546(&local_6,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    FUN_11b8_1210(puVar5,uVar8);
    local_1a = (undefined2 *)CONCAT22(uVar8,puVar7 + 4);
    FUN_11b8_1210(puVar7 + 4,uVar8);
    FUN_1010_0592(local_6);
    FUN_10d0_0120(puVar5,uVar8);
    FUN_10d0_0120(local_1a);
    uVar6 = extraout_DH_01;
  }
  puVar7[6] = *(undefined2 *)((int)param_4 + 4);
  puVar7[7] = *(undefined2 *)((int)param_4 + 8);
  if (param_1 != '\0') {
    puVar7[0x1b] = *(undefined2 *)((int)DAT_1610_29f8 + 0x16f6);
    puVar7[0xd] = *(undefined2 *)((int)DAT_1610_29f0 + 0x3a4);
    *(undefined4 *)(puVar7 + 10) = 1;
    *(undefined1 *)(puVar7 + 0xc) = 0;
    if (*(char *)0x913c == '\0') {
      puVar7[0xe] = 1;
    }
    else {
      uVar4 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
      puVar7[0xe] = *(undefined2 *)((int)uVar4 + 0x20);
    }
    *(undefined1 *)((int)puVar7 + 0x1f) = local_8;
    puVar7[0x13] = local_a;
    puVar1 = puVar7 + 0x14;
    FUN_14b0_046a(CONCAT11(uVar6,*(undefined1 *)((int)DAT_1610_29f0 + 0x48)),9,puVar1,uVar8);
    FUN_14b0_046a(CONCAT11(extraout_AH,*(undefined1 *)((int)DAT_1610_29f0 + 0x49)),10,puVar1,uVar8);
    FUN_14b0_046a(CONCAT11(extraout_AH_00,*(undefined1 *)((int)DAT_1610_29f0 + 0x45)),6,puVar1,uVar8
                 );
    FUN_14b0_046a(CONCAT11(extraout_AH_01,*(undefined1 *)((int)DAT_1610_29f0 + 0x47)),7,puVar1,uVar8
                 );
    FUN_14b0_046a(CONCAT11(extraout_AH_02,*(undefined1 *)((int)DAT_1610_29f0 + 0x47)),8,puVar1,uVar8
                 );
    FUN_14b0_046a(CONCAT11(extraout_AH_03,*(undefined1 *)((int)DAT_1610_29f0 + 0x46)),5,puVar1,uVar8
                 );
  }
  puVar7[0x1c] = 2;
  FUN_1490_0b9e(param_4,puVar7,uVar8);
  return;
}


