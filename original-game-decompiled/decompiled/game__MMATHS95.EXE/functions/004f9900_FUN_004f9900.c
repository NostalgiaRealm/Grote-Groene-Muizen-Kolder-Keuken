
/* ==== FUN_004f9900 @ 004f9900 ==== 
 * signature: int __stdcall FUN_004f9900(int param_1, int * param_2, undefined4 param_3)
 * body: 004f9900-004f99a3
 */

int FUN_004f9900(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_4;
  
  piVar3 = *(int **)(param_1 + 8);
  if (param_2 == (int *)0x0) {
    return 0;
  }
  cVar1 = FUN_004f7900(param_1,param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  piVar4 = &local_4;
  iVar2 = (**(code **)(*piVar3 + 0xc))(piVar3,param_3,&DAT_00516fe8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,param_1,param_2);
    (**(code **)(*piVar3 + 8))(piVar3);
    if (iVar2 == 0) {
      FUN_004f77a0(param_1,param_2);
    }
    else {
      piVar3 = (int *)FUN_004f7990(param_1,param_2);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
        return 0;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


