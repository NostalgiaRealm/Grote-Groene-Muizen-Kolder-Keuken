
/* ==== FUN_14f8_16fe @ 14f8:16fe ==== 
 * signature: undefined __stdcall16far FUN_14f8_16fe(void)
 * body: 14f8:16fe-14f8:17ba;14f8:17bc-14f8:17c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_14f8_16fe(long param_1,int *param_2,undefined2 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  bool bVar7;
  ulong local_6;
  
  uVar6 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  pbVar5 = (byte *)((int)*(undefined4 *)param_2 + DAT_1610_289c);
  bVar1 = *pbVar5;
  uVar3 = (uint)bVar1;
  bVar7 = (bVar1 & 0x80) != 0;
  if (bVar7) {
    local_6._0_2_ = bVar1 & 0xff7f;
    uVar3 = (uint)local_6 << 8 | (uint)pbVar5[1];
  }
  local_6 = (ulong)uVar3;
  param_1 = local_6 + param_1;
  local_6._0_1_ = (byte)param_1;
  if (0x7f < param_1) {
    if (!bVar7) {
      FUN_11d0_01a2(0,param_2,param_3);
      iVar2 = param_2[1];
      iVar4 = *param_2 + DAT_1610_289c;
      FUN_1120_0d42((*(long *)(*param_2 + 8) - _DAT_1610_289c) + -1,iVar4 + 1,iVar2,iVar4,iVar2);
    }
    *(byte *)((int)*(undefined4 *)param_2 + DAT_1610_289c) = (byte)((ulong)param_1 >> 8) | 0x80;
    *(byte *)(DAT_1610_289c + (int)*(undefined4 *)param_2 + 1) = (byte)local_6;
    return;
  }
  *pbVar5 = (byte)local_6;
  return;
}


