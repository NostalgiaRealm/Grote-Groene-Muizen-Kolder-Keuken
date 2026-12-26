
/* ==== FUN_00460450 @ 00460450 ==== 
 * signature: HGLOBAL __stdcall FUN_00460450(DWORD * param_1)
 * body: 00460450-00460540
 */

HGLOBAL FUN_00460450(DWORD *param_1)

{
  ushort uVar1;
  HGLOBAL pvVar2;
  DWORD DVar3;
  HGLOBAL pvVar4;
  int *local_4;
  
  pvVar4 = (HGLOBAL)0x0;
  if (DAT_00518894 == (HGLOBAL)0x0) {
    DAT_00518894 = FUN_00412910(0x42,0x80);
    if (DAT_00518894 == (HGLOBAL)0x0) goto LAB_00460525;
    DAT_00518898 = 0x10;
  }
  local_4 = GlobalLock(DAT_00518894);
  if (local_4 == (int *)0x0) {
    return (HGLOBAL)0x0;
  }
  uVar1 = FUN_0045fd60(local_4);
  if (uVar1 == 0xffff) {
    local_4 = (int *)0x0;
    GlobalUnlock(DAT_00518894);
    pvVar2 = FUN_00442340(DAT_00518894,(uint)DAT_00518898 * 8 + 0x80,0x42);
    uVar1 = DAT_00518898;
    if (pvVar2 == (HGLOBAL)0x0) goto LAB_00460525;
    DAT_00518898 = DAT_00518898 + 0x10;
    local_4 = GlobalLock(DAT_00518894);
    if (local_4 == (int *)0x0) {
      return (HGLOBAL)0x0;
    }
  }
  pvVar4 = FUN_00412910(0x42,0x42);
  if (pvVar4 != (HGLOBAL)0x0) {
    local_4[(short)uVar1 * 2] = (int)pvVar4;
    DVar3 = GetTickCount();
    *param_1 = DVar3;
    (local_4 + (short)uVar1 * 2)[1] = DVar3;
  }
LAB_00460525:
  if (local_4 != (int *)0x0) {
    GlobalUnlock(DAT_00518894);
  }
  return pvVar4;
}


