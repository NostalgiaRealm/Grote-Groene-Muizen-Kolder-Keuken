
/* ==== FUN_004a8930 @ 004a8930 ==== 
 * signature: undefined __stdcall FUN_004a8930(int * param_1)
 * body: 004a8930-004a89d7
 */

void FUN_004a8930(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)((int)param_1 + 10);
  FUN_004a3520(param_1);
  piVar1[10] = 0;
  piVar1[0xb] = 0;
  if (*(char *)((int)piVar1 + 0xe) == '\x0f') {
    *(undefined2 *)(piVar1 + 0xe) = 0;
  }
  *(int *)(*param_1 + 0x18) = piVar2[1];
  piVar1[8] = *piVar2;
  piVar1[5] = 0;
  FUN_004a8890(piVar1);
  FUN_004421c0(param_1[1],0xc);
  FUN_004b6ce0(param_1[1]);
  FUN_004b9c60(*(int **)(*param_1 + 0x18),*(undefined4 *)(*param_1 + 0x1c));
  if ((piVar2[2] & 0x8000U) != 0) {
    iVar3 = FUN_004b9b80(*(int **)(*param_1 + 0x18),piVar2[2] & 3);
  }
  if (iVar3 == 0) {
    *(byte *)(*param_1 + 0xd) = *(byte *)(*param_1 + 0xd) | 8;
    piVar2[3] = 1;
    return;
  }
  piVar2[3] = 0;
  return;
}


