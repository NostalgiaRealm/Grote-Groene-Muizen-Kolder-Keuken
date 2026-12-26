
/* ==== FUN_004be3a0 @ 004be3a0 ==== 
 * signature: undefined4 __stdcall FUN_004be3a0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004be3a0-004be3bd
 */

undefined4 FUN_004be3a0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  *param_3 = *(undefined4 *)(iVar1 + 0x2c);
  return 0;
}


