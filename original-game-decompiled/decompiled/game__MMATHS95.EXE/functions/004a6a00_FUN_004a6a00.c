
/* ==== FUN_004a6a00 @ 004a6a00 ==== 
 * signature: undefined __stdcall FUN_004a6a00(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined1 * param_4)
 * body: 004a6a00-004a6ab8
 */

void FUN_004a6a00(int param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
    bVar2 = FUN_00407b20(param_1,0);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      iVar3 = FUN_004010c0(param_1);
      if (iVar3 != 0) {
        *param_4 = 0x10;
        *(int *)(param_4 + 2) = param_1;
        param_4[1] = 0;
        *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(iVar3 + 0x26);
        *param_3 = param_4;
        param_3[2] = param_2;
        param_3[3] = iVar3;
        uVar1 = DAT_005125d4;
        param_3[5] = 0x10;
        *(undefined2 *)((int)param_3 + 0x1a) = 0;
        param_3[4] = uVar1;
      }
    }
  }
  return;
}


