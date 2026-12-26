
/* ==== FUN_004586d1 @ 004586d1 ==== 
 * signature: undefined __stdcall FUN_004586d1(void)
 * body: 004586d1-004586d3
 */

void FUN_004586d1(void)

{
  byte bVar1;
  code *pcVar2;
  byte in_AL;
  int unaff_EBP;
  byte *pbVar3;
  bool bVar4;
  
  pbVar3 = (byte *)(unaff_EBP + 2);
  bVar4 = CARRY1(bRam0b004586,in_AL);
  bRam0b004586 = bRam0b004586 + in_AL;
  LOCK();
  bVar1 = *pbVar3;
  *pbVar3 = in_AL;
  UNLOCK();
  LOCK();
  *pbVar3 = (bVar1 + 0x7a) - bVar4;
  UNLOCK();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


