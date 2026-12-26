
/* ==== FUN_1248_0324 @ 1248:0324 ==== 
 * signature: undefined __stdcall16far FUN_1248_0324(void)
 * body: 1248:0324-1248:0472;1248:0474-1248:04ac;1248:04ae-1248:05ae;1248:05b0-1248:0620
 */

undefined2 __stdcall16far FUN_1248_0324(int *param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined1 local_3c [8];
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  undefined2 local_24;
  int local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined4 local_14;
  uint local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined2 local_8;
  int local_4;
  
  uVar12 = 0x1610;
  local_8 = *(undefined2 *)&DAT_1610_04f4;
  local_e = 1;
  *(undefined2 *)&DAT_1610_04f4 = 0;
  FUN_1220_05fa(0,0,local_18,unaff_SS,param_3);
  FUN_1010_0546(local_1c,unaff_SS);
  FUN_1010_0592(local_18._0_2_,local_18._2_2_);
  piVar3 = (int *)param_1;
  if (param_2._2_2_ == 0x2b) {
    local_4 = 0;
    GETCLIPBOX(0x1010,&local_34,unaff_SS);
    local_c = param_1;
    GETCLIPBOX((uint *)&UINT_1610_1740,&local_24,unaff_SS);
    INTERSECTRECT((uint *)&UINT_1610_1740,(int *)local_c + 7,(int)((ulong)local_c >> 0x10),&local_24
                  ,unaff_SS,local_3c);
    if (*local_c == 2) {
      bVar9 = true;
    }
    else {
      iVar6 = EQUALRECT((uint *)&UINT_1610_1740,(int *)local_c + 7,(int)((ulong)local_c >> 0x10),
                        &local_24);
      bVar9 = iVar6 == 0;
    }
    FUN_1248_084a(local_3c,unaff_SS,param_3,((int *)local_c)[5]);
    FUN_1248_084a(&local_24,unaff_SS,param_3,((int *)local_c)[5]);
    if (bVar9) {
      if (((*(byte *)&DAT_1610_0021 & 1) != 0) && (*local_c != 2)) {
        local_22 = local_22 + -0x10;
      }
      INTERSECTCLIPRECT((uint *)&UINT_1610_1740,local_1e,local_20,local_22,local_24);
    }
    piVar2 = (int *)local_c;
    puVar8 = (uint *)&UINT_1610_1740;
    if (*local_c != 2) {
      if (*local_c == 3) {
        uVar10 = GETWINDOWLONG((uint *)&UINT_1610_1740,0xfffc);
        local_4 = (int)((ulong)uVar10 >> 0x10);
        local_e = CALLWINDOWPROC((uint *)&UINT_1610_1740,piVar3,param_1._2_2_,(int)param_2,0x2b,
                                 ((int *)local_c)[5],(int)uVar10);
        goto LAB_1248_0608;
      }
      if (*(char *)((int)(int *)local_c + 3) == -3) {
        puVar11 = (undefined4 *)FUN_1300_0c6c(((int *)local_c)[5]);
        local_4 = (int)((ulong)puVar11 >> 0x10);
        puVar8 = (uint *)0x1300;
        if (puVar11 != (undefined4 *)0x0) {
          iVar6 = (int)*puVar11;
          puVar1 = (undefined2 *)(iVar6 + 0x18);
          (*(code *)*puVar1)(0x1300,0,0,0,puVar11,*(undefined1 *)(iVar6 + 0x123));
        }
      }
      else {
        FUN_1248_0136(&local_2c,unaff_SS,&local_14,unaff_SS,&local_10,unaff_SS,((int *)local_c)[1],
                      local_18._0_2_,local_18._2_2_);
        if (local_14 == (code *)0x0) goto LAB_1248_0608;
        puVar7 = (uint *)&UINT_1610_1740;
        local_4 = GETDLGITEM((uint *)&UINT_1610_1740,piVar2[1]);
        puVar8 = puVar7;
        if ((*(byte *)(piVar2 + 3) & 1) != 0) {
          local_10 = local_10 & 0x7f;
          if (local_10 == 0) {
            (*(code *)local_14)((uint *)&UINT_1610_1740,piVar2[1],local_18._0_2_,local_18._2_2_,
                                param_3);
          }
          else {
            uVar5 = (undefined2)((ulong)local_14 >> 0x10);
            if (local_10 == 0x40) {
              puVar7 = (uint *)0x1268;
              FUN_1268_0c5a(&local_2c,unaff_SS,(code *)local_14,uVar5);
            }
            else if (local_10 == 0x20) {
              uVar4 = FUN_1010_0140((code *)local_14,uVar5);
              if (uVar4 == 2) {
                puVar7 = (uint *)&UINT_1610_1740;
                DRAWICON(0x1010,**(undefined2 **)local_14,0,0);
              }
              else {
                uVar5 = (undefined2)((ulong)local_14 >> 0x10);
                if (uVar4 < 0x81) {
                  puVar7 = (uint *)0x1368;
                  FUN_1368_03d8((code *)local_14,uVar5,&local_2c,unaff_SS);
                }
                else {
                  puVar7 = (uint *)0x1368;
                  FUN_1368_044c((code *)local_14,uVar5,&local_2c,unaff_SS);
                }
              }
            }
          }
          puVar8 = puVar7;
          if (local_4 != 0) {
            puVar8 = (uint *)&UINT_1610_1740;
            VALIDATERECT(puVar7,0,0,local_4,uVar12);
          }
        }
      }
    }
    uVar5 = CREATERECTRGN(puVar8,local_2e,local_30,local_32);
    FUN_1010_0592(local_18._0_2_,local_18._2_2_);
    uVar12 = *(undefined2 *)&DAT_1610_07f6;
    SELECTCLIPRGN(0x1010,uVar5);
    DELETEOBJECT((uint *)&UINT_1610_1740,uVar5,uVar12,local_34);
  }
  else if (((param_2._2_2_ == 0x2c) && (*param_1 != 2)) && (*(char *)((int)piVar3 + 3) != -3)) {
    local_4 = param_1._2_2_;
    FUN_1248_0136(&local_2c,unaff_SS,&local_14,unaff_SS,&local_10,unaff_SS,piVar3[1],local_18._0_2_,
                  local_18._2_2_);
    piVar3[4] = (local_28 - local_2c) + 1;
    piVar3[3] = (local_26 - local_2a) + 1;
    if (*piVar3 == 3) {
      piVar3[4] = *(int *)&DAT_1610_003e;
    }
  }
LAB_1248_0608:
  FUN_1010_0592(local_1c._0_2_,local_1c._2_2_);
  *(undefined2 *)&DAT_1610_04f4 = local_8;
  return local_e;
}


