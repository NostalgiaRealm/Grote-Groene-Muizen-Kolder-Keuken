
/* ==== FUN_1298_0908 @ 1298:0908 ==== 
 * signature: undefined __stdcall16far FUN_1298_0908(void)
 * body: 1298:0908-1298:0aca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1298_0908(undefined2 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined1 local_26 [8];
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if ((DAT_1610_1430 != 0) &&
     (uVar4 = *(undefined4 *)*(undefined4 *)((int)param_3 + 0x82),
     *(int *)((int)uVar4 + 0x10) != DAT_1610_1430)) goto LAB_1298_0aaf;
  uVar4 = *(undefined4 *)*(undefined4 *)((int)param_3 + 0x82);
  DAT_1610_1430 = *(int *)((int)uVar4 + 0x10);
  local_16 = CONCAT22(*param_1,param_1[1]);
  local_12 = CONCAT22(param_1[2],param_1[3]);
  _DAT_1610_28a8 = local_16;
  _DAT_1610_28ac = local_12;
  iVar1 = GETSYSTEMMETRICS();
  if ((int)local_12 - (int)local_16 < iVar1) {
LAB_1298_09be:
    if (DAT_1610_1436 == 0) {
      if (DAT_1610_1434 != 0) {
        local_6 = GETWINDOWLONG((uint *)&UINT_1610_1740,0xfff0);
        local_e = local_16;
        local_a = (int)local_12 - (int)local_16;
        local_8 = local_12._2_2_ - local_16._2_2_;
        FUN_12e8_0938(&local_1e,unaff_SS,local_a,local_8,(int)local_16,local_16._2_2_,0,local_6);
        uVar6 = 0x12e8;
        uVar2 = GETSYSTEMMETRICS(0x12e8,0,0,local_26);
        uVar4 = 0x11740;
        uVar3 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,1,uVar2);
        SETRECT((uint *)&UINT_1610_1740,uVar3,uVar4,uVar2,uVar6);
        piVar5 = &local_1e;
        FUN_15a8_0004(local_26,unaff_SS,local_6,piVar5,unaff_SS);
        iVar1 = ISZOOMED(piVar5,DAT_1610_2d14);
        if (iVar1 != 0) {
          SHOWWINDOW((uint *)&UINT_1610_1740,1);
        }
        SETWINDOWPOS((uint *)&UINT_1610_1740,0x14,local_18 - local_1c,local_1a - local_1e,local_1c,
                     local_1e,0);
      }
      OFFSETRECT();
    }
  }
  else {
    iVar1 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,1);
    if (local_12._2_2_ - local_16._2_2_ < iVar1) goto LAB_1298_09be;
    if (DAT_1610_1434 != 0) {
      iVar1 = ISZOOMED((uint *)&UINT_1610_1740,DAT_1610_2d14);
      if (iVar1 == 0) {
        uVar2 = DAT_1610_2d14;
        SHOWWINDOW();
        FUN_12e8_07c6(uVar2);
      }
    }
  }
  param_1[1] = (int)local_16;
  param_1[3] = (int)local_12;
  *param_1 = local_16._2_2_;
  param_1[2] = local_12._2_2_;
LAB_1298_0aaf:
  FUN_1260_0314();
  FUN_1260_0314();
  return;
}


