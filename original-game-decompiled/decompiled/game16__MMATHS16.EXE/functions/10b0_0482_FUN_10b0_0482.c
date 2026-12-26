
/* ==== FUN_10b0_0482 @ 10b0:0482 ==== 
 * signature: undefined __stdcall16far FUN_10b0_0482(void)
 * body: 10b0:0482-10b0:0588;10b0:058a-10b0:0784;10b0:0786-10b0:07d1
 */

void __stdcall16far FUN_10b0_0482(int *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined2 unaff_CS;
  uint *puVar5;
  uint *puVar6;
  uint unaff_SS;
  ulong uVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined1 local_34 [14];
  undefined2 local_26;
  undefined2 local_24;
  int local_22;
  int local_20;
  long local_1e;
  long local_1a;
  undefined1 local_16 [4];
  undefined2 local_12;
  int local_10;
  uint *local_e;
  undefined4 local_c;
  uint local_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  int iStack_4;
  
  if (DAT_1610_07cc < param_3) {
    unaff_CS = 0x12c0;
    FUN_12c0_048c(param_3 + 0x20);
  }
  if ((DAT_1610_07e6 == 0) || (DAT_1610_2d64 != 0)) {
    uVar10 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    uVar8 = (undefined2)((ulong)DAT_1610_07c4 >> 0x10);
    if ((*DAT_1610_07f2 & 0x40) != 0) {
      EXTTEXTOUT(unaff_CS,(int)DAT_1610_07c8,(int)((ulong)DAT_1610_07c8 >> 0x10),param_3,
                 (int)DAT_1610_07c4,uVar8,0,0,0,*(undefined4 *)((byte *)DAT_1610_07f2 + 0x2e));
      return;
    }
    TEXTOUT(unaff_CS,param_3,(int)DAT_1610_07c4,uVar8,*(undefined4 *)((byte *)DAT_1610_07f2 + 0x2e))
    ;
  }
  else {
    local_26 = 0;
    local_24 = 0;
    local_22 = param_1[3] - param_1[1];
    local_20 = param_1[2] - *param_1;
    uVar10 = 0;
    local_10 = GETDC();
    if (local_10 != 0) {
      iStack_4 = CREATECOMPATIBLEDC((uint *)&UINT_1610_1740,local_10,uVar10);
      if (iStack_4 != 0) {
        puVar5 = (uint *)&UINT_1610_1740;
        iVar2 = CREATEBITMAP((uint *)&UINT_1610_1740,0,0,1,1,local_20);
        if (iVar2 != 0) {
          uVar10 = SELECTOBJECT((uint *)&UINT_1610_1740,iVar2);
          uStack_6 = (undefined1)uVar10;
          uStack_5 = (undefined1)((uint)uVar10 >> 8);
          puVar9 = &local_26;
          uVar8 = 0;
          uVar10 = GETSTOCKOBJECT((uint *)&UINT_1610_1740,0,puVar9);
          FILLRECT((uint *)&UINT_1610_1740,uVar10,uVar8,puVar9);
          SETBKCOLOR((uint *)&UINT_1610_1740,0xffff,0xff);
          SETTEXTCOLOR((uint *)&UINT_1610_1740,0,0);
          local_8 = SELECTOBJECT((uint *)&UINT_1610_1740,
                                 *(undefined2 *)((byte *)DAT_1610_07f2 + 0xf0));
          if ((*DAT_1610_07f2 & 0x40) == 0) {
            TEXTOUT();
          }
          else {
            EXTTEXTOUT((uint *)&UINT_1610_1740,(int)DAT_1610_07c8,
                       (int)((ulong)DAT_1610_07c8 >> 0x10),param_3,DAT_1610_07c4,0,0,2,1,1);
          }
          SELECTOBJECT((uint *)&UINT_1610_1740,local_8);
          SELECTOBJECT((uint *)&UINT_1610_1740,CONCAT11(uStack_5,uStack_6));
          puVar5 = (uint *)&UINT_1610_1740;
          iVar3 = GETOBJECT((uint *)&UINT_1610_1740,local_34,unaff_SS,0xe);
          if (iVar3 != 0) {
            puVar5 = (uint *)0x12b0;
            iVar3 = FUN_12b0_1d1e(local_16,unaff_SS,&local_12,unaff_SS,local_34,unaff_SS,iVar2);
            if (iVar3 != 0) {
              uVar10 = local_16._2_2_;
              iVar3 = local_16._0_2_;
              *(undefined1 *)(iVar3 + 0x2a) = 0;
              *(undefined1 *)(iVar3 + 0x29) = 0;
              *(undefined1 *)(iVar3 + 0x28) = 0;
              *(undefined1 *)(iVar3 + 0x2e) = 0xff;
              *(undefined1 *)(iVar3 + 0x2d) = 0xff;
              *(undefined1 *)(iVar3 + 0x2c) = 0xff;
              GETDIBITS(0x12b0,0,iVar3,uVar10,0,0,local_20,0,iVar2);
              puVar5 = (uint *)&UINT_1610_1740;
              uVar10 = 0x1078;
              puVar4 = (uint *)FUN_1078_0e9c(*(undefined4 *)(local_16._0_2_ + 0x14),2);
              local_e = puVar4;
              if (puVar4 != (uint *)0x0) {
                local_c = GLOBALLOCK();
                uVar7 = CONCAT22(iStack_4,iVar2);
                iVar2 = GETDIBITS((uint *)&UINT_1610_1740,0,local_16._0_2_,local_16._2_2_,local_c,
                                  local_20,0,iVar2);
                puVar6 = (uint *)&UINT_1610_1740;
                if (iVar2 != 0) {
                  uVar7 = (ulong)unaff_SS;
                  puVar5 = (uint *)0x1358;
                  FUN_1358_0954(&local_1e,unaff_SS,&local_1a,unaff_SS);
                  if (local_1a != 0) {
                    uVar7 = (ulong)DAT_1610_07f6;
                    puVar5 = (uint *)&UINT_1610_1740;
                    STRETCHDIBITS(0x1358,(int)local_1a,(int)((ulong)local_1a >> 0x10),0,
                                  local_16._0_2_,local_16._2_2_,(int)local_c,
                                  (int)((ulong)local_c >> 0x10),local_20,local_22,0,0,local_20,
                                  local_22,(int)*(undefined4 *)param_1,
                                  (int)((ulong)*(undefined4 *)param_1 >> 0x10));
                  }
                  puVar6 = puVar5;
                  if (local_1e != 0) {
                    uVar10 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
                    uVar1 = *(undefined4 *)((byte *)DAT_1610_07f2 + 0xf2);
                    local_8 = (uint)uVar1;
                    uStack_6 = (undefined1)((ulong)uVar1 >> 0x10);
                    uStack_5 = (undefined1)((ulong)uVar1 >> 0x18);
                    if (((*(uint *)((byte *)DAT_1610_07f2 + 0xf4) & 0x10ff) == 0x10ff) ||
                       (((uint)((ulong)uVar1 >> 0x10) & 0x100) == 0x100)) {
                      iVar2 = (local_8 & 0xff) * 4;
                      uVar10 = (undefined2)((ulong)DAT_1610_0650 >> 0x10);
                      iVar3 = iVar2 + (int)DAT_1610_0650;
                      local_8 = CONCAT11(*(undefined1 *)(iVar3 + 5),
                                         *(undefined1 *)((int)DAT_1610_0650 + iVar2 + 4));
                      uStack_6 = *(undefined1 *)(iVar3 + 6);
                      uStack_5 = 0;
                    }
                    uVar10 = local_16._2_2_;
                    iVar2 = local_16._0_2_;
                    *(undefined1 *)(iVar2 + 0x2a) = (char)local_8;
                    *(undefined1 *)(iVar2 + 0x29) = (char)(local_8 >> 8);
                    *(undefined1 *)(iVar2 + 0x28) = uStack_6;
                    puVar6 = (uint *)&UINT_1610_1740;
                    STRETCHDIBITS(puVar5,(int)local_1e,(int)((ulong)local_1e >> 0x10),0,iVar2,uVar10
                                  ,(int)local_c,(int)((ulong)local_c >> 0x10),local_20,local_22,0,0,
                                  local_20,local_22,(int)*(undefined4 *)param_1,
                                  (int)((ulong)*(undefined4 *)param_1 >> 0x10));
                  }
                }
                puVar5 = local_e;
                GLOBALUNLOCK(puVar6,local_e,uVar7,puVar4);
                uVar10 = 0x10c0;
                FUN_10c0_079a(local_e);
              }
              GLOBALUNLOCK(uVar10,local_12,puVar5);
              puVar5 = (uint *)0x10c0;
              FUN_10c0_079a(local_12);
            }
          }
        }
        DELETEDC(puVar5,iStack_4);
      }
      RELEASEDC((uint *)&UINT_1610_1740,local_10);
      return;
    }
  }
  return;
}


