
/* ==== FUN_00451030 @ 00451030 ==== 
 * signature: undefined __stdcall FUN_00451030(short param_1, undefined2 param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 00451030-00451118
 */

void FUN_00451030(short param_1,undefined2 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_4 + 0xc18 + param_1 * 0x18);
  puVar3 = (undefined4 *)&DAT_00512bb0;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = (int)DAT_00512bb0;
  param_5[5] = iVar1;
  if (iVar1 != 0) {
    param_5[3] = 0;
    if ((iVar1 == 0x10) && (0 < (short)DAT_00512bb2)) {
      if (((short)DAT_00512bb2 <= *(short *)(*(int *)*DAT_005125f0 + 8)) &&
         ((0 < DAT_00512bb2._2_2_ &&
          (DAT_00512bb2._2_2_ <=
           *(short *)(*DAT_0051a670 + 0xe +
                     *(short *)(*(int *)*DAT_005125f0 + 8 + (short)DAT_00512bb2 * 0x18) * 0x166)))))
      {
        iVar1 = FUN_004010c0(DAT_00512bb2);
        param_5[3] = iVar1;
      }
    }
    if (param_5[3] != 0) {
      *(short *)((int)param_5 + 0x1a) = param_1;
      *param_5 = &DAT_00512bb0;
      *(undefined2 *)(param_5 + 6) = param_2;
      param_5[2] = param_4 + param_1 * 8 + 0x10f8;
      param_5[4] = param_4;
      param_5[1] = param_3;
      FUN_00401ea0(param_5);
    }
  }
  return;
}


