
/* ==== FUN_004b4b90 @ 004b4b90 ==== 
 * signature: undefined4 __stdcall FUN_004b4b90(int param_1, undefined4 * param_2)
 * body: 004b4b90-004b4bb4
 */

undefined4 FUN_004b4b90(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x18);
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x648);
  }
  *puVar1 = *param_2;
  return 0;
}


