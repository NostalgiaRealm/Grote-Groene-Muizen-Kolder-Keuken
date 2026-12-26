
/* ==== FUN_0046ff10 @ 0046ff10 ==== 
 * signature: uint __stdcall FUN_0046ff10(void)
 * body: 0046ff10-0046ff2e
 */

uint FUN_0046ff10(void)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = FUN_00468e60();
  sVar1 = (short)uVar2;
  if (sVar1 != 0) {
    uVar2 = FUN_004f25b0(0x438,'\x01');
  }
  return CONCAT22((short)(uVar2 >> 0x10),sVar1);
}


