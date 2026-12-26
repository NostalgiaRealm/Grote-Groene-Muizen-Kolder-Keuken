
/* ==== FUN_1018_0f84 @ 1018:0f84 ==== 
 * signature: undefined __stdcall16far FUN_1018_0f84(void)
 * body: 1018:0f84-1018:100c
 */

undefined2 __stdcall16far FUN_1018_0f84(ulong param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  
  if (((param_1 & 0x8000) != 0) && ((param_1 & 0x80000000) != 0)) {
    return 1;
  }
  if (0 < (int)param_1) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((((int)param_1 <= *(int *)(iVar1 + 8)) && (0 < param_1._2_2_)) &&
        (param_1._2_2_ <=
         *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_1 * 0x18 + iVar1 + 8) * 0x166 + 0xe)))
       && (iVar1 = FUN_1040_0964(0,(int)param_1,param_1._2_2_), iVar1 == 0)) {
      lVar3 = FUN_1010_0122(param_1);
      if ((lVar3 != 0) && (*(char *)((int)lVar3 + 0xe) == '\x0e')) {
        return 1;
      }
    }
  }
  return 0;
}


