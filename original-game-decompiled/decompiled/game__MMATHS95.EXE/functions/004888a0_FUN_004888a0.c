
/* ==== FUN_004888a0 @ 004888a0 ==== 
 * signature: undefined __stdcall FUN_004888a0(int * param_1)
 * body: 004888a0-00488922
 */

void FUN_004888a0(int *param_1)

{
  short sVar1;
  short *psVar2;
  HGLOBAL hMem;
  POINT *pPVar3;
  HGLOBAL unaff_EBX;
  code *pcVar4;
  HGLOBAL local_4;
  
  sVar1 = FUN_0048bce0(param_1,&local_4);
  if (local_4 != (HGLOBAL)0x0) {
    psVar2 = GlobalLock(local_4);
    hMem = FUN_00412910(2,sVar1 * 0x30);
    pcVar4 = GlobalUnlock_exref;
    if (hMem != (HGLOBAL)0x0) {
      pPVar3 = GlobalLock(hMem);
      FUN_0043d8a0(sVar1,psVar2,pPVar3);
      pcVar4 = GlobalUnlock_exref;
      GlobalUnlock(hMem);
      FUN_0041f1b0(hMem);
    }
    (*pcVar4)(local_4);
    FUN_0041f1b0(unaff_EBX);
  }
  return;
}


