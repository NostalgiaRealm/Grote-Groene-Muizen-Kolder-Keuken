
/* ==== FUN_0046c3a0 @ 0046c3a0 ==== 
 * signature: undefined __stdcall FUN_0046c3a0(void)
 * body: 0046c3a0-0046c41f
 */

void FUN_0046c3a0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  ushort local_116;
  int local_114 [3];
  byte local_108 [264];
  
  iVar1 = FUN_0046b4c0(9000);
  DAT_00510888 = FUN_0046b4f0(0x3ff,0x5ff,iVar1);
  uVar2 = FUN_00470ab0(local_114,0x107);
  if ((char)uVar2 != '\0') {
    sVar4 = 0;
    do {
      uVar3 = FUN_00470af0(local_114,local_108);
      if ((char)uVar3 == '\0') break;
      sVar4 = sVar4 + 1;
      FUN_00423fc0(DAT_00510888,local_108,&local_116);
    } while (sVar4 < 0x2b5);
    FUN_00470b60(local_114);
  }
  return;
}


