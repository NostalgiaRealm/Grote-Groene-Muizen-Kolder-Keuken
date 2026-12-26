
/* ==== FUN_00458230 @ 00458230 ==== 
 * signature: undefined __stdcall FUN_00458230(int param_1)
 * body: 00458230-0045850c
 */

void FUN_00458230(int param_1)

{
  short sVar1;
  short sVar2;
  HRGN hrgnDst;
  HRGN hrgnDst_00;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  HRGN local_10;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_004389a0(param_1);
    return;
  }
  GetClipRgn(*(HDC *)(param_1 + 4),local_10);
  local_1a = 0;
  do {
    sVar2 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
    *(short *)(param_1 + 0x38) = sVar2;
    if (*(short *)(param_1 + 0x3c) < sVar2) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
    sVar3 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
    *(short *)(param_1 + 0x48) = sVar3;
    sVar2 = *(short *)(param_1 + 0x28);
    sVar1 = *(short *)(param_1 + 0x2c);
    local_22 = *(short *)(param_1 + 0x42);
    local_24 = *(short *)(param_1 + 0x44);
    sVar4 = sVar2;
    sVar5 = sVar1;
    sVar6 = local_22;
    local_28 = sVar2;
    local_26 = sVar1;
    local_20 = local_24;
    local_1e = sVar2;
    local_1c = sVar1;
    switch(*(undefined1 *)(param_1 + 0x10)) {
    case 0xb:
      sVar6 = *(short *)(param_1 + 0x46);
      local_22 = local_22 - sVar6;
      sVar4 = (sVar2 - *(short *)(param_1 + 0x4e)) + sVar6;
      local_1e = (short)*(undefined4 *)(param_1 + 0x30) - sVar6;
      break;
    case 0xc:
      sVar6 = *(short *)(param_1 + 0x46);
      sVar4 = *(short *)(param_1 + 0x4e) + sVar2;
      local_22 = local_22 - sVar6;
      local_28 = (short)*(undefined4 *)(param_1 + 0x30) - sVar6;
      sVar2 = sVar2 + sVar6;
      break;
    case 0xd:
      local_20 = local_24 - sVar3;
      sVar5 = *(short *)(param_1 + 0x50) + sVar1;
      local_26 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
      local_24 = sVar3;
      sVar1 = sVar1 + sVar3;
      break;
    case 0xe:
      local_20 = local_24 - sVar3;
      sVar5 = (sVar1 - *(short *)(param_1 + 0x50)) + sVar3;
      local_24 = sVar3;
      local_1c = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
    }
    if ((0 < local_22) && (0 < local_20)) {
      hrgnDst = CreateRectRgn(0,0,0,0);
      hrgnDst_00 = CreateRectRgn(0,0,0,0);
      CombineRgn(hrgnDst_00,local_10,local_10,5);
      OffsetRgn(hrgnDst_00,(int)sVar2 - (int)sVar4,(int)sVar1 - (int)sVar5);
      CombineRgn(hrgnDst,local_10,hrgnDst_00,1);
      DeleteObject(hrgnDst_00);
      BitBlt(*(HDC *)(param_1 + 4),(int)sVar2,(int)sVar1,(int)local_22,(int)local_20,
             *(HDC *)(param_1 + 4),(int)sVar4,(int)sVar5,0xcc0020);
      DeleteObject(hrgnDst);
    }
    if ((0 < sVar6) && (0 < local_24)) {
      FUN_00426b40(param_1,(int)local_1e,(int)local_1c,(int)sVar6,(int)local_24,(int)local_28,
                   (int)local_26,0xcc0020);
    }
    *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
    local_1a = local_1a + 1;
  } while (local_1a < *(short *)(param_1 + 0x40));
  return;
}


