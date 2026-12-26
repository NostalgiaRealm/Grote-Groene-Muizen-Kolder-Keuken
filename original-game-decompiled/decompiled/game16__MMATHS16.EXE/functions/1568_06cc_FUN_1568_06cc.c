
/* ==== FUN_1568_06cc @ 1568:06cc ==== 
 * signature: undefined __stdcall16far FUN_1568_06cc(void)
 * body: 1568:06cc-1568:0736
 */

undefined2 __stdcall16far FUN_1568_06cc(byte *param_1)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  iVar4 = (int)DAT_1610_29f8;
  uVar1 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (param_1 == (byte *)0x0) {
    FUN_1600_3604(*(undefined2 *)(iVar4 + 0x16f4),*(undefined2 *)(iVar4 + 0x16f4));
    uVar2 = extraout_AH_00;
  }
  else {
    uVar1 = FUN_1600_3370(*(undefined2 *)(iVar4 + 0x16f4));
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    if (*param_1 == 0xff) {
      uVar3 = 0xffff;
      pbVar5 = (byte *)param_1;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar5 != 0);
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)*param_1;
    }
    FUN_1600_3524(uVar3,(byte *)param_1 + 1,uVar6,uVar1);
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,1);
}


