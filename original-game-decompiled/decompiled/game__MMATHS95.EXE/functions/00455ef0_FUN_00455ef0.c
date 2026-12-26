
/* ==== FUN_00455ef0 @ 00455ef0 ==== 
 * signature: ushort * __stdcall FUN_00455ef0(void)
 * body: 00455ef0-00455f80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_00455ef0(void)

{
  ushort uVar1;
  uint uVar2;
  
  if (-1 < (short)DAT_00519520) {
    uVar2 = (uint)DAT_00519520;
    DAT_00519520 = 0xffff;
    if ((&DAT_0050f0f8)[uVar2] == 0) goto LAB_00455f35;
  }
  uVar2 = 0;
  while ((&DAT_0050f0f8)[uVar2] != 0) {
    uVar1 = (short)uVar2 + 1;
    uVar2 = (uint)uVar1;
    if (0x3e < uVar1) {
      return (ushort *)0x0;
    }
  }
LAB_00455f35:
  DAT_00519524 = FUN_0040e030(0x1be);
  (&DAT_0050f0f8)[uVar2] = DAT_00519524;
  DAT_00519524[4] = (ushort)uVar2;
  DAT_00519524[2] = 0;
  DAT_00519524[3] = 0;
  *(ushort **)DAT_00519524 = DAT_0051951c;
  if (DAT_0051951c != (ushort *)0x0) {
    *(ushort **)((int)DAT_0051951c + 4) = DAT_00519524;
  }
  _DAT_00519518 = _DAT_00519518 + 1;
  DAT_0051951c = DAT_00519524;
  return DAT_00519524;
}


