
/* ==== FUN_004b0080 @ 004b0080 ==== 
 * signature: undefined __stdcall FUN_004b0080(ushort * param_1)
 * body: 004b0080-004b012e
 */

void FUN_004b0080(ushort *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 local_2;
  
  iVar1 = FUN_004b0000();
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if (uVar2 == 0) {
        uVar4 = *(ushort *)(DAT_005124ac + 0x91a);
      }
      else {
        iVar1 = (uint)uVar2 * 2 + DAT_005124ac;
        uVar4 = (ushort)(*(short *)(iVar1 + 0x918) + *(short *)(iVar1 + 0x91a)) >> 1;
      }
      if (uVar2 == 7) {
        uVar3 = *(ushort *)(DAT_005124ac + 0x928);
      }
      else {
        iVar1 = (uint)uVar2 * 2 + DAT_005124ac;
        uVar3 = (short)((uint)*(ushort *)(iVar1 + 0x91c) + (uint)*(ushort *)(iVar1 + 0x91a) >> 1) +
                1;
      }
    } while (((local_2 < uVar4) || (uVar3 < local_2)) && (uVar2 = uVar2 + 1, uVar2 < 8));
    *param_1 = uVar2;
  }
  return;
}


