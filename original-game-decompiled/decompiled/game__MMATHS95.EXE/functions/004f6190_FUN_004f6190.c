
/* ==== FUN_004f6190 @ 004f6190 ==== 
 * signature: uint __stdcall FUN_004f6190(undefined * param_1)
 * body: 004f6190-004f629d
 */

uint FUN_004f6190(undefined *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_retaddr;
  int iStack_4;
  
  if (param_1[0x2a] == '\0') {
    return 0x80040014;
  }
  param_1[0x2a] = 0;
  uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x48))(*(int **)(param_1 + 8),param_1);
  if (uVar2 == 0) {
    FUN_004fa790((int)param_1);
    uVar2 = FUN_004f58d0((undefined4 *)param_1);
    if ((((uVar2 == 0) && (uVar2 = FUN_004f5aa0((int)param_1), uVar2 == 0)) &&
        ((*(int *)(param_1 + 0x24) == 0 ||
         (uVar2 = FUN_004f6e50(*(undefined4 **)(param_1 + 0x10),FUN_004f6110,&stack0xffffffec),
         uVar2 == 0)))) &&
       (uVar2 = FUN_004f6e50(*(undefined4 **)(param_1 + 0x10),FUN_004f6130,&stack0xffffffec),
       uVar2 == 0)) {
      (**(code **)(**(int **)(param_1 + 8) + 0x50))(*(int **)(param_1 + 8));
      if (iStack_4 == 0) {
LAB_004f6271:
        param_1[0x28] = 1;
        piVar1 = *(int **)(param_1 + 0x24);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x20))(piVar1);
          (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
        uVar2 = 0;
      }
      else {
        piVar1 = *(int **)(param_1 + 0x1c);
        do {
          if (piVar1 == (int *)0x0) goto LAB_004f6271;
          piVar3 = (int *)(**(code **)(*piVar1 + 0x4c))(piVar1);
          uVar4 = (**(code **)(*piVar1 + 0x44))(piVar1,unaff_retaddr);
          uVar2 = (*(code *)param_1)(uVar4);
          piVar1 = piVar3;
        } while (uVar2 == 0);
      }
    }
  }
  return uVar2;
}


