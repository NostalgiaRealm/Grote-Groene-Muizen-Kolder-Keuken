
/* ==== FUN_0043da60 @ 0043da60 ==== 
 * signature: undefined __stdcall FUN_0043da60(int param_1)
 * body: 0043da60-0043dba0
 */

void FUN_0043da60(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short local_2;
  
  *(ushort *)(param_1 + 0x4c) = (ushort)*(byte *)(param_1 + 0x12);
  *(ushort *)(param_1 + 0x4a) = (ushort)*(byte *)(param_1 + 0x12);
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  sVar2 = (short)(*(short *)(param_1 + 0x42) + 1 >> 1);
  sVar3 = (short)(*(short *)(param_1 + 0x44) + 1 >> 1);
  switch(*(undefined1 *)(param_1 + 0x10)) {
  case 5:
  case 6:
    iVar1 = (int)sVar2 / (int)(uint)*(byte *)(param_1 + 0x12);
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    local_2 = (short)iVar1;
    *(short *)(param_1 + 0x4a) = sVar2 / local_2;
    *(short *)(param_1 + 0x46) = sVar2 % local_2;
    break;
  case 7:
  case 8:
    iVar1 = (int)sVar3 / (int)(uint)*(byte *)(param_1 + 0x12);
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    local_2 = (short)iVar1;
    *(short *)(param_1 + 0x4c) = sVar3 / local_2;
    *(short *)(param_1 + 0x48) = sVar3 % local_2;
    break;
  case 9:
  case 10:
    if (*(short *)(param_1 + 0x42) < *(short *)(param_1 + 0x44)) {
      iVar1 = (int)sVar2 / (int)(uint)*(byte *)(param_1 + 0x12);
    }
    else {
      iVar1 = (int)sVar3 / (int)(uint)*(byte *)(param_1 + 0x12);
    }
    local_2 = (short)iVar1;
    if (iVar1 < 2) {
      local_2 = 1;
    }
    *(short *)(param_1 + 0x4a) = sVar2 / local_2;
    *(short *)(param_1 + 0x46) = sVar2 % local_2;
    *(short *)(param_1 + 0x4c) = sVar3 / local_2;
    *(short *)(param_1 + 0x48) = sVar3 % local_2;
  }
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  *(short *)(param_1 + 0x3c) = local_2;
  FUN_0042cc20(param_1);
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


