
/* ==== FUN_0044c020 @ 0044c020 ==== 
 * signature: short __stdcall FUN_0044c020(undefined4 param_1, undefined4 param_2)
 * body: 0044c020-0044c0fe
 */

short FUN_0044c020(undefined4 param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  short sVar5;
  byte local_220 [264];
  int local_118 [70];
  
  sVar5 = -0x2b;
  if ((((0 < (short)param_2) && ((short)param_2 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0xffff < param_2)) &&
     (param_2._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_2 * 0x18) * 0x166))) {
    piVar2 = (int *)FUN_004010c0(param_2);
    if (*(char *)((int)piVar2 + 0xe) == '\x06') {
      cVar1 = FUN_00414b80(piVar2);
      if (cVar1 != '\0') {
        uVar3 = FUN_004503d0(piVar2,param_2,local_118);
        sVar5 = (short)uVar3;
        if (sVar5 == 0) {
          FUN_00427a30(local_118,local_220);
          uVar4 = FUN_00459ca0((int)local_220,0,(short *)&param_1);
          sVar5 = (short)uVar4;
        }
      }
    }
  }
  return sVar5;
}


