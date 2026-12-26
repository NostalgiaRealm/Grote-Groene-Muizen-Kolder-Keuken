
/* ==== FUN_004030b0 @ 004030b0 ==== 
 * signature: HWND __stdcall FUN_004030b0(ushort param_1, undefined4 * param_2, short param_3)
 * body: 004030b0-0040359b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HWND FUN_004030b0(ushort param_1,undefined4 *param_2,short param_3)

{
  ushort extraout_AX;
  int iVar1;
  DWORD DVar2;
  int iVar4;
  BOOL BVar5;
  HWND pHVar6;
  short sVar7;
  bool bVar8;
  bool bVar9;
  short local_32;
  DWORD DStack_2c;
  undefined4 local_28 [2];
  DWORD DStack_20;
  tagMSG tStack_1c;
  UINT_PTR UVar3;
  
  DVar2 = DStack_2c;
  if (param_3 != 0) {
    if (DAT_0051836c == 0) {
      DAT_005183bc = 1;
    }
    local_28[0] = 0xc;
    if ((DAT_005183b8 == (code *)0x0) ||
       (iVar1 = (*DAT_005183b8)(local_28), DVar2 = DStack_20, iVar1 == 0)) {
      sVar7 = param_3 % 0x37;
      param_3 = param_3 - sVar7;
      DAT_005183d4 = DAT_005183d4 + sVar7;
      if (0x37 < DAT_005183d4) {
        DAT_005183d4 = DAT_005183d4 + -0x37;
        param_3 = param_3 + 0x37;
      }
      DVar2 = DStack_2c;
      if (param_3 != 0) {
        DVar2 = GetTickCount();
      }
    }
  }
  DStack_2c = DVar2;
  local_32 = 0;
  bVar9 = false;
  do {
    if (local_32 < 0) break;
    if (DAT_0051401e != 0) {
      local_32 = local_32 + -1;
    }
    if ((((DAT_0051836c != 0) || (bVar9)) || (DAT_0051401e != 0)) || (param_3 < 0xfb)) {
      if (DAT_005183b4 == (code *)0x0) {
        iVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,(uint)DAT_005183bc);
      }
      else {
        iVar1 = (*DAT_005183b4)(&tStack_1c,0,0,0,DAT_005183bc);
      }
      if (iVar1 != 0) {
        if (tStack_1c.message == 0xf) {
          GetMessageA(&tStack_1c,(HWND)0x0,0,0);
        }
        goto LAB_0040322c;
      }
LAB_00403442:
      if (param_3 != 0) {
        if ((DAT_005183b8 == (code *)0x0) || (iVar4 = (*DAT_005183b8)(local_28), iVar4 == 0)) {
          DStack_20 = GetTickCount();
        }
        if ((int)(DStack_20 - DStack_2c) < (int)param_3) {
          iVar1 = 1;
        }
      }
    }
    else {
      if (param_3 != DAT_0051400a) {
        if (0 < DAT_0051400a) {
          KillTimer((HWND)0x0,(uint)DAT_00514004);
          DAT_0051400a = -1;
        }
        UVar3 = SetTimer((HWND)0x0,0,(int)param_3,(TIMERPROC)0x0);
        extraout_AX = (ushort)UVar3;
        DAT_00514004 = extraout_AX;
        if (extraout_AX != 0) {
          DAT_0051400a = param_3;
        }
      }
      iVar1 = 1;
      GetMessageA(&tStack_1c,(HWND)0x0,0,0);
LAB_0040322c:
      if (iVar1 == 0) goto LAB_00403442;
      bVar9 = true;
      if (tStack_1c.message == 0x12) {
        DAT_005183c8 = 1;
      }
      else {
        *DAT_0051435c = tStack_1c.time >> 4;
        DAT_00514010 = CONCAT22((short)tStack_1c.pt.x,(short)tStack_1c.pt.y);
        if ((DAT_0051835c == (code *)0x0) ||
           (iVar4 = (*DAT_0051835c)(tStack_1c.hwnd,&tStack_1c), iVar4 != 0)) {
          if ((tStack_1c.message < 0x200) || (bVar8 = true, 0x209 < tStack_1c.message)) {
            bVar8 = false;
          }
          if (bVar8) {
            if ((DAT_0051836c == 0) || (tStack_1c.message != 0x200)) {
              DispatchMessageA(&tStack_1c);
            }
          }
          else if (tStack_1c.message == 0x20) {
            if (DAT_0051836c == 0) {
              DispatchMessageA(&tStack_1c);
            }
          }
          else if (tStack_1c.message == 0x84) {
            if (DAT_0051836c == 0) {
              DispatchMessageA(&tStack_1c);
            }
          }
          else if (tStack_1c.message == 0x113) {
            if (DAT_0051400a < 1) {
              DispatchMessageA(&tStack_1c);
            }
            else {
              KillTimer((HWND)0x0,(uint)DAT_00514004);
              DAT_0051400a = -1;
            }
          }
          else {
            bVar8 = true;
            if ((0xff < tStack_1c.message) && (tStack_1c.message < 0x109)) {
              if ((DAT_005182bc == (HWND)0x0) ||
                 (BVar5 = IsDialogMessageA(DAT_005182bc,&tStack_1c), BVar5 == 0)) {
                if (((byte)DAT_00518034 & 1) == 0) goto LAB_004033e2;
                if (DAT_005182c0 == 0) {
                  BVar5 = TranslateMDISysAccel(DAT_0051439c,&tStack_1c);
                  bVar8 = BVar5 == 0;
                }
                if (bVar8) {
                  if (tStack_1c.hwnd == DAT_0051439c) {
                    tStack_1c.hwnd = DAT_00514408;
                  }
                  goto LAB_004033e2;
                }
              }
              else {
                bVar8 = false;
LAB_004033e2:
                if (!bVar8) goto LAB_00403425;
                if ((DAT_005182c0 == 0) && (DAT_00514588 != (HACCEL)0x0)) {
                  iVar4 = TranslateAcceleratorA(DAT_00514408,DAT_00514588,&tStack_1c);
                  bVar8 = iVar4 == 0;
                }
              }
              if (!bVar8) goto LAB_0040347c;
              TranslateMessage(&tStack_1c);
            }
LAB_00403425:
            if (bVar8) {
              DispatchMessageA(&tStack_1c);
            }
          }
        }
      }
    }
LAB_0040347c:
  } while (iVar1 != 0);
  bVar9 = false;
  DAT_005183bc = 3;
  *(bool *)DAT_00514400 = ((byte)DAT_00514014 & 0x80) == 0x80;
  pHVar6 = tStack_1c.hwnd;
  if ((param_1 & DAT_0051401e) != 0) {
    for (pHVar6 = *(HWND *)(DAT_005145c4 + 2); pHVar6 != (HWND)0x0; pHVar6 = (HWND)pHVar6->unused) {
      if ((param_1 & *(ushort *)(&DAT_00516ae8 + (uint)*(ushort *)((int)&pHVar6[1].unused + 2) * 4))
          != 0) {
        bVar9 = true;
        break;
      }
    }
  }
  if (!bVar9) {
    if (((param_1 & 0x140) != 0) && (_DAT_00518384 = _DAT_00518384 + -1, _DAT_00518384 < 0)) {
      pHVar6 = (HWND)FUN_00410a90(param_1);
      bVar9 = pHVar6 != (HWND)0x0;
      if (bVar9) {
        _DAT_00518384 = -1;
      }
      else {
        _DAT_00518384 = DAT_00518380;
      }
    }
    if (!bVar9) {
      DAT_0051401e = DAT_0051401e & ~param_1;
      if (param_2 != (undefined4 *)0x0) {
        *(undefined4 *)((int)param_2 + 2) = 0xffffffff;
        *(undefined2 *)param_2 = 0;
        *(uint *)((int)param_2 + 6) = *DAT_0051435c;
        *(undefined4 *)((int)param_2 + 10) = DAT_00514010;
        *(undefined2 *)((int)param_2 + 0xe) = DAT_00514014;
      }
      return (HWND)0x0;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return pHVar6;
  }
  *param_2 = *(undefined4 *)((int)&pHVar6[1].unused + 2);
  param_2[1] = *(undefined4 *)((int)&pHVar6[2].unused + 2);
  param_2[2] = *(undefined4 *)((int)&pHVar6[3].unused + 2);
  param_2[3] = *(undefined4 *)((int)&pHVar6[4].unused + 2);
  return pHVar6;
}


