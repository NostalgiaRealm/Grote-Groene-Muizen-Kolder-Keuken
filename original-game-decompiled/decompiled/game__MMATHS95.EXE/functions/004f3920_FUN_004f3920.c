
/* ==== FUN_004f3920 @ 004f3920 ==== 
 * signature: int __stdcall FUN_004f3920(int * param_1, int param_2)
 * body: 004f3920-004f39c1
 */

int FUN_004f3920(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int local_c;
  int local_8;
  int local_4;
  
  sVar1 = FUN_00417590(param_1);
  iVar2 = -1;
  if (sVar1 == 0) {
    iVar2 = param_2;
    if (param_2 < 1) {
      iVar2 = 0;
    }
    if (param_2 < 0) {
      param_2 = -1;
    }
    iVar2 = FUN_004178e0(param_1,iVar2,&local_c);
    if (iVar2 != 0) {
      iVar2 = param_2 + 1;
      FUN_00419300(param_1,local_c,&local_8,&local_4);
      if (iVar2 <= local_4) goto LAB_004f39a7;
      local_c = local_c + 1;
    }
    iVar2 = -1;
    if (local_c < *(int *)(*param_1 + 4)) {
      FUN_00419300(param_1,local_c,&local_8,&local_4);
      iVar2 = local_8;
    }
  }
LAB_004f39a7:
  if (-1 < iVar2) {
    FUN_00437920(param_1,iVar2,local_c);
  }
  return iVar2;
}


