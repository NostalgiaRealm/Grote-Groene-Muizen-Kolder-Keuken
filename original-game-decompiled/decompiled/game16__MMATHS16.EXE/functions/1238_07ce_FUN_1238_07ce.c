
/* ==== FUN_1238_07ce @ 1238:07ce ==== 
 * signature: undefined __stdcall16far FUN_1238_07ce(void)
 * body: 1238:07ce-1238:0834;1238:0836-1238:0845
 */

undefined2 __stdcall16far FUN_1238_07ce(long param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  int local_4;
  
  uVar3 = 0;
  uVar4 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  iVar2 = (int)DAT_1610_2a68;
  if (*(int *)(iVar2 + 4) != 0) {
    local_4 = 0;
    do {
      iVar2 = iVar2 + local_4;
      if ((((*(int *)(iVar2 + 10) == 0) && (*(int *)(iVar2 + 8) != 2)) &&
          (cVar1 = FUN_11c0_02aa(iVar2 + 6,uVar4), cVar1 == '\0')) &&
         (*(long *)(iVar2 + 0x1a) == param_1)) {
        *(undefined2 *)(iVar2 + 0x1e) = 1;
        return 1;
      }
      local_4 = local_4 + 0xee;
      uVar3 = uVar3 + 1;
      uVar4 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
      iVar2 = (int)DAT_1610_2a68;
    } while (uVar3 < *(uint *)(iVar2 + 4));
  }
  return 0;
}


