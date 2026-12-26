
/* ==== FUN_004986d0 @ 004986d0 ==== 
 * signature: undefined __stdcall FUN_004986d0(int param_1, short param_2)
 * body: 004986d0-0049870b
 */

void FUN_004986d0(int param_1,short param_2)

{
  int *piVar1;
  short sVar2;
  
  sVar2 = 6;
  do {
    piVar1 = (int *)FUN_00402eb0(param_1,sVar2,'\n');
    if ((piVar1 != (int *)0x0) && (*(short *)(*piVar1 + 2) == param_2)) {
      FUN_0042a700(param_1,sVar2,10);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x36);
  return;
}


