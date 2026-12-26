
/* ==== FUN_004e9af0 @ 004e9af0 ==== 
 * signature: undefined4 __stdcall FUN_004e9af0(undefined4 * param_1, short * param_2)
 * body: 004e9af0-004e9b8f
 */

undefined4 FUN_004e9af0(undefined4 *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 extraout_var_00;
  undefined3 extraout_var;
  undefined4 uVar10;
  uint uVar9;
  
  sVar1 = *param_2;
  sVar2 = param_2[2];
  sVar3 = param_2[6];
  sVar4 = param_2[4];
  iVar7 = FUN_004011d0(*param_1);
  uVar9 = 0;
  if (iVar7 != 0) {
    iVar8 = FUN_004010c0(*param_1);
    uVar6 = FUN_0040ec10((short)*(char *)(iVar8 + 0xe));
    uVar9 = CONCAT22(extraout_var_00,uVar6);
    if ((char)uVar6 != '\0') {
      bVar5 = FUN_0041ebe0(*param_1);
      uVar9 = CONCAT31(extraout_var,bVar5);
      if (bVar5) {
        *(short *)(iVar7 + 0x2c) = (*(short *)(iVar7 + 0x28) - sVar2) + sVar3;
        *(short *)(iVar7 + 0x2e) = sVar4 - sVar1;
        FUN_00443200(*param_1,'\0');
        uVar10 = FUN_004e8f40(*param_1,4);
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
    }
  }
  return uVar9 & 0xffffff00;
}


