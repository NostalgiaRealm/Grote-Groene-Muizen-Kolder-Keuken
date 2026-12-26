
/* ==== FUN_0046fae0 @ 0046fae0 ==== 
 * signature: undefined4 __stdcall FUN_0046fae0(void)
 * body: 0046fae0-0046fb4b
 */

undefined4 FUN_0046fae0(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte local_108 [264];
  
  FUN_00427a30(&DAT_00512bf0,local_108);
  uVar2 = FUN_0046f880(DAT_0051047c,local_108,0,0x40000);
  DAT_00510481 = 1;
  if ((char)uVar2 == '\0') {
    sVar1 = FUN_0045a980();
    iVar3 = (int)sVar1;
    pbVar4 = (byte *)FUN_0042a0b0(&DAT_00512bf0);
    FUN_004f2600(pbVar4,iVar3);
    return 7;
  }
  return 0;
}


