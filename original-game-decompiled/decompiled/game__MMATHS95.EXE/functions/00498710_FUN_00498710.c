
/* ==== FUN_00498710 @ 00498710 ==== 
 * signature: undefined __stdcall FUN_00498710(int param_1, undefined4 param_2)
 * body: 00498710-00498758
 */

void FUN_00498710(int param_1,undefined4 param_2)

{
  int *piVar1;
  short sVar2;
  
  sVar2 = 6;
  do {
    piVar1 = (int *)FUN_00402eb0(param_1,sVar2,'\n');
    if (((piVar1 != (int *)0x0) && (*(short *)(*piVar1 + 2) == (short)param_2)) &&
       (*(short *)(*piVar1 + 4) == param_2._2_2_)) {
      FUN_0042a700(param_1,sVar2,10);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x36);
  return;
}


