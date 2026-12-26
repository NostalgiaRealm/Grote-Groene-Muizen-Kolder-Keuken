
/* ==== FUN_10d8_013c @ 10d8:013c ==== 
 * signature: undefined __stdcall16far FUN_10d8_013c(void)
 * body: 10d8:013c-10d8:01dc;10d8:01de-10d8:023e
 */

undefined4 __stdcall16far FUN_10d8_013c(int *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  if (0 < *param_1) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((*param_1 <= *(int *)(iVar2 + 8)) && (0 < param_1[1])) &&
       (param_1[1] <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar2 + *param_1 * 0x18 + 8) * 0x166 + 0xe))) {
      uVar4 = FUN_1010_0122((int)*(undefined4 *)param_1,(int)((ulong)*(undefined4 *)param_1 >> 0x10)
                           );
      uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
      iVar2 = (int)uVar4;
      uVar4 = FUN_1010_0122((int)*(undefined4 *)param_1,(int)((ulong)*(undefined4 *)param_1 >> 0x10)
                           );
      cVar1 = FUN_1058_0bba((int)*(char *)((int)uVar4 + 0xe));
      if (cVar1 != '\0') {
        FUN_10c0_0000((int)*(undefined4 *)param_1,(int)((ulong)*(undefined4 *)param_1 >> 0x10));
        return CONCAT22(*(undefined2 *)(iVar2 + 0x16),*(undefined2 *)(iVar2 + 0x14));
      }
      if (*(char *)(iVar2 + 0xe) != '\0') {
        return 0;
      }
      goto LAB_10d8_01fc;
    }
  }
  if ((32000 < param_1[1]) || (param_1[1] < 1)) {
    return 0;
  }
LAB_10d8_01fc:
  FUN_13e0_07fe(0,0,0,0xe0000,(int)*(undefined4 *)param_1,
                (int)((ulong)*(undefined4 *)param_1 >> 0x10),3);
  uVar4 = FUN_1010_0122((int)*(undefined4 *)param_1,(int)((ulong)*(undefined4 *)param_1 >> 0x10));
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)uVar4 + 0x16),*(undefined2 *)((int)uVar4 + 0x14));
}


