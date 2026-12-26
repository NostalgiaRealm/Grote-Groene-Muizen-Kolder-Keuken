
/* ==== FUN_00423250 @ 00423250 ==== 
 * signature: int * __stdcall FUN_00423250(short param_1, short param_2, int param_3)
 * body: 00423250-004232a8
 */

int * FUN_00423250(short param_1,short param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  piVar1 = (int *)FUN_00410fa0(param_2 * param_3 + (int)(short)(param_1 - param_2),1);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *(undefined4 *)(*piVar1 + 8) = 0;
  *(int *)(*piVar1 + 0xc) = param_3;
  *(short *)(*piVar1 + 0x10) = param_1 - param_2;
  *(short *)(*piVar1 + 0x12) = param_2;
  return piVar1;
}


