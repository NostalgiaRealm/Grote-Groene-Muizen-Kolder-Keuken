
/* ==== FUN_0040aed0 @ 0040aed0 ==== 
 * signature: undefined4 __stdcall FUN_0040aed0(undefined4 param_1, short param_2)
 * body: 0040aed0-0040af75
 */

undefined4 FUN_0040aed0(undefined4 param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  short sVar4;
  undefined4 local_4;
  
  sVar2 = (short)param_1;
  sVar4 = param_1._2_2_;
  do {
    if (sVar2 < 1) {
LAB_0040af51:
      uVar3 = FUN_00401030(sVar2);
      local_4._2_2_ = (short)((uint)uVar3 >> 0x10);
      sVar4 = local_4._2_2_;
      local_4 = uVar3;
      break;
    }
    sVar4 = sVar4 + 1;
    if (((*(short *)(*(int *)*DAT_005125f0 + 8) < sVar2) || (sVar4 < 1)) ||
       (*(short *)(*DAT_0051a670 + 0xe +
                  *(short *)(*(int *)*DAT_005125f0 + 8 + sVar2 * 0x18) * 0x166) < sVar4))
    goto LAB_0040af51;
    local_4 = param_1;
    if (param_2 == -1) break;
    local_4._0_2_ = (undefined2)param_1;
    local_4 = CONCAT22(sVar4,(undefined2)local_4);
    bVar1 = FUN_00407b20(local_4,param_2);
    param_1 = local_4;
  } while (CONCAT31(extraout_var,bVar1) == 0);
  local_4 = CONCAT22(sVar4,(undefined2)local_4);
  return local_4;
}


