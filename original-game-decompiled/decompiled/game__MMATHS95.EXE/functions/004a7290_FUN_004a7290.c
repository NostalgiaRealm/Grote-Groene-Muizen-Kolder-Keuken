
/* ==== FUN_004a7290 @ 004a7290 ==== 
 * signature: undefined __stdcall FUN_004a7290(short param_1, int * param_2)
 * body: 004a7290-004a72c9
 */

void FUN_004a7290(short param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  short *psVar3;
  
  piVar2 = (int *)FUN_00415cc0(param_2);
  psVar3 = (short *)**(undefined4 **)(*piVar2 + 8);
  sVar1 = 0;
  if (0 < *(short *)(*param_2 + 0x5e)) {
    do {
      param_1 = param_1 - *psVar3;
      if (param_1 < 0) {
        return;
      }
      sVar1 = sVar1 + 1;
      psVar3 = psVar3 + 2;
    } while (sVar1 < *(short *)(*param_2 + 0x5e));
  }
  return;
}


