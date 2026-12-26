
/* ==== FUN_0045e800 @ 0045e800 ==== 
 * signature: undefined __stdcall FUN_0045e800(void)
 * body: 0045e800-0045e86e
 */

void FUN_0045e800(void)

{
  ushort uVar1;
  UINT UVar2;
  short sVar3;
  ushort uVar4;
  
  DAT_0050e6a0 = 2;
  DAT_0050e680 = 0xff;
  uVar4 = 0;
  DAT_00513e60 = 0;
  do {
    UVar2 = FUN_0045e780((byte)uVar4);
    uVar1 = (ushort)UVar2;
    if ((short)uVar1 < 1) {
      if (uVar4 == 0) {
        uVar1 = 2;
      }
      else if (uVar4 == 1) {
        uVar1 = (ushort)DAT_0050e6a1;
      }
    }
    if (1 < (short)uVar1) {
      sVar3 = DAT_00513e60 + 1;
      DAT_00513e60 = sVar3;
      (&DAT_0050e6a0)[sVar3] = (char)uVar1;
      (&DAT_0050e680)[sVar3] = (byte)uVar4;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x1a);
  return;
}


