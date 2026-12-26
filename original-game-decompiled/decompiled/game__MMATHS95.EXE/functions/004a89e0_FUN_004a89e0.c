
/* ==== FUN_004a89e0 @ 004a89e0 ==== 
 * signature: undefined __stdcall FUN_004a89e0(int * param_1)
 * body: 004a89e0-004a8a67
 */

void FUN_004a89e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00435590(param_1[1]);
  iVar1 = param_1[2];
  *(undefined2 *)(param_1 + 2) = 0xd;
  FUN_004a8ed0(param_1);
  *(short *)(param_1 + 2) = (short)iVar1;
  piVar2 = *(int **)(*param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(*param_1 + 0x28);
    if (*piVar2 != 0) {
      FUN_00410cf0(piVar2);
    }
  }
  else {
    FUN_004b9f20(piVar2);
  }
  if (*(int **)(*param_1 + 0x18) != (int *)0x0) {
    FUN_004b9b50(*(int **)(*param_1 + 0x18));
    *(undefined4 *)(*param_1 + 0x18) = 0;
  }
  if (*(int **)(*param_1 + 0x1c) != (int *)0x0) {
    FUN_004b9920(*(int **)(*param_1 + 0x1c));
    *(undefined4 *)(*param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0;
  FUN_0040d940(param_1);
  return;
}


