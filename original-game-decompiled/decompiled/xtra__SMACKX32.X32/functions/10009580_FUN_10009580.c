
/* ==== FUN_10009580 @ 10009580 ==== 
 * signature: undefined4 __stdcall FUN_10009580(undefined4 * param_1, undefined4 param_2, int param_3, undefined4 param_4, uint param_5)
 * body: 10009580-1000958b
 */

undefined4
FUN_10009580(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  HWND hWnd;
  DWORD DVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uStack_18;
  uint uStack_14;
  DWORD aDStack_10 [4];
  
  if (DAT_10017efc < 0x20) {
    return 1;
  }
  if (DAT_10017ee4 != (int *)0x0) goto LAB_100096a4;
  iVar1 = (*DAT_10019650)(0,&DAT_10017ee4,0);
  if (iVar1 != 0) {
    return 1;
  }
  hWnd = GetTopWindow((HWND)0x0);
  DVar2 = GetCurrentProcessId();
  if (hWnd == (HWND)0x0) {
LAB_1000960b:
    hWnd = GetActiveWindow();
  }
  else {
    do {
      GetWindowThreadProcessId(hWnd,aDStack_10);
      if (DVar2 == aDStack_10[0]) break;
      hWnd = GetWindow(hWnd,2);
    } while (hWnd != (HWND)0x0);
    if (hWnd == (HWND)0x0) goto LAB_1000960b;
  }
  DAT_10017ee8 = '\x01';
  _SetDirectSoundHWND_4(hWnd);
  uStack_18 = 0;
  uStack_14 = 0;
  if (DAT_10017ef0 != (code *)0x0) {
    (*DAT_10017ef0)();
  }
  iVar1 = (**(code **)(*DAT_10017ee4 + 0xc))(DAT_10017ee4,&stack0xffffffdc,&stack0xffffffd8,0);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 0x38))(0,param_3);
    (**(code **)(iRam00000014 + 0x30))(0x14,0,0,1);
  }
  if (DAT_10017ef4 != (code *)0x0) {
    (*DAT_10017ef4)();
  }
LAB_100096a4:
  puVar3 = (undefined4 *)radmalloc(0x2c);
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = puVar3;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    aDStack_10[1] = 0;
    uStack_14 = 0x8000;
    while( true ) {
      aDStack_10[2] = param_3;
      uStack_18 = 0x14;
      uStack_14 = uStack_14 | (param_5 & 0x20) * 2 | (param_5 & 0x40) * 2;
      uVar4 = (*(uint *)(param_3 + 8) & 0xffffffcf) >> 4;
      puVar3[3] = uVar4;
      aDStack_10[0] = uVar4 << 2;
      puVar3[4] = aDStack_10[0];
      if (DAT_10017ef0 != (code *)0x0) {
        (*DAT_10017ef0)();
      }
      iVar1 = (**(code **)(*DAT_10017ee4 + 0xc))(DAT_10017ee4,&uStack_18,puVar3 + 1,0);
      if (iVar1 == 0) {
        if (DAT_10017ef4 != (code *)0x0) {
          (*DAT_10017ef4)();
        }
        *(byte *)((int)puVar3 + 0x2a) = -(*(short *)(param_3 + 0xe) == 8) & 0x80;
        puVar3[9] = *(undefined4 *)(param_3 + 8);
        puVar3[2] = DAT_10017edc;
        DAT_10017edc = puVar3;
        *param_1 = puVar3;
        return 0;
      }
      if (DAT_10017ef4 != (code *)0x0) {
        (*DAT_10017ef4)();
      }
      if ((uStack_14 & 0x8000) == 0) break;
      uStack_14 = 0;
    }
    radfree((int)puVar3);
  }
  if ((DAT_10017edc == (undefined4 *)0x0) && (DAT_10017ee8 != '\0')) {
    if (DAT_10017ef0 != (code *)0x0) {
      (*DAT_10017ef0)();
    }
    (**(code **)(*DAT_10017ee4 + 8))(DAT_10017ee4);
    if (DAT_10017ef4 != (code *)0x0) {
      (*DAT_10017ef4)();
    }
    DAT_10017ee4 = (int *)0x0;
  }
  return 1;
}


