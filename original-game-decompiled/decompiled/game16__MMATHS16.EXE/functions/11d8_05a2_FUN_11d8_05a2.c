
/* ==== FUN_11d8_05a2 @ 11d8:05a2 ==== 
 * signature: undefined __stdcall16far FUN_11d8_05a2(void)
 * body: 11d8:05a2-11d8:0658;11d8:065a-11d8:0728
 */

void __stdcall16far FUN_11d8_05a2(int param_1)

{
  undefined2 uVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined2 unaff_SS;
  long lVar10;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_8;
  uint local_4;
  
  bVar2 = true;
  if (DAT_1610_2862 != (undefined2 *)0x0) {
    *DAT_1610_2862 = 1;
  }
  if (param_1 == 0) {
    local_4 = 0;
    iVar4 = FUN_1150_028a();
    if (iVar4 != 0) {
      puVar8 = (undefined4 *)0x4ec0;
      puVar9 = (undefined2 *)0x4ee0;
      do {
        if (*(int *)((int)puVar8 + 2) != 0) {
          lVar10 = FUN_1150_03cc();
          local_8 = lVar10;
          if (lVar10 != 0) {
            lVar10 = FUN_1098_01aa(*puVar8,lVar10);
            if (lVar10 != 0) {
              FUN_1220_0a82(*puVar8);
            }
          }
          puVar5 = (undefined4 *)FUN_1010_0024(&local_8,0);
          uVar1 = DAT_1610_20e8;
          *puVar8 = *puVar5;
          *puVar9 = 0;
        }
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
        uVar6 = FUN_1150_028a();
        local_4 = local_4 + 1;
      } while (local_4 < uVar6);
    }
  }
  else {
    local_12 = (undefined2 *)CONCAT22(DAT_1610_20e8,(undefined2 *)(param_1 * 2 + 0x4ede));
    local_8 = FUN_1150_03cc();
    if (local_8 != 0) {
      puVar8 = (undefined4 *)(param_1 * 4 + 0x4ebc);
      local_16 = (undefined4 *)CONCAT22(DAT_1610_20e8,puVar8);
      lVar10 = FUN_1098_01aa(*puVar8,local_8);
      if (lVar10 != 0) {
        FUN_1220_0a82(*local_16);
      }
    }
    puVar9 = (undefined2 *)FUN_1010_0024((int)&local_8 + 2,0);
    uVar3 = DAT_1610_20e8;
    uVar1 = puVar9[1];
    *(undefined2 *)(param_1 * 4 + 0x4ebc) = *puVar9;
    *(undefined2 *)(param_1 * 4 + 0x4ebe) = uVar1;
    *local_12 = 0;
  }
  uVar6 = 0;
  iVar4 = FUN_1150_028a();
  if (iVar4 != 0) {
    do {
      iVar4 = FUN_11c8_0100();
      if (iVar4 != 0) {
        bVar2 = false;
      }
      uVar7 = FUN_1150_028a();
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  if (bVar2) {
    FUN_11d8_0584();
  }
  DAT_1610_0d4e = 0;
  return;
}


