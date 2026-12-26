
/* ==== FUN_004b4710 @ 004b4710 ==== 
 * signature: undefined4 __stdcall FUN_004b4710(int param_1, undefined4 * param_2)
 * body: 004b4710-004b475a
 */

undefined4 FUN_004b4710(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  else {
    iVar1 = param_1 + 0x660;
  }
  if ((*(byte *)(iVar1 + 5) & 0x40) != 0) {
    if ((*(byte *)(iVar1 + 5) & 0x20) != 0) {
      *param_2 = 0x25f;
      return 0;
    }
    *param_2 = 0x260;
    return 0;
  }
  *param_2 = 0x25e;
  return 0;
}


