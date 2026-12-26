
/* ==== FUN_004a9c50 @ 004a9c50 ==== 
 * signature: undefined1 * __stdcall FUN_004a9c50(int * param_1)
 * body: 004a9c50-004a9cb2
 */

undefined1 * FUN_004a9c50(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 local_4;
  
  puVar4 = &local_4;
  if (param_1[1] != 0) {
    return (undefined1 *)param_1[8];
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    local_4 = 0xffffffff;
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
    iVar2 = FUN_004a93e0(iVar2);
    *(short *)(param_1 + 9) = (short)iVar2;
    return (undefined1 *)puVar4;
  }
  if (*param_1 != 0) {
    puVar3 = (undefined1 *)FUN_00496b90(*param_1);
    return puVar3;
  }
  return (undefined1 *)0x0;
}


