
/* ==== FUN_004ba980 @ 004ba980 ==== 
 * signature: int __stdcall FUN_004ba980(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: 004ba980-004baa9f
 */

int FUN_004ba980(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                int *param_5,int *param_6)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int *unaff_EBP;
  int *unaff_ESI;
  undefined1 auStack_10 [4];
  int local_c [3];
  
  local_c[0] = 0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = -1;
  }
  iVar3 = (**(code **)*param_2)(param_2,&DAT_00517318,local_c);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,auStack_10);
    if (iVar3 == 0) {
      iVar3 = FUN_004b4220((short *)&stack0xffffffe8,(int *)&stack0xffffffe4,
                           (undefined2 *)&stack0xffffffde);
    }
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
    iVar1 = local_c[0];
    if (iVar3 == 0) {
      if (local_c[0] != -1) {
        sVar2 = FUN_00496c40((int)unaff_EBP,local_c[0],param_4,param_5);
        if (sVar2 != 0) {
          return -0x7ffbf3e4;
        }
        if (param_6 != (int *)0x0) {
          iVar3 = FUN_00496cb0((int)unaff_EBP,0,iVar1);
          *param_6 = iVar3;
          if (iVar3 == 0) {
            *param_6 = -1;
          }
        }
        return 0;
      }
      if (param_6 == (int *)0x0) {
        return -0x7ffbffff;
      }
      iVar3 = FUN_0042bc80((int)unaff_EBP,0);
      *param_6 = iVar3;
      return 0;
    }
  }
  return iVar3;
}


