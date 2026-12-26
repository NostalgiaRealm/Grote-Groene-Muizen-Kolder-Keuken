
/* ==== FUN_1600_15a8 @ 1600:15a8 ==== 
 * signature: undefined __cdecl16far FUN_1600_15a8(void)
 * body: 1600:15a8-1600:15f3
 */

void __cdecl16far FUN_1600_15a8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  iVar2 = 0;
  iVar1 = 0;
  do {
    *(int *)(iVar2 + 0x1b30) = iVar3;
    *(int *)((char *)s__EntryPoint_1610_1b67 + 9 + iVar2) = iVar1;
    *(int *)((char *)s__CMgrTerminate_1610_1bb0 + iVar2) = local_4;
    iVar2 = iVar2 + 2;
    iVar1 = iVar1 + 0x3b;
    iVar3 = iVar3 + 0x1e;
    local_4 = local_4 + 0xb;
  } while (iVar3 < 0x3c0);
  *(undefined2 *)&DAT_1610_0302 = 1;
  return;
}


