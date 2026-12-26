
/* ==== FUN_0047a03a @ 0047a03a ==== 
 * signature: undefined __stdcall FUN_0047a03a(undefined2 * param_1, ushort * param_2)
 * body: 0047a03a-0047a094
 */

void FUN_0047a03a(undefined2 *param_1,ushort *param_2)

{
  undefined4 uVar1;
  short sVar2;
  
  uVar1 = DAT_005137f0;
  if (DAT_005137b0 != 0) {
    sVar2 = DAT_005137b0 << 1;
    while( true ) {
      if ((*param_2 & 0x7fff) == 0) {
        *param_1 = (short)uVar1;
      }
      sVar2 = sVar2 + -2;
      if (sVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


