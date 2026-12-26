
/* ==== FUN_100098f0 @ 100098f0 ==== 
 * signature: undefined4 __cdecl FUN_100098f0(int * param_1)
 * body: 100098f0-1000996a
 */

undefined4 __cdecl FUN_100098f0(int *param_1)

{
  int iVar1;
  
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  if ((char)param_1[10] != '\0') {
    *(undefined1 *)(param_1 + 10) = 0;
    if (DAT_10017ef0 != (code *)0x0) {
      (*DAT_10017ef0)();
    }
    (**(code **)(*(int *)param_1[1] + 0x48))((int *)param_1[1]);
    if (DAT_10017ef4 != (code *)0x0) {
      (*DAT_10017ef4)();
    }
    for (iVar1 = *param_1; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
      *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 1;
    }
    *param_1 = 0;
    DAT_10017ee0 = DAT_10017ee0 + -1;
    if (DAT_10017ee0 == 0) {
      timeKillEvent(DAT_10019654);
      timeEndPeriod(0x1f);
    }
    return 0;
  }
  return 0;
}


