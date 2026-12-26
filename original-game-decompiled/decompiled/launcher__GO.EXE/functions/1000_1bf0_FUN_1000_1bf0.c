
/* ==== FUN_1000_1bf0 @ 1000:1bf0 ==== 
 * signature: undefined __cdecl16near FUN_1000_1bf0(void)
 * body: 1000:1bf0-1000:1f3e
 */

undefined2 __cdecl16near
FUN_1000_1bf0(int param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,int param_6)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined2 uVar10;
  bool bVar11;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  undefined2 local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar3 = *(uint *)(param_3 * 2 + 0x136);
  uVar4 = *(uint *)(param_6 * 2 + 0x136);
  local_c = DAT_1008_0428;
  local_14 = DAT_1008_0432;
  local_12 = DAT_1008_0434;
  local_e = DAT_1008_0422;
  uVar9 = local_c;
  while( true ) {
    while( true ) {
      local_c = uVar9;
      if (DAT_1008_03b0 != 0) {
        return 0xffff;
      }
      FUN_1000_251a(param_3,&local_14);
      puVar7 = (undefined4 *)((local_14 & uVar3) * 8 + param_1);
      local_6 = (undefined4 *)CONCAT22(param_2,puVar7);
      uVar9 = (uint)*(byte *)((int)puVar7 + 7);
      local_8 = uVar9;
      if (0x10 < uVar9) {
        do {
          if (uVar9 == 0xff) {
            return 0xffff;
          }
          FUN_1000_256c(*(undefined1 *)((int)puVar7 + 6),&local_14);
          FUN_1000_251a(uVar9 - 0x10,&local_14);
          uVar10 = (undefined2)((ulong)*puVar7 >> 0x10);
          puVar7 = (undefined4 *)
                   ((int)*puVar7 + (*(uint *)((uVar9 - 0x10) * 2 + 0x136) & local_14) * 8);
          local_6 = (undefined4 *)CONCAT22(uVar10,(undefined4 *)local_6);
          uVar9 = (uint)*(byte *)((int)puVar7 + 7);
        } while (0x10 < uVar9);
        local_6 = (undefined4 *)CONCAT22(uVar10,puVar7);
        local_8 = uVar9;
      }
      FUN_1000_256c(*(undefined1 *)((int)puVar7 + 6),&local_14);
      uVar9 = local_8;
      if (local_8 != 0x10) break;
      *(undefined1 *)(local_c + DAT_1008_0384) = *(undefined1 *)(puVar7 + 1);
      local_c = local_c + 1;
      uVar9 = local_c;
      if (local_c == 0x8000) {
        DAT_1008_0428 = local_c;
        FUN_1000_2588();
        local_c = 0;
        uVar9 = local_c;
      }
    }
    if (local_8 == 0xf) break;
    FUN_1000_251a(local_8,&local_14);
    local_10 = (*(uint *)(uVar9 * 2 + 0x136) & local_14) + *(int *)((undefined4 *)local_6 + 1);
    FUN_1000_256c(uVar9,&local_14);
    FUN_1000_251a(param_6,&local_14);
    puVar7 = (undefined4 *)((local_14 & uVar4) * 8 + param_4);
    local_6 = (undefined4 *)CONCAT22(param_5,puVar7);
    bVar2 = *(byte *)((int)puVar7 + 7);
    puVar6 = local_6;
    while( true ) {
      uVar9 = (uint)bVar2;
      local_6._2_2_ = (undefined2)((ulong)puVar6 >> 0x10);
      uVar10 = local_6._2_2_;
      local_6 = puVar6;
      if (uVar9 < 0x11) break;
      if (uVar9 == 0xff) {
        return 0xffff;
      }
      puVar1 = (undefined1 *)((int)puVar7 + 6);
      FUN_1000_256c(*puVar1,&local_14);
      FUN_1000_251a(uVar9 - 0x10,&local_14);
      uVar10 = (undefined2)((ulong)*puVar7 >> 0x10);
      puVar7 = (undefined4 *)((int)*puVar7 + (*(uint *)((uVar9 - 0x10) * 2 + 0x136) & local_14) * 8)
      ;
      local_6 = (undefined4 *)CONCAT22(uVar10,(undefined4 *)local_6);
      bVar2 = *(byte *)((int)puVar7 + 7);
      puVar6 = local_6;
    }
    puVar1 = (undefined1 *)((int)puVar7 + 6);
    FUN_1000_256c(*puVar1,&local_14);
    FUN_1000_251a(uVar9,&local_14);
    local_a = -*(int *)(puVar7 + 1) - ((*(uint *)(uVar9 * 2 + 0x136) & local_14) - local_c);
    FUN_1000_256c(uVar9,&local_14);
    uVar9 = local_c;
    do {
      local_a = local_a & 0x7fff;
      uVar5 = uVar9;
      if (uVar9 < local_a) {
        uVar5 = local_a;
      }
      local_8 = 0x8000 - uVar5;
      if (local_10 < 0x8000 - uVar5) {
        local_8 = local_10;
      }
      local_10 = local_10 - local_8;
      do {
        bVar11 = CARRY2(uVar9,DAT_1008_0384);
        puVar8 = (undefined1 *)(uVar9 + DAT_1008_0384);
        uVar9 = uVar9 + 1;
        *puVar8 = *(undefined1 *)(local_a + DAT_1008_0384);
        local_a = local_a + 1;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
      if (uVar9 == 0x8000) {
        DAT_1008_0428 = uVar9;
        FUN_1000_2588();
        uVar9 = 0;
      }
    } while (local_10 != 0);
  }
  DAT_1008_0422 = local_e;
  DAT_1008_0428 = local_c;
  DAT_1008_0432 = local_14;
  DAT_1008_0434 = local_12;
  return 0;
}


