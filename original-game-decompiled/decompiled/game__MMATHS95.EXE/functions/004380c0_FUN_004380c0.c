
/* ==== FUN_004380c0 @ 004380c0 ==== 
 * signature: short __stdcall FUN_004380c0(uint * param_1, int param_2, int param_3, int param_4)
 * body: 004380c0-00438185
 */

short FUN_004380c0(uint *param_1,int param_2,int param_3,int param_4)

{
  void *_Src;
  int iVar1;
  int *piVar2;
  short local_2;
  
  iVar1 = *(int *)(*param_1 + 4);
  if (((iVar1 < param_2) && (-1 < param_3)) || (param_2 < 0)) {
    local_2 = 1;
  }
  else {
    *(int *)(*param_1 + 4) = iVar1 + 1;
    local_2 = FUN_00438190(param_1,0);
    if (local_2 == 0) {
      FUN_00401360(param_1);
      _Src = (void *)(*param_1 + 0x1c + param_2 * 8);
      iVar1 = *(int *)(*param_1 + 4);
      if (1 < iVar1) {
        FID_conflict__memcpy((void *)((int)_Src + 8),_Src,(iVar1 - param_2) * 8 - 8);
      }
      FUN_00438020((int *)param_1,param_2,param_3,param_4,0);
      piVar2 = (int *)*param_1;
      if (param_3 < 0) {
        piVar2[1] = piVar2[1] + -1;
      }
      else {
        *piVar2 = *piVar2 + (param_4 - param_3) + 1;
        iVar1 = *(int *)(*param_1 + 0x10);
        if (param_2 <= iVar1) {
          *(int *)(*param_1 + 0x10) = iVar1 + 1;
        }
      }
      FUN_00401390(param_1);
    }
    else {
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    }
  }
  return local_2;
}


