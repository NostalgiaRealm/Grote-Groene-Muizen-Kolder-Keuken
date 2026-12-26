
/* ==== FUN_004bdb40 @ 004bdb40 ==== 
 * signature: undefined4 __stdcall FUN_004bdb40(int param_1, undefined4 * param_2)
 * body: 004bdb40-004bdb63
 */

undefined4 FUN_004bdb40(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = *(undefined4 *)(iVar1 + 0x18);
  param_2[1] = *(undefined4 *)(iVar1 + 0x1c);
  param_2[2] = *(undefined4 *)(iVar1 + 0x20);
  return 0;
}


