
/* ==== FUN_004f5aa0 @ 004f5aa0 ==== 
 * signature: uint __cdecl FUN_004f5aa0(int param_1)
 * body: 004f5aa0-004f5b27
 */

uint __cdecl FUN_004f5aa0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_8;
  
  FUN_004f7210(param_1,*(int *)(param_1 + 4),(int *)0x0);
  uVar1 = FUN_004f62f0(param_1,*(int **)(param_1 + 0xc));
  if (uVar1 == 0) {
    FUN_004f7210(param_1,*(int *)(param_1 + 4),local_8);
    piVar3 = local_8;
    (**(code **)(*local_8 + 8))();
    iVar2 = FUN_004f62f0(param_1,*(int **)(param_1 + 0xc));
    if (iVar2 != 0) {
      return 0x80040012;
    }
    (**(code **)(*local_8 + 8))(local_8);
    uVar1 = -(uint)(piVar3 == (int *)0x0) & 0x80040002;
  }
  return uVar1;
}


