
/* ==== FUN_1168_0986 @ 1168:0986 ==== 
 * signature: undefined __stdcall16far FUN_1168_0986(void)
 * body: 1168:0986-1168:09bf
 */

void __stdcall16far FUN_1168_0986(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*param_1 + 8)) {
    do {
      FUN_1168_08b2(iVar1,param_1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)((int)*(undefined4 *)*param_1 + 8));
  }
  return;
}


