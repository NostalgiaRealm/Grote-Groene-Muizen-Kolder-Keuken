
/* ==== FUN_0046e6b0 @ 0046e6b0 ==== 
 * signature: bool __stdcall FUN_0046e6b0(char param_1)
 * body: 0046e6b0-0046e6e5
 */

bool FUN_0046e6b0(char param_1)

{
  undefined2 uVar1;
  bool bVar2;
  
  uVar1 = FUN_00437cc0();
  bVar2 = (char)uVar1 == '\0';
  if (bVar2) {
    FUN_00437ce0();
    if ((param_1 != '\0') && (-1 < DAT_005108d0)) {
      FUN_0040fea0(7,0,0);
    }
  }
  return bVar2;
}


