
/* ==== FUN_14f8_45ca @ 14f8:45ca ==== 
 * signature: undefined __stdcall16far FUN_14f8_45ca(void)
 * body: 14f8:45ca-14f8:4794;14f8:4796-14f8:47a0
 */

int __stdcall16far FUN_14f8_45ca(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int local_12;
  undefined4 local_10;
  
  uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x87a4 >> 0x10);
  iVar8 = (int)*(undefined4 *)*(undefined4 *)0x87a4;
  piVar2 = (int *)*(int *)(param_3 * 0x16 + iVar8 + 0x1e);
  uVar9 = *(undefined2 *)(param_3 * 0x16 + iVar8 + 0x20);
  if ((*(long *)((int)*(undefined4 *)piVar2 + 0x20) == -1) || (param_1 == 1)) {
    local_10 = FUN_1388_0a08(0x4c6e616d,param_2);
    iVar8 = FUN_1080_0dec(param_2);
    if (iVar8 != 0) {
      return iVar8;
    }
    *(undefined4 *)((int)*(undefined4 *)piVar2 + 0x20) = local_10;
    pbVar1 = (byte *)((int)*(undefined4 *)piVar2 + 0x26);
    *pbVar1 = *pbVar1 | 4;
  }
  uVar10 = (undefined2)((ulong)*(undefined4 *)piVar2 >> 0x10);
  iVar8 = (int)*(undefined4 *)piVar2;
  if (((*(byte *)(iVar8 + 0x26) & 0x40) != 0) &&
     ((((int)*(undefined4 *)(iVar8 + 0x1c) == -1 && (*(int *)(iVar8 + 0x1e) == -1)) ||
      (param_1 == 1)))) {
    local_10 = FUN_1388_0a08(0x4c76616c,param_2);
    iVar8 = FUN_1080_0dec(param_2);
    if (iVar8 != 0) {
      return iVar8;
    }
    *(undefined4 *)((int)*(undefined4 *)piVar2 + 0x1c) = local_10;
    pbVar1 = (byte *)((int)*(undefined4 *)piVar2 + 0x26);
    *pbVar1 = *pbVar1 | 4;
  }
  lVar4 = *(long *)((int)*(undefined4 *)piVar2 + 8);
  local_12 = 0;
  if (0 < lVar4) {
    iVar8 = 0;
    do {
      uVar10 = (undefined2)((ulong)*(undefined4 *)piVar2 >> 0x10);
      iVar7 = (int)*(undefined4 *)piVar2 + iVar8;
      lVar5 = *(long *)(iVar7 + 100);
      if (*(int *)(iVar7 + 0x62) != 0 || (undefined4 *)*(int *)(iVar7 + 0x60) != (undefined4 *)0x0)
      {
        uVar6 = *(undefined4 *)*(int *)(iVar7 + 0x60);
        if ((*(byte *)((int)uVar6 + 0x26) & 0x81) == 0) {
          if ((lVar5 == -1) || (param_1 == 1)) {
            local_10 = FUN_1388_0a08(0x4c736372,param_2);
            iVar7 = FUN_1080_0dec(param_2);
            if (iVar7 != 0) {
              return iVar7;
            }
            iVar7 = *piVar2;
            iVar3 = piVar2[1];
            *(undefined4 *)(iVar7 + iVar8 + 100) = local_10;
            pbVar1 = (byte *)(iVar7 + iVar8 + 0x68);
            *pbVar1 = *pbVar1 | 4;
          }
        }
        else if (lVar5 != -1) {
          FUN_1388_0e66(lVar5,param_2);
          *(undefined4 *)((int)*(undefined4 *)piVar2 + iVar8 + 100) = 0xffffffff;
        }
      }
      iVar8 = iVar8 + 0xc;
      local_12 = local_12 + 1;
    } while (local_12 < lVar4);
  }
  return 0;
}


