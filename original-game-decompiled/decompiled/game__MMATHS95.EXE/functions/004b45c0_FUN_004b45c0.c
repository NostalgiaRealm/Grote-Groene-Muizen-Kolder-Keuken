
/* ==== FUN_004b45c0 @ 004b45c0 ==== 
 * signature: undefined4 __stdcall FUN_004b45c0(int param_1, undefined4 * param_2)
 * body: 004b45c0-004b460d
 */

undefined4 FUN_004b45c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = param_1 + 0x648;
  }
  if (*(char *)(iVar1 + 0x15) != -0x7a) {
    if (*(char *)(iVar1 + 0x15) != -0x79) {
      *param_2 = 0;
      return 0;
    }
    *param_2 = 1;
    return 0;
  }
  *param_2 = 2;
  return 0;
}


