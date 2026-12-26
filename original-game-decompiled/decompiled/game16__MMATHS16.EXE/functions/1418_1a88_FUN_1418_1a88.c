
/* ==== FUN_1418_1a88 @ 1418:1a88 ==== 
 * signature: undefined __stdcall16far FUN_1418_1a88(void)
 * body: 1418:1a88-1418:1b1b
 */

undefined4 __stdcall16far FUN_1418_1a88(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  long lVar5;
  int local_c [2];
  uint local_8;
  undefined2 *local_6;
  
  uVar3 = 0;
  local_8 = 0;
  iVar1 = GETOBJECT(unaff_CS,local_c,unaff_SS,2);
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)FUN_1138_0044();
    if (puVar4 != (undefined4 *)0x0) {
      local_6 = (undefined2 *)*puVar4;
      puVar2 = (undefined2 *)local_6;
      *puVar2 = 0x300;
      uVar3 = (undefined2)((ulong)local_6 >> 0x10);
      puVar2[1] = local_c[0];
      iVar1 = GETPALETTEENTRIES(0x1138,puVar2 + 2,uVar3,local_c[0],0);
      lVar5 = (ulong)local_8 << 0x10;
      if (iVar1 == local_c[0]) {
        lVar5 = FUN_1418_18bc(local_6);
      }
      local_8 = (uint)((ulong)lVar5 >> 0x10);
      uVar3 = (undefined2)lVar5;
      FUN_1130_0c7c(puVar4);
    }
  }
  return CONCAT22(local_8,uVar3);
}


