
/* ==== FUN_0044bec0 @ 0044bec0 ==== 
 * signature: int * __stdcall FUN_0044bec0(short param_1, int param_2)
 * body: 0044bec0-0044bf89
 */

int * FUN_0044bec0(short param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int *extraout_EAX;
  short sVar3;
  
  sVar3 = -1;
  if (-8 < param_2._2_2_) {
    if (param_1 == 4) {
      sVar3 = -1 - param_2._2_2_;
    }
    else {
      if (param_1 != 8) {
        return (int *)0x0;
      }
      sVar3 = 6 - param_2._2_2_;
    }
  }
  if (0xd < sVar3) {
    return (int *)0x0;
  }
  if (sVar3 < 0) {
LAB_0044bf26:
    if (((param_2._2_2_ == -100) || (param_2._2_2_ == -0x65)) && (param_1 < 3)) {
      piVar2 = FUN_00407590(param_1);
    }
    else {
      uVar1 = FUN_004599e0(param_2,param_1);
      FUN_0041b880(0x53595554,uVar1);
      piVar2 = extraout_EAX;
    }
    if (-1 < sVar3) {
      if (piVar2 == (int *)0x0) goto LAB_0044bf7b;
      FUN_00455f90((int)piVar2);
      (&DAT_00512620)[sVar3] = piVar2;
    }
  }
  else {
    piVar2 = (int *)(&DAT_00512620)[sVar3];
    if (piVar2 == (int *)0x0) goto LAB_0044bf26;
    if (*piVar2 == 0) {
      FUN_0041fb50(&DAT_00512620 + sVar3);
      goto LAB_0044bf26;
    }
  }
  if (piVar2 != (int *)0x0) {
    FUN_00421c40((int)piVar2);
  }
LAB_0044bf7b:
  FUN_00441cb0(piVar2);
  return piVar2;
}


