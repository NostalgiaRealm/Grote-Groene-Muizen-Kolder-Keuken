
/* ==== FUN_1388_17f8 @ 1388:17f8 ==== 
 * signature: undefined __stdcall16far FUN_1388_17f8(void)
 * body: 1388:17f8-1388:182a;1388:182c-1388:19ae
 */

int __stdcall16far FUN_1388_17f8(long param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  bool bVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  undefined2 local_1a;
  undefined2 local_18;
  long local_10;
  int local_c;
  undefined4 *local_6;
  undefined2 local_4;
  
  lVar12 = CONCAT22(local_18,local_1a);
  puVar11 = (undefined4 *)CONCAT22(local_4,local_6);
  bVar4 = false;
  bVar10 = false;
  FUN_1078_0f88(param_2);
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  iVar8 = (int)param_2;
  if (*(long *)(iVar8 + 0xe) == 0) {
    local_c = 0xca;
    puVar11 = (undefined4 *)CONCAT22(local_4,local_6);
  }
  else {
    local_c = FUN_1078_1638();
    if (local_c == 0) {
      puVar11 = (undefined4 *)FUN_1078_0f16(param_1,param_2);
      uVar7 = (undefined2)((ulong)puVar11 >> 0x10);
      puVar5 = (undefined4 *)puVar11;
      if ((*(byte *)(puVar5 + 3) & 1) != 0) {
        *(uint *)(puVar5 + 3) = *(uint *)(puVar5 + 3) & 0x7ffe;
        bVar4 = true;
        iVar2 = *(int *)(puVar5 + 4);
        iVar3 = *(int *)((int)puVar5 + 0x12);
        iVar6 = FUN_1170_017a(*puVar11);
        bVar10 = puVar5[2] == -1;
        if (bVar10) {
          uVar14 = param_2;
          local_10 = (*(code *)*(undefined2 *)(iVar6 + 8))();
          lVar12 = FUN_1388_0852(local_10,uVar14);
          *(int *)(puVar5 + 2) = (int)lVar12;
          *(undefined2 *)((int)puVar5 + 10) = (int)((ulong)lVar12 >> 0x10);
          puVar5[1] = local_10;
        }
        local_c = (*(code *)*(undefined2 *)(iVar6 + 0x10))
                            (0x1170,puVar5[2],puVar5[1],*puVar11,iVar2,iVar3,param_2);
        if (local_c == 0) {
          if ((iVar3 != 0 || iVar2 != 0) && ((*(byte *)(puVar5 + 3) & 2) != 0)) {
            FUN_11c8_00e0(iVar2,iVar3);
          }
          if ((iVar3 != 0 || iVar2 != 0) && (0 < param_1)) {
            FUN_1078_1992(puVar5[1] + 8,param_2);
          }
        }
      }
    }
  }
  local_4 = (undefined2)((ulong)puVar11 >> 0x10);
  if (local_c != 0) {
    if (bVar4) {
      pbVar1 = (byte *)((undefined4 *)puVar11 + 3);
      *pbVar1 = *pbVar1 | 1;
    }
    if (bVar10) {
      lVar13 = FUN_1238_0000(param_2);
      if ((lVar12 - lVar13) + local_10 == -8) {
        FUN_1238_003a(local_10,param_2);
      }
      ((undefined4 *)puVar11)[2] = 0xffffffff;
    }
  }
  *(int *)(iVar8 + 0x66) = local_c;
  FUN_1078_0fbe(iVar8,uVar9);
  return local_c;
}


