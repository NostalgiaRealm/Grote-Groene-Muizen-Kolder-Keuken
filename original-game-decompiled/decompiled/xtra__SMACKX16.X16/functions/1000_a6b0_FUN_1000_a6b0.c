
/* ==== FUN_1000_a6b0 @ 1000:a6b0 ==== 
 * signature: undefined __cdecl16far FUN_1000_a6b0(void)
 * body: 1000:a6b0-1000:a9cd
 */

void __cdecl16far FUN_1000_a6b0(void)

{
  int iVar1;
  int iVar2;
  int *in_AX;
  undefined2 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 in_DX;
  uint uVar8;
  undefined2 in_BX;
  bool bVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  uint local_26;
  undefined2 local_24;
  uint local_22;
  uint local_20;
  undefined2 local_1e;
  undefined1 *local_1c;
  undefined2 local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  undefined2 local_12;
  int local_10;
  undefined4 local_e;
  uint local_a;
  
  local_e = (int *)CONCAT22(in_DX,in_AX);
  puVar10 = (undefined2 *)GLOBALLOCK();
  local_1a = (undefined2)((ulong)puVar10 >> 0x10);
  puVar3 = (undefined2 *)puVar10;
  if (puVar10 != (undefined2 *)0x0) {
    uVar8 = in_AX[0xd];
    uVar4 = FUN_1000_0290();
    *puVar10 = 0x28;
    puVar3[1] = 0;
    iVar1 = in_AX[9];
    puVar3[2] = in_AX[8];
    puVar3[3] = iVar1;
    iVar1 = in_AX[10];
    iVar2 = in_AX[0xb];
    puVar3[6] = 1;
    puVar3[7] = 8;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0x100;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar3[4] = iVar1;
    puVar3[5] = iVar2;
    puVar3[0x13] = 0;
    local_1c = (undefined1 *)FUN_1000_02b7();
    piVar5 = in_AX + 0x1e;
    local_20 = 0;
    local_24 = in_DX;
    do {
      *local_1c = (char)*piVar5;
      local_1c = (undefined1 *)FUN_1000_02b7();
      piVar5 = (int *)FUN_1000_02b7();
      bVar9 = 0xfffe < local_20;
      local_20 = local_20 + 1;
      if (bVar9) break;
    } while (local_20 < 0x400);
    local_10 = in_AX[0x225];
    puVar6 = (undefined1 *)in_AX[0x224];
    if (in_AX[1] == 0 && *local_e == 0) {
      FUN_1000_02b7();
      puVar11 = (undefined1 *)FUN_1000_02b0();
      local_22 = 0;
      local_18 = 0;
      if (in_AX[0xb] != 0 || in_AX[10] != 0) {
        do {
          local_14 = 0;
          local_a = 0;
          if ((in_AX[0xd] != 0) || (in_AX[0xc] != 0)) {
            do {
              local_12 = (undefined2)((ulong)puVar11 >> 0x10);
              *puVar11 = *puVar6;
              puVar7 = (undefined1 *)FUN_1000_02b7();
              puVar6 = (undefined1 *)FUN_1000_02b7();
              bVar9 = 0xfffe < local_14;
              local_14 = local_14 + 1;
              local_a = local_a + bVar9;
              if ((uint)in_AX[0xd] < local_a) break;
              puVar11 = (undefined1 *)CONCAT22(local_12,puVar7);
            } while ((local_a != in_AX[0xd]) ||
                    (puVar11 = (undefined1 *)CONCAT22(local_12,puVar7), local_14 < (uint)in_AX[0xc])
                    );
          }
          puVar11 = (undefined1 *)FUN_1000_02b0();
          bVar9 = 0xfffe < local_22;
          local_22 = local_22 + 1;
          local_18 = local_18 + bVar9;
        } while ((local_18 <= (uint)in_AX[0xb]) &&
                ((local_18 != in_AX[0xb] || (local_22 < (uint)in_AX[10]))));
      }
    }
    else {
      local_26 = 0;
      local_16 = 0;
      local_1e = local_1a;
      if (uVar8 != 0 || uVar4 != 0) {
        do {
          *local_1c = *puVar6;
          local_1c = (undefined1 *)FUN_1000_02b7();
          puVar6 = (undefined1 *)FUN_1000_02b7();
          bVar9 = 0xfffe < local_26;
          local_26 = local_26 + 1;
          local_16 = local_16 + bVar9;
          if (uVar8 < local_16) break;
        } while ((local_16 != uVar8) || (local_26 < uVar4));
      }
    }
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,in_BX);
  }
  return;
}


