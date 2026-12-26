
/* ==== FUN_11f8_008c @ 11f8:008c ==== 
 * signature: undefined __stdcall16far FUN_11f8_008c(void)
 * body: 11f8:008c-11f8:01fc;11f8:01fe-11f8:0246;11f8:0248-11f8:0354;11f8:0356-11f8:0474;11f8:0476-11f8:0484;11f8:0486-11f8:0556
 */

void __stdcall16far FUN_11f8_008c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  int local_26;
  int iStack_24;
  int local_22;
  int iStack_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int iStack_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  int iStack_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar1 = (int)DAT_1610_2944;
  iStack_10 = *(int *)(iVar1 + 0x32);
  local_12 = *(int *)(iVar1 + 0x30);
  if ((((*(long *)(iVar1 + 0x5c) != 0) && (*(long *)(iVar1 + 100) == 0)) &&
      (*(long *)(iVar1 + 0x60) == 0)) && (iVar1 = FUN_1308_1146(), iVar1 != 0)) {
    FUN_1308_1344(0);
    uVar3 = 0x20;
    local_14 = iStack_10 - param_3;
    local_16 = local_12 - param_2;
    if ((*(int *)0x909c == param_2) && (*(int *)0x909e == param_3)) {
      uVar3 = 0x21;
    }
    if (((-0x81 < local_14) && (local_14 < 0x80)) && ((-0x81 < local_16 && (local_16 < 0x80)))) {
      uVar3 = uVar3 + 2;
    }
    FUN_1308_0da0(8,uVar3);
    if ((uVar3 & 1) == 0) {
      FUN_1308_0ef2(&param_2,unaff_SS,2);
      FUN_1308_0ef2(&param_3,unaff_SS,2);
    }
    if ((uVar3 & 2) == 0) {
      FUN_1308_0ef2(&local_12,unaff_SS,2);
      FUN_1308_0ef2(&iStack_10,unaff_SS,2);
    }
    else {
      FUN_1308_0eba(&local_14,unaff_SS,1);
      FUN_1308_0eba(&local_16,unaff_SS,1);
    }
    FUN_1308_0e36();
  }
  uVar4 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar1 = (int)DAT_1610_2944;
  if (((*(int *)(iVar1 + 0x34) != 0) && (*(int *)(iVar1 + 0x36) != 0)) &&
     (-1 < *(int *)(iVar1 + 0x42))) {
    uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar1 = (int)DAT_1610_07f2;
    if (((*(int *)(iVar1 + 0x102) != 0) && (*(int *)(iVar1 + 0xe6) == 0)) &&
       (*(int *)(iVar1 + 0xe8) == 0)) {
      iStack_6 = *(int *)(iVar1 + 0x30);
      local_8 = *(int *)(iVar1 + 0x2e);
      _local_12 = CONCAT22(iStack_6,local_8);
      iStack_20 = param_1._2_2_;
      iStack_24 = iStack_6;
      if (param_1._2_2_ < iStack_6) {
        iStack_20 = iStack_6;
        iStack_24 = param_1._2_2_;
      }
      local_22 = (int)param_1;
      local_26 = local_8;
      if ((int)param_1 < local_8) {
        local_22 = local_8;
        local_26 = (int)param_1;
      }
      FUN_1068_016e(-*(int *)(iVar1 + 0x32),-*(int *)(iVar1 + 0x34),&local_26,unaff_SS);
      puVar5 = (uint *)0x1070;
      iVar1 = iStack_20;
      FUN_1070_0544(0,1,local_26,iStack_24,local_22,iStack_20);
      local_12 = local_8;
      iStack_10 = iStack_6;
      iVar2 = (int)DAT_1610_07f2;
      uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      if (DAT_1610_1454 == 0) {
        local_4 = *(int *)(iVar2 + 0x36);
      }
      else {
        local_4 = 0xd;
      }
      if (*(int *)(iVar2 + 0x38) != local_4) {
        if (DAT_1610_1454 == 0) {
          *(undefined2 *)(iVar2 + 0x38) = *(undefined2 *)(iVar2 + 0x36);
        }
        else {
          *(undefined2 *)(iVar2 + 0x38) = 0xd;
        }
        puVar5 = (uint *)&UINT_1610_1740;
        iVar1 = DAT_1610_07f6;
        SETROP2(0x1070,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
      }
      uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      if ((((*(int *)((int)DAT_1610_07f2 + 0x32) < 2) && (*(int *)((int)DAT_1610_07f2 + 0x34) < 2))
          && (iVar1 = FUN_11f8_0000(iVar1), iVar1 == 0)) ||
         (*(char *)((int)DAT_1610_07f2 + 0x109) != '\0')) {
        iVar1 = (int)DAT_1610_07f2;
        uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
        if (((DAT_1610_07ee == 0) || (DAT_1610_07f6 != DAT_1610_05b0)) ||
           ((iStack_10 != param_1._2_2_ && (local_12 != (int)param_1)))) {
          iVar2 = *(int *)(iVar1 + 0x36);
          local_4 = DAT_1610_076e;
          if (((DAT_1610_076e == 0) && (*(long *)(iVar1 + 0xf2) == 0)) &&
             ((DAT_1610_0772 != 0 ||
              ((DAT_1610_0770 != 0 &&
               (((*(int *)(iVar1 + 0x3a) == 1 || (iVar2 == 9)) ||
                (*(long *)(iVar1 + 0xfa) == 0xffffff)))))))) {
            local_4 = 1;
          }
          if (((((local_4 == 0) || (DAT_1610_1454 != 0)) ||
               ((DAT_1610_07ec == 0 || ((iStack_10 != param_1._2_2_ && (local_12 != (int)param_1))))
               )) || ((iVar2 != 0xd && ((iVar2 != 10 && (iVar2 != 9)))))) ||
             (DAT_1610_07f6 == DAT_1610_05b0)) {
            puVar6 = puVar5;
            if (*(int *)(iVar1 + 0x3a) != *(int *)(iVar1 + 0x3e)) {
              *(undefined2 *)(iVar1 + 0x3e) = *(undefined2 *)(iVar1 + 0x3a);
              puVar6 = (uint *)&UINT_1610_1740;
              SETBKMODE(puVar5,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
            }
            if (*(int *)((int)DAT_1610_07f2 + 0x40) != 0) {
              puVar6 = (uint *)0x1200;
              FUN_1200_051c();
            }
            puVar5 = puVar6;
            if (DAT_1610_1454 != 0) {
              puVar5 = (uint *)&UINT_1610_1740;
              MOVETO(puVar6,(int)param_1,param_1._2_2_);
            }
            LINETO(puVar5,local_12,iStack_10);
            puVar5 = (uint *)&UINT_1610_1740;
            LINETO((uint *)&UINT_1610_1740,local_12,iStack_10 + 1);
          }
          else {
            if (iStack_10 < param_1._2_2_) {
              local_e = param_1._2_2_ - iStack_10;
            }
            else {
              local_e = iStack_10 - param_1._2_2_;
              iStack_10 = param_1._2_2_;
            }
            local_e = local_e + 1;
            if (local_12 < (int)param_1) {
              local_4 = (int)param_1 - local_12;
            }
            else {
              local_4 = local_12 - (int)param_1;
              local_12 = (int)param_1;
            }
            local_4 = local_4 + 1;
            FUN_1070_03f2(1,0);
            if (iVar2 == 10) {
              local_c = 0xa50065;
            }
            else if (iVar2 == 0xd) {
              local_c = 0xf00021;
            }
            else if (iVar2 == 9) {
              local_c = 0xa000c9;
            }
            puVar5 = (uint *)&UINT_1610_1740;
            PATBLT(0x1070,local_c,local_4,local_e,local_12,iStack_10);
          }
        }
        else {
          if (*(int *)(iVar1 + 0x3a) != *(int *)(iVar1 + 0x3e)) {
            *(undefined2 *)(iVar1 + 0x3e) = *(undefined2 *)(iVar1 + 0x3a);
            SETBKMODE(puVar5,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
          }
          if ((*(byte *)((int)DAT_1610_07f2 + 0x41) & 0x80) == 0) {
            FUN_1060_0ee8();
          }
          FUN_1070_03f2(1,0);
          uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
          if (iStack_10 == param_1._2_2_) {
            local_1e = iStack_10;
            local_1a = iStack_10 + *(int *)((int)DAT_1610_07f2 + 0x34);
            if ((int)param_1 < local_12) {
              local_1c = (int)param_1;
              local_18 = local_12;
            }
            else {
              local_1c = local_12;
              local_18 = (int)param_1;
            }
          }
          else {
            if (param_1._2_2_ < iStack_10) {
              local_1e = param_1._2_2_;
              local_1a = iStack_10;
            }
            else {
              local_1e = iStack_10;
              local_1a = param_1._2_2_;
            }
            local_1c = local_12;
            local_18 = local_12 + *(int *)((int)DAT_1610_07f2 + 0x32);
          }
          puVar5 = (uint *)&UINT_1610_1740;
          RECTANGLE();
        }
      }
      else {
        puVar5 = (uint *)0x1200;
        FUN_1200_1814(local_12,iStack_10,(int)param_1,param_1._2_2_);
      }
      if (DAT_1610_1454 != 0) {
        puVar5 = (uint *)0x1178;
        FUN_1178_0332(0,*(undefined2 *)((int)DAT_1610_2944 + 0x38));
      }
      MOVETO(puVar5,local_8,iStack_6);
    }
  }
  uVar4 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  if (*(long *)((int)DAT_1610_2944 + 100) == 0) {
    *(undefined4 *)0x909c = *(undefined4 *)((int)DAT_1610_2944 + 0x30);
  }
  return;
}


