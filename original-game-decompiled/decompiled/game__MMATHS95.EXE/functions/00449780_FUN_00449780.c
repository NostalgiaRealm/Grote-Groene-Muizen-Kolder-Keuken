
/* ==== FUN_00449780 @ 00449780 ==== 
 * signature: undefined __stdcall FUN_00449780(short param_1, int param_2, uint * param_3)
 * body: 00449780-0044993f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449780(short param_1,int param_2,uint *param_3)

{
  uint uVar1;
  double *extraout_ECX;
  double *pdVar2;
  float10 fVar3;
  float10 extraout_ST0;
  
  if (param_2 == 6) {
    FUN_004dc9e0(param_3,param_1);
    return;
  }
  if (DAT_00510878 == 6) {
    FUN_004dc9e0(_DAT_0051087c,param_1);
    return;
  }
  uVar1 = FUN_00448ba0((byte *)&param_2,(byte *)&DAT_00510878);
  if ((char)uVar1 == '\0') {
    FUN_0040eb40(param_2,param_3);
    FUN_0040eb40(DAT_00510878,_DAT_0051087c);
    DAT_00510874 = DAT_00510874 + -8;
    DAT_00510878 = 4;
    switch(param_1) {
    case 4:
      _DAT_0051087c = (uint *)((int)param_3 * (int)_DAT_0051087c);
      return;
    case 5:
      _DAT_0051087c = (uint *)((int)_DAT_0051087c + (int)param_3);
      return;
    case 6:
      _DAT_0051087c = (uint *)((int)param_3 - (int)_DAT_0051087c);
      return;
    case 7:
      if (_DAT_0051087c == (uint *)0x0) {
        FUN_004ddfe0(6);
        return;
      }
      _DAT_0051087c = (uint *)((int)param_3 / (int)_DAT_0051087c);
    }
    return;
  }
  switch(param_1) {
  case 4:
    pdVar2 = (double *)*_DAT_0051087c;
    fVar3 = (float10)*(double *)*param_3 * (float10)*pdVar2;
    break;
  case 5:
    pdVar2 = (double *)*_DAT_0051087c;
    fVar3 = (float10)*(double *)*param_3 + (float10)*pdVar2;
    break;
  case 6:
    pdVar2 = (double *)*_DAT_0051087c;
    fVar3 = (float10)*(double *)*param_3 - (float10)*pdVar2;
    break;
  case 7:
    pdVar2 = (double *)*_DAT_0051087c;
    if ((*(uint *)((int)pdVar2 + 4) & 0x7fffffff) == 0 && *(int *)pdVar2 == 0) {
      FUN_004ddfe0(6);
      goto switchD_004497e7_default;
    }
    if (DAT_0051c2b0 == 0) {
      fVar3 = (float10)*(double *)*param_3 / (float10)*pdVar2;
    }
    else {
      __adj_fdiv_m64(*(int *)pdVar2,*(uint *)((int)pdVar2 + 4));
      pdVar2 = extraout_ECX;
      fVar3 = extraout_ST0;
    }
    break;
  default:
    goto switchD_004497e7_default;
  }
  *pdVar2 = (double)fVar3;
switchD_004497e7_default:
  FUN_0040eb00(param_3);
  DAT_00510874 = DAT_00510874 + -8;
  return;
}


