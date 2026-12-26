
/* ==== FUN_11d8_0976 @ 11d8:0976 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0976(void)
 * body: 11d8:0976-11d8:09e0;11d8:09e2-11d8:0a80;11d8:0a82-11d8:0ac9
 */

/* WARNING: Type propagation algorithm not settling */

undefined2 __stdcall16far FUN_11d8_0976(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  byte local_10e [262];
  uint local_8;
  long *local_6;
  
  if (param_2 != 0) {
    local_6 = (long *)FUN_11d8_04c6();
    FUN_10c8_023e(local_10e,unaff_SS,param_1);
    iVar5 = FUN_1188_0a10(local_10e,unaff_SS);
    iVar8 = iVar5 + -1;
    if (-1 < iVar8) {
      local_10e[iVar5] = 0;
      if (0xff < iVar8) {
        iVar8 = 0xff;
      }
      local_10e[0] = (byte)iVar8;
    }
    if (local_10e[0] == 0xff) {
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      local_8 = ~uVar6 - 1;
    }
    else {
      local_8 = (uint)local_10e[0];
    }
    while (local_6 != (long *)0x0) {
      uVar12 = (undefined2)((ulong)local_6 >> 0x10);
      if (*local_6 == 0) {
        return 0;
      }
      pcVar9 = *(char **)local_6;
      uVar6 = 0xffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar2 = pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar2 != '\0');
      if (0x104 < (~uVar6 - 1) + local_8) {
        return 0;
      }
      pcVar9 = *(char **)local_6;
      uVar12 = *(undefined2 *)((int)(long *)local_6 + 2);
      pbVar11 = local_10e + local_8 + 1;
      uVar6 = 0xffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar2 = pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar2 != '\0');
      uVar6 = ~uVar6;
      pbVar10 = (byte *)(pcVar9 + -uVar6);
      for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
        pbVar3 = pbVar11;
        pbVar11 = pbVar11 + 2;
        pbVar1 = pbVar10;
        pbVar10 = pbVar10 + 2;
        *(undefined2 *)pbVar3 = *(undefined2 *)pbVar1;
      }
      for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
        pbVar3 = pbVar11;
        pbVar11 = pbVar11 + 1;
        pbVar1 = pbVar10;
        pbVar10 = pbVar10 + 1;
        *pbVar3 = *pbVar1;
      }
      local_6 = (long *)CONCAT22(local_6._2_2_,(long *)local_6 + 1);
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      local_10e[~uVar6] = 0;
      pbVar11 = local_10e;
      uVar6 = 0xffff;
      do {
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar11 != 0);
      if (~uVar6 - 1 < 0x100) {
        pbVar11 = local_10e;
        iVar5 = -1;
        do {
          pbVar11 = pbVar11 + 1;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
        } while (*pbVar11 != 0);
        local_10e[0] = ~(byte)iVar5 - 1;
      }
      else {
        local_10e[0] = 0xff;
      }
      FUN_1180_03c6(param_1);
      FUN_1180_046a(local_10e,unaff_SS,param_1);
      cVar4 = FUN_10c8_0298(param_1);
      if (cVar4 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}


