
/* ==== FUN_10004d70 @ 10004d70 ==== 
 * signature: int * __cdecl FUN_10004d70(int param_1)
 * body: 10004d70-10004e15
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * __cdecl FUN_10004d70(int param_1)

{
  int iVar1;
  int *piVar2;
  int *unaff_EBX;
  int unaff_ESI;
  int *piVar3;
  undefined4 *puStack_34;
  int *piStack_30;
  int *piStack_2c;
  int local_18 [6];
  
  piVar3 = (int *)0x0;
  local_18[0] = 0;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x80);
  if (piVar2 == (int *)0x0) {
    puStack_34 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    piStack_2c = local_18;
    piStack_30 = (int *)&DAT_10016270;
    iVar1 = (**(code **)*puStack_34)();
    piVar2 = piVar3;
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*unaff_EBX + 0x18))();
      if (iVar1 == 0) {
        piVar2 = piStack_30;
        iVar1 = (**(code **)(*piStack_30 + 0x4c))(piStack_30,&puStack_34);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*unaff_EBX + 0x14))(unaff_EBX,&piStack_30);
          if ((iVar1 == 0) && (&stack0xffffffd8 == (undefined1 *)0x1)) {
            piVar3 = piStack_30;
          }
          (**(code **)(*piVar2 + 8))(piVar2);
        }
        (**(code **)(unaff_ESI + 8))(&stack0xffffffd8);
        piVar2 = piVar3;
      }
      (**(code **)(*piStack_2c + 8))(piStack_2c);
    }
  }
  return piVar2;
}


