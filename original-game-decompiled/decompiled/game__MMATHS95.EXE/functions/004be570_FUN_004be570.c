
/* ==== FUN_004be570 @ 004be570 ==== 
 * signature: undefined4 __stdcall FUN_004be570(int param_1, undefined4 * param_2)
 * body: 004be570-004be58d
 */

undefined4 FUN_004be570(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


