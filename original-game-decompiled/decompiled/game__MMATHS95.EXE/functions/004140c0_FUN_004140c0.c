
/* ==== FUN_004140c0 @ 004140c0 ==== 
 * signature: uint __stdcall FUN_004140c0(int * param_1, int param_2)
 * body: 004140c0-00414139
 */

uint FUN_004140c0(int *param_1,int param_2)

{
  short sVar1;
  uint in_EAX;
  uint uVar2;
  undefined2 extraout_var;
  int local_8;
  int local_4;
  
  if (param_1[1] == 0) {
    if (param_1[2] != 0) {
      return in_EAX & 0xffff0000;
    }
    if (*param_1 != 0) {
      sVar1 = FUN_00412e20(*param_1,param_2);
      return CONCAT22(extraout_var,sVar1);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004a9ab0((int)param_1,param_2,&local_4,&local_8);
    *(short *)(param_1 + 9) = (short)uVar2;
    if ((short)uVar2 == 0) {
      param_1[7] = local_4;
      param_1[6] = local_8;
      param_1[8] = 0;
      return uVar2;
    }
  }
  return uVar2;
}


