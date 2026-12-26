
/* ==== FUN_004f4630 @ 004f4630 ==== 
 * signature: bool __stdcall FUN_004f4630(uint * param_1, uint * param_2)
 * body: 004f4630-004f4690
 */

bool FUN_004f4630(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if ((param_1 != (uint *)0x0) && (param_2 != (uint *)0x0)) {
    iVar1 = FUN_00410d10(param_1);
    iVar2 = FUN_00410d10(param_2);
    if (iVar2 != iVar1) {
      return false;
    }
    pcVar3 = (char *)*param_1;
    pcVar4 = (char *)*param_2;
    while( true ) {
      if (iVar1 < 1) {
        return true;
      }
      if (*pcVar4 != *pcVar3) break;
      iVar1 = iVar1 + -1;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    }
    return false;
  }
  return param_2 == param_1;
}


