
/* ==== FUN_1000_2048 @ 1000:2048 ==== 
 * signature: undefined __cdecl16near FUN_1000_2048(void)
 * body: 1000:2048-1000:2159
 */

int __cdecl16near FUN_1000_2048(void)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_24e [288];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = 0;
  do {
    local_24e[iVar1] = 8;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x90);
  for (; iVar1 < 0x100; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 9;
  }
  for (; iVar1 < 0x118; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 7;
  }
  for (; iVar1 < 0x120; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 8;
  }
  local_4 = 7;
  iVar1 = FUN_1000_17b0(0x120,0x101,local_24e);
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      local_24e[iVar1] = 5;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x1e);
    local_6 = 5;
    iVar1 = FUN_1000_17b0(0x1e,0,local_24e);
    if (-2 < iVar1) {
      iVar1 = FUN_1000_1bf0(local_a,local_8,local_4,local_e,local_c,local_6);
      if (iVar1 == 0) {
        FUN_1000_1bb2(local_a,local_8);
        FUN_1000_1bb2(local_e,local_c);
        return 0;
      }
      return -1;
    }
    FUN_1000_1bb2(local_a,local_8);
  }
  return iVar1;
}


