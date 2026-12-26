
/* ==== FUN_004794eb @ 004794eb ==== 
 * signature: undefined __stdcall FUN_004794eb(byte * param_1, byte * param_2)
 * body: 004794eb-0047952e
 */

void FUN_004794eb(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  
  if (DAT_005137b0 != 0) {
    uVar1 = (uint)DAT_005137b0;
    bVar2 = ~DAT_005137ce;
    while( true ) {
      if ((byte)~*param_2 != bVar2) {
        *param_1 = ~*param_2;
      }
      uVar1 = uVar1 - 1;
      if (uVar1 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


