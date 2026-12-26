
/* ==== FUN_00462860 @ 00462860 ==== 
 * signature: undefined __stdcall FUN_00462860(void)
 * body: 00462860-00462f82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00462860(void)

{
  BOOL BVar1;
  HDC hdc;
  int iVar2;
  HGDIOBJ pvVar3;
  ushort *lpvBits;
  LONG LVar4;
  uint uVar5;
  HDC hdc_00;
  int *piVar6;
  int *piVar7;
  ushort uVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  bool bVar12;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_80 [2];
  undefined1 local_7e [2];
  HBITMAP local_7c;
  HBITMAP local_78;
  HBRUSH local_74;
  int *local_70;
  int *local_6c;
  HGDIOBJ local_68;
  HGLOBAL local_64;
  HGLOBAL local_60;
  uint local_5c;
  HGDIOBJ local_58;
  LPBITMAPINFO local_54;
  HWND local_50;
  HGLOBAL local_4c;
  undefined4 local_48;
  ushort local_44 [2];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [12];
  short local_2c;
  POINT local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_7c = (HBITMAP)0x0;
  local_78 = (HBITMAP)0x0;
  local_58 = (HGDIOBJ)0x0;
  local_74 = (HBRUSH)0x0;
  local_68 = (HGDIOBJ)0x0;
  hdc_00 = (HDC)0x0;
  local_64 = (HGLOBAL)0x0;
  local_60 = (HGLOBAL)0x0;
  local_70 = (int *)0x0;
  local_6c = (int *)0x0;
  BVar1 = IsWindowVisible(DAT_0051439c);
  local_50 = (HWND)((BVar1 == 0) - 1 & (uint)DAT_0051439c);
  hdc = GetDC(local_50);
  if (hdc != (HDC)0x0) {
    FUN_0041d3e0(hdc);
    iVar2 = GetDeviceCaps(hdc,0x26);
    local_44[0] = (ushort)iVar2;
    hdc_00 = CreateCompatibleDC(hdc);
    if (hdc_00 != (HDC)0x0) {
      FUN_0041d3e0(hdc_00);
      SetBkMode(hdc,2);
      SetROP2(hdc,0xd);
      local_78 = CreateCompatibleBitmap(hdc,0x20,0x20);
      if ((local_78 != (HBITMAP)0x0) &&
         (local_58 = SelectObject(hdc_00,local_78), local_58 != (HGDIOBJ)0x0)) {
        BitBlt(hdc_00,0,0,0x20,0x20,hdc,0,0,0xcc0020);
        local_7c = CreateCompatibleBitmap(hdc,0x10,0x10);
        if ((local_7c != (HBITMAP)0x0) &&
           ((iVar2 = GetObjectA(local_7c,0x18,local_38), iVar2 != 0 &&
            (pvVar3 = SelectObject(hdc_00,local_7c), pvVar3 != (HGDIOBJ)0x0)))) {
          uVar8 = (short)local_38._8_4_ * local_2c;
          uVar5 = CONCAT22(SUB42(local_38._8_4_,2),uVar8);
          local_5c = (uint)uVar8;
          local_60 = FUN_00412910(2,local_5c);
          if ((local_60 != (HGLOBAL)0x0) &&
             (((local_6c = GlobalLock(local_60), local_6c != (int *)0x0 &&
               (local_64 = FUN_00412910(0x42,local_5c), local_64 != (HGLOBAL)0x0)) &&
              (local_70 = GlobalLock(local_64), local_70 != (int *)0x0)))) {
            local_40 = 0;
            local_3c = local_3c & 0xffff0000;
            local_74 = FUN_004134c0(DAT_00514590,0,0,0,0);
            if ((local_74 != (HBRUSH)0x0) &&
               (local_68 = SelectObject(hdc,local_74), local_68 != (HGDIOBJ)0x0)) {
              iVar2 = FUN_00462010(hdc,hdc_00,local_74,local_68,0xff,0xff0000,local_7c,
                                   (uint *)&DAT_005192e8,local_6c,local_70,uVar5);
              FUN_00462820(hdc,hdc_00,local_78);
              if (iVar2 != 0) {
                if (DAT_005192e8 == 0) {
                  iVar2 = FUN_00462010(hdc,hdc_00,local_74,local_68,0,0xffff,local_7c,&DAT_005192f0,
                                       local_6c,local_70,uVar5);
                  FUN_00462820(hdc,hdc_00,local_78);
                  if (iVar2 == 0) goto LAB_00462eb5;
                  iVar2 = FUN_00462010(hdc,hdc_00,local_74,local_68,0,0xffffff,local_7c,
                                       &DAT_005192ec,local_6c,local_70,uVar5);
                  FUN_00462820(hdc,hdc_00,local_78);
                  if (iVar2 == 0) goto LAB_00462eb5;
                }
                else {
                  DAT_005192ec = 1;
                  DAT_005192f0 = 1;
                }
                if ((DAT_005192e8 == 0) ||
                   (iVar2 = FUN_00462140(hdc,hdc_00,local_7c,local_6c,local_70,uVar5), iVar2 != 0))
                {
                  iVar2 = FUN_00462280(hdc,hdc_00,local_7c,local_6c,local_70,uVar5);
                  uVar8 = 0;
                  FUN_00462820(hdc,hdc_00,local_78);
                  if (iVar2 != 0) {
                    DAT_00518900 = (uint)((local_44[0] & 0x200) != 0);
                    DAT_00513790 = 0;
                    bVar11 = (local_44[0] & 0x80) != 0;
                    DAT_0051378c = (uint)bVar11;
                    if (bVar11) {
                      local_88 = local_88 & 0xffff;
                      local_54 = (LPBITMAPINFO)0x0;
                      local_4c = (HGLOBAL)0x0;
                      local_48 = DAT_005193e4;
                      DAT_005193e4 = hdc;
                      iVar2 = FUN_00461290(local_7c,(int)local_38,&local_4c,&local_54);
                      if ((iVar2 != 0) &&
                         (iVar2 = FUN_00461350(local_80,local_7e,(int)local_54,
                                               (undefined2 *)local_7e,(undefined2 *)local_80,
                                               (ushort *)&local_88,(undefined2 *)&local_84,
                                               (ushort *)((int)&local_84 + 2),(undefined4 *)local_44
                                              ), iVar2 != 0)) {
                        lpvBits = FUN_0040e030((local_84 & 0xffff) * (local_88 & 0xffff));
                        if (lpvBits != (ushort *)0x0) {
                          iVar2 = GetDIBits(hdc,local_7c,0,local_88 >> 1 & 0x7fff,lpvBits,local_54,0
                                           );
                          local_88 = CONCAT22((short)iVar2,(ushort)local_88);
                          iVar2 = SetDIBits(hdc,local_7c,0,(uint)((ushort)local_88 >> 1),lpvBits,
                                            local_54,0);
                          uVar8 = (ushort)iVar2;
                          FUN_0040dd20((uint)lpvBits);
                        }
                        if ((local_88._2_2_ == (ushort)local_88 >> 1) &&
                           (uVar8 == (ushort)local_88 >> 1)) {
                          DAT_00513790 = 1;
                        }
                        if ((local_88._2_2_ == 0) || (uVar8 == 0)) {
                          DAT_0051378c = 0;
                        }
                      }
                      FUN_00461320(local_4c);
                      DAT_005193e4 = (HDC)local_48;
                    }
                    _DAT_005192dc = DAT_00513790;
                    if (DAT_00513790 == 0) {
                      DAT_005192e8 = 0;
                      DAT_005192f0 = 0;
                    }
                    _DAT_005192e0 = 0;
                    SelectObject(hdc,local_68);
                    DeleteObject(local_74);
                    local_40 = 0;
                    local_3c = local_3c & 0xffff0000;
                    local_74 = FUN_004134c0(DAT_00514578,0,0,0,0);
                    if (local_74 != (HBRUSH)0x0) {
                      SelectObject(hdc,local_74);
                      SetTextColor(hdc,0);
                      SetBkColor(hdc,0xffffff);
                      pvVar3 = SelectObject(hdc,DAT_005193ac);
                      Rectangle(hdc,0,0,0x11,0x11);
                      SelectObject(hdc,pvVar3);
                      BitBlt(hdc_00,0,0,0x10,0x10,hdc,0,0,0xcc0020);
                      LVar4 = GetBitmapBits(local_7c,local_5c,local_6c);
                      if (LVar4 != 0) {
                        FUN_00462820(hdc,hdc_00,local_78);
                        local_20.y = 0;
                        local_20.x = 0;
                        local_14 = 0;
                        local_8 = 0;
                        local_18 = 0x10;
                        local_10 = 0x10;
                        local_c = 0x10;
                        local_4 = 0x10;
                        pvVar3 = SelectObject(hdc,DAT_005193ac);
                        Polygon(hdc,&local_20,4);
                        SelectObject(hdc,pvVar3);
                        BitBlt(hdc_00,0,0,0x10,0x10,hdc,0,0,0xcc0020);
                        LVar4 = GetBitmapBits(local_7c,local_5c,local_70);
                        if (LVar4 != 0) {
                          FUN_00462820(hdc,hdc_00,local_78);
                          uVar5 = local_5c >> 2;
                          bVar11 = uVar5 == 0;
                          piVar6 = local_70;
                          piVar9 = local_6c;
                          do {
                            piVar7 = piVar6;
                            piVar10 = piVar9;
                            if (uVar5 == 0) break;
                            uVar5 = uVar5 - 1;
                            piVar10 = piVar9 + 1;
                            piVar7 = piVar6 + 1;
                            bVar11 = *piVar6 == *piVar9;
                            piVar6 = piVar7;
                            piVar9 = piVar10;
                          } while (bVar11);
                          bVar12 = false;
                          if (bVar11) {
                            uVar5 = local_5c & 3;
                            bVar12 = uVar5 == 0;
                            do {
                              if (uVar5 == 0) break;
                              uVar5 = uVar5 - 1;
                              bVar12 = (char)*piVar7 == (char)*piVar10;
                              piVar7 = (int *)((int)piVar7 + 1);
                              piVar10 = (int *)((int)piVar10 + 1);
                            } while (bVar12);
                          }
                          DAT_005192e4 = (uint)!bVar12;
                          pvVar3 = SelectObject(hdc_00,local_78);
                          if (pvVar3 != (HGDIOBJ)0x0) {
                            FUN_00462690(hdc);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00462eb5:
  if (local_6c != (int *)0x0) {
    GlobalUnlock(local_60);
  }
  if (local_60 != (HGLOBAL)0x0) {
    FUN_0041f1b0(local_60);
  }
  if (local_70 != (int *)0x0) {
    GlobalUnlock(local_64);
  }
  if (local_64 != (HGLOBAL)0x0) {
    FUN_0041f1b0(local_64);
  }
  if (local_68 != (HGDIOBJ)0x0) {
    SelectObject(hdc,local_68);
  }
  if (local_74 != (HBRUSH)0x0) {
    DeleteObject(local_74);
  }
  if (local_58 != (HGDIOBJ)0x0) {
    SelectObject(hdc_00,local_58);
  }
  if (local_7c != (HBITMAP)0x0) {
    DeleteObject(local_7c);
  }
  if (local_78 != (HBITMAP)0x0) {
    DeleteObject(local_78);
  }
  if (hdc_00 != (HDC)0x0) {
    DeleteDC(hdc_00);
  }
  if (hdc != (HDC)0x0) {
    ReleaseDC(local_50,hdc);
  }
  return;
}


