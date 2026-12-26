
/* ==== FUN_1000_0e1a @ 1000:0e1a ==== 
 * signature: undefined __cdecl16near FUN_1000_0e1a(void)
 * body: 1000:0e1a-1000:0eb8;1000:0eba-1000:0f81
 */

/* WARNING: Removing unreachable block (ram,0x10000f7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_0e1a(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined1 local_21a [512];
  uint local_1a;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined1 *local_12;
  undefined2 uStack_10;
  undefined2 *puStack_e;
  uint local_6;
  uint uVar6;
  
  FUN_1000_02a4();
  lVar4 = FUN_1000_06c0();
  if (lVar4 != -1) {
    uVar5 = FUN_1000_06c0();
    iVar3 = (param_3 - (int)((ulong)uVar5 >> 0x10)) - (uint)(param_2 < (uint)uVar5);
    if ((-1 < iVar3) && ((0 < iVar3 || (param_2 != (uint)uVar5)))) {
      local_6 = 0;
      FUN_1000_10c2();
      uVar1 = *(undefined1 *)(param_1 + 0xe8);
      *(byte *)(param_1 + 0xe8) = *(byte *)(param_1 + 0xe8) & 0x7f;
      uVar2 = local_6;
      uVar6 = 0x200;
      while( true ) {
        local_6 = uVar2;
        if ((-1 < (int)uVar6) && ((0 < (int)uVar6 || (0x1ff < local_6)))) {
          local_6 = 0x200;
        }
        local_1a = local_6;
        local_1a = FUN_1000_0a64();
        if (local_1a == -1) break;
        uVar2 = unaff_SS;
        uVar6 = local_6;
        if (local_6 == 0 && unaff_SS == 0) {
          *(undefined1 *)(param_1 + 0xe8) = uVar1;
          FUN_1000_06c0();
          return 0;
        }
      }
      *(undefined1 *)(param_1 + 0xe8) = uVar1;
      if (_DAT_1008_00e0 == 5) {
        DAT_1008_00d0 = 0xd;
      }
      return 0xffff;
    }
    FUN_1000_06c0();
    local_18 = 0x4000;
    local_16 = param_1;
    local_14 = 0;
    puStack_e = &local_18;
    uStack_10 = 0xf5c;
    local_12 = local_21a;
    FUN_1000_0f82();
    FUN_1000_06c0();
  }
  return 0xffff;
}


