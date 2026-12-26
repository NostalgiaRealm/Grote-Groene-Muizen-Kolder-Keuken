
/* ==== FUN_100041f0 @ 100041f0 ==== 
 * signature: undefined __cdecl FUN_100041f0(HWND param_1)
 * body: 100041f0-10004264
 */

void __cdecl FUN_100041f0(HWND param_1)

{
  int iVar1;
  BOOL BVar2;
  HDC pHVar3;
  tagPAINTSTRUCT local_40;
  
  iVar1 = FUN_10003d40((int)param_1);
  if (iVar1 != 0) {
    BVar2 = GetUpdateRect(param_1,(LPRECT)0x0,0);
    if (BVar2 != 0) {
      pHVar3 = BeginPaint(param_1,&local_40);
      iVar1 = *(int *)(iVar1 + 4);
      if ((*(int *)(iVar1 + 0x88) != 0) && (*(int *)(iVar1 + 0x3c) != 0)) {
        _SmackBufferBlit_32(*(int *)(iVar1 + 0x3c),pHVar3,0,0,0,0,
                            (ushort)*(undefined4 *)(*(int *)(iVar1 + 0x48) + 4),
                            (ushort)*(undefined4 *)(*(int *)(iVar1 + 0x48) + 8));
      }
      EndPaint(param_1,&local_40);
    }
  }
  return;
}


