
/* ==== FUN_004fe82b @ 004fe82b ==== 
 * signature: float10 __cdecl FUN_004fe82b(uint param_1, uint param_2, double * param_3)
 * body: 004fe82b-004fe914
 */

float10 __cdecl FUN_004fe82b(uint param_1,uint param_2,double *param_3)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  uVar2 = FUN_005019c1();
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    fVar4 = FUN_00501a4b((double)CONCAT44(param_2,param_1));
    *param_3 = (double)fVar4;
    FUN_005019c1();
    return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) -
           (float10)(double)fVar4;
  }
  *(undefined4 *)((int)param_3 + 4) = DAT_0051c934;
  *(uint *)param_3 = DAT_0051c930;
  iVar3 = FUN_00502200(param_1,param_2);
  if (0 < iVar3) {
    if (iVar3 < 3) {
      fVar4 = FUN_00501aad(8,0x1c,param_1,param_2,DAT_0051c930,DAT_0051c934,uVar2);
      return fVar4;
    }
    if (iVar3 == 3) {
      fVar4 = FUN_00501a60(0x1c,param_1,param_2);
      return fVar4;
    }
  }
  dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) + 1.0;
  fVar4 = FUN_00501aad(8,0x1c,param_1,param_2,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),uVar2);
  return fVar4;
}


