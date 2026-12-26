
/* ==== FUN_1500_2530 @ 1500:2530 ==== 
 * signature: undefined __stdcall16far FUN_1500_2530(void)
 * body: 1500:2530-1500:258d
 */

void __stdcall16far FUN_1500_2530(long *param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3;
  param_1[1] = (long)*(int *)(iVar1 + 0x18);
  *param_1 = (long)*(int *)(iVar1 + 0x20);
  param_1[3] = (long)*(int *)(iVar1 + 0x28);
  param_1[2] = (long)*(int *)(iVar1 + 0x30);
  return;
}


