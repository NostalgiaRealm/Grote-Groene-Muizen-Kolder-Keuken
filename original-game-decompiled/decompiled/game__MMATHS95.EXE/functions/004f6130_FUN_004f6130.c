
/* ==== FUN_004f6130 @ 004f6130 ==== 
 * signature: undefined4 __cdecl FUN_004f6130(undefined4 param_1, int * param_2, int * param_3, int * param_4)
 * body: 004f6130-004f6187
 */

undefined4 __cdecl FUN_004f6130(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_4[2];
  iVar3 = FUN_004f5590(param_2,(int *)&DAT_00516fe8);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x24) != 0) {
    iVar3 = *param_4;
    *param_4 = iVar3 + 1;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0x18))(*(int **)(iVar1 + 0x24),iVar3,param_4[1]);
  }
  piVar2 = *(int **)(iVar1 + 8);
  uVar4 = (**(code **)(*param_3 + 0x44))(param_3,param_1);
  uVar4 = (**(code **)(*piVar2 + 0x4c))(piVar2,uVar4);
  return uVar4;
}


