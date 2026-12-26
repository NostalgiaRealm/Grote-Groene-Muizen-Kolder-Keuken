
/* ==== FUN_004bec80 @ 004bec80 ==== 
 * signature: undefined4 __stdcall FUN_004bec80(int param_1, undefined4 * param_2)
 * body: 004bec80-004beca3
 */

undefined4 FUN_004bec80(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x18) = *param_2;
  *(undefined4 *)(iVar1 + 0x1c) = param_2[1];
  *(undefined4 *)(iVar1 + 0x20) = param_2[2];
  return 0;
}


