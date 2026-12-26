
/* ==== FUN_00508e00 @ 00508e00 ==== 
 * signature: undefined4 __stdcall FUN_00508e00(int param_1, ushort param_2)
 * body: 00508e00-00508f12
 */

undefined4 FUN_00508e00(int param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  ushort uStack_2;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 0x77a) != 0) {
    do {
      if ((((short)param_2 < 0) || ((ushort)uVar3 != param_2)) &&
         (*(int *)(uVar3 * 0xaa + 0x784 + param_1) != 0)) {
        return 1;
      }
      uVar2 = (ushort)uVar3 + 1;
      uVar3 = (uint)uVar2;
    } while (uVar2 < *(ushort *)(param_1 + 0x77a));
  }
  if ((param_2 == 0xfffe) || (uStack_2 = 0, *(short *)(param_1 + 0x2c) == 0)) {
    return 0;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x30 + (uint)uStack_2 * 0x74);
    if ((iVar1 != 1) && (iVar1 != 0)) {
      if ((short)param_2 < 0) {
        return 1;
      }
      uVar2 = 0;
      if (*(short *)(param_1 + 0x77a) != 0) {
        do {
          if ((uVar2 != param_2) &&
             (*(int *)(param_1 + 0x84 + ((uint)uVar2 + (uint)uStack_2 * 0x1d) * 4) != 0)) {
            return 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(ushort *)(param_1 + 0x77a));
      }
    }
    uStack_2 = uStack_2 + 1;
    if (*(ushort *)(param_1 + 0x2c) <= uStack_2) {
      return 0;
    }
  } while( true );
}


