
/* ==== FUN_1008_741c @ 1008:741c ==== 
 * signature: undefined __cdecl16far FUN_1008_741c(void)
 * body: 1008:741c-1008:7777
 */

char * __cdecl16far FUN_1008_741c(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 local_48 [16];
  undefined1 local_28 [18];
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar1 = param_1 * 8;
  iVar5 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
  local_a = *(uint *)(uVar1 + DAT_1018_0a06);
  local_8 = ((uint *)(uVar1 + DAT_1018_0a06))[1];
  uVar10 = 0x40;
  uVar1 = uVar1 + 4;
  iVar5 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
  uVar3 = *(uint *)(uVar1 + DAT_1018_0a06);
  local_e = uVar3 - local_a;
  local_c = (((uint *)(uVar1 + DAT_1018_0a06))[1] - local_8) - (uint)(uVar3 < local_a);
  local_12 = GLOBALALLOC(unaff_CS,local_e,local_c);
  if (local_12 == 0) {
    local_6._0_2_ = (char *)0xfffe;
  }
  else {
    uVar9 = 0x1088;
    uVar8 = GLOBALLOCK(0x1088,local_12,uVar10);
    local_14 = (int)((ulong)uVar8 >> 0x10);
    if (DAT_1018_09ae != 0) {
      if (DAT_1018_0a0e == 0) {
        uVar9 = 0;
        DAT_1018_0a0e =
             CREATEWINDOWEX(0x1088,0,0,DAT_1018_09d8,0,DAT_1018_044c,1,1,0,0,0x80,0x80c8,0x7106,
                            0x1010,0x6fb4,0x1010,1);
        DAT_1018_0902 = 1;
      }
      if (DAT_1018_10c0 == 0) {
        puVar2 = (undefined2 *)(local_a + DAT_1018_0a06);
        iVar5 = (local_8 + CARRY2(local_a,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
        *puVar2 = 0x40;
        puVar2[1] = 0x5000;
      }
    }
    FUN_1000_05a0((int)uVar8,local_14,local_a + DAT_1018_0a06,
                  (local_8 + CARRY2(local_a,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08,local_e,uVar9);
    iVar5 = local_12;
    GLOBALUNLOCK(0x1000,local_12);
    local_16 = local_a + DAT_1018_0a06;
    local_14 = (local_8 + CARRY2(local_a,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
    uVar3 = param_1 * 8 + 4;
    iVar6 = (((int)uVar3 >> 0xf) + (uint)CARRY2(uVar3,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
    uVar1 = *(uint *)(uVar3 + DAT_1018_0a06);
    pcVar4 = (char *)(uVar1 + DAT_1018_0a06);
    iVar7 = (((uint *)(uVar3 + DAT_1018_0a06))[1] + (uint)CARRY2(uVar1,DAT_1018_0a06)) * 0x100 +
            DAT_1018_0a08;
    iVar6 = (int)*pcVar4;
    local_10 = iVar6;
    if (iVar6 < 1) {
      local_6 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < pcVar4) & 0x8c),pcVar4 + 1);
    }
    else {
      local_6 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < pcVar4) & 0x8c),pcVar4 + 1);
      iVar7 = DAT_1018_10c0 * 4;
      *(int *)(iVar7 + 0x4c4) = (int)local_48;
      *(undefined2 *)(iVar7 + 0x4c6) = unaff_SS;
      local_8 = 0;
      for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
        uVar10 = CREATEFONTINDIRECT(0x1088,(char *)local_6);
        local_48[iVar7] = uVar10;
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((char *)0xffcd < (char *)local_6) & 0x8c),
                                   (char *)local_6 + 0x32);
      }
    }
    uVar1 = 0;
    while (uVar3 = uVar1, (int)uVar3 < DAT_1018_0544) {
      while( true ) {
        if (*local_6 == '\0') break;
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                   (char *)local_6 + 1);
      }
      local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
      local_8 = uVar3;
      uVar1 = uVar3 + 1;
    }
    DAT_1018_0a02 = (char *)local_6;
    DAT_1018_0a04 = local_6._2_2_;
    uVar1 = 0;
    while (uVar3 = uVar1, (int)uVar3 < DAT_1018_05ae - DAT_1018_0544) {
      while( true ) {
        if (*local_6 == '\0') break;
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                   (char *)local_6 + 1);
      }
      local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
      local_8 = uVar3;
      uVar1 = uVar3 + 1;
    }
    iVar6 = DAT_1018_10c0 * 4;
    *(undefined2 *)(iVar6 + 0x9b4) = (char *)local_6;
    *(undefined2 *)(iVar6 + 0x9b6) = local_6._2_2_;
    DAT_1018_052e = -1;
    if ((DAT_1018_09ae == 0) || (param_1 != 0)) {
      uVar10 = DAT_1018_044c;
      if (DAT_1018_10c0 != 0) {
        uVar10 = *(undefined2 *)(DAT_1018_10c0 * 2 + 0x4e4);
      }
      iVar6 = DAT_1018_09d8;
      iVar5 = DIALOGBOXINDIRECT(0x1088,0x7778,0x1008,uVar10,local_12);
    }
    else {
      iVar6 = CREATEDIALOGINDIRECT(0x1088,0x7778,0x1008,DAT_1018_0a0e,local_16,local_14);
      local_6 = (char *)CONCAT22(iVar6,(char *)local_6);
      while (DAT_1018_052e < 0) {
        iVar7 = GETMESSAGE(0x1088,0,0,0,local_28,unaff_SS,iVar5);
        if ((-1 < iVar7) &&
           (iVar5 = iVar6, iVar7 = ISDIALOGMESSAGE(0x1088,local_28,unaff_SS), iVar7 == 0)) {
          TRANSLATEMESSAGE(0x1088,local_28);
          DISPATCHMESSAGE(0x1088,local_28);
        }
      }
      DESTROYWINDOW(0x1088,iVar6);
      iVar5 = DAT_1018_052e;
    }
    local_6 = (char *)CONCAT22(local_6._2_2_,iVar5);
    if ((DAT_1018_053e != 0) && (DAT_1018_10c0 == 0)) {
      DELETEOBJECT(0x1088,DAT_1018_053e,iVar6);
      DAT_1018_053e = 0;
    }
    GLOBALFREE(0x1088,local_12);
    iVar5 = local_10;
    for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      DELETEOBJECT(0x1088,local_48[iVar6]);
    }
  }
  return (char *)local_6;
}


