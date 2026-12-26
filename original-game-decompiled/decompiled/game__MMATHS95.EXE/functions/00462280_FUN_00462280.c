
/* ==== FUN_00462280 @ 00462280 ==== 
 * signature: undefined4 __stdcall FUN_00462280(HDC param_1, HDC param_2, HBITMAP param_3, int * param_4, int * param_5, uint param_6)
 * body: 00462280-00462680
 */

undefined4
FUN_00462280(HDC param_1,HDC param_2,HBITMAP param_3,int *param_4,int *param_5,uint param_6)

{
  bool bVar1;
  HGDIOBJ pvVar2;
  LONG LVar3;
  HGDIOBJ ho;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  HBRUSH local_38;
  HGDIOBJ local_34;
  undefined4 local_2c;
  COLORREF local_28;
  POINT local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = false;
  local_2c = 0;
  local_38 = (HBRUSH)0x0;
  local_34 = (HGDIOBJ)0x0;
  pvVar2 = GetStockObject(8);
  pvVar2 = SelectObject(param_1,pvVar2);
  if ((pvVar2 != (HGDIOBJ)0x0) &&
     (local_38 = CreatePatternBrush(DAT_00513834), local_38 != (HBRUSH)0x0)) {
    local_28 = SetTextColor(param_1,0x200ffff);
    bVar1 = true;
    local_34 = SelectObject(param_1,local_38);
    if (local_34 != (HGDIOBJ)0x0) {
      local_20.y = 0;
      local_20.x = 0;
      local_18 = 0x10;
      local_14 = 0;
      local_10 = 0x10;
      local_c = 0x10;
      local_8 = 0;
      local_4 = 0x10;
      Polygon(param_1,&local_20,4);
      local_28 = SetTextColor(param_1,0x2ffffff);
      if (DAT_005192e8 == 0) {
        Rectangle(param_1,0x10,0,0x21,0x11);
      }
      else {
        PatBlt(param_1,0x10,0,0x10,0x10,0xf00021);
      }
      BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
      uVar5 = param_6 & 0xffff;
      LVar3 = GetBitmapBits(param_3,uVar5,param_5);
      if (LVar3 != 0) {
        BitBlt(param_2,0,0,0x10,0x10,param_1,0x10,0,0xcc0020);
        LVar3 = GetBitmapBits(param_3,uVar5,param_4);
        if (LVar3 != 0) {
          uVar4 = uVar5 >> 2;
          bVar10 = uVar4 == 0;
          piVar7 = param_5;
          piVar9 = param_4;
          do {
            piVar6 = piVar7;
            piVar8 = piVar9;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            piVar8 = piVar9 + 1;
            piVar6 = piVar7 + 1;
            bVar10 = *piVar7 == *piVar9;
            piVar7 = piVar6;
            piVar9 = piVar8;
          } while (bVar10);
          bVar11 = false;
          if (bVar10) {
            uVar4 = param_6 & 3;
            bVar11 = uVar4 == 0;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              bVar11 = (char)*piVar6 == (char)*piVar8;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar8 = (int *)((int)piVar8 + 1);
            } while (bVar11);
          }
          DAT_00513794 = (uint)bVar11;
          if (!bVar11) {
            ho = SelectObject(param_1,local_34);
            DeleteObject(ho);
            local_38 = CreatePatternBrush(DAT_00513834);
            if (local_38 == (HBRUSH)0x0) goto LAB_00462628;
            SetTextColor(param_1,0x2ffffff);
            local_34 = SelectObject(param_1,local_38);
            if (DAT_005192e8 == 0) {
              Rectangle(param_1,0,0,0x11,0x11);
            }
            else {
              PatBlt(param_1,0,0,0x10,0x10,0xf00021);
            }
            BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
            LVar3 = GetBitmapBits(param_3,uVar5,param_5);
            if (LVar3 == 0) goto LAB_00462628;
            uVar4 = uVar5 >> 2;
            bVar10 = uVar4 == 0;
            piVar7 = param_5;
            piVar9 = param_4;
            do {
              piVar6 = piVar7;
              piVar8 = piVar9;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              piVar8 = piVar9 + 1;
              piVar6 = piVar7 + 1;
              bVar10 = *piVar7 == *piVar9;
              piVar7 = piVar6;
              piVar9 = piVar8;
            } while (bVar10);
            bVar12 = false;
            if (bVar10) {
              uVar4 = param_6 & 3;
              bVar12 = uVar4 == 0;
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                bVar12 = (char)*piVar6 == (char)*piVar8;
                piVar6 = (int *)((int)piVar6 + 1);
                piVar8 = (int *)((int)piVar8 + 1);
              } while (bVar12);
            }
            DAT_00513794 = 1;
            bVar11 = true;
            if (bVar12) {
              DAT_00513794 = 0;
              bVar11 = false;
            }
          }
          if (!bVar11) {
            SetTextColor(param_1,0x200ffff);
            SelectObject(param_1,local_34);
            UnrealizeObject(local_38);
            SelectObject(param_1,local_38);
            local_20.y = 0;
            local_20.x = 0;
            local_18 = 0x10;
            local_14 = 0;
            local_10 = 0x10;
            local_c = 0x10;
            local_8 = 0;
            local_4 = 0x10;
            Polygon(param_1,&local_20,4);
            if (DAT_005192e8 == 0) {
              Rectangle(param_1,0x10,0,0x21,0x11);
            }
            else {
              PatBlt(param_1,0x10,0,0x10,0x10,0xf00021);
            }
            BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
            LVar3 = GetBitmapBits(param_3,uVar5,param_5);
            if (LVar3 == 0) goto LAB_00462628;
            BitBlt(param_2,0,0,0x10,0x10,param_1,0x10,0,0xcc0020);
            LVar3 = GetBitmapBits(param_3,uVar5,param_4);
            if (LVar3 == 0) goto LAB_00462628;
            uVar5 = uVar5 >> 2;
            bVar10 = uVar5 == 0;
            do {
              piVar7 = param_5;
              piVar9 = param_4;
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              piVar9 = param_4 + 1;
              piVar7 = param_5 + 1;
              bVar10 = *param_5 == *param_4;
              param_5 = piVar7;
              param_4 = piVar9;
            } while (bVar10);
            bVar11 = false;
            if (bVar10) {
              uVar5 = param_6 & 3;
              bVar11 = uVar5 == 0;
              do {
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1;
                bVar11 = (char)*piVar7 == (char)*piVar9;
                piVar7 = (int *)((int)piVar7 + 1);
                piVar9 = (int *)((int)piVar9 + 1);
              } while (bVar11);
            }
            bVar11 = !bVar11;
            DAT_00513794 = (uint)bVar11;
            if (bVar11) {
              DAT_005187e0 = 1;
            }
          }
          if (bVar11) {
            DAT_005187e0 = 1;
          }
          local_2c = 1;
        }
      }
    }
  }
LAB_00462628:
  if (local_34 != (HGDIOBJ)0x0) {
    SelectObject(param_1,local_34);
  }
  if (local_38 != (HBRUSH)0x0) {
    DeleteObject(local_38);
  }
  if (pvVar2 != (HGDIOBJ)0x0) {
    SelectObject(param_1,pvVar2);
  }
  if (bVar1) {
    SetTextColor(param_1,local_28);
  }
  return local_2c;
}


