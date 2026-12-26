
/* ==== FUN_004ebf10 @ 004ebf10 ==== 
 * signature: undefined4 __stdcall FUN_004ebf10(undefined4 param_1)
 * body: 004ebf10-004ebf9c
 */

undefined4 FUN_004ebf10(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
    iVar2 = FUN_004010c0(param_1);
    bVar1 = FUN_00407b20(param_1,3);
    if ((CONCAT31(extraout_var,bVar1) != 0) && (*(int **)(iVar2 + 0x10) != (int *)0x0)) {
      iVar3 = FUN_00402540(*(int *)(**(int **)(iVar2 + 0x10) + 0x3e));
      if (iVar3 != 0) {
        uVar4 = *(undefined4 *)(iVar2 + 0x10);
      }
    }
  }
  return uVar4;
}


