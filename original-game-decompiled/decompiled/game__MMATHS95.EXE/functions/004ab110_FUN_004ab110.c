
/* ==== FUN_004ab110 @ 004ab110 ==== 
 * signature: ushort __stdcall FUN_004ab110(void)
 * body: 004ab110-004ab195
 */

ushort FUN_004ab110(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sStack_2;
  
  uVar1 = 0;
  uVar2 = FUN_004c6f10();
  sStack_2 = (short)((uint)uVar2 >> 0x10);
  while ((sStack_2 != 0 && (iVar3 = FUN_004010c0(uVar2), iVar3 != 0))) {
    iVar4 = FUN_0040b790(iVar3,1);
    if ((iVar4 != 0) && ((*(short *)(iVar3 + 0x1c) < 0 && (uVar1 < *(byte *)(iVar3 + 0x33))))) {
      uVar1 = (ushort)*(byte *)(iVar3 + 0x33);
    }
    uVar2 = FUN_004c6f70(uVar2);
    sStack_2 = (short)((uint)uVar2 >> 0x10);
  }
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = *(ushort *)(DAT_005125f0 + 0x62);
  if ((short)uVar1 < 1) {
    uVar1 = 1;
  }
  return uVar1;
}


