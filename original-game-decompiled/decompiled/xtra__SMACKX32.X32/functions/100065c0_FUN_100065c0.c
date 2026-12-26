
/* ==== FUN_100065c0 @ 100065c0 ==== 
 * signature: undefined4 __cdecl FUN_100065c0(int param_1, int param_2)
 * body: 100065c0-100065f7
 */

undefined4 __cdecl FUN_100065c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x48);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x58))(piVar2,*(undefined4 *)(iVar1 + 0xc),param_2 + 0xc);
    return 0;
  }
  (**(code **)(*piVar2 + 0x58))(piVar2,0,param_2 + 0xc);
  return 0;
}


