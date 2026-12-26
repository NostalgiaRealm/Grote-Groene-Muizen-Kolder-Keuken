
/* ==== FUN_0042cab0 @ 0042cab0 ==== 
 * signature: undefined __stdcall FUN_0042cab0(undefined4 * param_1)
 * body: 0042cab0-0042cbd1
 */

void FUN_0042cab0(undefined4 *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  tagRECT local_10;
  
  if (*(char *)((int)param_1 + 0x12) == '\0') {
    *(undefined1 *)((int)param_1 + 0x12) = 1;
  }
  sVar2 = *(short *)(param_1 + 10);
  sVar1 = *(short *)(param_1 + 0xb);
  sVar5 = (short)param_1[0xc] - sVar2;
  sVar4 = (short)param_1[0xd] - sVar1;
  GetClientRect((HWND)*param_1,&local_10);
  sVar3 = (short)local_10.right - (short)local_10.left;
  if (sVar5 <= (short)((short)local_10.right - (short)local_10.left)) {
    sVar3 = sVar5;
  }
  sVar5 = (short)local_10.bottom - (short)local_10.top;
  if (sVar4 <= (short)((short)local_10.bottom - (short)local_10.top)) {
    sVar5 = sVar4;
  }
  SetRect((LPRECT)(param_1 + 10),(int)sVar2,(int)sVar1,(int)sVar3 + (int)sVar2,
          (int)sVar5 + (int)sVar1);
  *(short *)((int)param_1 + 0x42) = (short)param_1[0xc] - *(short *)(param_1 + 10);
  sVar2 = (short)param_1[0xd] - *(short *)(param_1 + 0xb);
  *(short *)(param_1 + 0x11) = sVar2;
  if ((*(short *)((int)param_1 + 0x42) < 1) || (sVar2 < 1)) {
    *(undefined1 *)(param_1 + 4) = 0;
  }
  param_1[6] = 1;
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    *(undefined1 *)((int)param_1 + 0x11) = 1;
  }
  param_1[9] = (uint)*(byte *)((int)param_1 + 0x11);
  param_1[9] = (uint)*(byte *)((int)param_1 + 0x11) * 0xfa;
  param_1[8] = 1;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 0x10) = 1;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  FUN_00426c60((int)param_1);
  FUN_0042ca00((int)param_1);
  if (*(int *)(param_1[0x21] + 0x16) == 0) {
    FUN_004a9d70(*(undefined4 **)(param_1[0x21] + 4));
    *(undefined4 *)(param_1[0x21] + 8) = 0;
    FUN_004a9e30((int)param_1);
  }
  return;
}


