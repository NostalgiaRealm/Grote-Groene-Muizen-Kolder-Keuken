
/* ==== FUN_004f58d0 @ 004f58d0 ==== 
 * signature: uint __cdecl FUN_004f58d0(undefined4 * param_1)
 * body: 004f58d0-004f5975
 */

uint __cdecl FUN_004f58d0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char cStack_5;
  int *piStack_4;
  
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  FUN_004f6d30(param_1 + 4,(int *)*param_1);
  uVar3 = FUN_004f6c90(param_1 + 4,(int *)*param_1);
  if (uVar3 == 0) {
    piVar4 = (int *)param_1[7];
    while (piVar2 = piVar4, piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0x4c))(piVar2);
      iVar5 = (**(code **)(*piVar2 + 0x44))(piVar2);
      piVar1 = (int *)param_1[9];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(piVar1,0,0);
      }
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar5,&piStack_4), iVar5 == 0)) {
        uVar3 = FUN_004f6cb0((undefined4 *)param_1[4],(int *)*param_1,piStack_4,piVar2,&cStack_5);
        if (uVar3 != 0) {
          return uVar3;
        }
        if (cStack_5 != '\0') {
          *(undefined1 *)((int)param_1 + 0x2b) = 1;
        }
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


