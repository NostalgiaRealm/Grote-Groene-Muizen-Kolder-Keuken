
/* ==== FUN_1080_002e @ 1080:002e ==== 
 * signature: undefined __stdcall16far FUN_1080_002e(void)
 * body: 1080:002e-1080:00a8;1080:00aa-1080:00c6;1080:00c8-1080:01a4;1080:01a6-1080:0216;1080:0218-1080:022c;1080:022e-1080:0242;1080:0244-1080:0258;1080:025a-1080:0288
 */

int __stdcall16far FUN_1080_002e(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  bool bVar12;
  long lVar13;
  byte *in_stack_00000010;
  undefined1 local_2a [16];
  byte local_1a [8];
  byte local_12 [2];
  undefined2 local_10;
  byte *local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = 0;
  iVar5 = 8;
  uVar9 = (undefined2)((ulong)in_stack_00000010 >> 0x10);
  pbVar7 = (byte *)in_stack_00000010;
  bVar11 = false;
  iVar3 = 0;
  bVar12 = true;
  pbVar6 = pbVar7;
  pbVar8 = (byte *)DAT_1610_2950;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pbVar2 = pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar1 = pbVar6;
    pbVar6 = pbVar6 + 1;
    bVar11 = *pbVar1 < *pbVar2;
    bVar12 = *pbVar1 == *pbVar2;
  } while (bVar12);
  if (!bVar12) {
    iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
  }
  if (iVar3 == 0) {
    local_6 = 1;
LAB_1080_0063:
    bVar11 = false;
  }
  else {
    iVar5 = 8;
    bVar11 = false;
    iVar3 = 0;
    bVar12 = true;
    pbVar6 = pbVar7;
    pbVar8 = (byte *)DAT_1610_294c;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar11 = *pbVar1 < *pbVar2;
      bVar12 = *pbVar1 == *pbVar2;
    } while (bVar12);
    if (!bVar12) {
      iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
    }
    if (iVar3 != 0) goto LAB_1080_0063;
    bVar11 = true;
  }
  uVar10 = 0x1610;
  if ((DAT_1610_05a6 != 0) && (((byte *)local_6 != (byte *)0x0 || (bVar11)))) {
    if ((byte *)local_6 == (byte *)0x0) {
      if (!bVar11) {
        return local_a._2_2_;
      }
      puVar4 = &stack0x0004;
    }
    else {
      puVar4 = &stack0x000a;
    }
    uVar9 = FUN_10f0_0e06(puVar4,unaff_SS);
    iVar3 = CREATESOLIDBRUSH(0x10f0,uVar9);
    return iVar3;
  }
  if ((DAT_1610_05a2 != 0) && (DAT_1610_07f6 == DAT_1610_05b0)) {
    DAT_1610_2694 = MULDIV(unaff_CS,0x639c,7);
    iVar3 = DAT_1610_2694 * 8;
    local_10 = 0x1608;
    unaff_CS = (uint *)&UINT_1610_1740;
    DAT_1610_2696 = MULDIV((uint *)&UINT_1610_1740,0x639c,7);
    uVar9 = local_10;
    local_e = (byte *)(DAT_1610_2696 * 8 + 0x107a);
    local_c = 0x1608;
    local_a = in_stack_00000010;
    pbVar7 = local_1a;
    pbVar6 = local_e;
    pbVar8 = (byte *)(iVar3 + 0x107a);
    do {
      pbVar1 = local_a;
      local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a + 1);
      *pbVar7 = ~*pbVar1 & *pbVar8 | *pbVar6 & *pbVar1;
      pbVar7 = pbVar7 + 1;
      pbVar6 = pbVar6 + 1;
      pbVar8 = pbVar8 + 1;
    } while (pbVar7 < local_12);
    pbVar7 = local_1a;
    uVar9 = unaff_SS;
    uVar10 = unaff_SS;
  }
  iVar3 = 0;
  local_6._0_2_ = pbVar7;
  local_6._2_2_ = uVar9;
  if (*(long *)(pbVar7 + 4) == *(long *)pbVar7) {
    if (((int)*(long *)pbVar7 == -1) && (*(int *)(pbVar7 + 2) == -1)) {
      uVar9 = *(undefined2 *)0x911e;
    }
    else if (*(long *)pbVar7 == 0) {
      uVar9 = *(undefined2 *)0x911c;
    }
    else if (*(long *)pbVar7 == 0x55aa55aa) {
      uVar9 = *(undefined2 *)0x9120;
    }
    else if (*(long *)pbVar7 == -0x22882289) {
      uVar9 = *(undefined2 *)0x9122;
    }
    else {
      if (*(long *)pbVar7 != 0x22882288) goto LAB_1080_01e3;
      uVar9 = *(undefined2 *)0x9124;
    }
    iVar3 = CREATEPATTERNBRUSH(unaff_CS,uVar9);
  }
LAB_1080_01e3:
  if (iVar3 == 0) {
    FUN_11c8_072a(local_2a,unaff_SS,(byte *)local_6,local_6._2_2_);
    uVar9 = *(undefined2 *)&DAT_1610_065e;
    lVar13 = SETBITMAPBITS(0x11c8,local_2a,unaff_SS,0x10,0);
    if (lVar13 == 0) {
      iVar3 = GETSTOCKOBJECT((uint *)&UINT_1610_1740,2,uVar9);
    }
    else {
      iVar3 = CREATEPATTERNBRUSH((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_065e);
    }
  }
  return iVar3;
}


