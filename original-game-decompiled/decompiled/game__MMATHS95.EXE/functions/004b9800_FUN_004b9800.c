
/* ==== FUN_004b9800 @ 004b9800 ==== 
 * signature: int __stdcall FUN_004b9800(int * param_1, int param_2)
 * body: 004b9800-004b9896
 */

int FUN_004b9800(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EBP;
  int iVar4;
  undefined4 *unaff_retaddr;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  iVar4 = -0x7ffbf82d;
  iVar2 = FUN_004660b0(param_1,param_2);
  if ((0 < iVar2) && (piVar1 = *(int **)(*param_1 + 6 + iVar2 * 0x2a), piVar1 != (int *)0x0)) {
    iVar2 = FUN_00466420();
    piVar3 = (int *)FUN_004f6360(iVar2);
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0x24))(piVar3,piVar1,0,&local_4);
      if (iVar4 == 0) {
        iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,8,unaff_retaddr,4,s_assetCaps_0051a0bc);
        if (iVar2 != 0) {
          *unaff_retaddr = 0;
        }
        *local_4 = unaff_EBP;
      }
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  return iVar4;
}


