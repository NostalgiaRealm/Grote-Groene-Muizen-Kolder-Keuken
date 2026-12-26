
/* ==== FUN_1010_58aa @ 1010:58aa ==== 
 * signature: undefined __cdecl16far FUN_1010_58aa(void)
 * body: 1010:58aa-1010:58eb
 */

undefined2 __cdecl16far
FUN_1010_58aa(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 local_6;
  
  local_6 = 0;
  uVar2 = 0;
  iVar1 = GLOBALALLOC(unaff_CS,param_3,param_4);
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    local_6 = GLOBALLOCK(0x1088,*(undefined2 *)(param_1 + 0x1c),uVar2);
  }
  return local_6;
}


