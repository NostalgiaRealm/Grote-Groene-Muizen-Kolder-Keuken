
/* ==== FUN_00461f20 @ 00461f20 ==== 
 * signature: undefined __stdcall FUN_00461f20(void)
 * body: 00461f20-00461fa4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00461f20(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (DAT_005192f4 == 0) {
    sVar3 = 1;
    while( true ) {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      iVar2 = iVar1 * 8;
      fVar4 = (float10)iVar1 * (float10)0.017453292519943295;
      fVar5 = (float10)fcos(fVar4);
      *(double *)(&DAT_005131d0 + iVar2) = (double)fVar5;
      fVar4 = (float10)fsin(fVar4);
      if (0x59 < sVar3) break;
      *(double *)(&DAT_005134b0 + iVar2) = (double)fVar4;
    }
    *(double *)(&DAT_005134b0 + iVar2) = (double)fVar4;
    _DAT_005131d0 = 0;
    _DAT_005134b0 = 0;
    _DAT_005131d4 = 0x3ff00000;
    _DAT_005134b4 = 0;
    _DAT_005134a0 = 0;
    _DAT_00513780 = 0;
    _DAT_005134a4 = 0;
    _DAT_00513784 = 0x3ff00000;
    DAT_005192f4 = 1;
  }
  return;
}


