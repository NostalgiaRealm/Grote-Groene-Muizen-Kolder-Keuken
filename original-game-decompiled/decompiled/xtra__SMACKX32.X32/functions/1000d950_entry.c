
/* ==== entry @ 1000d950 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000d950-1000da18
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10018810 = DAT_10018810 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10018810 < 1) {
      return 0;
    }
    DAT_10018810 = DAT_10018810 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10019948 != (code *)0x0) {
      iVar2 = (*DAT_10019948)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000d830(param_1,param_2);
      goto LAB_1000d9c9;
    }
LAB_1000d9d7:
    if (iVar1 != 0) goto LAB_1000d9e5;
  }
  else {
LAB_1000d9c9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10002f10(param_1,param_2);
      goto LAB_1000d9d7;
    }
  }
  if (param_2 == 1) {
    FUN_1000daa0();
  }
LAB_1000d9e5:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000d830(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10019948 != (code *)0x0)) {
      iVar1 = (*DAT_10019948)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


