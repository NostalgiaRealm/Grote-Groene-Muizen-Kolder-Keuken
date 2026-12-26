
/* ==== FUN_00473210 @ 00473210 ==== 
 * signature: undefined __stdcall FUN_00473210(int * param_1)
 * body: 00473210-0047329c
 */

void FUN_00473210(int *param_1)

{
  int iVar1;
  int iVar2;
  tagRECT local_10;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 4);
  if ((*(short *)(iVar1 + 0x120) != *(short *)(iVar2 + 0x12)) ||
     (*(short *)(iVar2 + 0x10) != *(short *)(iVar1 + 0x11e))) {
    FUN_004731e0(param_1);
  }
  FUN_004018d0((short *)(*param_1 + 8),&local_10.left);
  OffsetRect(&local_10,-(int)*(short *)(iVar2 + 0x12),-(int)*(short *)(iVar2 + 0x10));
  MoveWindow(*(HWND *)(*param_1 + 0x124),local_10.left,local_10.top,local_10.right - local_10.left,
             local_10.bottom - local_10.top,1);
  return;
}


