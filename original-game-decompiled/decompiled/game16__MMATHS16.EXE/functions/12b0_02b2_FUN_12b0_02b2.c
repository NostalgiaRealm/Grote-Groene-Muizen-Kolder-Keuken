
/* ==== FUN_12b0_02b2 @ 12b0:02b2 ==== 
 * signature: undefined __stdcall16far FUN_12b0_02b2(void)
 * body: 12b0:02b2-12b0:0317
 */

long __stdcall16far FUN_12b0_02b2(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined2 unaff_SS;
  long lVar3;
  
  lVar3 = 0;
  uVar1 = *(undefined4 *)&DAT_1610_083e;
  if (((int)uVar1 != 0) || (*(int *)((int)(undefined4 *)&DAT_1610_083e + 2) != 0)) {
    do {
      lVar3 = FUN_12b0_0048(param_1,param_2,param_3);
      if (lVar3 != 0) break;
      lVar2 = *(long *)*(undefined4 *)&DAT_1610_083e;
      *(long *)&DAT_1610_083e = lVar2;
    } while (lVar2 != 0);
  }
  *(undefined4 *)&DAT_1610_083e = uVar1;
  return lVar3;
}


