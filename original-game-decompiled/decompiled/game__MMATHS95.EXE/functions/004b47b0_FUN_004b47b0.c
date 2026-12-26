
/* ==== FUN_004b47b0 @ 004b47b0 ==== 
 * signature: undefined4 __stdcall FUN_004b47b0(int param_1, undefined1 * param_2)
 * body: 004b47b0-004b47e0
 */

undefined4 FUN_004b47b0(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  else {
    iVar1 = param_1 + 0x660;
  }
  if ((*(byte *)(iVar1 + 5) & 4) != 0) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0;
}


