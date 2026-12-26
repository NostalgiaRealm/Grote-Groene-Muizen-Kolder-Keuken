
/* ==== FUN_1340_205e @ 1340:205e ==== 
 * signature: undefined __stdcall16far FUN_1340_205e(void)
 * body: 1340:205e-1340:212a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1340_205e(undefined2 param_1,uint param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  uint local_c;
  char *local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  local_a = (char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x1f;
  local_8 = 0x1608;
  local_4 = (undefined2)((ulong)_DAT_1610_269c >> 0x10);
  puVar2 = (undefined1 *)_DAT_1610_269c;
  if (0x100 < param_2) {
    param_2 = 0x100;
  }
  local_e = 0;
  if (param_2 != 0) {
    pcVar3 = (char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x1f;
    local_c = param_2;
    do {
      local_14 = CONCAT11(puVar2[2],puVar2[2]);
      local_12 = CONCAT11(puVar2[1],puVar2[1]);
      local_10 = CONCAT11(*puVar2,*puVar2);
      cVar1 = FUN_1048_0000(&local_14,unaff_SS,DAT_1610_26a0);
      *pcVar3 = cVar1;
      puVar2 = puVar2 + 4;
      local_c = local_c - 1;
      pcVar3 = pcVar3 + 1;
    } while (local_c != 0);
  }
  return;
}


