
/* ==== FUN_004b44d0 @ 004b44d0 ==== 
 * signature: undefined4 __stdcall FUN_004b44d0(int param_1, undefined1 * param_2)
 * body: 004b44d0-004b4500
 */

undefined4 FUN_004b44d0(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = param_1 + 0x648;
  }
  if (*(char *)(iVar1 + 0x15) == -0x80) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0;
}


