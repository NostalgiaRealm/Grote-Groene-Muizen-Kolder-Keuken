
/* ==== FUN_004389a0 @ 004389a0 ==== 
 * signature: undefined __stdcall FUN_004389a0(int param_1)
 * body: 004389a0-00438acd
 */

void FUN_004389a0(int param_1)

{
  short sVar1;
  int iVar2;
  short local_2;
  
  *(ushort *)(param_1 + 0x4c) = (ushort)*(byte *)(param_1 + 0x12);
  *(ushort *)(param_1 + 0x4a) = (ushort)*(byte *)(param_1 + 0x12);
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  switch(*(undefined1 *)(param_1 + 0x10)) {
  case 1:
  case 2:
  case 0xb:
  case 0xc:
  case 0x11:
  case 0x15:
  case 0x20:
  case 0x21:
    iVar2 = (int)*(short *)(param_1 + 0x42) / (int)(uint)*(byte *)(param_1 + 0x12);
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    local_2 = (short)iVar2;
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x42) % local_2;
    break;
  case 3:
  case 4:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x13:
  case 0x1d:
  case 0x22:
    iVar2 = (int)*(short *)(param_1 + 0x44) / (int)(uint)*(byte *)(param_1 + 0x12);
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    local_2 = (short)iVar2;
    *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x44) % local_2;
    break;
  default:
    break;
  case 0x10:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x1e:
  case 0x1f:
  case 0x23:
  case 0x24:
    sVar1 = *(short *)(param_1 + 0x42);
    if (sVar1 < *(short *)(param_1 + 0x44)) {
      iVar2 = (int)sVar1 / (int)(uint)*(byte *)(param_1 + 0x12);
    }
    else {
      iVar2 = (int)*(short *)(param_1 + 0x44) / (int)(uint)*(byte *)(param_1 + 0x12);
    }
    local_2 = (short)iVar2;
    if (iVar2 < 2) {
      local_2 = 1;
    }
    *(short *)(param_1 + 0x4a) = sVar1 / local_2;
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x42) % local_2;
    *(short *)(param_1 + 0x4c) = *(short *)(param_1 + 0x44) / local_2;
    *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x44) % local_2;
  }
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  *(short *)(param_1 + 0x3c) = local_2;
  FUN_0042cc20(param_1);
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


