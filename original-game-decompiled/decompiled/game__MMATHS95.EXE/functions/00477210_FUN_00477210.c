
/* ==== FUN_00477210 @ 00477210 ==== 
 * signature: undefined __stdcall FUN_00477210(void)
 * body: 00477210-00477260
 */

void FUN_00477210(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  
  sVar1 = 0;
  sVar4 = 0;
  sVar5 = 0;
  sVar2 = 0;
  do {
    sVar3 = sVar2 + 1;
    (&DAT_0050e700)[sVar2] = sVar1;
    sVar1 = sVar1 + 0x1e;
    (&DAT_0050e740)[sVar2] = sVar4;
    sVar4 = sVar4 + 0x3b;
    (&DAT_0050e6c0)[sVar2] = sVar5;
    sVar5 = sVar5 + 0xb;
    sVar2 = sVar3;
  } while (sVar3 < 0x20);
  DAT_005184f4 = 1;
  return;
}


