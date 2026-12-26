
/* ==== FUN_004b4610 @ 004b4610 ==== 
 * signature: undefined4 __stdcall FUN_004b4610(int param_1, int param_2)
 * body: 004b4610-004b4656
 */

undefined4 FUN_004b4610(int param_1,int param_2)

{
  char cVar1;
  
  if ((param_2 < 0) || (0x30 < param_2)) {
    return 0x800407d8;
  }
  if (param_2 == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = (char)param_2 + -0x79;
  }
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(char *)(param_1 + 0x65d) = cVar1;
    return 0;
  }
  *(char *)(param_1 + 0x2d) = cVar1;
  return 0;
}


