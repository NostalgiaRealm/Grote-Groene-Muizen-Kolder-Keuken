
/* ==== FUN_11f0_0dd2 @ 11f0:0dd2 ==== 
 * signature: undefined __stdcall16far FUN_11f0_0dd2(void)
 * body: 11f0:0dd2-11f0:0e36
 */

int * __stdcall16far FUN_11f0_0dd2(int param_1,int *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
  if ((((8 < *(int *)((int)uVar1 + 0x20)) || (*(int *)(*param_2 + 4) == 0)) &&
      (uVar1 = *(undefined4 *)*(undefined4 *)(*param_2 + 0x16),
      uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x2a), *(int *)((int)uVar1 + 6) == param_1
      )) && (param_1 != 1)) {
    return (int *)CONCAT22(param_3,param_2);
  }
  return (int *)0x0;
}


