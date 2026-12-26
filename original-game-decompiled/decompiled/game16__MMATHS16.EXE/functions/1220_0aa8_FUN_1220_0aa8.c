
/* ==== FUN_1220_0aa8 @ 1220:0aa8 ==== 
 * signature: undefined __stdcall16far FUN_1220_0aa8(void)
 * body: 1220:0aa8-1220:0af8;1220:0afa-1220:0b86;1220:0b88-1220:0bf2;1220:0bf4-1220:0cb0;1220:0cb2-1220:0cbe;1220:0cc0-1220:0d0c;1220:0d0e-1220:0d84;1220:0d86-1220:0f52
 */

undefined2 __stdcall16far
FUN_1220_0aa8(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined2 unaff_CS;
  uint *puVar7;
  uint *puVar8;
  uint unaff_SS;
  bool bVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined1 local_15a [256];
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined4 local_4e;
  undefined4 local_4a;
  undefined4 local_46;
  undefined1 local_42 [8];
  undefined1 local_3a [8];
  undefined4 local_32;
  undefined4 uStack_2e;
  undefined1 local_2a [8];
  undefined4 local_22;
  undefined4 uStack_1e;
  int local_1a;
  int iStack_18;
  undefined4 local_16;
  byte local_12;
  byte local_11;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar11 = 0x1610;
  if (((*(char *)&DAT_1610_0118 != '\0') && ((uint)param_4 == 0xa1)) &&
     (*(long *)&DAT_1610_0120 != 0)) {
    unaff_CS = 0x10c8;
    iVar2 = FUN_10c8_057c(*(undefined4 *)&DAT_1610_0120);
    if (iVar2 != param_4._2_2_) {
      return 0;
    }
  }
  if (param_4._2_2_ == *(int *)&DAT_1610_2d14) {
    uVar11 = FUN_10f8_0390(param_1,CONCAT22(param_3,param_2),param_4);
    return uVar11;
  }
  local_10 = 1;
  local_a = 0;
  puVar7 = (uint *)&UINT_1610_1740;
  GETPARENT(unaff_CS,param_4._2_2_,uVar11);
  FUN_1220_05fa(&local_12,unaff_SS,&local_16,unaff_SS,param_4._2_2_);
  if ((local_16._2_2_ == 0 && (int)local_16 == 0) ||
     ((*(int *)&DAT_1610_0930 != 0 && (param_4._2_2_ == *(int *)&DAT_1610_0932))))
  goto LAB_1220_0e65;
  local_6 = (ulong)CONCAT12((local_11 & 0x40) != 0,(undefined2)local_6);
  puVar7 = (uint *)0x10e0;
  iVar2 = FUN_10e0_0960(param_4._2_2_);
  if (iVar2 == 0) goto LAB_1220_0e65;
  uVar11 = GETWINDOWDC();
  local_6 = CONCAT22(local_6._2_2_,uVar11);
  if ((uint)param_4 == 0x83) {
    local_e = (undefined4 *)CONCAT22(param_2,param_1);
    local_22 = *param_1;
    uStack_1e = param_1[1];
  }
  else {
    GETWINDOWRECT((uint *)&UINT_1610_1740,&local_22,unaff_SS);
    local_e = (undefined4 *)0x0;
  }
  bVar9 = (local_12 & 8) != 0;
  puVar8 = (uint *)0x1380;
  FUN_1380_0cc2(&local_52,unaff_SS,&local_4a,unaff_SS,local_42,unaff_SS,local_3a,unaff_SS,&local_32,
                unaff_SS,local_2a,unaff_SS,bVar9,1,&local_22,unaff_SS);
  if ((uint)param_4 == 0xa1) {
    _local_1a = CONCAT22(param_2 - local_22._2_2_,(int)param_1 - (int)local_22);
    puVar5 = (undefined4 *)0x0;
    puVar8 = (uint *)&UINT_1610_1740;
    iVar2 = PTINRECT(0x1380,(int)param_1 - (int)local_22,param_2 - local_22._2_2_,&local_4a);
    if (iVar2 == 0) {
      if (bVar9) {
        puVar8 = (uint *)&UINT_1610_1740;
        iVar2 = PTINRECT((uint *)&UINT_1610_1740,(int)_local_1a,(int)((ulong)_local_1a >> 0x10),
                         &local_52);
        if (iVar2 != 0) {
          local_5a = local_52;
          local_56 = local_4e;
          puVar8 = (uint *)0x1380;
          iVar2 = FUN_1380_0be2(&local_32,unaff_SS,(int)local_16,(int)((ulong)local_16 >> 0x10));
          local_e = (undefined4 *)CONCAT22(iVar2,(undefined4 *)local_e);
          puVar5 = (undefined4 *)((-(uint)(iVar2 == 0) & 0xff10) - 0xee0);
        }
      }
    }
    else {
      local_5a = local_4a;
      local_56 = local_46;
      puVar5 = (undefined4 *)0xf060;
    }
    local_5a = CONCAT22(local_5a._2_2_ + 1,(int)local_5a + 1);
    local_56 = CONCAT22(local_56._2_2_ + -1,(int)local_56 + -1);
    if (puVar5 != (undefined4 *)0x0) {
      FUN_1310_05d8(1);
      if (puVar5 == (undefined4 *)0xf060) {
        local_e = (undefined4 *)CONCAT22(local_e._2_2_,(undefined4 *)0xf060);
        FUN_1380_1094(1,&local_4a,unaff_SS,(undefined2)local_6);
      }
      else {
        local_e = (undefined4 *)CONCAT22(local_e._2_2_,puVar5);
        FUN_1380_1110(1,local_e._2_2_,&local_52,unaff_SS,(undefined2)local_6);
      }
      uVar3 = 0x1380;
      uVar11 = (undefined2)local_6;
      local_6 = CONCAT22(1,(undefined2)local_6);
      uVar6 = 1;
      do {
        iVar2 = *(int *)((int)(undefined4 *)&DAT_1610_28f0 + 2) - (int)local_22;
        iVar4 = *(int *)&DAT_1610_28f0 - local_22._2_2_;
        _local_1a = CONCAT22(iVar4,iVar2);
        uVar10 = (ulong)unaff_SS;
        iVar2 = PTINRECT(uVar3,iVar2,iVar4,&local_5a);
        if ((iVar2 == 0) != (uVar6 == 0)) {
          uVar6 = (uint)(uVar6 == 0);
          if ((undefined4 *)local_e == (undefined4 *)0xf060) {
            FUN_1380_1094(uVar6,&local_4a,unaff_SS,uVar11);
          }
          else {
            FUN_1380_1110(uVar6,local_e._2_2_,&local_52,unaff_SS,uVar11);
          }
        }
        uVar3 = 0x1310;
        cVar1 = FUN_1310_0936(uVar10);
      } while (cVar1 != '\0');
      local_6 = CONCAT22(uVar6,(undefined2)local_6);
      puVar8 = (uint *)0x1310;
      FUN_1310_05d8(0);
      if (uVar6 != 0) {
        if ((undefined4 *)local_e == (undefined4 *)0xf060) {
          FUN_1380_1094(0,&local_4a,unaff_SS,(undefined2)local_6);
        }
        else {
          FUN_1380_1110(0,local_e._2_2_,&local_52,unaff_SS,(undefined2)local_6);
        }
        puVar8 = (uint *)0x1380;
        FUN_1380_0000((undefined4 *)local_e,param_4._2_2_,0);
      }
      goto LAB_1220_0e55;
    }
  }
  else if ((uint)param_4 < 0xa2) {
    cVar1 = (char)param_4;
    if (cVar1 == -0x7d) {
      *local_e = local_32;
      ((undefined4 *)local_e)[1] = uStack_2e;
      puVar8 = (uint *)&UINT_1610_1740;
      OFFSETRECT(0x1380,local_22._2_2_,(int)local_22,(undefined4 *)local_e);
    }
    else {
      uVar11 = (undefined2)((ulong)local_16 >> 0x10);
      if (cVar1 == -0x7b) {
        if (local_6._2_2_ != 0) {
          *(char *)((int)local_16 + 0x6f) = '\x01' - (*(int *)&DAT_1610_01ae == 0);
        }
        uVar11 = GETWINDOWTEXT(0x1380,0x100,local_15a);
        FUN_1380_0f04(&local_32,unaff_SS,local_2a,unaff_SS,*(undefined1 *)((int)local_16 + 0x6f),
                      (undefined2)local_6);
        FUN_1380_0fd6(uVar11,local_15a,unaff_SS,local_42,unaff_SS,local_3a,unaff_SS,
                      *(undefined1 *)((int)local_16 + 0x6f),(undefined2)local_6,param_4._2_2_);
        puVar8 = (uint *)0x1380;
        FUN_1380_1094();
        if (bVar9) {
          puVar5 = &local_52;
          uVar11 = (undefined2)local_6;
          uVar3 = FUN_1380_0be2(&local_32,unaff_SS,local_16);
          puVar8 = (uint *)0x1380;
          FUN_1380_1110(0,uVar3,puVar5,unaff_SS,uVar11);
        }
      }
      else {
        if (cVar1 != -0x7a) goto LAB_1220_0e5a;
        iVar2 = param_3;
        if (local_6._2_2_ != 0) {
          iVar2 = *(int *)&DAT_1610_01ae;
        }
        *(char *)((int)local_16 + 0x6f) = '\x01' - (iVar2 == 0);
      }
    }
LAB_1220_0e55:
    local_10 = 0;
  }
LAB_1220_0e5a:
  puVar7 = (uint *)&UINT_1610_1740;
  RELEASEDC(puVar8,(undefined2)local_6);
LAB_1220_0e65:
  if (local_10 != 0) {
    if ((uint)param_4 == 0xa1) {
      puVar7 = (uint *)0x1300;
      FUN_1300_160e((int)local_16,(int)((ulong)local_16 >> 0x10),0);
    }
    if (((uint)param_4 == 0x85) || (puVar8 = puVar7, (uint)param_4 == 0x86)) {
      puVar8 = (uint *)&UINT_1610_1740;
      local_6 = GETWINDOWLONG(puVar7,0xfff0);
      if ((local_16 != 0) && (*(char *)((int)local_16 + 0x71) == '\x01')) {
        puVar8 = (uint *)&UINT_1610_1740;
        SETWINDOWLONG((uint *)&UINT_1610_1740,(int)local_6,(uint)(local_6 >> 0x10) | 0x100,0xfff0);
      }
    }
    if ((local_11 & 2) == 0) {
      if ((local_11 & 0x80) == 0) {
        local_a = DEFWINDOWPROC(puVar8,param_1,param_2,param_3,(uint)param_4);
      }
      else {
        local_a = DEFDLGPROC(puVar8,param_1,param_2,param_3,(uint)param_4);
      }
    }
    else {
      local_a = DEFMDICHILDPROC(puVar8,param_1,param_2,param_3,(uint)param_4);
    }
    if (((((uint)param_4 == 0x85) || ((uint)param_4 == 0x86)) && (local_16 != 0)) &&
       (*(char *)((int)local_16 + 0x71) == '\x01')) {
      SETWINDOWLONG((uint *)&UINT_1610_1740,(int)local_6,(int)(local_6 >> 0x10),0xfff0);
    }
    if ((uint)param_4 == 0xa1) {
      FUN_10f8_1a58(param_4._2_2_,(int)local_16,(int)((ulong)local_16 >> 0x10));
    }
  }
  return (undefined2)local_a;
}


