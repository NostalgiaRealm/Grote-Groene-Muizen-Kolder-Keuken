
/* ==== FUN_0047e760 @ 0047e760 ==== 
 * signature: undefined __stdcall FUN_0047e760(void)
 * body: 0047e760-0047ea96
 */

void FUN_0047e760(void)

{
  UINT_PTR *pUVar1;
  short *psVar2;
  int *piVar3;
  undefined2 *puVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  HMENU pHVar8;
  byte *pbVar9;
  undefined2 extraout_var;
  HWND hWnd;
  BOOL BVar10;
  UINT uIDItem;
  short sVar11;
  bool bVar12;
  ushort local_22c;
  short local_22a;
  int local_220;
  undefined4 local_21c [7];
  byte local_200 [128];
  byte local_180 [384];
  
  local_22c = 0;
  bVar5 = false;
  FUN_0047d6f0(local_21c);
  sVar6 = DAT_0051872c;
  if (DAT_0051872c != 0) {
    FUN_0047eb80(0);
    iVar7 = GetMenuItemCount(DAT_00514364);
    local_22c = (ushort)(iVar7 != DAT_0051872c);
    sVar11 = 0;
    if (0 < DAT_0051872c) {
      uIDItem = (UINT)(short)local_22c;
      do {
        GetMenuStringA(DAT_00514364,uIDItem,(LPSTR)(local_180 + sVar11 * 0x10),0x10,0x400);
        pHVar8 = GetSubMenu(DAT_00514364,uIDItem);
        if (pHVar8 == DAT_0050ebb0) {
          RemoveMenu(DAT_00514364,uIDItem,0x400);
        }
        else {
          DeleteMenu(DAT_00514364,uIDItem,0x400);
        }
        (&DAT_0050eb50)[sVar11] = 0;
        sVar11 = sVar11 + 1;
      } while (sVar11 < DAT_0051872c);
    }
    DAT_0051872c = 0;
  }
  if (DAT_005183a8 != 0) {
    pHVar8 = GetSubMenu(DAT_00514364,(int)(short)local_22c);
    if (pHVar8 != DAT_0050ebb0) {
      InsertMenuA(DAT_00514364,(int)(short)local_22c,0x410,(UINT_PTR)DAT_0050ebb0,&DAT_0050e990);
    }
  }
  psVar2 = *(short **)*DAT_005145a8;
  DAT_0051872c = (short)((ulonglong)(uint)(int)*psVar2 / 6);
  if ((DAT_0051872c != sVar6) || (DAT_005145bc == 3)) {
    bVar5 = true;
  }
  local_22a = 0;
  if (0 < DAT_0051872c) {
    do {
      iVar7 = (int)local_22a;
      bVar12 = DAT_005183a8 == 0;
      piVar3 = *(int **)(psVar2 + iVar7 * 3 + 3);
      puVar4 = (undefined2 *)*piVar3;
      (&DAT_0050e9f8)[iVar7] = *puVar4;
      if ((bVar12) || (local_22a != 0)) {
        pUVar1 = &DAT_0050eb50 + iVar7;
        pHVar8 = CreateMenu();
        *pUVar1 = (UINT_PTR)pHVar8;
        sVar6 = FUN_0047ddf0((int)piVar3,*(short *)*piVar3,0);
        FUN_0047df40(piVar3,(HMENU)*pUVar1,CONCAT22(extraout_var,sVar6 << 8),0);
        FUN_0047d740((byte *)(puVar4 + 7),local_200,(int)local_21c);
        InsertMenuA(DAT_00514364,((int)(short)local_22c - (uint)(DAT_005183a8 != 0)) + iVar7,0x410,
                    *pUVar1,(LPCSTR)local_200);
        if (!bVar5) {
          sVar6 = 0;
          do {
            if ((local_200[sVar6] == 0) || (local_180[iVar7 * 0x10 + (int)sVar6] == 0)) break;
            if (local_180[iVar7 * 0x10 + (int)sVar6] != local_200[sVar6]) {
              bVar5 = true;
              break;
            }
            sVar6 = sVar6 + 1;
          } while (sVar6 < 0x10);
        }
      }
      else {
        DAT_0050eb50 = 0;
        pbVar9 = (byte *)FUN_0047e620((int)puVar4,1);
        FUN_0047d740(pbVar9,local_200,(int)local_21c);
        FUN_0047d6f0(local_21c);
        ModifyMenuA(DAT_0050ebb0,(uint)DAT_0050e8b0,0,(uint)DAT_0050e8b0,(LPCSTR)local_200);
      }
      local_22a = local_22a + 1;
    } while (local_22a < DAT_0051872c);
  }
  if (bVar5) {
    local_220 = 0;
    hWnd = GetWindow(DAT_0051439c,5);
    if (((hWnd != (HWND)0x0) && (BVar10 = IsZoomed(hWnd), BVar10 != 0)) &&
       (iVar7 = FUN_0044c590(hWnd,&local_220), iVar7 != 0)) {
      FUN_00442130(local_220);
    }
    DAT_0051871c = 1;
    DrawMenuBar(DAT_00514408);
    DAT_0051871c = 0;
    if (local_220 != 0) {
      ValidateRect(hWnd,(RECT *)0x0);
    }
  }
  return;
}


