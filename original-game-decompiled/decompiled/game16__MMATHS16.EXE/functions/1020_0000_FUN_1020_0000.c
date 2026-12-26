
/* ==== FUN_1020_0000 @ 1020:0000 ==== 
 * signature: undefined __stdcall16far FUN_1020_0000(void)
 * body: 1020:0000-1020:00f6;1020:00f8-1020:01c4;1020:01c6-1020:01d6;1020:01d8-1020:0200;1020:0202-1020:0316;1020:0318-1020:03a2;1020:03a4-1020:0427
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far FUN_1020_0000(uint param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 unaff_SI;
  undefined2 uVar5;
  uint *unaff_CS;
  uint *puVar6;
  uint *puVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  bool bVar9;
  undefined4 *puVar10;
  int local_2a;
  uint local_28;
  ulong local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 *local_6;
  int local_4;
  
                    /* Segment:    5
                       Offset:     000c2f80
                       Length:     148b
                       Min Alloc:  148c
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (param_1 != 0) {
    if (DAT_1610_01b4 == 0) {
      DAT_1610_01e6 = 1;
    }
    local_18 = 0xc;
    if ((_DAT_1610_01e2 == (code *)0x0) || (iVar4 = (*_DAT_1610_01e2)(), iVar4 == 0)) {
      iVar4 = (int)param_1 % 0x37;
      param_1 = param_1 - iVar4;
      DAT_1610_01f4 = DAT_1610_01f4 + iVar4;
      if (0x37 < DAT_1610_01f4) {
        param_1 = param_1 + 0x37;
        DAT_1610_01f4 = DAT_1610_01f4 + -0x37;
      }
      if (param_1 != 0) {
        unaff_CS = (uint *)&UINT_1610_1740;
        local_a = GETTICKCOUNT();
      }
    }
    else {
      local_a = local_10;
    }
  }
  local_c = 0;
  local_6 = (undefined4 *)0x0;
  do {
    if ((int)local_6 < 0) break;
    if (DAT_1610_2d18 != 0) {
      local_6 = (undefined4 *)((int)local_6 + -1);
    }
    if ((((DAT_1610_01b4 == 0) && (local_c == 0)) && (DAT_1610_2d18 == 0)) && (0xfa < (int)param_1))
    {
      if (param_1 != DAT_1610_2d0e) {
        puVar6 = unaff_CS;
        if (0 < (int)DAT_1610_2d0e) {
          puVar6 = (uint *)&UINT_1610_1740;
          KILLTIMER(unaff_CS,DAT_1610_2d10);
          DAT_1610_2d0e = 0xffff;
        }
        unaff_CS = (uint *)&UINT_1610_1740;
        DAT_1610_2d10 = SETTIMER(puVar6,0,0,param_1);
        if (DAT_1610_2d10 != 0) {
          DAT_1610_2d0e = param_1;
        }
      }
      GETMESSAGE(unaff_CS,0,0,0,&local_2a,unaff_SS,unaff_SI);
      local_4 = 1;
      unaff_CS = (uint *)&UINT_1610_1740;
    }
    else {
      if (_DAT_1610_01de == (code *)0x0) {
        puVar6 = (uint *)&UINT_1610_1740;
        local_4 = PEEKMESSAGE(unaff_CS,DAT_1610_01e6,0,0,0,&local_2a,unaff_SS);
      }
      else {
        local_4 = (*_DAT_1610_01de)(unaff_CS,DAT_1610_01e6,0,0,0);
        puVar6 = unaff_CS;
      }
      unaff_CS = puVar6;
      if ((local_4 != 0) && (local_28 == 0xf)) {
        unaff_CS = (uint *)&UINT_1610_1740;
        GETMESSAGE(puVar6,0,0,0,&local_2a,unaff_SS,unaff_SI);
      }
    }
    if (local_4 == 0) {
      if (param_1 != 0) {
        if ((_DAT_1610_01e2 == (code *)0x0) || (iVar4 = (*_DAT_1610_01e2)(unaff_CS), iVar4 == 0)) {
          unaff_CS = (uint *)&UINT_1610_1740;
          local_10 = GETTICKCOUNT();
        }
        iVar4 = (local_10._2_2_ - local_a._2_2_) - (uint)((uint)local_10 < (uint)local_a);
        if ((iVar4 <= (int)param_1 >> 0xf) &&
           ((iVar4 < (int)param_1 >> 0xf || ((uint)local_10 - (uint)local_a < param_1)))) {
          local_4 = 1;
        }
      }
    }
    else {
      local_c = 1;
      if (local_28 == 0x12) {
        DAT_1610_01ee = 1;
      }
      else {
        *DAT_1610_28f8 = local_20 >> 4;
        DAT_1610_28f0._2_2_ = local_1c;
        DAT_1610_28f0._0_2_ = local_1a;
        if ((DAT_1610_01ac == 0 && DAT_1610_01aa == (code *)0x0) ||
           (iVar4 = (*DAT_1610_01aa)(unaff_CS,&local_2a), iVar4 != 0)) {
          if ((local_28 < 0x200) || (0x209 < local_28)) {
            bVar9 = false;
          }
          else {
            bVar9 = true;
          }
          if (bVar9) {
            if (DAT_1610_01b4 != 0) {
              bVar9 = local_28 == 0x200;
LAB_1020_01b4:
              if (bVar9) goto LAB_1020_02f7;
            }
LAB_1020_01b8:
            DISPATCHMESSAGE(unaff_CS,&local_2a);
            unaff_CS = (uint *)&UINT_1610_1740;
          }
          else if ((local_28 == 0x20) || (local_28 == 0x84)) {
            if (DAT_1610_01b4 == 0) goto LAB_1020_01b8;
          }
          else {
            if (local_28 != 0x113) {
              bVar9 = true;
              if ((0xff < local_28) && (local_28 < 0x109)) {
                puVar6 = unaff_CS;
                if (DAT_1610_011e == 0) {
LAB_1020_0234:
                  puVar7 = puVar6;
                  if ((DAT_1610_0020 & 1) != 0) {
                    if (DAT_1610_0122 == 0 && DAT_1610_0120 == 0) {
                      puVar7 = (uint *)&UINT_1610_1740;
                      iVar4 = TRANSLATEMDISYSACCEL(puVar6,&local_2a,unaff_SS);
                      bVar9 = iVar4 == 0;
                    }
                    if ((bVar9) && (local_2a == DAT_1610_2d16)) {
                      local_2a = DAT_1610_2d14;
                    }
                  }
                }
                else {
                  puVar6 = (uint *)&UINT_1610_1740;
                  iVar4 = ISDIALOGMESSAGE(unaff_CS,&local_2a,unaff_SS);
                  if (iVar4 == 0) goto LAB_1020_0234;
                  bVar9 = false;
                  puVar7 = puVar6;
                }
                puVar6 = puVar7;
                if (((bVar9) && (DAT_1610_0122 == 0 && DAT_1610_0120 == 0)) && (DAT_1610_2d12 != 0))
                {
                  puVar6 = (uint *)&UINT_1610_1740;
                  iVar4 = TRANSLATEACCELERATOR(puVar7,&local_2a,unaff_SS,DAT_1610_2d12);
                  bVar9 = iVar4 == 0;
                }
                unaff_CS = puVar6;
                if (bVar9) {
                  unaff_CS = (uint *)&UINT_1610_1740;
                  TRANSLATEMESSAGE(puVar6,&local_2a);
                }
              }
              bVar9 = !bVar9;
              goto LAB_1020_01b4;
            }
            if ((int)DAT_1610_2d0e < 1) goto LAB_1020_01b8;
            KILLTIMER(unaff_CS,DAT_1610_2d10);
            DAT_1610_2d0e = 0xffff;
            unaff_CS = (uint *)&UINT_1610_1740;
          }
        }
      }
    }
LAB_1020_02f7:
  } while (local_4 != 0);
  DAT_1610_01e6 = 3;
  local_a = local_a & 0xffff;
  *(bool *)DAT_1610_290c = ((byte)DAT_1610_2d08 & 0x80) == 0x80;
  uVar8 = 0x1610;
  if ((DAT_1610_2d18 & param_3) != 0) {
    uVar5 = (undefined2)((ulong)DAT_1610_2908 >> 0x10);
    local_6 = (undefined4 *)*(int *)((int)DAT_1610_2908 + 2);
    local_4 = *(int *)((int)DAT_1610_2908 + 4);
    if (local_4 != 0 || local_6 != (undefined4 *)0x0) {
      do {
        if ((*(uint *)(*(int *)((int)local_6 + 6) * 4 + 0xf7a) & param_3) != 0) {
          bVar9 = true;
          goto LAB_1020_0377;
        }
        puVar10 = local_6;
        local_4 = (int)((ulong)*puVar10 >> 0x10);
        local_6 = (undefined4 *)(undefined4 *)*puVar10;
        uVar8 = unaff_SS;
      } while (local_4 != 0 || local_6 != (undefined4 *)0x0);
    }
  }
  bVar9 = false;
  unaff_SS = uVar8;
LAB_1020_0377:
  puVar10 = (undefined4 *)CONCAT22(local_4,local_6);
  if ((!bVar9) && (puVar10 = (undefined4 *)CONCAT22(local_4,local_6), (param_3 & 0x140) != 0)) {
    piVar1 = (int *)&DAT_1610_01c0;
    *piVar1 = *piVar1 + -1;
    puVar10 = (undefined4 *)CONCAT22(local_4,local_6);
    if (*piVar1 < 0) {
      puVar10 = (undefined4 *)FUN_1068_0324();
      if (puVar10 != (undefined4 *)0x0) {
        bVar9 = true;
      }
      if (bVar9) {
        uVar8 = 0xffff;
      }
      else {
        uVar8 = *(undefined2 *)0x1be;
      }
      *(undefined2 *)&DAT_1610_01c0 = uVar8;
    }
  }
  local_4 = (int)((ulong)puVar10 >> 0x10);
  local_6 = (undefined4 *)puVar10;
  if (bVar9) {
    if (param_2 != (undefined4 *)0x0) {
      local_6 = (undefined4 *)((int)local_6 + 6);
      for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar3 = (undefined4 *)param_2;
        param_2._0_2_ = (undefined4 *)param_2 + 1;
        puVar2 = local_6;
        local_6 = local_6 + 1;
        *puVar3 = *puVar2;
      }
    }
    return puVar10;
  }
  *(uint *)&DAT_1610_2d18 = *(uint *)&DAT_1610_2d18 & ~param_3;
  if (param_2._2_2_ != 0 || (undefined4 *)param_2 != (undefined4 *)0x0) {
    *param_2 = 0xffff0000;
    *(undefined2 *)((undefined4 *)param_2 + 1) = 0xffff;
    *(undefined4 *)((int)(undefined4 *)param_2 + 6) = *(undefined4 *)*(undefined4 *)&DAT_1610_28f8;
    *(undefined4 *)((int)(undefined4 *)param_2 + 10) = *(undefined4 *)&DAT_1610_28f0;
    *(undefined2 *)((int)(undefined4 *)param_2 + 0xe) = *(undefined2 *)&DAT_1610_2d08;
  }
  return (undefined4 *)0x0;
}


