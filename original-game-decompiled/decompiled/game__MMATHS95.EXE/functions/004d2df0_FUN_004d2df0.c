
/* ==== FUN_004d2df0 @ 004d2df0 ==== 
 * signature: undefined __stdcall FUN_004d2df0(void)
 * body: 004d2df0-004d2e30
 */

void FUN_004d2df0(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_00436660();
  while( true ) {
    FUN_00436ae0(DAT_005107ea);
    bVar1 = FUN_00436ad0(DAT_005107ea);
    if (bVar1) {
      FUN_004d55b0(0xc);
      return;
    }
    uVar2 = FUN_004d2da0();
    if ((char)uVar2 != '\0') break;
    uVar3 = FUN_00436670();
    if ((char)uVar3 == '\0') {
      FUN_004d55b0(0xc);
      return;
    }
  }
  return;
}


