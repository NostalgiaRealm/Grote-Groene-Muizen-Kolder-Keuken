
/* ==== FUN_0048be20 @ 0048be20 ==== 
 * signature: undefined __stdcall FUN_0048be20(short param_1, short param_2, int * param_3)
 * body: 0048be20-0048bef2
 */

void FUN_0048be20(short param_1,short param_2,int *param_3)

{
  short sVar1;
  POINT *pPVar2;
  HGLOBAL local_4;
  
  if (*(short *)(DAT_005193e0 + 0x40) != param_1) {
    *(short *)(DAT_005193e0 + 0x40) = param_1;
    SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
  }
  if (*(short *)(DAT_005193e0 + 0x46) != 2) {
    *(short *)(DAT_005193e0 + 0x46) = 2;
    SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
  }
  if (param_2 != 0xffff) {
    FUN_00411700(param_2,1);
  }
  if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
    FUN_004101f0();
  }
  sVar1 = FUN_0048bce0(param_3,&local_4);
  if (local_4 != (HGLOBAL)0x0) {
    pPVar2 = GlobalLock(local_4);
    FUN_004351f0(DAT_005193e4,pPVar2,(int)sVar1);
    GlobalUnlock(local_4);
    FUN_0041f1b0(local_4);
  }
  return;
}


