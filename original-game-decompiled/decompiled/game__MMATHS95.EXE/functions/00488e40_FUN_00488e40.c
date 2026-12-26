
/* ==== FUN_00488e40 @ 00488e40 ==== 
 * signature: undefined __stdcall FUN_00488e40(short * param_1, short param_2, short param_3)
 * body: 00488e40-00488ead
 */

void FUN_00488e40(short *param_1,short param_2,short param_3)

{
  short sVar1;
  int iVar2;
  HGLOBAL hMem;
  POINT *pPVar3;
  uint uVar4;
  
  uVar4 = (int)param_3 >> 0x1f;
  iVar2 = ((int)param_3 ^ uVar4) - uVar4;
  hMem = FUN_00412910(2,(int)(short)((short)((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) * 2 + 4) << 3
                     );
  if (hMem != (HGLOBAL)0x0) {
    pPVar3 = GlobalLock(hMem);
    sVar1 = FUN_00488930(param_1,param_2,param_3,&pPVar3->x);
    if (sVar1 != 0) {
      FUN_0043d830(sVar1,pPVar3);
    }
    GlobalUnlock(hMem);
    FUN_0041f1b0(hMem);
  }
  return;
}


