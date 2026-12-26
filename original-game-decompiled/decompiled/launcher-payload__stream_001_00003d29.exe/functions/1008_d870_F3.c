
/* ==== F3 @ 1008:d870 ==== 
 * signature: undefined __stdcall16far F3(void)
 * body: 1008:d870-1008:dc95
 */

undefined2 __stdcall16far F3(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined1 local_810 [256];
  undefined1 local_710 [256];
  undefined1 local_610 [256];
  undefined1 local_510 [256];
  char local_410;
  undefined1 local_40f [255];
  char local_310;
  undefined1 local_30f [245];
  undefined1 auStack_21a [10];
  undefined1 local_210 [256];
  undefined1 local_110 [256];
  int local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  if (*(char *)((int)param_1 + 0x14) == '\x01') {
LAB_1008_dc8d:
    uVar6 = 0;
  }
  else {
    GETWINDOWSDIRECTORY(unaff_CS,0x100,local_110);
    uVar6 = 0x1010;
    cVar1 = FUN_1010_6b9a(local_110);
    if (cVar1 != '\\') {
      uVar6 = 0x1088;
      LSTRCAT(0x1010,0x704e,0x1010,local_110);
    }
    LSTRCAT(uVar6,0x7722,0x1010,local_110);
    LSTRCPY(0x1088,local_110,unaff_SS,local_210);
    iVar2 = LSTRLEN(0x1088,local_210);
    LSTRCPY(0x1088,0x772e,0x1010,auStack_21a + iVar2);
    iVar2 = extraout_DX;
    local_a = FUN_1010_3ca8(local_110);
    local_8 = iVar2;
    if (-1 < iVar2) {
      local_e = FUN_1010_3ca8(local_210);
      local_c = iVar2;
      if (iVar2 < 0) {
        FUN_1010_3fb6(local_a,local_8);
      }
      else {
        FUN_1010_4f3c(local_a,local_8);
        iVar7 = 0;
        local_10 = 0;
        FUN_1008_dc96(&local_310);
        do {
          iVar3 = FUN_1010_4f5a(&local_410);
          if (iVar3 == 0) {
            if ((iVar7 == 1) && (*(char *)*(undefined4 *)((int)param_1 + 0x18) != ';')) {
              FUN_1008_ccd8(local_e,local_c,*(undefined2 *)((int)param_1 + 0x18),
                            *(undefined2 *)((int)param_1 + 0x1a),1);
              local_10 = 1;
            }
            FUN_1010_3fb6(local_a,local_8);
            FUN_1010_3fb6(local_e,local_c);
            if (local_10 == 0) {
              FUN_1010_3818(local_210);
            }
            else {
              iVar2 = FUN_1000_03ca(*(undefined2 *)((int)param_1 + 0x18),
                                    *(undefined2 *)((int)param_1 + 0x1a),0x7746,0x1010,7);
              if (iVar2 == 0) {
                uVar6 = 0x1088;
                LSTRCPY(0x1000,0x774e,0x1010,local_710);
                if ((*(char *)((int)*(undefined4 *)((int)param_1 + 0x18) + 8) != ':') &&
                   (*(char *)((int)*(undefined4 *)((int)param_1 + 0x18) + 7) != '\\')) {
                  GETSYSTEMDIRECTORY(0x1088,0x100,local_810);
                  LSTRCAT(0x1088,local_810,unaff_SS,local_710);
                  uVar6 = 0x1010;
                  cVar1 = FUN_1010_6b9a(local_810);
                  if (cVar1 != '\\') {
                    uVar6 = 0x1088;
                    LSTRCAT(0x1010,0x704e,0x1010,local_710);
                  }
                }
                LSTRCAT(uVar6,*(int *)((int)param_1 + 0x18) + 7,*(undefined2 *)((int)param_1 + 0x1a)
                        ,local_710);
                FUN_1008_1794(local_710);
              }
              FUN_1010_25e2(local_110);
              *(byte *)((int)param_1 + 0x20) = *(byte *)((int)param_1 + 0x20) | 4;
              FUN_1010_1dba(0x7696,0x1010,&local_410);
              if (local_410 != 'S') {
                FUN_1010_1e46(0x7696,0x1010,0x76e4,0x1010);
              }
            }
            goto LAB_1008_dc8d;
          }
          uVar6 = 0x1008;
          pcVar4 = (char *)FUN_1008_dc96(local_510);
          local_6 = (char *)CONCAT22(iVar2,pcVar4);
          if ((iVar7 == 1) && (local_310 != ';')) {
            uVar6 = 0x1088;
            uVar8 = LSTRCMPI(0x1008,&local_310,unaff_SS,pcVar4);
            iVar2 = (int)((ulong)uVar8 >> 0x10);
            if ((int)uVar8 == 0) {
              uVar6 = 0x1088;
              uVar8 = LSTRCMPI(0x1088,*(undefined2 *)((int)param_1 + 0x18),
                               *(undefined2 *)((int)param_1 + 0x1a),&local_410);
              iVar2 = (int)((ulong)uVar8 >> 0x10);
              if ((int)uVar8 == 0) {
                iVar7 = 0;
              }
              else {
                LSTRCPY(0x1088,&local_410,unaff_SS,local_610);
                local_410 = ';';
                uVar6 = 0x1088;
                LSTRCPY(0x1088,local_610,unaff_SS,local_40f);
                local_10 = 1;
                iVar2 = extraout_DX_00;
              }
            }
          }
          if ((iVar7 == 1) && (local_310 == ';')) {
            uVar8 = LSTRCMPI(uVar6,local_30f,unaff_SS,(char *)local_6);
            iVar2 = (int)((ulong)uVar8 >> 0x10);
            if ((int)uVar8 == 0) {
              LSTRCPY(0x1088,&local_410,unaff_SS,local_610);
              local_410 = ';';
              LSTRCPY(0x1088,local_610,unaff_SS,local_40f);
              local_10 = 1;
              iVar2 = extraout_DX_01;
            }
          }
          iVar3 = 0;
          if ((iVar7 == 1) && (*local_6 == '[')) {
            if (local_310 != ';') {
              iVar3 = FUN_1008_ccd8(local_e,local_c,*(undefined2 *)((int)param_1 + 0x18),
                                    *(undefined2 *)((int)param_1 + 0x1a),1);
              local_10 = 1;
            }
            iVar7 = 2;
          }
          iVar5 = FUN_1000_03ca((char *)local_6,local_6._2_2_,0x773c,0x1010,8);
          if (iVar5 == 0) {
            iVar7 = 1;
          }
          if (-1 < iVar3) {
            iVar3 = FUN_1008_ccd8(local_e,local_c,&local_410);
          }
        } while (-1 < iVar3);
        FUN_1010_3fb6(local_a,local_8);
        FUN_1010_3fb6(local_e,local_c);
        FUN_1010_3818(local_210);
      }
    }
    uVar6 = FUN_1010_276c(0x7722,0x1010,0);
  }
  return uVar6;
}


