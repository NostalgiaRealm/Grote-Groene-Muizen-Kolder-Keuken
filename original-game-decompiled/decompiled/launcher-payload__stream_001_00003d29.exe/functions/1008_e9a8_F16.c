
/* ==== F16 @ 1008:e9a8 ==== 
 * signature: undefined __stdcall16far F16(void)
 * body: 1008:e9a8-1008:ebe8;1008:ebf7-1008:ecc4
 */

undefined2 __stdcall16far F16(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_DX;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined2 uVar11;
  char local_21a [256];
  undefined1 local_11a [256];
  undefined2 local_1a;
  int local_18;
  int local_16;
  char *local_14;
  undefined2 local_12;
  char *local_10;
  
  uVar11 = 0x1018;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  local_1a = *(undefined2 *)((int)param_1 + 0x18);
  iVar7 = *(int *)((int)param_1 + 0x1a);
  local_18 = iVar7;
  local_1a = FUN_1010_2256(local_11a);
  local_18 = iVar7;
  bVar1 = thunk_FUN_1000_0f30(local_11a);
  local_1a = FUN_1010_2256(local_11a);
  local_18 = iVar7;
  if ((bVar1 & 1) == 0) {
    *DAT_1018_0a16 = '\0';
  }
  else {
    FUN_1010_1dba(local_11a);
  }
  local_16 = 0;
  if ((((bVar1 & 0x80) != 0) && (DAT_1018_045e != 0 || DAT_1018_045c != 0)) &&
     (uVar9 = FUN_1010_3ca8(DAT_1018_045c,DAT_1018_045e,0,0,uVar11), -1 < iVar7)) {
    iVar6 = iVar7;
    FUN_1010_4f3c(uVar9,iVar7);
    while ((iVar3 = FUN_1010_4f5a(local_21a), iVar3 != 0 && (local_16 == 0))) {
      FUN_1010_6c68(local_21a);
      pcVar4 = local_21a;
      while ((*(byte *)(*pcVar4 + 0x1d9) & 8) != 0) {
        pcVar4 = pcVar4 + 1;
      }
      if ((*(byte *)(*pcVar4 + 0x1d9) & 3) != 0) {
        local_10 = pcVar4;
        for (pcVar8 = pcVar4; (*pcVar8 != '\0' && (*pcVar8 != '=')); pcVar8 = pcVar8 + 1) {
        }
        if (*pcVar8 == '=') {
          *pcVar8 = '\0';
          local_14 = pcVar8 + 1;
          pcVar8 = pcVar4;
          while ((*pcVar8 != '\0' && ((*(byte *)(*pcVar8 + 0x1d9) & 8) == 0))) {
            pcVar8 = pcVar8 + 1;
          }
          local_12 = unaff_SS;
          *pcVar8 = '\0';
          uVar11 = unaff_SS;
          uVar10 = LSTRCMPI(0x1010,local_11a,unaff_SS,pcVar4);
          iVar6 = (int)((ulong)uVar10 >> 0x10);
          if ((int)uVar10 == 0) {
            FUN_1008_a494(local_14,local_12,local_14,local_12,uVar11);
            LSTRCAT(0x1008,local_14,local_12,(char *)DAT_1018_0a16);
            local_16 = 1;
            iVar6 = extraout_DX;
          }
        }
      }
    }
    FUN_1010_3fb6(uVar9,iVar7);
    iVar7 = iVar6;
  }
  if (local_16 == 0) {
    uVar9 = DAT_1018_0a16._2_2_;
    uVar11 = local_1a;
    iVar6 = local_18;
    iVar3 = LSTRLEN(0x1010,(char *)DAT_1018_0a16);
    iVar7 = DAT_1018_0a16._2_2_;
    FUN_1010_2256((char *)DAT_1018_0a16 + iVar3,DAT_1018_0a16._2_2_,uVar9,uVar11,iVar6);
  }
  if ((bVar1 & 2) != 0) {
    if ((*DAT_1018_0a16 != '\0') &&
       (pcVar4 = (char *)FUN_1010_6bd2((char *)DAT_1018_0a16,(int)((ulong)DAT_1018_0a16 >> 0x10),
                                       0x5c), local_18 = iVar7, *pcVar4 == '\\')) {
      *pcVar4 = '\0';
    }
  }
  switch((bVar1 & 0xff3c) >> 2) {
  case 1:
    uVar5 = thunk_FUN_1000_0f30((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
    iVar6 = uVar5 + 1;
    iVar7 = iVar7 + (uint)(0xfffe < uVar5);
    goto LAB_1008_ec0d;
  case 2:
    iVar3 = thunk_FUN_1000_0f30((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
    iVar6 = iVar3 + -1;
    iVar7 = iVar7 - (uint)(iVar3 == 0);
LAB_1008_ec0d:
    _WSPRINTF(0x1000,(char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,0x71cc,0x1010,iVar6,iVar7);
    break;
  case 3:
    while( true ) {
      cVar2 = FUN_1010_6b9a((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
      if (cVar2 != '\\') break;
      iVar7 = LSTRLEN(0x1010,(char *)DAT_1018_0a16);
      ((char *)DAT_1018_0a16)[iVar7 + -1] = '\0';
    }
    break;
  case 4:
    uVar9 = 1;
    goto LAB_1008_ec41;
  case 5:
    uVar9 = 0;
LAB_1008_ec41:
    FUN_1010_3fea((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,uVar9);
    break;
  case 6:
    FUN_1000_0446((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
    break;
  case 7:
    FUN_1000_0422((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
  }
  FUN_1010_1e46(local_11a);
  return 0;
}


