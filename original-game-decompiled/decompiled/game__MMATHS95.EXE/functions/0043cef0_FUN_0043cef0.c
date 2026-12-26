
/* ==== FUN_0043cef0 @ 0043cef0 ==== 
 * signature: undefined __stdcall FUN_0043cef0(int param_1)
 * body: 0043cef0-0043d312
 */

void FUN_0043cef0(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar11;
  uint uVar12;
  uint uVar13;
  short sVar14;
  short sVar15;
  short local_38;
  short local_36;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  ushort local_22;
  ushort local_20;
  ushort local_1e;
  short local_16;
  short sVar10;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0043da60(param_1);
    return;
  }
  local_16 = 0;
  do {
    sVar3 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
    *(short *)(param_1 + 0x38) = sVar3;
    if (*(short *)(param_1 + 0x3c) < sVar3) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
    sVar4 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
    *(short *)(param_1 + 0x48) = sVar4;
    sVar5 = *(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x4e);
    uVar13 = *(uint *)(param_1 + 0x28);
    iVar1 = uVar13 + *(int *)(param_1 + 0x30);
    sVar6 = sVar4 - *(short *)(param_1 + 0x50);
    local_1e = (ushort)uVar13;
    sVar7 = (short)(iVar1 >> 1);
    uVar12 = *(uint *)(param_1 + 0x2c);
    sVar14 = (short)uVar12;
    iVar2 = uVar12 + *(int *)(param_1 + 0x34);
    sVar15 = (short)(iVar2 >> 1);
    sVar3 = *(short *)(param_1 + 0x42);
    sVar8 = (short)(iVar2 + 1 >> 1);
    local_38 = *(short *)(param_1 + 0x44);
    sVar11 = (short)(iVar1 + 1 >> 1);
    sVar9 = (short)*(int *)(param_1 + 0x30);
    sVar10 = (short)*(int *)(param_1 + 0x34);
    local_36 = local_38;
    local_30 = sVar14;
    local_2e = sVar3;
    local_2c = sVar3;
    local_2a = local_38;
    local_28 = sVar14;
    local_26 = sVar3;
    local_24 = local_38;
    local_22 = local_1e;
    local_20 = local_1e;
    switch(*(undefined1 *)(param_1 + 0x10)) {
    case 5:
      local_22 = sVar11 - *(short *)(param_1 + 0x46);
      sVar3 = 0;
      local_20 = sVar7 + *(short *)(param_1 + 0x4e);
      local_2e = 0;
      local_2c = sVar5;
      local_26 = sVar5;
      break;
    case 6:
      local_22 = *(short *)(param_1 + 0x4e) + local_1e;
      sVar3 = 0;
      local_20 = sVar9 - *(short *)(param_1 + 0x46);
      local_2e = 0;
      local_2c = sVar5;
      local_26 = sVar5;
      break;
    case 7:
      uVar12 = (uint)(ushort)(sVar8 - sVar4);
      local_38 = 0;
      local_36 = 0;
      local_2a = sVar6;
      local_28 = *(short *)(param_1 + 0x50) + sVar15;
      local_24 = sVar6;
      break;
    case 8:
      uVar12 = (uint)(ushort)(*(short *)(param_1 + 0x50) + sVar14);
      local_38 = 0;
      local_36 = 0;
      local_2a = sVar6;
      local_28 = sVar10 - sVar4;
      local_24 = sVar6;
      break;
    case 9:
      local_22 = sVar11 - *(short *)(param_1 + 0x46);
      uVar13 = (uint)local_22;
      uVar12 = (uint)(ushort)(sVar8 - sVar4);
      sVar14 = sVar8 - *(short *)(param_1 + 0x50);
      local_1e = sVar7 + *(short *)(param_1 + 0x4e);
      sVar3 = *(short *)(param_1 + 0x46) * 2;
      local_36 = *(short *)(param_1 + 0x50) * 2;
      local_38 = sVar6;
      local_30 = sVar15 + *(short *)(param_1 + 0x50);
      local_2e = sVar5;
      local_2c = sVar5;
      local_2a = local_36;
      local_28 = sVar14;
      local_26 = sVar3;
      local_24 = sVar6;
      local_20 = local_22;
      break;
    case 10:
      local_22 = *(short *)(param_1 + 0x4e) + local_1e;
      uVar13 = (uint)local_22;
      uVar12 = (uint)(ushort)(sVar14 + *(short *)(param_1 + 0x50));
      local_1e = sVar9 - *(short *)(param_1 + 0x46);
      sVar14 = sVar14 + sVar4;
      sVar3 = sVar3 + *(short *)(param_1 + 0x4e) * -2;
      local_36 = *(short *)(param_1 + 0x44) + sVar4 * -2;
      local_38 = sVar6;
      local_30 = sVar10 - sVar4;
      local_2e = sVar5;
      local_2c = sVar5;
      local_2a = local_36;
      local_28 = sVar14;
      local_26 = sVar3;
      local_24 = sVar6;
      local_20 = local_22;
    }
    if ((0 < local_26) && (0 < local_24)) {
      FUN_00426b40(param_1,(int)(short)local_22,(int)(short)uVar12,(int)local_26,(int)local_24,
                   (int)(short)local_22,(int)(short)uVar12,0xcc0020);
    }
    if ((0 < local_2c) && (0 < local_2a)) {
      FUN_00426b40(param_1,(int)(short)local_20,(int)local_28,(int)local_2c,(int)local_2a,
                   (int)(short)local_20,(int)local_28,0xcc0020);
    }
    if ((0 < local_2e) && (0 < local_36)) {
      FUN_00426b40(param_1,(int)(short)local_1e,(int)sVar14,(int)local_2e,(int)local_36,
                   (int)(short)local_1e,(int)sVar14,0xcc0020);
    }
    if ((0 < sVar3) && (0 < local_38)) {
      FUN_00426b40(param_1,(int)(short)uVar13,(int)local_30,(int)sVar3,(int)local_38,
                   (int)(short)uVar13,(int)local_30,0xcc0020);
    }
    *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
    local_16 = local_16 + 1;
  } while (local_16 < *(short *)(param_1 + 0x40));
  return;
}


