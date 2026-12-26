
/* ==== FUN_0041ae80 @ 0041ae80 ==== 
 * signature: int * __stdcall FUN_0041ae80(int * param_1, uint * param_2)
 * body: 0041ae80-0041af13
 */

int * FUN_0041ae80(int *param_1,uint *param_2)

{
  int *piVar1;
  size_t _Size;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = FUN_00410d10(param_2);
  local_8 = local_8 + -1;
  local_4 = local_8;
  FUN_004182d0(param_1,&local_c,&local_8,(byte *)*param_2,&local_4);
  _Size = local_8 - local_c;
  if ((int)_Size < 0) {
    _Size = 0;
  }
  piVar1 = (int *)FUN_00410fa0(_Size + 1,1);
  if (piVar1 == (int *)0x0) {
    FUN_004ddfe0(3);
    return (int *)0x0;
  }
  if (0 < (int)_Size) {
    FID_conflict__memcpy((void *)*piVar1,(void *)(*param_2 + local_c),_Size);
  }
  *(undefined1 *)(*piVar1 + _Size) = 0;
  return piVar1;
}


