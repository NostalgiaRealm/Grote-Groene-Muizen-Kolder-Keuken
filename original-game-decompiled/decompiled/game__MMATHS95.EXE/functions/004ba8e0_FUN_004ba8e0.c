
/* ==== FUN_004ba8e0 @ 004ba8e0 ==== 
 * signature: int __stdcall FUN_004ba8e0(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4, int * param_5, int param_6)
 * body: 004ba8e0-004ba976
 */

int FUN_004ba8e0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
                int param_6)

{
  int iVar1;
  int unaff_ESI;
  int *unaff_retaddr;
  int *piVar2;
  int *piVar3;
  undefined4 *puStack_4;
  
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = FUN_004b3f20(param_2,(short *)0x0,param_4,param_5,param_6);
  }
  else {
    piVar3 = (int *)&DAT_00517318;
    iVar1 = (**(code **)*param_3)();
    if (iVar1 == 0) {
      piVar2 = (int *)&stack0xfffffff0;
      iVar1 = (**(code **)(*piVar3 + 0xc))(piVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_004b3f20(unaff_ESI,(short *)&stack0xffffffe8,puStack_4,unaff_retaddr,param_1);
      }
      (**(code **)(*piVar2 + 8))(piVar2);
      return iVar1;
    }
  }
  return iVar1;
}


