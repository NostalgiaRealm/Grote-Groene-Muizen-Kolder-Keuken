
/* ==== FUN_1000_1bb2 @ 1000:1bb2 ==== 
 * signature: undefined __cdecl16near FUN_1000_1bb2(void)
 * body: 1000:1bb2-1000:1bef
 */

void __cdecl16near FUN_1000_1bb2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_8;
  
  local_8 = param_2;
  while (local_8 != 0 || param_1 != 0) {
    iVar1 = *(int *)(param_1 + -8);
    iVar2 = *(int *)(param_1 + -6);
    FUN_1000_092e((int *)(param_1 + -8),local_8);
    param_1 = iVar1;
    local_8 = iVar2;
  }
  return;
}


