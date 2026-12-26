
/* ==== FUN_00482ee0 @ 00482ee0 ==== 
 * signature: ushort __stdcall FUN_00482ee0(int param_1)
 * body: 00482ee0-00482f59
 */

ushort FUN_00482ee0(int param_1)

{
  int *piVar1;
  int iVar2;
  LPVOID pvVar3;
  ushort uVar4;
  ushort uVar5;
  
  uVar5 = 0xffff;
  DAT_0050ed5c = *(int *)(param_1 + 0x56);
  iVar2 = *(int *)(param_1 + 0x5a);
  if (((DAT_0050ed5c != 0) && (DAT_00518894 != (HGLOBAL)0x0)) &&
     (pvVar3 = GlobalLock(DAT_00518894), pvVar3 != (LPVOID)0x0)) {
    uVar4 = 0;
    uVar5 = 0xffff;
    if (DAT_00518898 != 0) {
      do {
        piVar1 = (int *)((int)pvVar3 + (uint)uVar4 * 8);
        if ((*piVar1 == DAT_0050ed5c) && (uVar5 = uVar4, piVar1[1] == iVar2)) break;
        uVar4 = uVar4 + 1;
        uVar5 = 0xffff;
      } while (uVar4 < DAT_00518898);
    }
    GlobalUnlock(DAT_00518894);
  }
  return uVar5;
}


