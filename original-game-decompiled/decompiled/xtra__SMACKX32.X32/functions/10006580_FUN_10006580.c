
/* ==== FUN_10006580 @ 10006580 ==== 
 * signature: undefined4 __cdecl FUN_10006580(int param_1, int param_2)
 * body: 10006580-100065bf
 */

undefined4 __cdecl FUN_10006580(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x48) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x24) + 0x58))
              (*(int **)(iVar1 + 0x24),*(int *)(*(int *)(iVar1 + 0x48) + 0x374) + 1,param_2 + 0xc);
    return 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x58))(*(int **)(iVar1 + 0x24),0,param_2 + 0xc);
  return 0;
}


