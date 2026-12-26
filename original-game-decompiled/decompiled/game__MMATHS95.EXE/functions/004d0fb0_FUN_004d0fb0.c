
/* ==== FUN_004d0fb0 @ 004d0fb0 ==== 
 * signature: undefined4 __stdcall FUN_004d0fb0(uint param_1)
 * body: 004d0fb0-004d1174
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d0fb0(uint param_1)

{
  uint uFormat;
  HANDLE pvVar1;
  SIZE_T SVar2;
  uint *puVar3;
  LPVOID pvVar4;
  short sVar5;
  int iVar6;
  uint *puVar7;
  undefined1 local_44 [4];
  short local_40;
  int local_3c;
  uint local_2c [5];
  int local_18;
  
  sVar5 = 0;
  uFormat = param_1 & 0xffff;
  do {
    if ((&DAT_00510bb0)[sVar5] == uFormat) {
      pvVar1 = GetClipboardData(uFormat);
      if (pvVar1 != (HANDLE)0x0) {
        SVar2 = GlobalSize(pvVar1);
        _DAT_00510e0a = 1;
        _DAT_00510e08 = _DAT_00510e08 + 1;
        _DAT_00510e00 = _DAT_00510e00 + SVar2;
      }
      return 1;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0x18);
  switch(uFormat) {
  case 2:
    pvVar1 = GetClipboardData(2);
    if (pvVar1 != (HANDLE)0x0) {
      GetObjectA(pvVar1,0x18,local_44);
      _DAT_00510e00 = (short)((local_40 + 1) * 3 & 0xfffc) * local_3c + 0x3a;
      _DAT_00510e08 = _DAT_00510e08 + 1;
      _DAT_00510e04 = 1;
      _DAT_00510e0a = 1;
    }
    return 1;
  case 8:
    pvVar1 = GetClipboardData(8);
    if ((pvVar1 != (HANDLE)0x0) && (puVar3 = GlobalLock(pvVar1), puVar3 != (uint *)0x0)) {
      puVar7 = local_2c;
      for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      _DAT_00510e00 = local_18 + local_2c[0] + 0x12;
      _DAT_00510e08 = _DAT_00510e08 + 1;
      _DAT_00510e04 = 1;
      _DAT_00510e0a = 1;
      GlobalUnlock(pvVar1);
    }
    return 1;
  case 9:
    pvVar1 = GetClipboardData(9);
    if (pvVar1 != (HANDLE)0x0) {
      GetObjectA(pvVar1,2,local_2c);
      _DAT_00510e00 = FUN_004ace60(local_2c[0]);
      _DAT_00510e08 = _DAT_00510e08 + 1;
      _DAT_00510e04 = 1;
      _DAT_00510e0a = 1;
    }
    return 1;
  case 0xc:
    pvVar1 = GetClipboardData(0xc);
    if ((pvVar1 != (HANDLE)0x0) && (pvVar4 = GlobalLock(pvVar1), pvVar4 != (LPVOID)0x0)) {
      _DAT_00510e00 = *(int *)((int)pvVar4 + 4);
      _DAT_00510e08 = _DAT_00510e08 + 1;
      _DAT_00510e04 = 1;
      _DAT_00510e0a = 1;
    }
  }
  return 0;
}


