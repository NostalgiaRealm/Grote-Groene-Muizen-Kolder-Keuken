
/* ==== FUN_004988a0 @ 004988a0 ==== 
 * signature: undefined __stdcall FUN_004988a0(int * param_1, byte param_2)
 * body: 004988a0-004988e5
 */

void FUN_004988a0(int *param_1,byte param_2)

{
  uint uVar1;
  
  if (*(byte *)(*param_1 + 0xd) != param_2) {
    uVar1 = FUN_00499140(param_1);
    if ((char)uVar1 != '\0') {
      if (*(short *)*param_1 == 0) {
        FUN_004b25a0(param_1,param_2);
        return;
      }
      if (*(short *)*param_1 != 1) {
        return;
      }
      FUN_0049e990(param_1,param_2);
    }
  }
  return;
}


