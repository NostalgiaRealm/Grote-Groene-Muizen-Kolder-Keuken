
/* ==== FUN_1568_0738 @ 1568:0738 ==== 
 * signature: undefined __stdcall16far FUN_1568_0738(void)
 * body: 1568:0738-1568:0767
 */

void __stdcall16far FUN_1568_0738(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)0x74b2;
  *param_1 = *(undefined4 *)0x74b0;
  if (iVar1 < 1) {
    *(int *)((int)param_1 + 2) = *(int *)((int)param_1 + 2) + -1;
    *(undefined2 *)param_1 = 0;
  }
  return;
}


