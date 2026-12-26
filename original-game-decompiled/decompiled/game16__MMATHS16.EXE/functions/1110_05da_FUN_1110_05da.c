
/* ==== FUN_1110_05da @ 1110:05da ==== 
 * signature: undefined __stdcall16far FUN_1110_05da(void)
 * body: 1110:05da-1110:0761;1110:077e-1110:079a;1110:079c-1110:0860;1110:0862-1110:0894;1110:0896-1110:091a;1110:091c-1110:092e;1110:0930-1110:093c;1110:093e-1110:0a3e
 */

void __stdcall16far FUN_1110_05da(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar8;
  ulong uVar7;
  long *plVar9;
  int iVar10;
  long *plVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  long *plVar13;
  long local_4c;
  undefined2 local_48;
  undefined4 local_46;
  undefined4 uStack_42;
  undefined1 local_3e [8];
  int local_36;
  int iStack_34;
  int local_32;
  int iStack_30;
  undefined4 local_2e;
  undefined4 uStack_2a;
  undefined1 local_26 [8];
  undefined4 local_1e;
  undefined4 local_1a;
  undefined1 local_16 [4];
  long *local_12;
  char local_d;
  undefined4 local_c;
  char local_8;
  char local_7;
  undefined4 local_6;
  
  local_c = (long *)0x0;
  if (param_1 < 6) {
    return;
  }
  iVar4 = (int)param_2;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  cVar3 = FUN_1020_0f0a(param_1,CONCAT22(uVar8,iVar4 + 0x142c));
  if (cVar3 != '\0') {
    return;
  }
  cVar3 = FUN_1020_0f0a(param_1,CONCAT22(uVar8,(int)(undefined2 *)&DAT_1610_1434 + iVar4));
  if (cVar3 == '\0') {
    return;
  }
  if (*(int *)((int)DAT_1610_29f8 + 0x16e6) == param_1) {
    return;
  }
  iVar5 = param_1 * 0x18 + iVar4;
  local_6 = (char *)CONCAT22(uVar8,(char *)(iVar5 + 0x5e8));
  local_8 = '\0';
  local_d = '\x01';
  uVar12 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar10 = (int)DAT_1610_29f0;
  *(int *)(iVar10 + 0x92) = iVar4;
  *(undefined2 *)(iVar10 + 0x94) = uVar8;
  iVar10 = iVar4 + param_1 * 8;
  local_1e = *(undefined4 *)(iVar10 + 0xac8);
  local_1a = *(undefined4 *)(iVar10 + 0xacc);
  local_7 = (*(byte *)(iVar5 + 0x5e9) & 0x3f) == 8;
  plVar9 = (long *)local_c;
  if (*local_6 == '\x10') {
    plVar13 = (long *)FUN_1010_02c0(*(undefined4 *)(iVar5 + 0x5ea));
    plVar9 = (long *)plVar13;
    local_c = (long *)CONCAT22((int)((ulong)plVar13 >> 0x10),(long *)local_c);
    if ((plVar13 != (long *)0x0) && (*plVar13 != 0)) {
      local_7 = FUN_1050_2096(1,*(undefined4 *)((int)*(undefined4 *)*plVar13 + 0xc));
    }
  }
  if (((*(long *)((int)*DAT_1610_2a9c + 8) < 2) &&
      (cVar3 = FUN_1020_0f0a(param_1,CONCAT22(uVar8,iVar4 + 0x147c)), cVar3 == '\0')) &&
     ((local_c._2_2_ == 0 && plVar9 == (long *)0x0 || (cVar3 = FUN_1058_0bba(), cVar3 == '\0')))) {
    FUN_1020_0560(local_3e,unaff_SS,0x9172,0x1608);
    FUN_1010_0b22(local_26,unaff_SS,0x913e,0x1608,&local_1e,unaff_SS);
    FUN_1018_0596(local_26,unaff_SS);
    local_8 = '\x01';
  }
  iVar5 = FUN_14b0_00c6(local_6);
  if (local_7 == '\0') {
switchD_1110_075d_caseD_5:
    iStack_34 = (int)((ulong)local_1e >> 0x10);
    local_36 = (int)local_1e;
    iVar10 = local_36;
    _local_36 = CONCAT22(iStack_34,local_36 + 2);
    _local_32 = CONCAT22(iStack_34 + 0xc,iVar10 + 0xe);
    FUN_1040_0e76();
    if (iVar5 == 8) {
      FUN_1358_0528(10,10,&local_1e,unaff_SS);
    }
    else if (iVar5 == 9) {
      FUN_1068_016e(1,1,&local_36,unaff_SS);
      FUN_1158_0590(&local_36,unaff_SS);
    }
    else if (iVar5 == 10) {
      FUN_1068_016e(1,1,&local_36,unaff_SS);
      FUN_1248_082a(&local_36,unaff_SS);
    }
    else {
      local_d = '\0';
    }
    FUN_1040_0e76();
  }
  else {
    local_7 = '\0';
    switch(iVar5) {
    case 1:
      uVar6 = FUN_10c0_0000(*(undefined4 *)((char *)local_6 + 2));
      uVar7 = (ulong)uVar6;
      if ((char)uVar6 == '\0') {
        uVar7 = 0;
        local_12 = (long *)0x0;
        local_c = (long *)CONCAT22(local_c._2_2_,plVar9);
      }
      else {
        local_c = (long *)CONCAT22(local_c._2_2_,plVar9);
        if ((*(char *)0x913c != '\0') && ((int)plVar9[7] < 0)) {
          uVar6 = FUN_1050_2096(7,(int)((char *)local_6)[1],(int)((char *)local_6)[1] >> 0xf);
          uVar7 = (ulong)uVar6;
          if ((char)uVar6 == '\0') {
            local_7 = '\x01';
          }
        }
      }
      local_12 = (long *)FUN_1158_05b0(0,(int)CONCAT31((int3)(uVar7 >> 8),local_7),
                                       *(undefined4 *)((char *)local_6 + 2));
      if (local_12 != (long *)0x0) {
        if (local_c != (long *)0x0) {
          if (local_7 == '\0') {
            uVar12 = (undefined2)((ulong)local_c >> 0x10);
            plVar9 = (long *)local_c;
            if ((int)plVar9[7] < 0) {
              local_4c = *local_12;
              local_46 = *(undefined4 *)((int)plVar9 + 0x1e);
              uStack_42 = *(undefined4 *)((int)plVar9 + 0x22);
              local_48 = 0;
              FUN_1220_01b4(&local_4c,unaff_SS);
            }
            else {
              plVar9 = plVar9 + 6;
              plVar11 = &local_4c;
              for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
                plVar2 = plVar11;
                plVar11 = plVar11 + 1;
                plVar13 = plVar9;
                plVar9 = plVar9 + 1;
                *plVar2 = *plVar13;
              }
              *(int *)plVar11 = (int)*plVar9;
              local_4c = *local_12;
            }
            FUN_1010_0546(local_16,unaff_SS);
            FUN_1128_094e(0,0x20000,&local_1e,unaff_SS,&local_46,unaff_SS,local_16._0_2_ + 2,
                          local_16._2_2_,&local_4c,unaff_SS);
          }
          else {
            iVar5 = *(int *)((int)(long *)local_12 + 2);
            uVar1 = *(undefined4 *)((int)*local_12 + 2);
            uStack_2a = *(undefined4 *)((int)*local_12 + 6);
            local_2e._2_2_ = (int)((ulong)uVar1 >> 0x10);
            iVar5 = local_1e._2_2_ - local_2e._2_2_;
            local_2e._0_2_ = (int)uVar1;
            iVar10 = (int)local_1e - (int)local_2e;
            local_2e = uVar1;
            FUN_1168_0758(iVar10,iVar5,local_12);
            FUN_1350_1278(local_12);
            FUN_1168_0758((int)local_2e - (int)local_1e,local_2e._2_2_ - local_1e._2_2_,local_12);
          }
          iVar5 = (int)*(char *)((int)(long *)local_c + 0xf);
          cVar3 = FUN_1050_2096(1,iVar5,iVar5 >> 0xf);
          if (cVar3 == '\0') {
            FUN_11c8_00e0(local_12);
          }
        }
        break;
      }
    case 2:
    case 0xc:
      FUN_1350_088a(&local_1e,unaff_SS);
      break;
    case 3:
    case 0xd:
      FUN_1358_0568(0x18,0x18,&local_1e,unaff_SS);
      break;
    case 4:
    case 0xe:
      FUN_1350_0082(&local_1e,unaff_SS);
      break;
    default:
      goto switchD_1110_075d_caseD_5;
    }
  }
  if ((local_8 != '\0') && (FUN_1018_0484(local_3e,unaff_SS,0x9172,0x1608), local_d != '\0')) {
    FUN_1258_02de(&local_6,unaff_SS,local_26,unaff_SS);
    FUN_1250_05be(local_26,unaff_SS,(int)DAT_1610_2b1c,(int)((ulong)DAT_1610_2b1c >> 0x10),
                  (int)DAT_1610_2b20,(int)((ulong)DAT_1610_2b20 >> 0x10),param_2);
    FUN_1070_0322(iVar4,uVar8,local_26,unaff_SS,0x17);
    FUN_1040_07f2(local_26,unaff_SS,0x913c,0x1608);
    FUN_1258_0330(local_6);
  }
  return;
}


