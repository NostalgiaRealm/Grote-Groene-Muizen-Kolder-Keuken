
/* ==== FUN_004eebf0 @ 004eebf0 ==== 
 * signature: int * __stdcall FUN_004eebf0(int * param_1, short param_2)
 * body: 004eebf0-004eec30
 */

int * FUN_004eebf0(int *param_1,short param_2)

{
  undefined4 uVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  uVar1 = FUN_00448380(param_1);
  sVar4 = (short)uVar1 + -1;
  if (-1 < sVar4) {
    do {
      piVar2 = (int *)FUN_004eebc0(param_1,sVar3);
      if ((piVar2 != (int *)0x0) && (*(short *)(*piVar2 + 8) == param_2)) {
        return piVar2;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= sVar4);
  }
  return (int *)0x0;
}


