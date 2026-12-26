
/* ==== FUN_00443d70 @ 00443d70 ==== 
 * signature: undefined __stdcall FUN_00443d70(int * param_1)
 * body: 00443d70-00443e68
 */

void FUN_00443d70(int *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  int iVar4;
  ushort *puVar5;
  ushort local_12;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 != (int *)0x0) {
    if (DAT_0051087c < 3) {
      FUN_004ddfe0(0x19);
      return;
    }
    puVar1 = (undefined4 *)(*DAT_0051086c + DAT_0051087c * -8 + 0x10 + DAT_00510874);
    local_8 = *puVar1;
    local_4 = puVar1[1];
    *puVar1 = 2;
    iVar4 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
    local_10 = FUN_00443d20(*(int *)(iVar4 + 8),*(int *)(iVar4 + 0xc));
    if (DAT_005108fc == 0) {
      puVar5 = FUN_0040ff10(*(uint **)(*param_1 + 8),(ushort)((ulonglong)local_10 >> 0x20),'\x01',
                            &local_12);
      if (puVar5 == (ushort *)0x0) {
        FUN_004ddfe0(0x35);
        return;
      }
      iVar4 = *(int *)puVar5;
      puVar2 = *(uint **)(puVar5 + 2);
      uVar3 = *(undefined8 *)puVar5;
      *(undefined4 *)puVar5 = local_8;
      *(undefined4 *)(puVar5 + 2) = local_4;
      local_10._0_1_ = (byte)iVar4;
      if ((1 << ((byte)local_10 & 0x1f) & 0x262U) != 0) {
        local_10 = uVar3;
        FUN_0040eb40(iVar4,puVar2);
      }
    }
  }
  return;
}


