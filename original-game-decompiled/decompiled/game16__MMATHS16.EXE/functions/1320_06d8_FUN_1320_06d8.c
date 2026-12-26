
/* ==== FUN_1320_06d8 @ 1320:06d8 ==== 
 * signature: undefined __stdcall16far FUN_1320_06d8(void)
 * body: 1320:06d8-1320:07a4
 */

int __stdcall16far FUN_1320_06d8(byte param_1,int param_2,long param_3)

{
  byte *pbVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined2 uVar5;
  bool bVar6;
  uint local_4;
  
  uVar4 = 0;
  local_4 = 0;
  if (DAT_1610_054a != 0) {
    uVar5 = (undefined2)((ulong)DAT_1610_0546 >> 0x10);
    piVar3 = (int *)DAT_1610_0546;
    do {
      if ((*piVar3 == param_2) && (*(long *)(piVar3 + 1) == param_3)) {
        pbVar1 = (byte *)((int *)DAT_1610_0546 + uVar4 * 4 + 3);
        *pbVar1 = *pbVar1 | param_1;
        goto LAB_1320_079e;
      }
      piVar3 = piVar3 + 4;
      uVar4 = uVar4 + 1;
      local_4 = uVar4;
    } while (uVar4 < DAT_1610_054a);
  }
  DAT_1610_054a = DAT_1610_054a + 1;
  if (DAT_1610_0542 == (undefined4 *)0x0) {
    DAT_1610_0542 = (undefined4 *)FUN_1130_05c4(8);
    bVar6 = DAT_1610_0542 == (undefined4 *)0x0;
  }
  else {
    cVar2 = FUN_10c0_0324(DAT_1610_054a * 8,0,DAT_1610_0542);
    bVar6 = cVar2 == '\0';
  }
  if (bVar6) {
    DAT_1610_054a = DAT_1610_054a - 1;
    return -1;
  }
  DAT_1610_0546 = (int *)*DAT_1610_0542;
  ((int *)DAT_1610_0546)[local_4 * 4] = param_2;
  *(long *)((int *)DAT_1610_0546 + local_4 * 4 + 1) = param_3;
  *(byte *)((int *)DAT_1610_0546 + local_4 * 4 + 3) = param_1;
  uVar4 = local_4;
LAB_1320_079e:
  return uVar4 + 1;
}


