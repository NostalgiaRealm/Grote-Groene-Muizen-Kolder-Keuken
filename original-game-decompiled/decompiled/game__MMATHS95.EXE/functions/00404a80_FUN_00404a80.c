
/* ==== FUN_00404a80 @ 00404a80 ==== 
 * signature: int * __stdcall FUN_00404a80(int param_1, short param_2)
 * body: 00404a80-00404b3c
 */

int * FUN_00404a80(int param_1,short param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if (param_2 == 0) {
    uVar2 = FUN_00404300();
    param_2 = (short)uVar2;
  }
  if (((short)param_1 == -1) && (param_1 < 0x10000)) {
    if (param_1._2_2_ == 0) {
      piVar4 = FUN_00407590(param_2);
      return piVar4;
    }
    if (param_1 < 0) {
      piVar4 = FUN_0044bec0(param_2,param_1);
      return piVar4;
    }
  }
  else if ((0 < (short)param_1) &&
          ((((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8) && (0xffff < param_1)) &&
           (param_1._2_2_ <=
            *(short *)(*DAT_0051a670 + 0xe +
                      *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))))) {
    bVar1 = FUN_0041ebe0(param_1);
    if (bVar1) {
      iVar3 = FUN_004010c0(param_1);
      if (*(char *)(iVar3 + 0xe) == '\x04') {
        piVar4 = *(int **)(iVar3 + 0x14);
      }
    }
  }
  return piVar4;
}


