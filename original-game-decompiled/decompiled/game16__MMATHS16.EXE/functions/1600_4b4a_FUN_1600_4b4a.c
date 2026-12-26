
/* ==== FUN_1600_4b4a @ 1600:4b4a ==== 
 * signature: undefined __stdcall16far FUN_1600_4b4a(void)
 * body: 1600:4b4a-1600:4c2c;1600:4c2e-1600:4c5e;1600:4c60-1600:4c8c;1600:4c8e-1600:4dd8;1600:4dda-1600:4ded
 */

undefined2 __stdcall16far
FUN_1600_4b4a(undefined2 param_1,undefined4 param_2,long param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined2 unaff_SS;
  undefined1 local_772 [1024];
  undefined4 local_372 [69];
  byte local_25c [262];
  char local_156 [262];
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined1 *local_48;
  
  local_156[1] = 0;
  local_156[0] = '\0';
  puVar6 = (undefined4 *)param_4;
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  cVar3 = FUN_1180_03a0(puVar6,uVar7);
  if (cVar3 != '\0') {
    FUN_10c8_023e(local_156,unaff_SS,puVar6,uVar7);
    cVar3 = FUN_10c8_0298(puVar6,uVar7);
    if (cVar3 != '\0') {
      puVar8 = local_372;
      for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
      cVar3 = FUN_1180_03c6(local_372,unaff_SS);
      if (cVar3 != '\0') {
        FUN_1170_0f02(0x4910,0x1608,local_372,unaff_SS);
      }
    }
  }
  if (param_4 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)CONCAT22(unaff_SS,local_372);
  }
  FUN_1600_4f56(0x400,local_772,unaff_SS,param_1,(int)param_2,(int)((ulong)param_2 >> 0x10));
  local_25c[1] = 0;
  local_25c[0] = 0;
  if (param_3 != 0) {
    FUN_1170_10a6(local_25c,unaff_SS,(int)param_3,(int)((ulong)param_3 >> 0x10));
    if (local_25c[0] == 0xff) {
      pbVar9 = local_25c;
      uVar5 = 0xffff;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar9 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_25c[0];
    }
    if (local_25c[uVar5] == 0x3a) {
      if (local_25c[0] == 0xff) {
        pbVar9 = local_25c;
        uVar5 = 0xffff;
        do {
          pbVar9 = pbVar9 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pbVar9 != 0);
        uVar5 = ~uVar5 - 1;
      }
      else {
        uVar5 = (uint)local_25c[0];
      }
      local_25c[uVar5] = 0;
      if (local_25c[0] == 0xff) {
        pbVar9 = local_25c;
        uVar5 = 0xffff;
        do {
          pbVar9 = pbVar9 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pbVar9 != 0);
        uVar5 = ~uVar5 - 1;
      }
      else {
        uVar5 = (uint)local_25c[0];
      }
      if ((int)(uVar5 - 1) < 0x100) {
        if (local_25c[0] == 0xff) {
          pbVar9 = local_25c;
          iVar4 = -1;
          do {
            pbVar9 = pbVar9 + 1;
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
          } while (*pbVar9 != 0);
          local_25c[0] = ~(byte)iVar4 - 1;
        }
        local_25c[0] = local_25c[0] - 1;
      }
      else {
        local_25c[0] = 0xff;
      }
    }
  }
  puVar6 = &local_50;
  for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = 0;
  }
  local_50._0_2_ = 0x48;
  local_50._2_2_ = 0;
  local_4c = DAT_1610_2d14;
  local_4a = DAT_1610_2d20;
  local_48 = local_772;
  FUN_1600_4dee(0,0,local_156,unaff_SS);
  FUN_14e8_09ca();
  iVar4 = GETOPENFILENAME((undefined2 *)&DAT_1610_14e8,&local_50);
  if (iVar4 == 0) {
    COMMDLGEXTENDEDERROR((uint *)&UINT_1610_1740);
    uVar7 = 0;
  }
  else {
    pcVar10 = local_156;
    uVar5 = 0xffff;
    do {
      pcVar10 = pcVar10 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pcVar10 != '\0');
    local_156[~uVar5] = '\0';
    pcVar10 = local_156;
    uVar5 = 0xffff;
    do {
      pcVar10 = pcVar10 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pcVar10 != '\0');
    if (~uVar5 - 1 < 0x100) {
      pcVar10 = local_156;
      iVar4 = -1;
      do {
        pcVar10 = pcVar10 + 1;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
      } while (*pcVar10 != '\0');
      local_156[0] = ~(byte)iVar4 - 1;
    }
    else {
      local_156[0] = -1;
    }
    puVar6 = (undefined4 *)param_4;
    uVar7 = (undefined2)((ulong)param_4 >> 0x10);
    FUN_1170_105c(2,local_156,unaff_SS,puVar6,uVar7);
    FUN_1180_03c6(puVar6,uVar7);
    FUN_1170_0f02(0x4910,0x1608,puVar6,uVar7);
    FUN_1170_105c(2,local_156,unaff_SS,puVar6,uVar7);
    uVar7 = 1;
  }
  FUN_14e8_09d0();
  return uVar7;
}


