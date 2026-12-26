
/* ==== FUN_004f5dc0 @ 004f5dc0 ==== 
 * signature: uint __stdcall FUN_004f5dc0(int param_1)
 * body: 004f5dc0-004f5e16
 */

uint FUN_004f5dc0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x2a) != '\0') {
    return 0x80040014;
  }
  *(undefined1 *)(param_1 + 0x2a) = 1;
  if (*(char *)(param_1 + 0x29) == '\0') {
    if ((*(int *)(param_1 + 0x14) != 0) && (piVar1 = *(int **)(param_1 + 8), piVar1 != (int *)0x0))
    {
      (**(code **)(*piVar1 + 0x30))(piVar1,*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18))
      ;
    }
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x38))(*(int **)(param_1 + 8));
  return (uVar2 == 0) - 1 & uVar2;
}


