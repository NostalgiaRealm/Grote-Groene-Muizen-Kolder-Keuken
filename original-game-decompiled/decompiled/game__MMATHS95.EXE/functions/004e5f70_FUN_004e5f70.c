
/* ==== FUN_004e5f70 @ 004e5f70 ==== 
 * signature: undefined4 __fastcall FUN_004e5f70(undefined4 param_1, int param_2, int * param_3, short param_4)
 * body: 004e5f70-004e60b2
 */

uint __fastcall FUN_004e5f70(undefined4 param_1,int param_2,int *param_3,short param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint extraout_EDX;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50 [3];
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  local_50[2] = (uint)DAT_0051087c;
  if ((int)local_50[2] < 9) {
    local_44 = local_40;
    puVar1 = local_44;
    iVar4 = 1;
    if (0 < (int)local_50[2]) {
      do {
        iVar5 = iVar4 + 1;
        iVar4 = (iVar4 - DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
        param_2 = *(uint *)(iVar4 + -8);
        puVar1 = *(undefined1 **)(iVar4 + -4);
        local_50[iVar5 * 2] = param_2;
        local_50[iVar5 * 2 + 1] = (uint)puVar1;
        iVar4 = iVar5;
      } while (iVar5 <= (int)local_50[2]);
    }
  }
  else {
    uVar6 = FUN_00410fa0(local_50[2] << 3,1);
    param_2 = (int)((ulonglong)uVar6 >> 0x20);
    if ((uint *)uVar6 == (uint *)0x0) {
      local_44 = (undefined1 *)0x0;
      puVar1 = (undefined1 *)0x0;
    }
    else {
      local_44 = (undefined1 *)FUN_00401360((uint *)uVar6);
      puVar1 = local_44;
      param_2 = extraout_EDX;
      iVar4 = 1;
      if (0 < (int)local_50[2]) {
        do {
          iVar5 = iVar4 + 1;
          iVar4 = (iVar4 - DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
          param_2 = *(uint *)(iVar4 + -8);
          puVar1 = *(undefined1 **)(iVar4 + -4);
          *(int *)(local_44 + iVar5 * 8 + -0x10) = param_2;
          *(undefined1 **)(local_44 + iVar5 * 8 + -0xc) = puVar1;
          iVar4 = iVar5;
        } while (iVar5 <= (int)local_50[2]);
      }
    }
  }
  if (local_44 != (undefined1 *)0x0) {
    local_5c = 0;
    local_58 = 0;
    local_50[1] = 0;
    local_50[0] = 2;
    local_54 = (int)param_4;
    uVar2 = FUN_004eea50(CONCAT22((short)((uint)param_2 >> 0x10),*(undefined2 *)(*param_3 + 8)),
                         (int)&local_5c);
    if (uVar2 != 0) {
      return uVar2 & 0xffffff00;
    }
    uVar3 = FUN_004106f0((int *)local_50);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}


