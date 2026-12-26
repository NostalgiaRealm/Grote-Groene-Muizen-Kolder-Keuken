
/* ==== FUN_00509560 @ 00509560 ==== 
 * signature: short __stdcall FUN_00509560(DWORD_PTR param_1, int param_2)
 * body: 00509560-0050986f
 */

short FUN_00509560(DWORD_PTR param_1,int param_2)

{
  undefined4 *puVar1;
  short extraout_AX;
  HGLOBAL hMem;
  LPVOID pvVar2;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  short local_16;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  MMRESULT MVar3;
  
  uVar5 = 0;
  local_16 = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    return 1;
  }
  if (*(int *)(param_1 + 0x776) == 0) {
    uVar8 = *(ushort *)(param_1 + 0x774);
    do {
      uVar4 = (ushort)uVar5;
      iVar6 = param_1 + uVar5 * 0x16;
      local_10 = *(uint *)(iVar6 + 0x1524);
      local_c = *(undefined4 *)(iVar6 + 0x1528);
      local_4 = *(undefined2 *)(iVar6 + 0x1530);
      if (((*(uint *)(param_2 + 8) <= local_10) &&
          (local_14._2_2_ = (ushort)((uint)*(undefined4 *)(iVar6 + 0x1520) >> 0x10),
          *(ushort *)(param_2 + 6) <= local_14._2_2_)) &&
         (local_8._2_2_ = (ushort)((uint)*(undefined4 *)(iVar6 + 0x152c) >> 0x10),
         *(ushort *)(param_2 + 0x12) <= local_8._2_2_)) break;
      uVar4 = uVar4 + 1;
      uVar5 = (uint)uVar4;
    } while (uVar4 <= uVar8);
    local_14 = *(undefined4 *)(iVar6 + 0x1520);
    local_8 = *(undefined4 *)(iVar6 + 0x152c);
    if (uVar8 < uVar4) {
      uVar5 = (uint)uVar8;
      local_10 = *(uint *)(param_1 + 0x1524 + uVar5 * 0x16);
      local_c = *(undefined4 *)(param_1 + 0x1528 + uVar5 * 0x16);
      iVar6 = param_1 + uVar5 * 0x16;
      local_14 = *(undefined4 *)(iVar6 + 0x1520);
      local_8 = *(undefined4 *)(iVar6 + 0x152c);
      local_4 = *(undefined2 *)(iVar6 + 0x1530);
      uVar4 = uVar8;
    }
    if (*(ushort *)(param_1 + 0x772) != uVar4) {
      *(ushort *)(param_1 + 0x772) = uVar4;
      *(undefined4 *)(param_1 + 0x1a) = local_14;
      *(uint *)(param_1 + 0x1e) = local_10;
      *(undefined4 *)(param_1 + 0x22) = local_c;
      *(undefined4 *)(param_1 + 0x26) = local_8;
      *(undefined2 *)(param_1 + 0x2a) = local_4;
      iVar6 = (uint)uVar4 * 0x12 + param_1;
      *(undefined4 *)(param_1 + 0x14ae) = *(undefined4 *)(iVar6 + 0x14c0);
      *(undefined4 *)(param_1 + 0x14b2) = *(undefined4 *)(iVar6 + 0x14c4);
      *(undefined4 *)(param_1 + 0x14b6) = *(undefined4 *)(iVar6 + 0x14c8);
      *(undefined4 *)(param_1 + 0x14ba) = *(undefined4 *)(iVar6 + 0x14cc);
      *(undefined2 *)(param_1 + 0x14be) = *(undefined2 *)(iVar6 + 0x14d0);
    }
  }
  if ((*(int *)(param_1 + 0x16) != 0) ||
     ((local_16 = FUN_005098b0(param_1), local_16 == 0 && (*(int *)(param_1 + 0x16) != 0)))) {
    FUN_00509980(param_1);
    uVar5 = *(uint *)(param_1 + 0x1582);
    uVar8 = *(ushort *)(param_1 + 0x28);
    if ((*(short *)(param_1 + 0x2c) != 0) &&
       ((*(uint *)(param_1 + 0x54) != uVar5 ||
        (*(short *)(param_1 + 0x14b2) != *(short *)(param_1 + 0x2c))))) {
      if (*(int *)(param_1 + 0x150c) != 0) {
        FUN_00509960(param_1);
      }
      uVar7 = 0;
      if (*(short *)(param_1 + 0x2c) != 0) {
        do {
          uVar4 = (short)uVar7 + 1;
          FUN_00509870(*(undefined4 *)(param_1 + 0x16),param_1 + uVar7 * 0x74 + 0x30);
          uVar7 = (uint)uVar4;
        } while (uVar4 < *(ushort *)(param_1 + 0x2c));
      }
      *(undefined2 *)(param_1 + 0x2c) = 0;
    }
    *(short *)(param_1 + 0x770) = (short)(uVar5 / (uint)((int)(uVar8 + 7) >> 3));
    if (*(short *)(param_1 + 0x2c) == 0) {
      uVar7 = 0;
      *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x14b2);
      if (*(short *)(param_1 + 0x14b2) != 0) {
        do {
          iVar6 = param_1 + 0x30 + uVar7 * 0x74;
          hMem = GlobalAlloc(0x2042,uVar5);
          pvVar2 = GlobalLock(hMem);
          *(LPVOID *)(iVar6 + 4) = pvVar2;
          if (pvVar2 == (LPVOID)0x0) {
            local_16 = 1;
            *(short *)(param_1 + 0x2c) = (short)uVar7;
            goto LAB_00509832;
          }
          uVar8 = (short)uVar7 + 1;
          uVar7 = (uint)uVar8;
          *(uint *)(iVar6 + 0x24) = uVar5;
          *(uint *)(iVar6 + 8) = uVar5;
          *(undefined4 *)(iVar6 + 0x14) = 0;
        } while (uVar8 < *(ushort *)(param_1 + 0x2c));
      }
    }
    uVar5 = 0;
    if (*(short *)(param_1 + 0x2c) != 0) {
      do {
        puVar1 = (undefined4 *)(param_1 + 0x30 + uVar5 * 0x74);
        *puVar1 = 1;
        puVar1[2] = puVar1[9];
        puVar1[5] = puVar1[5] & 2;
        puVar1[6] = 0;
        uVar7 = 0;
        if (*(short *)(param_1 + 0x77a) != 0) {
          do {
            uVar8 = (short)uVar7 + 1;
            puVar1[uVar7 + 0xd] = 0;
            puVar1[uVar7 + 0x15] = 0;
            uVar7 = (uint)uVar8;
          } while (uVar8 < *(ushort *)(param_1 + 0x77a));
        }
        MVar3 = waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x16),(LPWAVEHDR)(puVar1 + 1),0x20);
        extraout_AX = (short)MVar3;
        local_16 = extraout_AX;
      } while ((extraout_AX == 0) &&
              (uVar8 = (short)uVar5 + 1, uVar5 = (uint)uVar8, uVar8 < *(ushort *)(param_1 + 0x2c)));
    }
  }
LAB_00509832:
  if (*(int *)(param_1 + 0x150c) == 0) {
    uVar5 = FUN_00509940(param_1);
    local_16 = (short)uVar5;
  }
  return local_16;
}


