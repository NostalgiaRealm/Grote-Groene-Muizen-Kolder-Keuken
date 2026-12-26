
/* ==== FUN_10009980 @ 10009980 ==== 
 * signature: undefined4 __cdecl FUN_10009980(int param_1)
 * body: 10009980-10009a4b
 */

undefined4 __cdecl FUN_10009980(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == DAT_10017edc) {
    DAT_10017edc = *(int *)(DAT_10017edc + 8);
  }
  else {
    iVar1 = *(int *)(DAT_10017edc + 8);
    iVar3 = DAT_10017edc;
    while( true ) {
      if (iVar1 == 0) {
        return 1;
      }
      iVar2 = *(int *)(iVar3 + 8);
      if (param_1 == iVar2) break;
      iVar1 = *(int *)(iVar2 + 8);
      iVar3 = iVar2;
    }
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(*(int *)(iVar3 + 8) + 8);
  }
  if ((*(char *)(param_1 + 0x28) != '\0') && (DAT_10017ee0 = DAT_10017ee0 + -1, DAT_10017ee0 == 0))
  {
    timeKillEvent(DAT_10019654);
    timeEndPeriod(0x1f);
  }
  if (DAT_10017ef0 != (code *)0x0) {
    (*DAT_10017ef0)();
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x48))(*(int **)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 4) + 8))(*(int **)(param_1 + 4));
  if ((DAT_10017edc == 0) && (DAT_10017ee8 != '\0')) {
    (**(code **)(*DAT_10017ee4 + 8))(DAT_10017ee4);
    DAT_10017ee4 = (int *)0x0;
  }
  if (DAT_10017ef4 != (code *)0x0) {
    (*DAT_10017ef4)();
  }
  radfree(param_1);
  return 0;
}


