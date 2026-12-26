
/* ==== FUN_004d3420 @ 004d3420 ==== 
 * signature: undefined __stdcall FUN_004d3420(void)
 * body: 004d3420-004d344f
 */

void FUN_004d3420(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_005107f0;
  if ((*(byte *)(iVar1 + 0x26) & 0x10) != 0) {
    uVar2 = FUN_004d4110(DAT_00510804,*(short *)(iVar1 + 0x3c),'\x01');
    *(short *)(iVar1 + 0x3c) = (short)uVar2;
    return;
  }
  FUN_004d55b0(9);
  return;
}


