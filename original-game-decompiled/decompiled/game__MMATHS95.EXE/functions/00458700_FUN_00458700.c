
/* ==== FUN_00458700 @ 00458700 ==== 
 * signature: undefined __stdcall FUN_00458700(int param_1)
 * body: 00458700-00458c07
 */

void FUN_00458700(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  HRGN hrgnDst;
  HRGN hrgnDst_00;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  HRGN local_14;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_004389a0(param_1);
    return;
  }
  GetClipRgn(*(HDC *)(param_1 + 4),local_14);
  local_1e = 0;
  do {
    sVar2 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
    *(short *)(param_1 + 0x38) = sVar2;
    if (*(short *)(param_1 + 0x3c) < sVar2) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
    sVar5 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
    *(short *)(param_1 + 0x48) = sVar5;
    sVar2 = *(short *)(param_1 + 0x28);
    sVar3 = *(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x4e);
    sVar4 = sVar5 - *(short *)(param_1 + 0x50);
    sVar1 = *(short *)(param_1 + 0x2c);
    local_28 = *(short *)(param_1 + 0x42);
    sVar7 = *(short *)(param_1 + 0x44);
    sVar6 = sVar2;
    sVar8 = sVar7;
    local_30 = local_28;
    local_2e = sVar1;
    local_2c = sVar2;
    local_2a = sVar1;
    local_26 = sVar7;
    local_24 = local_28;
    local_22 = sVar2;
    local_20 = sVar1;
    switch(*(undefined1 *)(param_1 + 0x10)) {
    case 0xf:
      sVar8 = sVar7 - sVar5;
      local_2a = sVar1 + sVar4;
      local_20 = (short)*(undefined4 *)(param_1 + 0x34) - sVar5;
      sVar7 = 0;
      local_26 = sVar4;
      break;
    case 0x10:
      sVar6 = *(short *)(param_1 + 0x4e) + sVar2;
      sVar7 = sVar7 - sVar5;
      local_2a = sVar1 + sVar4;
      local_24 = local_28 - *(short *)(param_1 + 0x46);
      local_20 = (short)*(undefined4 *)(param_1 + 0x34) - sVar5;
      local_28 = local_28 - *(short *)(param_1 + 0x4e);
      sVar8 = sVar7;
      local_30 = sVar3;
      local_2c = sVar6;
      local_26 = sVar4;
      local_22 = sVar6;
      sVar2 = *(short *)(param_1 + 0x46) + sVar2;
      break;
    case 0x11:
      local_30 = 0;
      sVar6 = sVar2 + *(short *)(param_1 + 0x4e);
      local_24 = local_28 - *(short *)(param_1 + 0x46);
      local_28 = sVar3;
      local_22 = sVar6;
      sVar2 = sVar2 + *(short *)(param_1 + 0x46);
      break;
    case 0x12:
      sVar7 = sVar7 - sVar5;
      sVar6 = sVar2 + *(short *)(param_1 + 0x4e);
      local_24 = local_28 - *(short *)(param_1 + 0x46);
      local_2a = *(short *)(param_1 + 0x50) + sVar1;
      sVar8 = sVar7;
      local_30 = sVar3;
      local_2e = sVar1 + sVar5;
      local_2c = sVar6;
      local_28 = local_28 - *(short *)(param_1 + 0x4e);
      local_26 = sVar4;
      local_22 = sVar6;
      local_20 = local_2a;
      sVar2 = sVar2 + *(short *)(param_1 + 0x46);
      sVar1 = sVar1 + sVar5;
      break;
    case 0x13:
      sVar8 = sVar7 - sVar5;
      sVar7 = 0;
      local_2a = *(short *)(param_1 + 0x50) + sVar1;
      local_26 = sVar4;
      local_20 = local_2a;
      sVar1 = sVar1 + sVar5;
      break;
    case 0x14:
      sVar7 = sVar7 - sVar5;
      local_24 = local_28 - *(short *)(param_1 + 0x46);
      local_2a = *(short *)(param_1 + 0x50) + sVar1;
      sVar6 = sVar2 + sVar3;
      sVar8 = sVar7;
      local_30 = sVar3;
      local_2e = sVar1 + sVar5;
      local_2c = (short)*(undefined4 *)(param_1 + 0x30) - *(short *)(param_1 + 0x46);
      local_28 = local_28 - *(short *)(param_1 + 0x4e);
      local_26 = sVar4;
      local_20 = local_2a;
      sVar1 = sVar1 + sVar5;
      break;
    case 0x15:
      local_30 = 0;
      local_24 = local_28 - *(short *)(param_1 + 0x46);
      sVar6 = sVar2 + sVar3;
      local_28 = sVar3;
      local_22 = (short)*(undefined4 *)(param_1 + 0x30) - *(short *)(param_1 + 0x46);
      break;
    case 0x16:
      sVar8 = sVar7 - sVar5;
      local_24 = local_28 - *(short *)(param_1 + 0x46);
      sVar6 = sVar2 + sVar3;
      sVar7 = sVar4;
      local_30 = local_28 - *(short *)(param_1 + 0x4e);
      local_2e = (short)*(undefined4 *)(param_1 + 0x34) - sVar5;
      local_2a = sVar1 + sVar4;
      local_28 = sVar3;
      local_26 = sVar8;
      local_22 = (short)*(undefined4 *)(param_1 + 0x30) - *(short *)(param_1 + 0x46);
    }
    if ((0 < local_24) && (0 < sVar8)) {
      hrgnDst = CreateRectRgn(0,0,0,0);
      hrgnDst_00 = CreateRectRgn(0,0,0,0);
      CombineRgn(hrgnDst_00,local_14,local_14,5);
      OffsetRgn(hrgnDst_00,(int)sVar2 - (int)sVar6,(int)sVar1 - (int)local_2a);
      CombineRgn(hrgnDst,local_14,hrgnDst_00,1);
      DeleteObject(hrgnDst_00);
      BitBlt(*(HDC *)(param_1 + 4),(int)sVar2,(int)sVar1,(int)local_24,(int)sVar8,
             *(HDC *)(param_1 + 4),(int)sVar6,(int)local_2a,0xcc0020);
      DeleteObject(hrgnDst);
    }
    if ((0 < local_28) && (0 < local_26)) {
      FUN_00426b40(param_1,(int)local_22,(int)local_20,(int)local_28,(int)local_26,(int)local_22,
                   (int)local_20,0xcc0020);
    }
    if ((0 < local_30) && (0 < sVar7)) {
      FUN_00426b40(param_1,(int)local_2c,(int)local_2e,(int)local_30,(int)sVar7,(int)local_2c,
                   (int)local_2e,0xcc0020);
    }
    *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
    local_1e = local_1e + 1;
  } while (local_1e < *(short *)(param_1 + 0x40));
  return;
}


