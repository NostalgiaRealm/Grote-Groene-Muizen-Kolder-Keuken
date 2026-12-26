
/* ==== FUN_004fe915 @ 004fe915 ==== 
 * signature: float10 __cdecl FUN_004fe915(uint param_1, uint param_2)
 * body: 004fe915-004fe9fe
 */

float10 __cdecl FUN_004fe915(uint param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  uint uVar5;
  
  uVar2 = FUN_005019c1();
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = FUN_00502200(param_1,param_2);
    dVar1 = (double)CONCAT44(DAT_0051c934,DAT_0051c930);
    if (0 < iVar3) {
      if (iVar3 < 3) {
        uVar5 = 8;
        goto LAB_004fe9f2;
      }
      if (iVar3 == 3) {
        fVar4 = FUN_00501a60(0xb,param_1,param_2);
        return fVar4;
      }
    }
    dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) + 1.0;
    uVar5 = 8;
  }
  else {
    fVar4 = FUN_00501a4b((double)CONCAT44(param_2,param_1));
    dVar1 = (double)fVar4;
    if (fVar4 == (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))) {
      FUN_005019c1();
      return (float10)dVar1;
    }
    if ((uVar2 & 0x20) != 0) {
      FUN_005019c1();
      return (float10)dVar1;
    }
    uVar5 = 0x10;
  }
LAB_004fe9f2:
  fVar4 = FUN_00501aad(uVar5,0xb,param_1,param_2,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
                       uVar2);
  return fVar4;
}


