
/* ==== FUN_004fbd10 @ 004fbd10 ==== 
 * signature: uint __stdcall FUN_004fbd10(int param_1, LONG * param_2)
 * body: 004fbd10-004fbd77
 */

uint FUN_004fbd10(int param_1,LONG *param_2)

{
  LONG LVar1;
  
  FUN_004fb8e0(param_1);
  FUN_004fb8f0(param_1);
  if (*(int *)(param_1 + 0x30) == -1) {
    return 0x80040050;
  }
  if (((param_2[1] != 0) || ((LONG)(*param_2 & -0x80000000) != 0)) &&
     ((param_2[1] != -1 || ((LONG)(*param_2 & -0x80000000) == 0)))) {
    return 0x80040056;
  }
  LVar1 = _llseek(*(int *)(param_1 + 0x30),*param_2,0);
  return -(uint)(LVar1 == -1) & 0x80040053;
}


