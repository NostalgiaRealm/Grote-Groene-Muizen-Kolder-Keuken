
/* ==== FUN_004ad180 @ 004ad180 ==== 
 * signature: char __stdcall FUN_004ad180(char param_1)
 * body: 004ad180-004ad1e0
 */

char FUN_004ad180(char param_1)

{
  char cVar1;
  short sVar2;
  char cVar3;
  short local_10;
  char local_e;
  byte local_1;
  
  cVar3 = '\x01' - (DAT_0050fa74 == '\0');
  cVar1 = FUN_0045d060(8,&local_10);
  if ((cVar1 != '\0') && (((local_e == '.' && ((local_1 & 1) != 0)) || (local_e == '\x1b')))) {
    cVar3 = '\x01';
    DAT_0050fa74 = '\x01';
    if (param_1 != '\0') {
      sVar2 = FUN_00482e90();
      if (sVar2 != 0) {
        FUN_00482eb0(0x80);
      }
    }
  }
  return cVar3;
}


