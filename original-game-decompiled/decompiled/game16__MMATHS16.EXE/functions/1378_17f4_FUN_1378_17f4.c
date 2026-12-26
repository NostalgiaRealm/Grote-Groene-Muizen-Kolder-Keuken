
/* ==== FUN_1378_17f4 @ 1378:17f4 ==== 
 * signature: undefined __stdcall16far FUN_1378_17f4(void)
 * body: 1378:17f4-1378:1889
 */

void __stdcall16far FUN_1378_17f4(long *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 != (long *)0x0) && (*param_1 != 0)) && (*(int *)((int)*param_1 + 0x42) == 0)) {
    if (param_2 < 0) {
      piVar1 = (int *)*param_1;
      iVar2 = FUN_1150_0a00(param_1,(long)((int *)piVar1)[0x2f],1);
      if ((iVar2 + *piVar1 + param_2 < *(int *)((int)*param_1 + 0xc)) &&
         (param_2 = *(int *)((int)*param_1 + 0xc) - (iVar2 + *piVar1), 0 < param_2)) {
        param_2 = 0;
      }
    }
    if ((param_2 != 0) || (param_3 != 0)) {
      FUN_1378_15ee(param_1,param_2,param_3);
    }
  }
  return;
}


