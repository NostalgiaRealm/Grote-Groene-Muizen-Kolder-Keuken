
/* ==== FUN_14a8_1286 @ 14a8:1286 ==== 
 * signature: undefined __stdcall16far FUN_14a8_1286(void)
 * body: 14a8:1286-14a8:12ba;14a8:12bc-14a8:12ec;14a8:12ee-14a8:1370;14a8:1372-14a8:13a6;14a8:13a8-14a8:13c6;14a8:13c8-14a8:1418;14a8:141a-14a8:1430
 */

undefined4 __stdcall16far FUN_14a8_1286(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  byte *pbVar9;
  undefined2 unaff_SS;
  byte *pbVar10;
  undefined4 local_8;
  
  pbVar10 = (byte *)FUN_1180_10ce(param_1);
  uVar8 = (undefined2)((ulong)pbVar10 >> 0x10);
  pbVar5 = (byte *)pbVar10;
  if (*pbVar10 == 0xff) {
    uVar6 = 0xffff;
    pbVar9 = pbVar5;
    do {
      pbVar9 = pbVar9 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar9 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*pbVar10;
  }
  iVar1 = uVar6 - 3;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (*pbVar10 == 0xff) {
    uVar6 = 0xffff;
    pbVar9 = pbVar5;
    do {
      pbVar9 = pbVar9 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar9 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*pbVar10;
  }
  bVar2 = pbVar5[uVar6];
  while ((bVar2 != 0x2e && (iVar1 <= (int)uVar6))) {
    uVar6 = uVar6 - 1;
    bVar2 = pbVar5[uVar6];
  }
  if ((int)uVar6 < iVar1) {
    local_8._0_2_ = 0;
    local_8._2_2_ = 0;
  }
  else {
    local_8 = 0x2e00;
    if (*pbVar10 == 0xff) {
      uVar7 = 0xffff;
      pbVar9 = pbVar5;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar9 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)*pbVar10;
    }
    if ((int)(uVar6 + 1) <= (int)uVar7) {
      uVar7 = (uint)pbVar5[uVar6 + 1];
      if ((*(byte *)(uVar7 + 0x1529) & 2) != 0) {
        uVar7 = uVar7 - 0x20;
      }
      local_8 = (ulong)(uVar7 | 0x2e00);
    }
    uVar3 = local_8;
    local_8 = local_8 << 8;
    if (*pbVar10 == 0xff) {
      uVar7 = 0xffff;
      pbVar9 = pbVar5;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar9 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)*pbVar10;
    }
    if ((int)(uVar6 + 2) <= (int)uVar7) {
      uVar7 = (uint)pbVar5[uVar6 + 2];
      if ((*(byte *)(uVar7 + 0x1529) & 2) != 0) {
        uVar7 = uVar7 - 0x20;
      }
      local_8._2_2_ = (uint)(uVar3 >> 8);
      local_8 = CONCAT22(local_8._2_2_ | (int)uVar7 >> 0xf,(uint)local_8 | uVar7);
    }
    lVar4 = local_8;
    local_8 = local_8 << 8;
    if (*pbVar10 == 0xff) {
      uVar7 = 0xffff;
      pbVar9 = pbVar5;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar9 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)*pbVar10;
    }
    if ((int)(uVar6 + 3) <= (int)uVar7) {
      uVar6 = (uint)pbVar5[uVar6 + 3];
      if ((*(byte *)(uVar6 + 0x1529) & 2) != 0) {
        uVar6 = uVar6 - 0x20;
      }
      local_8._2_2_ = (uint)((ulong)lVar4 >> 8);
      local_8 = CONCAT22(local_8._2_2_ | (int)uVar6 >> 0xf,(uint)local_8 | uVar6);
    }
  }
  return CONCAT22(local_8._2_2_,(uint)local_8);
}


