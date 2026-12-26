
/* ==== FUN_1008_cd3a @ 1008:cd3a ==== 
 * signature: undefined __cdecl16far FUN_1008_cd3a(void)
 * body: 1008:cd3a-1008:cd69
 */

void __cdecl16far FUN_1008_cd3a(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if ((0 < iVar1) && (*(char *)(param_1 + iVar1 + -1) == '\n')) {
    *(undefined1 *)(param_1 + iVar1 + -1) = 0;
  }
  return;
}


