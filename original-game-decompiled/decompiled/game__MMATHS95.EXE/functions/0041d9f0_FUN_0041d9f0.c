
/* ==== FUN_0041d9f0 @ 0041d9f0 ==== 
 * signature: uint __stdcall FUN_0041d9f0(uint param_1, short * param_2)
 * body: 0041d9f0-0041dae2
 */

uint FUN_0041d9f0(uint param_1,short *param_2)

{
  int *piVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  
  sVar2 = *param_2;
  piVar1 = *(int **)(param_2 + 1);
  if (piVar1 != (int *)0x0) {
    if (*(short *)(*piVar1 + 0x12) != 2) {
      if (*(short *)(*piVar1 + 0x12) == 8) {
        uVar5 = FUN_004ca9d0(piVar1,param_1);
        return uVar5;
      }
      uVar5 = FUN_00401030(0);
      return uVar5;
    }
    if (sVar2 == 0) {
      sVar2 = FUN_004ca6a0(piVar1,(short)param_1);
      if (sVar2 == 0) {
        uVar5 = FUN_00401030(0);
        return uVar5;
      }
      return CONCAT22(param_1._2_2_,sVar2);
    }
    if ((short)param_1 == sVar2) {
      sVar2 = FUN_004ca6a0(piVar1,param_1._2_2_);
      param_1 = CONCAT22(sVar2,(short)param_1);
    }
    return param_1;
  }
  if (param_1._2_2_ == 0) {
    return param_1;
  }
  if (sVar2 < 0) {
    sVar2 = FUN_0041c9d0(DAT_005125f0,-sVar2,(short)param_1);
    return CONCAT22(param_1._2_2_,sVar2);
  }
  uVar4 = FUN_0049ff40(CONCAT22((short)((uint)unaff_ESI >> 0x10),sVar2),(short *)&param_1);
  if ((char)uVar4 != '\0') {
    uVar3 = FUN_004a0110(DAT_005125f0,sVar2,(short)param_1);
    param_1 = CONCAT22(param_1._2_2_,uVar3);
  }
  return param_1;
}


