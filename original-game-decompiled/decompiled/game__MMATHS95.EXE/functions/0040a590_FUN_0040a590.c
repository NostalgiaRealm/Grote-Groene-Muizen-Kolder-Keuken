
/* ==== FUN_0040a590 @ 0040a590 ==== 
 * signature: undefined4 __stdcall FUN_0040a590(int param_1, short * param_2, byte param_3)
 * body: 0040a590-0040a734
 */

undefined4 FUN_0040a590(int param_1,short *param_2,byte param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EBX;
  uint uVar6;
  int iVar7;
  int local_18;
  int local_14;
  tagRECT local_10;
  
  if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
    param_3 = (char)*(undefined2 *)(**(int **)(param_1 + 0x2a) + 6) - param_3;
  }
  FUN_00401dc0(param_1,&local_14,&local_18);
  sVar1 = *(short *)(local_14 + 4);
  uVar6 = CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar1);
  sVar2 = *(short *)(local_14 + 8);
  FUN_004018d0(param_2,&local_10.left);
  OffsetRect(&local_10,-(int)*(short *)(param_1 + 8),-(int)*(short *)(param_1 + 6));
  uVar4 = (uint)sVar1;
  if (local_10.left < 1) {
    local_10.left = 0;
  }
  if ((int)uVar4 <= local_10.left) {
    local_10.left = uVar4;
  }
  if (local_10.right < 1) {
    local_10.right = 0;
  }
  if ((int)uVar4 <= local_10.right) {
    local_10.right = uVar4;
  }
  if (sVar2 < 0) {
    iVar5 = (int)-sVar2;
    if (local_10.top < 1) {
      local_10.top = 0;
    }
    if (iVar5 <= local_10.top) {
      local_10.top = iVar5;
    }
    if (local_10.bottom < 1) {
      local_10.bottom = 0;
    }
    if (iVar5 <= local_10.bottom) {
      local_10.bottom = iVar5;
    }
  }
  else {
    iVar7 = (int)sVar2;
    iVar5 = iVar7 - local_10.bottom;
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    if (iVar7 <= iVar5) {
      iVar5 = iVar7;
    }
    local_10.bottom = iVar7 - (short)local_10.top;
    if (local_10.bottom < 1) {
      local_10.bottom = 0;
    }
    local_10.top = iVar5;
    if (iVar7 <= local_10.bottom) {
      local_10.bottom = iVar7;
    }
  }
  sVar1 = *(short *)(local_14 + 0xe);
  if (sVar1 == 1) {
    uVar3 = FUN_00485860();
    return uVar3;
  }
  if (sVar1 == 4) {
    uVar3 = FUN_00485870(param_3,local_18,local_10.left,local_10.top,local_10.right,
                         (short)local_10.bottom,uVar6);
    return uVar3;
  }
  if (sVar1 == 8) {
    uVar3 = FUN_0040a4f0(param_3,local_18,local_10.left,local_10.top,(short)local_10.right,
                         (short)local_10.bottom,uVar6);
    return uVar3;
  }
  return 0;
}


