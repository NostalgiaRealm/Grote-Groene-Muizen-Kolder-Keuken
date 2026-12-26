
/* ==== FUN_0048c720 @ 0048c720 ==== 
 * signature: undefined __stdcall FUN_0048c720(int * param_1, short param_2, short param_3)
 * body: 0048c720-0048c785
 */

void FUN_0048c720(int *param_1,short param_2,short param_3)

{
  int iVar1;
  tagRECT local_10;
  
  iVar1 = *(int *)(*param_1 + 10);
  if ((DAT_0051942c != iVar1) && (iVar1 != DAT_00519430)) {
    FUN_00401900(param_1,&local_10);
    FUN_00401840(param_1);
    FUN_004109b0((short *)(*param_1 + 2),param_2,param_3);
    return;
  }
  FUN_004109b0((short *)(*param_1 + 2),param_2,param_3);
  return;
}


