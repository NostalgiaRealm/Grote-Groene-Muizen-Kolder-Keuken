
/* ==== _SmackBufferBlit@32 @ 10001be0 ==== 
 * signature: undefined4 __stdcall _SmackBufferBlit@32(int param_1, HDC param_2, ushort param_3, ushort param_4, ushort param_5, ushort param_6, ushort param_7, ushort param_8)
 * body: 10001be0-10002283
 */

uint _SmackBufferBlit_32(int param_1,HDC param_2,ushort param_3,ushort param_4,ushort param_5,
                        ushort param_6,ushort param_7,ushort param_8)

{
  undefined2 uVar1;
  uint in_EAX;
  HPALETTE pHVar2;
  uint uVar3;
  bool bVar4;
  HPALETTE local_bc;
  undefined2 local_b8;
  short local_3c;
  
  local_b8 = 0;
  uVar1 = local_b8;
                    /* 0x1be0  8  _SmackBufferBlit@32 */
  local_b8 = 0;
  if (param_1 == 0) {
    uVar3 = in_EAX & 0xffff0000;
  }
  else {
    *(undefined4 *)(param_1 + 0x444) = 1;
    if (*(int *)(param_1 + 0xc) == 0) {
      bVar4 = param_2 == (HDC)0x0;
      if (bVar4) {
        param_2 = GetDC(*(HWND *)(param_1 + 0x464));
      }
      if (*(int *)(param_1 + 0x458) == 0) {
        FUN_10002290(param_1);
      }
      local_bc = SelectPalette(param_2,*(HPALETTE *)(param_1 + 0x458),0);
      RealizePalette(param_2);
      if (*(int *)(param_1 + 0x440) == 0) {
        uVar3 = (uint)param_5;
        local_b8 = uVar1;
      }
      else {
        local_b8 = 0x100;
        if (!bVar4) {
          SelectPalette(param_2,local_bc,0);
          param_2 = GetDC(*(HWND *)(param_1 + 0x464));
          local_bc = SelectPalette(param_2,*(HPALETTE *)(param_1 + 0x458),0);
          RealizePalette(param_2);
        }
        bVar4 = true;
        param_6 = 0;
        uVar3 = 0;
        param_7 = *(ushort *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0x440) = 0;
        param_8 = *(ushort *)(param_1 + 0x14);
      }
      if (param_8 != 0 || param_7 != 0) {
        if (*(int *)(param_1 + 8) == 4) {
          FUN_10001ba0(param_1);
          SetStretchBltMode(param_2,3);
          local_3c = (short)(((ulonglong)param_6 * (ulonglong)*(uint *)(param_1 + 0x24)) /
                            (ulonglong)*(uint *)(param_1 + 0x14));
          StretchDIBits(param_2,(uint)(ushort)(param_3 +
                                              (short)(((ulonglong)uVar3 *
                                                      (ulonglong)*(uint *)(param_1 + 0x20)) /
                                                     (ulonglong)*(uint *)(param_1 + 0x10))),
                        (uint)(ushort)(param_4 + local_3c),
                        (uint)(((ulonglong)(uint)param_7 * (ulonglong)*(uint *)(param_1 + 0x20)) /
                              (ulonglong)*(uint *)(param_1 + 0x10)) & 0xffff,
                        (uint)(((ulonglong)(uint)param_8 * (ulonglong)*(uint *)(param_1 + 0x24)) /
                              (ulonglong)*(uint *)(param_1 + 0x14)) & 0xffff,uVar3,
                        (uint)(ushort)(((short)*(undefined4 *)(param_1 + 0x14) - param_8) - param_6)
                        ,(uint)param_7,(uint)param_8,*(void **)(param_1 + 0x448),
                        (BITMAPINFO *)&DAT_10018db8,1,0xcc0020);
        }
        else if (*(int *)(param_1 + 8) == 5) {
          if (*(int *)(param_1 + 0x1c) == 0) {
            if (DAT_10018dac == 0) {
              (*DAT_10018db4)(param_2,param_3 + uVar3,(uint)param_4 + (uint)param_6,param_7,param_8,
                              *(undefined4 *)(param_1 + 0x45c),uVar3,(uint)param_6);
            }
            else {
              BitBlt(param_2,param_3 + uVar3,(uint)param_4 + (uint)param_6,(uint)param_7,
                     (uint)param_8,*(HDC *)(param_1 + 0x45c),uVar3,(uint)param_6,0xcc0020);
            }
          }
          else if (DAT_10018dac == 0) {
            (*DAT_10018db0)(param_2,(uint)param_3 +
                                    ((uint)(((ulonglong)uVar3 * (ulonglong)*(uint *)(param_1 + 0x20)
                                            ) / (ulonglong)*(uint *)(param_1 + 0x10)) & 0xffff),
                            ((uint)(((ulonglong)(uint)param_6 * (ulonglong)*(uint *)(param_1 + 0x24)
                                    ) / (ulonglong)*(uint *)(param_1 + 0x14)) & 0xffff) +
                            (uint)param_4,
                            (uint)(((ulonglong)(uint)param_7 * (ulonglong)*(uint *)(param_1 + 0x20))
                                  / (ulonglong)*(uint *)(param_1 + 0x10)) & 0xffff,
                            (uint)(((ulonglong)(uint)param_8 * (ulonglong)*(uint *)(param_1 + 0x24))
                                  / (ulonglong)*(uint *)(param_1 + 0x14)) & 0xffff,
                            *(undefined4 *)(param_1 + 0x45c),uVar3,(uint)param_6,(uint)param_7,
                            (uint)param_8);
          }
          else {
            StretchBlt(param_2,(uint)param_3 +
                               ((uint)(((ulonglong)uVar3 * (ulonglong)*(uint *)(param_1 + 0x20)) /
                                      (ulonglong)*(uint *)(param_1 + 0x10)) & 0xffff),
                       ((uint)(((ulonglong)(uint)param_6 * (ulonglong)*(uint *)(param_1 + 0x24)) /
                              (ulonglong)*(uint *)(param_1 + 0x14)) & 0xffff) + (uint)param_4,
                       (uint)(((ulonglong)(uint)param_7 * (ulonglong)*(uint *)(param_1 + 0x20)) /
                             (ulonglong)*(uint *)(param_1 + 0x10)) & 0xffff,
                       (uint)(((ulonglong)(uint)param_8 * (ulonglong)*(uint *)(param_1 + 0x24)) /
                             (ulonglong)*(uint *)(param_1 + 0x14)) & 0xffff,
                       *(HDC *)(param_1 + 0x45c),uVar3,(uint)param_6,(uint)param_7,(uint)param_8,
                       0xcc0020);
          }
        }
      }
      pHVar2 = SelectPalette(param_2,local_bc,0);
      if (bVar4) {
        pHVar2 = (HPALETTE)ReleaseDC(*(HWND *)(param_1 + 0x464),param_2);
      }
    }
    else {
      pHVar2 = *(HPALETTE *)(param_1 + 8);
      if (pHVar2 != (HPALETTE)0x3) {
        FUN_10001ba0(param_1);
        pHVar2 = (HPALETTE)FUN_10001270(param_1);
      }
    }
    uVar3 = CONCAT22((short)((uint)pHVar2 >> 0x10),local_b8);
  }
  return uVar3;
}


