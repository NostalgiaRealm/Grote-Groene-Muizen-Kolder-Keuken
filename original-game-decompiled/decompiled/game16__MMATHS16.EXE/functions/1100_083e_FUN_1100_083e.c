
/* ==== FUN_1100_083e @ 1100:083e ==== 
 * signature: undefined __stdcall16far FUN_1100_083e(void)
 * body: 1100:083e-1100:0892;1100:0894-1100:09f5
 */

void __stdcall16far
FUN_1100_083e(undefined2 param_1,char param_2,char param_3,undefined1 param_4,undefined2 param_5,
             int param_6,int param_7,undefined1 param_8)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined1 local_46 [32];
  undefined1 local_26 [34];
  undefined2 local_4;
  
  DAT_1610_2e42 = param_8;
  FUN_12d8_106c(param_6,param_7,0x913c,0x1608);
  cVar1 = FUN_12d8_202c(local_46,unaff_SS,local_26,unaff_SS);
  local_4 = CONCAT11(cVar1,(undefined1)local_4);
  *(undefined1 *)0x9147 = param_4;
  if (cVar1 == '\0') {
    DAT_1610_2d6a = 0x46;
    return;
  }
  if (param_3 == '\0') {
    DAT_1608_913c = '\0';
  }
  if (param_2 == '\0') {
    *(undefined1 *)0x9173 = 1;
  }
  if ((param_7 != 0 || param_6 != 0) && ((*(byte *)(param_6 + 7) & 0xc0) != 0xc0)) {
    DAT_1608_913c = '\0';
  }
  iVar2 = FUN_12d8_23c6((undefined2 *)&DAT_1610_2da2,0x1610);
  DAT_1610_2e0a = iVar2 == 0;
  FUN_1600_61b2();
  FUN_1600_5280();
  FUN_1600_61ba();
  if (DAT_1608_913c != '\0') {
    FUN_1600_61b8();
    FUN_1600_543c();
  }
  FUN_1600_32bc();
  FUN_1600_32be();
  FUN_13e0_079e();
  FUN_1600_3854();
  FUN_1600_527e();
  FUN_1600_61b6();
  FUN_1600_61b0();
  FUN_1600_61b4();
  FUN_1100_0794();
  lVar5 = FUN_12b0_02b2(0x13d4,0x1610,0x434f4445);
  local_4 = (undefined2)((ulong)lVar5 >> 0x10);
  uVar4 = 0;
  if (lVar5 != 0) {
    FUN_10f8_02de(lVar5);
    uVar4 = extraout_DX;
  }
  piVar3 = (int *)FUN_12b8_0276();
  DAT_1610_2a60 = *(undefined4 *)(*piVar3 + 2);
  DAT_1610_2a64 = *(undefined4 *)(*piVar3 + 6);
  if (0 < (int)DAT_1610_2a60) {
    iVar2 = FUN_1320_0e64();
    DAT_1610_2a60 = CONCAT22(DAT_1610_2a60._2_2_,(int)DAT_1610_2a60 - iVar2);
  }
  FUN_1068_016e(0x40004,(undefined4 *)&DAT_1610_2a60,0x1610);
  uVar4 = extraout_DX_00;
  DAT_1610_2b4c._0_2_ = FUN_1010_0410();
  DAT_1610_2b48 = 0;
  DAT_1610_2b4c._2_2_ = uVar4;
  DAT_1610_2b58 = (undefined2)DAT_1610_2b4c;
  DAT_1610_2b5a = uVar4;
  DAT_1610_2be0._0_2_ = (undefined2)DAT_1610_2b4c;
  DAT_1610_2be0._2_2_ = uVar4;
  *(undefined1 *)((int)DAT_1610_29f8 + 0x16ec) = 0;
  *(undefined2 *)((int)DAT_1610_29f8 + 0x16e6) = 0;
  uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar2 = (int)DAT_1610_29f8;
  *(undefined4 *)(iVar2 + 0x16de) = DAT_1610_2a60;
  *(undefined4 *)(iVar2 + 0x16e2) = DAT_1610_2a64;
  iVar2 = (int)DAT_1610_29f8;
  *(undefined2 *)((int)DAT_1610_29f8 + 0x16dc) = 0;
  *(undefined2 *)(iVar2 + 0x16da) = 0;
  FUN_1260_0260();
  return;
}


