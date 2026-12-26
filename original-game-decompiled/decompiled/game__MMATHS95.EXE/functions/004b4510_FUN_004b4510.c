
/* ==== FUN_004b4510 @ 004b4510 ==== 
 * signature: undefined4 __stdcall FUN_004b4510(int param_1, int param_2)
 * body: 004b4510-004b45b4
 */

undefined4 FUN_004b4510(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 < 0) || (2 < param_2)) {
    return 0x800407d8;
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x16fb) != '\0') {
      *(undefined1 *)(param_1 + 0x65d) = 0;
      return uVar1;
    }
    *(undefined1 *)(param_1 + 0x2d) = 0;
    return uVar1;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return uVar1;
    }
    if (*(char *)(param_1 + 0x16fb) != '\0') {
      *(undefined1 *)(param_1 + 0x65d) = 0x86;
      return uVar1;
    }
    *(undefined1 *)(param_1 + 0x2d) = 0x86;
    return uVar1;
  }
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(undefined1 *)(param_1 + 0x65d) = 0x87;
    return uVar1;
  }
  *(undefined1 *)(param_1 + 0x2d) = 0x87;
  return uVar1;
}


