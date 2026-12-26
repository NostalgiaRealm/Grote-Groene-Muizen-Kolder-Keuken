
/* ==== FUN_004bbcf0 @ 004bbcf0 ==== 
 * signature: int __stdcall FUN_004bbcf0(int param_1)
 * body: 004bbcf0-004bbd2c
 */

int FUN_004bbcf0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_004bbdf0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_0051a144 = DAT_0051a144 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


