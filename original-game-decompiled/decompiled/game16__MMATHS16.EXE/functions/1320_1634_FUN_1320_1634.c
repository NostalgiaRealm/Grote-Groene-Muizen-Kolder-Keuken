
/* ==== FUN_1320_1634 @ 1320:1634 ==== 
 * signature: undefined __stdcall16far FUN_1320_1634(void)
 * body: 1320:1634-1320:16d9
 */

long __stdcall16far FUN_1320_1634(undefined2 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  long *plVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  long local_c;
  
  local_c = 0;
  puVar3 = *(undefined2 **)*(undefined4 *)0x2b68;
  puVar6 = (uint *)*puVar3;
  uVar1 = ((undefined2 *)puVar3)[1];
  uVar2 = *puVar6;
  uVar4 = 0;
  if (uVar2 / 6 != 0) {
    do {
      puVar6 = puVar6 + 3;
      local_c = FUN_1320_1556(param_1,*(undefined4 *)puVar6);
      if (local_c != 0) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2 / 6);
  }
  if (local_c == 0) {
    plVar5 = (long *)0x1d30;
    do {
      if ((*plVar5 != 0) && (local_c = FUN_1320_1556(param_1,*plVar5), local_c != 0)) {
        return local_c;
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 < (long *)&DAT_1610_1e30);
  }
  return local_c;
}


