
/* ==== FUN_004b4b60 @ 004b4b60 ==== 
 * signature: undefined4 __stdcall FUN_004b4b60(int param_1, undefined4 * param_2)
 * body: 004b4b60-004b4b83
 */

undefined4 FUN_004b4b60(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x18);
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x648);
  }
  *param_2 = *puVar1;
  return 0;
}


