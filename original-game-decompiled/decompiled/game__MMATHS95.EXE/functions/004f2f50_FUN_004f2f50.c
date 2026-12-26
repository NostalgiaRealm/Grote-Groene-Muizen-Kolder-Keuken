
/* ==== FUN_004f2f50 @ 004f2f50 ==== 
 * signature: short __stdcall FUN_004f2f50(int * param_1, short param_2)
 * body: 004f2f50-004f2fed
 */

short FUN_004f2f50(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  short local_4;
  short local_2;
  
  if (param_2 < 2) {
    return 0;
  }
  if (DAT_0051bbd8 == 0) {
    return param_2 + -1;
  }
  sVar1 = FUN_004f2e40(param_1,param_2 + -1,&local_4,&local_2);
  if ((int)param_2 - (int)local_4 == 1) {
    return local_4;
  }
  iVar2 = FUN_004f2e20(**(int **)(*param_1 + 0x3e),param_2 + -2,sVar1);
  if (iVar2 != 0) {
    return param_2 + -2;
  }
  return param_2 + -1;
}


