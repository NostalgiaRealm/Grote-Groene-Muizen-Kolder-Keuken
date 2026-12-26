
/* ==== FUN_004b7500 @ 004b7500 ==== 
 * signature: int __stdcall FUN_004b7500(short * param_1, int param_2, undefined2 param_3)
 * body: 004b7500-004b767d
 */

int FUN_004b7500(short *param_1,int param_2,undefined2 param_3)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  uint uVar6;
  undefined3 extraout_var_00;
  int *piVar7;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [56];
  
  iVar4 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar4 == 0) {
    uVar5 = FUN_00401000((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    sVar3 = (short)uVar5;
    if ((((sVar3 < 1) || (*(short *)(*(int *)*DAT_005125f0 + 8) < sVar3)) ||
        (local_3c._2_2_ = (short)((uint)uVar5 >> 0x10), local_3c._2_2_ < 1)) ||
       ((*(short *)(*DAT_0051a670 + 0xe +
                   *(short *)(*(int *)*DAT_005125f0 + 8 + sVar3 * 0x18) * 0x166) < local_3c._2_2_ ||
        (local_3c = uVar5, bVar1 = FUN_00407b20(uVar5,0), uVar5 = local_3c,
        CONCAT31(extraout_var,bVar1) != 0)))) {
      local_3c = uVar5;
      iVar4 = -0x7ffbf43b;
    }
    else {
      uVar6 = FUN_00401000((short)*(undefined4 *)(param_2 + 4),param_3);
      sVar3 = (short)uVar6;
      if (((0 < sVar3) && (sVar3 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
         ((local_40._2_2_ = (short)(uVar6 >> 0x10), 0 < local_40._2_2_ &&
          ((local_40._2_2_ <=
            *(short *)(*DAT_0051a670 + 0xe +
                      *(short *)(*(int *)*DAT_005125f0 + 8 + sVar3 * 0x18) * 0x166) &&
           (local_40 = uVar6, bVar1 = FUN_00407b20(uVar6,0), uVar6 = local_40,
           CONCAT31(extraout_var_00,bVar1) == 0)))))) {
        FUN_004a1880(local_40);
        uVar6 = local_40;
      }
      local_40 = uVar6;
      sVar3 = FUN_004a2420(local_3c,&local_40);
      iVar4 = (int)sVar3;
      if (iVar4 == 0) {
        piVar7 = (int *)FUN_004011d0(local_40);
        FUN_004421c0(local_40,5);
        cVar2 = FUN_00414b80(piVar7);
        if (cVar2 != '\0') {
          *(byte *)(piVar7 + 3) = *(byte *)(piVar7 + 3) & 0xfb;
          FUN_00407db0(local_40,1);
        }
      }
    }
    FUN_004b83d0((int)local_38);
    return iVar4;
  }
  return iVar4;
}


