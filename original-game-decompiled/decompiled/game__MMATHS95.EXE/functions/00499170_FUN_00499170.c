
/* ==== FUN_00499170 @ 00499170 ==== 
 * signature: undefined __stdcall FUN_00499170(int * param_1, char param_2)
 * body: 00499170-004991d4
 */

void FUN_00499170(int *param_1,char param_2)

{
  short sVar1;
  
  if ((char)((short *)*param_1)[3] == '\0') {
    sVar1 = *(short *)*param_1;
    if (sVar1 == 0) {
      if (param_2 != '\0') {
        FUN_004b1420(param_1,1,0);
      }
      FUN_004b1f90(param_1);
      *(undefined1 *)(*param_1 + 6) = 1;
      return;
    }
    if (sVar1 != 1) {
      *(undefined1 *)(*param_1 + 6) = 1;
      return;
    }
    if (param_2 != '\0') {
      FUN_004b0560(param_1,1,0);
    }
    FUN_004b0c70(param_1);
    *(undefined1 *)(*param_1 + 6) = 1;
  }
  return;
}


