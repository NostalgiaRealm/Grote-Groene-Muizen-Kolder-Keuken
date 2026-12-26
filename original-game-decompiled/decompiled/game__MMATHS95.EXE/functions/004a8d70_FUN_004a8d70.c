
/* ==== FUN_004a8d70 @ 004a8d70 ==== 
 * signature: undefined __stdcall FUN_004a8d70(int * param_1)
 * body: 004a8d70-004a8db4
 */

void FUN_004a8d70(int *param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  uVar1 = *(ushort *)((int *)*param_1 + 3);
  if ((uVar1 & 0x800) == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    return;
  }
  if ((uVar1 & 0x14) == 0) {
    piVar2 = *(int **)*param_1;
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(*piVar2 + 0xc) & 0xc;
    }
    if (uVar3 != 4) {
      *(undefined4 *)((int)param_1 + 0x1a) = 1;
    }
  }
  return;
}


