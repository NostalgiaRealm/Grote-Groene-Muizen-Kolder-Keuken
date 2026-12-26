
/* ==== FUN_00479f39 @ 00479f39 ==== 
 * signature: undefined __stdcall FUN_00479f39(undefined2 * param_1, ushort * param_2)
 * body: 00479f39-00479f7c
 */

void FUN_00479f39(undefined2 *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DAT_005137c8;
  uVar2 = (uint)DAT_005137b0;
  if (DAT_005137b0 != 0) {
    while( true ) {
      if ((*param_2 & 0x7fff) != uVar1) {
        *param_1 = (short)(*param_2 & 0x7fff);
      }
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


