
/* ==== FUN_00469020 @ 00469020 ==== 
 * signature: undefined __stdcall FUN_00469020(void)
 * body: 00469020-00469088
 */

void FUN_00469020(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int local_4;
  
  sVar4 = 0;
  DAT_00511580 = 0;
  FUN_00401700(&local_4);
  sVar1 = *(short *)(local_4 + 0x44);
  FUN_004165b0(0);
  sVar2 = FUN_00470140();
  do {
    iVar3 = FUN_004701a0((byte)sVar4,sVar2);
    if (iVar3 == 0) {
      (&DAT_00511480)[sVar4] = 1;
    }
    else {
      (&DAT_00511480)[sVar4] = 2;
      DAT_00511580 = 1;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x100);
  FUN_004165b0(sVar1);
  return;
}


