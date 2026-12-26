
/* ==== FUN_1150_0a76 @ 1150:0a76 ==== 
 * signature: undefined __stdcall16far FUN_1150_0a76(void)
 * body: 1150:0a76-1150:0bec;1150:0bee-1150:0c5a;1150:0c5c-1150:0c60;1150:0c62-1150:0c66;1150:0c68-1150:0dba;1150:0dbc-1150:0e1e;1150:0e20-1150:0e6a;1150:0e6c-1150:0e73
 */

int __stdcall16far
FUN_1150_0a76(code *param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
             int param_7,long *param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar12;
  long *plVar13;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  uint local_8;
  undefined4 local_6;
  
  plVar4 = (long *)param_8;
  if ((((param_8._2_2_ == 0 && (long *)param_8 == (long *)0x0) || (*param_8 == 0)) ||
      (*(long *)((int)*param_8 + 0x3e) == 0)) ||
     (*(long *)*(undefined4 *)((int)*param_8 + 0x3e) == 0)) {
    return 0;
  }
  if (param_7 != 0 || param_6 != 0) {
    uVar12 = 1;
    plVar13 = param_8;
    local_6 = FUN_1150_0e74((long)param_4,param_6,param_7);
    FUN_10a0_01d2(local_6,uVar12,plVar13);
    unaff_CS = 0x10a0;
    FUN_10a0_01d2((int)local_6,(int)((ulong)local_6 >> 0x10),0,plVar4,(int)((ulong)param_8 >> 0x10))
    ;
  }
  iVar2 = param_4;
  local_10 = param_4;
  local_a = 0;
  local_e = 0;
  local_c = 0;
  iVar7 = param_4;
  iVar8 = param_4;
  if (param_4 < param_3) {
    do {
      iVar10 = (int)param_5;
      local_6 = CONCAT22(local_6._2_2_,iVar8);
      local_6 = CONCAT13(*(undefined1 *)((int)param_5 + iVar8),(undefined3)local_6);
      if (DAT_1610_13f8 == 0) {
        iVar7 = *(int *)((int)*param_8 + 0x3c);
        if (iVar8 + 1 < iVar7) {
          iVar7 = iVar8 + 1;
        }
      }
      else {
        unaff_CS = 0x1378;
        iVar7 = FUN_1378_1e24(&local_a,unaff_SS,&local_e,unaff_SS,&local_c,unaff_SS,iVar8,
                              (int)param_5,param_5._2_2_,param_8);
      }
      if (local_6._3_1_ == '\r') break;
      iVar8 = local_10;
      if (param_1 != (code *)0x0) {
        bVar5 = (*(code *)param_1)(unaff_CS,local_a,(int)local_6,iVar10,
                                   (int)((ulong)param_5 >> 0x10));
        local_8 = (uint)bVar5;
        uVar11 = 0;
        if ((bVar5 != 0) && (iVar7 < param_3)) {
          do {
            if (*(char *)(iVar10 + iVar7) == '\r') break;
            if (DAT_1610_13f8 == 0) {
              iVar8 = 0;
            }
            else {
              unaff_CS = 0x12e8;
              iVar8 = FUN_12e8_02b2(local_a,(int)CONCAT31((int3)(uVar11 >> 8),
                                                          *(undefined1 *)(iVar10 + iVar7)));
              local_6 = CONCAT22(iVar8,(int)local_6);
            }
            if (iVar8 != 0) break;
            cVar6 = (*(code *)param_1)(unaff_CS,local_a,iVar7);
            if (cVar6 == '\0') break;
            if (DAT_1610_13f8 == 0) {
              uVar9 = *(uint *)((int)*param_8 + 0x3c);
              uVar11 = (ulong)uVar9;
              if ((int)(iVar7 + 1U) < (int)uVar9) {
                uVar11 = (ulong)(iVar7 + 1U);
              }
            }
            else {
              unaff_CS = 0x1378;
              uVar9 = FUN_1378_1e24(&local_a,unaff_SS,&local_e,unaff_SS,&local_c,unaff_SS,iVar7,
                                    iVar10,param_5._2_2_,param_8);
              uVar11 = (ulong)uVar9;
            }
            iVar7 = (int)uVar11;
          } while (iVar7 < param_3);
        }
        param_4 = iVar7;
        iVar7 = param_4;
        if ((local_8 == 0) && (param_4 < param_3)) {
          do {
            if (*(char *)(iVar10 + iVar7) == '\r') break;
            cVar6 = (*(code *)param_1)(unaff_CS,local_a,iVar7,iVar10,param_5._2_2_);
            if (cVar6 != '\0') break;
            if (DAT_1610_13f8 == 0) {
              iVar8 = *(int *)((int)*param_8 + 0x3c);
              if (iVar7 + 1 < iVar8) {
                iVar8 = iVar7 + 1;
              }
            }
            else {
              unaff_CS = 0x1378;
              iVar8 = FUN_1378_1e24(&local_a,unaff_SS,&local_e,unaff_SS,&local_c,unaff_SS,iVar7,
                                    iVar10,param_5._2_2_,param_8);
            }
            iVar7 = iVar8;
          } while (iVar8 < param_3);
        }
        uVar3 = DAT_1610_277a;
        iVar10 = FUN_1150_0564();
        iVar8 = iVar7;
        if (param_2 < iVar10) {
          local_6 = CONCAT13(iVar2 == local_10,(undefined3)local_6);
          uVar12 = 0x11e0;
          DAT_1610_277a = uVar3;
          local_a = FUN_11e0_0c86(local_10,param_8);
          iVar8 = (int)param_5;
          if (DAT_1610_13f8 == 0) {
            iVar10 = 0;
          }
          else {
            uVar12 = 0x12e8;
            iVar10 = FUN_12e8_02b2(local_a,*(undefined1 *)((int)param_5 + local_10));
            local_6 = CONCAT22(local_6._2_2_,iVar10);
          }
          iVar7 = local_10;
          if (iVar10 == 0) {
            cVar6 = (*(code *)param_1)(uVar12,local_a,local_10,iVar8,(int)((ulong)param_5 >> 0x10));
            if (cVar6 != '\0') {
              if (DAT_1610_13f8 == 0) {
                iVar7 = *(int *)((int)*param_8 + 0x3c);
                if (local_10 + 1 < iVar7) {
                  iVar7 = local_10 + 1;
                }
              }
              else {
                iVar7 = FUN_1378_1e24(&local_a,unaff_SS,&local_e,unaff_SS,&local_c,unaff_SS,local_10
                                      ,iVar8,param_5._2_2_,param_8);
              }
            }
          }
          if (local_6._3_1_ == '\0') goto LAB_1150_0de3;
          local_6 = CONCAT22(local_6._2_2_,iVar7);
          if (param_3 < iVar7) goto LAB_1150_0de3;
          goto LAB_1150_0d61;
        }
      }
      local_10 = iVar8;
      iVar8 = iVar7;
    } while (iVar7 < param_3);
  }
  goto LAB_1150_0e11;
  while( true ) {
    iVar10 = FUN_1150_0564();
    if (param_2 < iVar10) {
      iVar7 = (int)local_6;
      DAT_1610_277a = uVar3;
      break;
    }
    local_6 = CONCAT22(local_6._2_2_,iVar7);
    if (param_3 <= iVar7) break;
    if (DAT_1610_13f8 == 0) {
      iVar1 = *(int *)((int)*param_8 + 0x3c);
      iVar10 = iVar7 + 1;
      iVar7 = iVar1;
      if (iVar10 < iVar1) {
        iVar7 = iVar10;
      }
    }
    else {
      iVar7 = FUN_1378_1e24(&local_a,unaff_SS,&local_e,unaff_SS,&local_c,unaff_SS,iVar7,iVar8,
                            param_5._2_2_,param_8);
    }
    if (param_3 < iVar7) break;
LAB_1150_0d61:
    uVar3 = DAT_1610_277a;
    DAT_1610_277a = uVar3;
    if (*(char *)(iVar8 + iVar7) == ' ') break;
  }
LAB_1150_0de3:
  param_4 = iVar7;
  if (iVar7 < param_3) {
    iVar8 = (int)param_5;
    do {
      if (*(char *)(iVar8 + iVar7) != ' ') break;
      iVar7 = FUN_12e8_0000(local_a,iVar7,iVar7 >> 0xf,iVar8,param_5._2_2_);
    } while (iVar7 < param_3);
  }
LAB_1150_0e11:
  if (iVar7 < param_3) {
    if (iVar7 <= iVar2) {
      if (DAT_1610_13f8 == 0) {
        iVar7 = iVar2 + 1;
        iVar2 = *(int *)((int)*param_8 + 0x3c);
        if (iVar2 <= iVar7) {
          return iVar2;
        }
      }
      else {
        iVar7 = FUN_1378_1e24(&local_a,unaff_SS,&local_e,unaff_SS,&local_c,unaff_SS,iVar2,
                              (int)param_5,(int)((ulong)param_5 >> 0x10),param_8);
      }
    }
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}


