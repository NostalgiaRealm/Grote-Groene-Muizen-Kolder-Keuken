
/* ==== F31 @ 1010:1272 ==== 
 * signature: undefined __stdcall16far F31(void)
 * body: 1010:1272-1010:1688
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F31(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined1 local_458 [256];
  undefined1 local_358 [256];
  char local_258 [256];
  char local_158 [256];
  undefined1 local_58 [32];
  undefined1 local_38 [34];
  uint local_16;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(int *)((int)_DAT_1018_052a + 0x20) == 0) {
    uVar6 = *(uint *)((int)param_1 + 0x1a);
    local_16 = uVar6;
    FUN_1010_2256(local_38);
    local_16 = uVar6;
    DAT_1018_0a9c = thunk_FUN_1000_0f30(local_38);
    FUN_1010_2256(local_38);
    local_16 = uVar6;
    FUN_1010_1dba(local_38);
    local_12 = 0;
    if (local_158[0] == 'B') {
      iVar8 = 0;
    }
    else {
      if ((local_158[0] != 'N') && (DAT_1018_09ae != 0)) {
        return 1;
      }
      iVar8 = 1;
    }
    DAT_1018_09ae = 1;
    FUN_1010_2256(local_38);
    local_16 = uVar6;
    FUN_1010_1dba(local_38);
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    DAT_1018_05ba = thunk_FUN_1000_0f30(local_258);
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    DAT_1018_05b8 = thunk_FUN_1000_0f30(local_258);
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    DAT_1018_04ac = thunk_FUN_1000_0f30(local_258);
    DAT_1018_04ae = uVar6;
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    puVar2 = (undefined1 *)thunk_FUN_1000_0f30(local_258);
    local_6 = (undefined1 *)CONCAT22(uVar6,puVar2);
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    puVar2 = (undefined1 *)thunk_FUN_1000_0f30(local_258);
    local_a = (undefined1 *)CONCAT22(uVar6,puVar2);
    pcVar3 = (char *)FUN_1010_2256(local_258);
    uVar9 = 0x1000;
    local_16 = uVar6;
    local_14 = iVar8;
    local_e = thunk_FUN_1000_0f30(local_258);
    uVar5 = uVar6 | local_e;
    local_c = uVar6;
    if ((uVar5 != 0) && (DAT_1018_0aa8._2_2_ == 0 && (int)DAT_1018_0aa8 == 0)) {
      uVar9 = 0x1010;
      DAT_1018_0aa8._0_2_ = FUN_1010_5f26(local_e,uVar6,0x8d6,0x1018);
      DAT_1018_0aa8._2_2_ = uVar5;
      if (uVar5 != 0 || (int)DAT_1018_0aa8 != 0) {
        bVar10 = CARRY2((uint)(undefined1 *)local_6,DAT_1018_10b6);
        iVar8 = local_6._2_2_ + DAT_1018_10b8;
        uVar9 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar7 = (int)_DAT_1018_052a;
        *(undefined2 *)(iVar7 + 4) = (undefined1 *)local_6 + DAT_1018_10b6;
        *(int *)(iVar7 + 6) = iVar8 + (uint)bVar10;
        FUN_1008_c694();
        uVar5 = DAT_1018_0aa8._2_2_;
        uVar9 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar8 = (int)_DAT_1018_052a;
        *(int *)(iVar8 + 0x70) = (int)DAT_1018_0aa8;
        *(uint *)(iVar8 + 0x72) = uVar5;
        DAT_1018_047e = 0;
        DAT_1018_047c = 0;
        uVar9 = 0x1010;
        FUN_1010_4e6e(*(undefined2 *)((int)_DAT_1018_052a + 0x14),0,0,(undefined1 *)local_a,
                      local_a._2_2_,0,0);
        uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar8 = (int)_DAT_1018_052a;
        *(undefined2 *)(iVar8 + 0x72) = 0;
        *(undefined2 *)(iVar8 + 0x70) = 0;
      }
    }
    local_258[0] = '\0';
    while (*pcVar3 != '\0') {
      pcVar3 = (char *)FUN_1010_2256(local_358);
      local_10 = 1;
      uVar9 = 0x1010;
      local_16 = uVar5;
      puVar2 = (undefined1 *)FUN_1010_6b62(local_358);
      local_6 = (undefined1 *)CONCAT22(uVar5,puVar2);
      puVar1 = local_6;
      uVar6 = uVar5 | (uint)puVar2;
      if (uVar6 == 0) {
        uVar5 = 0;
      }
      else {
        local_6 = (undefined1 *)CONCAT22(uVar5,puVar2 + 1);
        *puVar1 = 0;
        uVar9 = 0x1010;
        puVar2 = (undefined1 *)FUN_1010_6b62(puVar2 + 1,uVar5,9);
        local_a = (undefined1 *)CONCAT22(uVar6,puVar2);
        uVar5 = 0;
        if (uVar6 != 0 || puVar2 != (undefined1 *)0x0) {
          *local_a = 0;
          LSTRCPY(0x1010,(undefined1 *)local_6,local_6._2_2_,local_58);
          puVar2 = (undefined1 *)local_a + 1;
          local_a = (undefined1 *)CONCAT22(local_a._2_2_,puVar2);
          uVar9 = 0x1010;
          uVar6 = extraout_DX;
          puVar2 = (undefined1 *)FUN_1010_6b62(puVar2,local_a._2_2_,9);
          uVar5 = 0;
          local_c = uVar6;
          if (uVar6 != 0 || puVar2 != (undefined1 *)0x0) {
            *puVar2 = 0;
            LSTRCPY(0x1010,(undefined1 *)local_a,local_a._2_2_,local_458);
            uVar5 = extraout_DX_00;
            uVar4 = thunk_FUN_1000_0f30(puVar2 + 1,local_c,local_58);
            uVar9 = 0x1008;
            iVar8 = FUN_1008_a8a8(uVar4);
            if (iVar8 != 0) {
              local_10 = 0;
            }
          }
        }
      }
      if (local_10 != 0) {
        if ((local_158[0] == '\0') || ((local_14 != 0 && (local_12 != 0)))) {
LAB_1010_1613:
          FUN_1010_1e46(local_38);
          return 1;
        }
        iVar8 = LSTRCMPI(uVar9,local_358,unaff_SS,local_158);
        if (iVar8 == 0) {
          if (local_14 == 0) {
            if (local_258[0] == '\0') {
              return 1;
            }
            goto LAB_1010_1613;
          }
          local_12 = 1;
        }
        uVar9 = 0x1088;
        LSTRCPY(0x1088,local_358,unaff_SS,local_258);
        uVar5 = extraout_DX_01;
      }
    }
    if (DAT_1018_0a0e != 0) {
      uVar4 = DAT_1018_044c;
      ENABLEWINDOW(uVar9,1);
      DESTROYWINDOW(0x1088,DAT_1018_0a0e,uVar4);
      DAT_1018_0a0e = 0;
    }
    if (DAT_1018_0aa8._2_2_ != 0 || (int)DAT_1018_0aa8 != 0) {
      FUN_1010_5f4a(DAT_1018_08d6);
      DAT_1018_0aa8._2_2_ = 0;
      DAT_1018_0aa8._0_2_ = 0;
    }
    DAT_1018_09ae = 0;
    FUN_1010_1e46(local_38);
  }
  return 0;
}


