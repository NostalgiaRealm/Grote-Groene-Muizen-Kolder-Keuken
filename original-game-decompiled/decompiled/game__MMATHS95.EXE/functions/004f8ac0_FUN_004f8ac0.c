
/* ==== FUN_004f8ac0 @ 004f8ac0 ==== 
 * signature: int __stdcall FUN_004f8ac0(char * param_1, int param_2)
 * body: 004f8ac0-004f8b63
 */

int FUN_004f8ac0(char *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *unaff_ESI;
  int *unaff_retaddr;
  int *apiStack_10 [2];
  undefined1 local_8 [4];
  int iStack_4;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,local_8);
    piVar2 = apiStack_10[0];
    while (iVar3 == 0) {
      apiStack_10[0] = piVar2;
      piVar4 = (int *)FUN_004f72c0(iStack_4,piVar2);
      if (piVar4 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar4 + 0x20))(piVar4,&stack0xffffffe8);
        while (iVar3 == 0) {
          if (unaff_retaddr == unaff_ESI) {
            iVar3 = FUN_004f8230(iStack_4,piVar2,unaff_retaddr,param_1,param_2);
            return iVar3;
          }
          iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4,&stack0xffffffe8);
        }
      }
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,apiStack_10);
      piVar2 = apiStack_10[0];
    }
  }
  return -0x7ffbffff;
}


