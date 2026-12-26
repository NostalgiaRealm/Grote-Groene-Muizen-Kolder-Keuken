
/* ==== FUN_004b5270 @ 004b5270 ==== 
 * signature: undefined4 __stdcall FUN_004b5270(int param_1, int param_2, int param_3)
 * body: 004b5270-004b52e1
 */

undefined4 FUN_004b5270(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar1 = 0;
  if ((((param_3 < 0) || (0xff < param_3)) || (param_2 < 1)) || (2 < param_2)) {
    return 0x800407d8;
  }
  uVar2 = (undefined1)param_3;
  if (param_2 != 1) {
    if (*(char *)(param_1 + 0x16fb) != '\0') {
      *(undefined1 *)(param_1 + 0x65a) = uVar2;
      return uVar1;
    }
    *(undefined1 *)(param_1 + 0x2a) = uVar2;
    return uVar1;
  }
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(undefined1 *)(param_1 + 0x659) = uVar2;
    return uVar1;
  }
  *(undefined1 *)(param_1 + 0x29) = uVar2;
  return uVar1;
}


