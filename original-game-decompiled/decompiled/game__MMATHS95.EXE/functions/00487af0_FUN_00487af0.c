
/* ==== FUN_00487af0 @ 00487af0 ==== 
 * signature: undefined4 __stdcall FUN_00487af0(HBITMAP param_1, undefined4 * param_2, LPBITMAPINFO param_3, undefined4 * param_4, uint * param_5, ushort param_6, ushort param_7, ushort param_8, ushort param_9, short param_10, ushort param_11)
 * body: 00487af0-0048800e
 */

undefined4
FUN_00487af0(HBITMAP param_1,undefined4 *param_2,LPBITMAPINFO param_3,undefined4 *param_4,
            uint *param_5,ushort param_6,ushort param_7,ushort param_8,ushort param_9,short param_10
            ,ushort param_11)

{
  uint *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  code *pcVar4;
  uint uVar5;
  HDC hdc;
  uint uVar6;
  ushort *puVar7;
  short sVar8;
  undefined4 uVar9;
  HDC hDC;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ushort local_e;
  ushort uStack_c;
  ushort local_a;
  undefined2 local_8;
  undefined2 uStack_6;
  uint local_4;
  
  uVar9 = 0;
  DAT_0050eef0 = *(uint **)((int)param_5 + 0x2a);
  local_8 = 0;
  uStack_6 = 0;
  if ((param_11 & 2) == 0) {
    if (((param_11 & 4) == 0) || (param_10 == 0x18)) {
      if (((param_11 & 0x1800) != 0) || (param_10 == 0x18)) {
        if ((param_11 & 0x1000) == 0) {
          *(undefined2 *)(param_5 + 4) = 1;
          local_8 = 0x7470;
          *(undefined2 *)((int)param_5 + 0x22) = 4;
        }
        else {
          local_8 = 0x7290;
          *(undefined2 *)(param_5 + 4) = 2;
          *(undefined2 *)((int)param_5 + 0x22) = 3;
        }
        uStack_6 = 0x48;
        *(undefined2 *)(param_5 + 8) = 0x20;
        *(undefined2 *)(param_5 + 9) = 8;
        *(undefined2 *)((int)param_5 + 0x1e) = 0x10;
      }
    }
    else {
      *(undefined2 *)((int)param_5 + 0x1e) = 0;
      *(short *)(param_5 + 8) = param_10;
      *(undefined2 *)(param_5 + 4) = 1;
      *(undefined2 *)((int)param_5 + 0x22) = 1;
      *(short *)(param_5 + 9) = param_10;
      if ((param_11 & 0x10) == 0) {
        if (param_10 == 8) {
          DAT_0050eef0 = (uint *)FUN_004876e0(*(int **)((int)param_5 + 0x2a),0x100,DAT_0050eee8);
          local_8 = 0x77b0;
          uStack_6 = 0x48;
        }
        else if (param_10 == 1) {
          DAT_0050eef0 = (uint *)FUN_004876e0(*(int **)((int)param_5 + 0x2a),2,DAT_0050eee8);
          local_8 = 0x7840;
          uStack_6 = 0x48;
        }
        else if (param_10 == 4) {
          DAT_0050eef0 = (uint *)FUN_004876e0(*(int **)((int)param_5 + 0x2a),0x10,DAT_0050eee8);
          local_8 = 0x7880;
          uStack_6 = 0x48;
        }
      }
      else if (param_10 == 8) {
        pcVar4 = FUN_004877b0;
        if ((param_11 & 0x20) == 0) {
          pcVar4 = FUN_004877e0;
        }
        local_8 = SUB42(pcVar4,0);
        uStack_6 = (undefined2)((uint)pcVar4 >> 0x10);
      }
      else if (param_10 == 1) {
        pcVar4 = FUN_00487840;
        if ((param_11 & 0x20) == 0) {
          pcVar4 = FUN_00487810;
        }
        local_8 = SUB42(pcVar4,0);
        uStack_6 = (undefined2)((uint)pcVar4 >> 0x10);
      }
      else if (param_10 == 4) {
        pcVar4 = FUN_00487880;
        if ((param_11 & 0x20) == 0) {
          pcVar4 = FUN_004878c0;
        }
        local_8 = SUB42(pcVar4,0);
        uStack_6 = (undefined2)((uint)pcVar4 >> 0x10);
      }
    }
  }
  else {
    *(undefined2 *)(param_5 + 4) = 1;
    sVar8 = (short)param_5[8];
    if (*(short *)((int)param_5 + 0x1e) == 0x10) {
      if (sVar8 == 0x20) {
        local_8 = 0x7470;
        uStack_6 = 0x48;
      }
      else if (sVar8 == 0x10) {
        local_8 = 0x7060;
        uStack_6 = 0x48;
      }
    }
    else {
      if ((sVar8 != 8) && (sVar8 != 4)) {
        *(undefined2 *)(param_5 + 8) = 8;
        *(undefined2 *)((int)param_5 + 0x22) = 1;
      }
      if ((short)param_5[8] == 8) {
        FUN_00486fa0(1 << ((byte)param_10 & 0x1f),'\0');
        local_8 = 0x6ad0;
        uStack_6 = 0x48;
      }
      else if ((short)param_5[8] == 4) {
        FUN_00486ef0(1 << ((byte)param_10 & 0x1f));
        local_8 = 0x6c90;
        uStack_6 = 0x48;
      }
      uVar2 = DAT_0050ede8;
      if (((param_10 == 4) && (param_1 != (HBITMAP)0x0)) &&
         (*(byte *)(DAT_0050eee8 + 0x1e) < *(byte *)(DAT_0050eee8 + 0x22))) {
        DAT_0050ede8 = DAT_0050ede7;
        DAT_0050ede7 = uVar2;
      }
    }
  }
  FUN_004141f0((short)param_5[8],param_6,&local_e);
  if ((short)param_5[4] == 2) {
    *(uint *)((int)param_5 + 0x12) = (uint)param_7 * (uint)param_6 * 3;
  }
  else {
    *(uint *)((int)param_5 + 0x12) = (uint)local_e * (uint)param_7;
  }
  if ((param_11 & 4) != 0) {
    *(ushort *)(param_5 + 1) = local_e | 0x8000;
  }
  if (CONCAT22(uStack_6,local_8) != 0) {
    DAT_0050edd8 = param_10;
    DAT_0050eee4 = param_6;
    puVar7 = (ushort *)*param_5;
    if (((uint)puVar7 & 0xffff0000) == 0) {
      puVar7 = (ushort *)0x0;
      *param_5 = 0;
    }
    uVar3 = (ushort)param_5[1] & 0x3fff;
    if (uVar3 < local_e) {
      if (((uint)puVar7 & 0xffff0000) != 0) {
        if ((param_11 & 8) != 0) {
          return 0;
        }
        FUN_0040dd20((uint)puVar7);
      }
      puVar7 = (ushort *)0x0;
      *param_5 = 0;
    }
    else if (local_e < uVar3) {
      local_e = uVar3;
    }
    puVar1 = *(uint **)((int)param_5 + 0x2a);
    if ((puVar1 != (uint *)0x0) && (DAT_0050eef0 != puVar1)) {
      FUN_0041bb60(puVar1);
    }
    *(uint **)((int)param_5 + 0x2a) = DAT_0050eef0;
    *(undefined4 *)((int)param_5 + 0x26) = 0;
    *(undefined4 *)((int)param_5 + 0x2e) = 0;
    *(ushort *)(param_5 + 1) = local_e | 0x8000;
    *(undefined4 *)((int)param_5 + 0x16) = 0x48;
    *(undefined4 *)((int)param_5 + 0x1a) = 0x48;
    if (puVar7 == (ushort *)0x0) {
      puVar7 = FUN_0040e030((uint)local_e * (uint)param_7);
      *param_5 = (uint)puVar7;
      if (puVar7 == (ushort *)0x0) {
        return 0;
      }
    }
    if (param_1 == (HBITMAP)0x0) {
      local_a = param_9 * param_8;
      param_2 = (undefined4 *)((int)param_2 + (uint)param_8 * (uint)param_7);
    }
    uStack_c = param_7;
    if (param_7 != 0) {
      local_4 = (uint)param_8;
      do {
        if (uStack_c < param_9) {
          local_a = uStack_c * param_8;
          param_9 = uStack_c;
        }
        if (param_1 == (HBITMAP)0x0) {
          uVar5 = (uint)param_9;
          param_2 = (undefined4 *)((int)param_2 - (uint)local_a);
          puVar10 = param_2;
          puVar11 = param_4;
          for (uVar6 = (uint)(local_a >> 2); uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar6 = local_a & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
        }
        else {
          hDC = (HDC)0x0;
          if (DAT_005193c8 != 0) {
            hDC = GetDC((HWND)0x0);
          }
          hdc = hDC;
          if (hDC == (HDC)0x0) {
            hdc = DAT_005193e4;
          }
          uVar5 = GetDIBits(hdc,param_1,(uint)uStack_c - (uint)param_9,(uint)param_9,param_4,param_3
                            ,(uint)((param_11 & 0x10) != 0));
          uVar5 = uVar5 & 0xffff;
          if (hDC != (HDC)0x0) {
            ReleaseDC((HWND)0x0,hDC);
          }
        }
        puVar11 = (undefined4 *)((int)param_4 + (uVar5 - 1) * local_4);
        puVar10 = DAT_0050eee0;
        for (sVar8 = (short)uVar5; DAT_0050eee0 = puVar11, sVar8 != 0; sVar8 = sVar8 + -1) {
          uVar5 = (uint)local_e;
          puVar11 = (undefined4 *)((int)DAT_0050eee0 - local_4);
          DAT_0050eeec = puVar7;
          (*(code *)CONCAT22(uStack_6,local_8))();
          puVar7 = (ushort *)((int)puVar7 + uVar5);
          puVar10 = DAT_0050eee0;
        }
        uStack_c = uStack_c - param_9;
        DAT_0050eee0 = puVar10;
      } while (uStack_c != 0);
    }
    uVar9 = 1;
  }
  return uVar9;
}


