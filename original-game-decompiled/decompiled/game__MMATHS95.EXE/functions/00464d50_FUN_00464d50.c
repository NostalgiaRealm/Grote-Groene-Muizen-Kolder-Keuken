
/* ==== FUN_00464d50 @ 00464d50 ==== 
 * signature: undefined __stdcall FUN_00464d50(int param_1)
 * body: 00464d50-00464e4f
 */

void FUN_00464d50(int param_1)

{
  uint uVar1;
  short sVar2;
  undefined2 local_2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(ushort *)(param_1 + 0x4a) = (ushort)*(byte *)(param_1 + 0x12);
    uVar1 = (int)*(short *)(param_1 + 0x44) / 0xc;
    sVar2 = (short)uVar1;
    *(short *)(param_1 + 0x4c) = sVar2;
    *(short *)(param_1 + 0x46) =
         (short)((int)((uint)(ushort)(sVar2 >> 0xf) << 0x10 | uVar1 & 0xffff) %
                (int)*(short *)(param_1 + 0x4a));
    *(undefined2 *)(param_1 + 0x4e) = 0;
    *(undefined2 *)(param_1 + 0x38) = 0;
    *(undefined2 *)(param_1 + 0x3a) = 1;
    *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x4c) / *(short *)(param_1 + 0x4a);
    FUN_0042cc20(param_1);
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return;
  }
  local_2 = 0;
  do {
    sVar2 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
    *(short *)(param_1 + 0x38) = sVar2;
    if (*(short *)(param_1 + 0x3c) < sVar2) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
    sVar2 = *(short *)(param_1 + 0x4e);
    if ((int)sVar2 < *(int *)(param_1 + 0x34)) {
      do {
        FUN_00426b40(param_1,*(int *)(param_1 + 0x28),(int)sVar2,(int)*(short *)(param_1 + 0x42),
                     (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x4e),
                     *(int *)(param_1 + 0x28),(int)sVar2,0xcc0020);
        sVar2 = sVar2 + *(short *)(param_1 + 0x4c);
      } while ((int)sVar2 < *(int *)(param_1 + 0x34));
    }
    *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
    local_2 = local_2 + 1;
  } while (local_2 < *(short *)(param_1 + 0x40));
  return;
}


