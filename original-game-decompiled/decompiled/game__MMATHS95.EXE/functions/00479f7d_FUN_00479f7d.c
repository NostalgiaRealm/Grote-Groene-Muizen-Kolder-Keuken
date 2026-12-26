
/* ==== FUN_00479f7d @ 00479f7d ==== 
 * signature: undefined __stdcall FUN_00479f7d(ushort * param_1, ushort * param_2)
 * body: 00479f7d-00479fde
 */

void FUN_00479f7d(ushort *param_1,ushort *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  
  uVar2 = DAT_005137f0;
  uVar1 = DAT_005137c0;
  if (DAT_005137b0 != 0) {
    sVar4 = DAT_005137b0 << 1;
    while( true ) {
      uVar3 = *param_2 & 0x7fff;
      if ((*param_2 & 0x7fff) == 0) {
        uVar3 = (ushort)uVar2;
      }
      else if (uVar3 == 0x7fff) {
        uVar3 = (ushort)uVar1;
      }
      *param_1 = uVar3;
      sVar4 = sVar4 + -2;
      if (sVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


