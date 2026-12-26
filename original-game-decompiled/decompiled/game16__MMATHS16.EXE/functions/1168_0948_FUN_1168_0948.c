
/* ==== FUN_1168_0948 @ 1168:0948 ==== 
 * signature: undefined __stdcall16far FUN_1168_0948(void)
 * body: 1168:0948-1168:0985
 */

void __stdcall16far FUN_1168_0948(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*param_2 + 8)) {
    do {
      FUN_10c0_070a(param_1,iVar1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)((int)*(undefined4 *)*param_2 + 8));
  }
  return;
}


