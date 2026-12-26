
/* ==== FUN_004421c0 @ 004421c0 ==== 
 * signature: undefined __stdcall FUN_004421c0(undefined4 param_1, ushort param_2)
 * body: 004421c0-00442339
 */

void FUN_004421c0(int param_1,ushort param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if ((param_2 & 0x2000) == 0) {
    if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
        (0xffff < param_1)) &&
       (param_1._2_2_ <=
        *(short *)(*DAT_0051a670 + 0xe +
                  *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
      FUN_004a29e0(param_1);
    }
  }
  else {
    param_2 = param_2 & 0xdfff;
  }
  if (((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
     ((0xffff < param_1 &&
      ((param_1._2_2_ <=
        *(short *)(*DAT_0051a670 + 0xe +
                  *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166) &&
       (bVar1 = FUN_00407b20(param_1,0), CONCAT31(extraout_var,bVar1) == 0)))))) {
    if ((param_2 & 1) == 0) {
      FUN_00426920((short)param_1);
    }
    else {
      uVar2 = FUN_00442e80(2);
      FUN_00426920((short)param_1);
      FUN_00442e80(uVar2);
    }
    DAT_00512608 = 1;
    FUN_00434380(param_1,0x13,(int)(short)param_2);
    if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
        (0xffff < param_1)) &&
       ((param_1._2_2_ <=
         *(short *)(*DAT_0051a670 + 0xe +
                   *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166) &&
        (param_2 != 0)))) {
      iVar3 = FUN_004010c0(param_1);
      *(ushort *)(iVar3 + 0xc) = *(ushort *)(iVar3 + 0xc) | param_2;
    }
  }
  return;
}


