
/* ==== FUN_00424410 @ 00424410 ==== 
 * signature: undefined __stdcall FUN_00424410(int * param_1, int * param_2, int param_3, short param_4, short param_5)
 * body: 00424410-004244d3
 */

void FUN_00424410(int *param_1,int *param_2,int param_3,short param_4,short param_5)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  short local_24;
  short sStack_22;
  undefined2 auStack_20 [6];
  int local_14 [5];
  
  local_14[0] = -1;
  if (((param_2 != (int *)0x0) && (param_3 != 0)) &&
     (psVar1 = (short *)**(undefined4 **)(**(int **)(*param_2 + 0x10) + 4), 0 < *psVar1)) {
    piVar2 = (int *)(psVar1 + 1);
    piVar4 = local_14;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  if (local_14[0] == -1) {
    FUN_00424fe0(param_5,auStack_20,&local_24,&sStack_22,param_1);
    FUN_00424370(local_14,auStack_20,0,local_24,sStack_22);
  }
  piVar2 = FUN_0040ac10(param_4 * 0x14 + 2);
  if (piVar2 != (int *)0x0) {
    *(short *)*piVar2 = param_4;
    piVar2 = (int *)(*piVar2 + 2);
    if (0 < param_4) {
      do {
        piVar4 = local_14;
        piVar5 = piVar2;
        for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        param_4 = param_4 + -1;
        piVar2 = piVar2 + 5;
      } while (param_4 != 0);
    }
  }
  return;
}


