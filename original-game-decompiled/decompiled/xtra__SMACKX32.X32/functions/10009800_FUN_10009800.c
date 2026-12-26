
/* ==== FUN_10009800 @ 10009800 ==== 
 * signature: undefined4 __cdecl FUN_10009800(int * param_1, int param_2)
 * body: 10009800-100098e7
 */

undefined4 __cdecl FUN_10009800(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) & 0xfffffffe;
  DVar3 = timeGetTime();
  *(int *)(param_2 + 8) =
       (int)(((ulonglong)*(uint *)(param_2 + 4) * 1000) / (ulonglong)(uint)param_1[9]);
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + DVar3;
    *param_1 = param_2;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x18);
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar1 + 0x18);
      iVar2 = *(int *)(iVar1 + 0x18);
    }
    *(int *)(iVar1 + 0x18) = param_2;
    uVar4 = *(uint *)(iVar1 + 8);
    if (*(uint *)(iVar1 + 8) <= DVar3) {
      uVar4 = DVar3;
    }
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + uVar4;
  }
  if ((char)param_1[10] == '\0') {
    if (DAT_10017ef0 != (code *)0x0) {
      (*DAT_10017ef0)();
    }
    (**(code **)(*(int *)param_1[1] + 0x30))((int *)param_1[1],0,0,1);
    if (DAT_10017ef4 != (code *)0x0) {
      (*DAT_10017ef4)();
    }
    DAT_10017ee0 = DAT_10017ee0 + 1;
    if (DAT_10017ee0 == 1) {
      timeBeginPeriod(0x1f);
      DAT_10019654 = timeSetEvent(0x1f,0,_TimerFunc_20,0,1);
    }
    *(undefined1 *)(param_1 + 10) = 1;
  }
  return 0;
}


