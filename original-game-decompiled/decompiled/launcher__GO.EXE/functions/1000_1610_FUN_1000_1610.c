
/* ==== FUN_1000_1610 @ 1000:1610 ==== 
 * signature: undefined __cdecl16near FUN_1000_1610(void)
 * body: 1000:1610-1000:16d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_1610(void)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  uint local_6;
  uint local_4;
  
  uVar7 = 2;
  DAT_1008_0388 = GLOBALALLOC(unaff_CS,0,1);
  uVar5 = GLOBALLOCK(0x1020,DAT_1008_0388,uVar7);
  DAT_1008_0386 = (undefined2)((ulong)uVar5 >> 0x10);
  DAT_1008_0384 = (undefined2)uVar5;
  uVar7 = 2;
  DAT_1008_0376 = GLOBALALLOC(0x1020,0x8040,0);
  DAT_1008_037e = GLOBALLOCK(0x1020,DAT_1008_0376,uVar7);
  puVar6 = (undefined2 *)FUN_1000_0941(0x400);
  _DAT_1008_042e = puVar6;
  ((undefined2 *)puVar6)[1] = 0;
  *puVar6 = 0;
  uVar4 = 1;
  do {
    local_4 = (int)uVar4 >> 0xf;
    local_6 = uVar4;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      if ((local_6 & 1) == 0) {
        uVar1 = local_4 & 1;
        local_4 = local_4 >> 1;
        local_6 = (uint)(CONCAT12(uVar1 != 0,local_6) >> 1);
      }
      else {
        local_6 = ~(uint)((CONCAT12(((local_4 ^ 0x248e) & 1) != 0,local_6) ^ 0xf9be) >> 1);
        local_4 = ~((local_4 ^ 0x248e) >> 1);
      }
    }
    uVar7 = (undefined2)((ulong)_DAT_1008_042e >> 0x10);
    puVar3 = (undefined2 *)_DAT_1008_042e;
    puVar3[uVar4 * 2] = local_6;
    puVar3[uVar4 * 2 + 1] = local_4;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x100);
  return;
}


