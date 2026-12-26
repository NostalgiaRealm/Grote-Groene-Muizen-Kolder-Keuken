
/* ==== FUN_1000958c @ 1000958c ==== 
 * signature: undefined4 __cdecl FUN_1000958c(undefined4 param_1, uint param_2, DWORD param_3, undefined4 param_4, int param_5, undefined4 param_6, undefined4 param_7, undefined4 * param_8, undefined4 param_9, int param_10, undefined4 param_11, uint param_12)
 * body: 1000958c-100097ea
 */

undefined4 __cdecl
FUN_1000958c(undefined4 param_1,uint param_2,DWORD param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 *param_8,undefined4 param_9,
            int param_10,undefined4 param_11,uint param_12)

{
  int iVar1;
  HWND hWnd;
  DWORD DVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  bool in_CF;
  
  if (in_CF) {
    return 1;
  }
  iVar1 = param_10;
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
      GetWindowThreadProcessId(hWnd,&param_3);
      if (DVar2 == param_3) break;
      hWnd = GetWindow(hWnd,2);
    } while (hWnd != (HWND)0x0);
    if (hWnd == (HWND)0x0) goto LAB_1000960b;
  }
  DAT_10017ee8 = '\x01';
  _SetDirectSoundHWND_4(hWnd);
  param_1 = 0;
  param_2 = 0;
  if (DAT_10017ef0 != (code *)0x0) {
    (*DAT_10017ef0)();
  }
  iVar3 = (**(code **)(*DAT_10017ee4 + 0xc))(DAT_10017ee4,&stack0xfffffff8,&stack0xfffffff4,0);
  iVar1 = param_10;
  if (iVar3 == 0) {
    (**(code **)(iRam00000000 + 0x38))(0,param_10);
    (**(code **)(iRam00000014 + 0x30))(0x14,0,0,1);
  }
  if (DAT_10017ef4 != (code *)0x0) {
    (*DAT_10017ef4)();
  }
LAB_100096a4:
  puVar4 = (undefined4 *)radmalloc(0x2c);
  if (puVar4 != (undefined4 *)0x0) {
    puVar7 = puVar4;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    param_4 = 0;
    param_2 = 0x8000;
    uVar5 = param_12 & 0x40;
    uVar8 = param_12 & 0x20;
    while( true ) {
      param_1 = 0x14;
      param_2 = param_2 | uVar8 * 2 | uVar5 * 2;
      uVar6 = (*(uint *)(iVar1 + 8) & 0xffffffcf) >> 4;
      puVar4[3] = uVar6;
      param_3 = uVar6 << 2;
      puVar4[4] = param_3;
      param_5 = iVar1;
      if (DAT_10017ef0 != (code *)0x0) {
        (*DAT_10017ef0)();
      }
      iVar3 = (**(code **)(*DAT_10017ee4 + 0xc))(DAT_10017ee4,&param_1,puVar4 + 1,0);
      if (iVar3 == 0) {
        if (DAT_10017ef4 != (code *)0x0) {
          (*DAT_10017ef4)();
        }
        *(byte *)((int)puVar4 + 0x2a) = -(*(short *)(iVar1 + 0xe) == 8) & 0x80;
        puVar4[9] = *(undefined4 *)(iVar1 + 8);
        puVar4[2] = DAT_10017edc;
        DAT_10017edc = puVar4;
        *param_8 = puVar4;
        return 0;
      }
      if (DAT_10017ef4 != (code *)0x0) {
        (*DAT_10017ef4)();
      }
      if ((param_2 & 0x8000) == 0) break;
      param_2 = 0;
    }
    radfree((int)puVar4);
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


