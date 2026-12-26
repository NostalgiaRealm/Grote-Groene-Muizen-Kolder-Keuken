
/* ==== FUN_00464f50 @ 00464f50 ==== 
 * signature: undefined __stdcall FUN_00464f50(int param_1)
 * body: 00464f50-00465132
 */

void FUN_00464f50(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(ushort *)(param_1 + 0x4a) = (ushort)*(byte *)(param_1 + 0x12);
    sVar1 = (short)((int)((int)*(short *)(param_1 + 0x42) +
                         ((int)*(short *)(param_1 + 0x42) >> 0x1f & 0xfU)) >> 4);
    *(short *)(param_1 + 0x4c) = sVar1;
    if ((int)sVar1 < *(short *)(param_1 + 0x4a) * 2) {
      *(short *)(param_1 + 0x4c) = *(short *)(param_1 + 0x4a) * 2;
    }
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x4c) % *(short *)(param_1 + 0x4a);
    *(short *)(param_1 + 0x48) = (short)*(undefined4 *)(param_1 + 0x2c) - *(short *)(param_1 + 0x4c)
    ;
    *(undefined2 *)(param_1 + 0x38) = 0;
    *(undefined2 *)(param_1 + 0x3a) = 1;
    *(short *)(param_1 + 0x3c) =
         (short)((*(short *)(param_1 + 0x4c) * 2) / (int)*(short *)(param_1 + 0x4a));
    FUN_0042cc20(param_1);
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return;
  }
  local_a = 0;
  do {
    sVar1 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
    *(short *)(param_1 + 0x38) = sVar1;
    if (*(short *)(param_1 + 0x3c) < sVar1) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    local_c = 0;
    local_e = *(short *)(param_1 + 0x48);
    if ((int)local_e < *(int *)(param_1 + 0x34)) {
      do {
        if (local_c == 0) {
          local_c = *(short *)(param_1 + 0x4c);
        }
        else {
          local_c = 0;
        }
        iVar2 = (int)local_e;
        if (*(int *)(param_1 + 0x2c) <= iVar2) {
          sVar1 = (short)*(undefined4 *)(param_1 + 0x28) + local_c;
          if ((int)sVar1 < *(int *)(param_1 + 0x30)) {
            do {
              sVar4 = *(short *)(param_1 + 0x4c);
              iVar3 = (int)sVar1;
              if (*(int *)(param_1 + 0x30) < sVar4 + iVar3) {
                sVar4 = (short)*(int *)(param_1 + 0x30) - sVar1;
              }
              sVar5 = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
              if (*(int *)(param_1 + 0x34) <
                  (int)*(short *)(param_1 + 0x46) + (int)*(short *)(param_1 + 0x4a) + iVar2) {
                sVar5 = (sVar5 - local_e) +
                        (((short)*(undefined4 *)(param_1 + 0x34) - *(short *)(param_1 + 0x46)) -
                        *(short *)(param_1 + 0x4a));
              }
              FUN_00426b40(param_1,iVar3,iVar2,(int)sVar4,(int)sVar5,iVar3,iVar2,0xcc0020);
              sVar1 = sVar1 + *(short *)(param_1 + 0x4c) * 2;
            } while ((int)sVar1 < *(int *)(param_1 + 0x30));
          }
        }
        local_e = local_e + *(short *)(param_1 + 0x4c);
      } while ((int)local_e < *(int *)(param_1 + 0x34));
    }
    *(short *)(param_1 + 0x48) =
         *(short *)(param_1 + 0x48) + *(short *)(param_1 + 0x4a) + *(short *)(param_1 + 0x46);
    *(undefined2 *)(param_1 + 0x46) = 0;
    local_a = local_a + 1;
  } while (local_a < *(short *)(param_1 + 0x40));
  return;
}


