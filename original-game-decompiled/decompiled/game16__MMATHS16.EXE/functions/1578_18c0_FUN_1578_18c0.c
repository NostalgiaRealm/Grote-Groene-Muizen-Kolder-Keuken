
/* ==== FUN_1578_18c0 @ 1578:18c0 ==== 
 * signature: undefined __cdecl16far FUN_1578_18c0(void)
 * body: 1578:18c0-1578:1953
 */

/* WARNING: Removing unreachable block (ram,0x15781913) */

void __cdecl16far FUN_1578_18c0(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  uint local_8;
  int local_6;
  
  local_8 = 0xffff;
  local_6 = -1;
  iVar2 = FUN_1500_62c6(1);
  FUN_14d0_0782(&local_8,unaff_SS,iVar2,iVar2 >> 0xf,*(undefined2 *)0x87e8,*(undefined2 *)0x87ea);
  if (local_6 < 0) {
    FUN_1500_64f4(0x5b);
  }
  else {
    *(undefined1 *)0x87fe = (char)local_8;
    puVar1 = (undefined2 *)(*(int *)0x878c + (local_8 & 0xff) * 4);
    (*(code *)*puVar1)(0x14d0);
  }
  return;
}


