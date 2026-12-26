
/* ==== FUN_004c9dd0 @ 004c9dd0 ==== 
 * signature: undefined4 __stdcall FUN_004c9dd0(undefined4 param_1, undefined4 * param_2)
 * body: 004c9dd0-004c9eab
 */

/* WARNING: Removing unreachable block (ram,0x004c9e92) */

undefined4 FUN_004c9dd0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  SIZE_T _Size;
  undefined4 uVar2;
  int iVar3;
  LPVOID _Src;
  undefined2 extraout_var;
  undefined2 uVar4;
  HGLOBAL pvVar5;
  int iVar6;
  
  pvVar5 = (HGLOBAL)0x0;
  iVar6 = 0;
  *param_2 = 0;
  iVar1 = FUN_004f4d73();
  iVar3 = iVar1;
  if (iVar1 == 0) {
    iVar6 = FUN_004f4cd7();
    iVar1 = FUN_004f4ff0();
    iVar3 = iVar1;
    if (iVar1 == 0) {
      pvVar5 = (HGLOBAL)FUN_004f4d80();
      uVar4 = 0;
      if (pvVar5 == (HGLOBAL)0x0) goto LAB_004c9e7e;
      _Size = GlobalSize(pvVar5);
      iVar3 = 0;
      if (_Size != 0) {
        uVar2 = FUN_00412cc0(_Size);
        *param_2 = uVar2;
        iVar3 = FUN_00414730();
        iVar1 = (int)(short)iVar3;
        if (iVar1 == 0) {
          _Src = GlobalLock(pvVar5);
          FID_conflict__memcpy(*(void **)*param_2,_Src,_Size);
          iVar3 = GlobalUnlock(pvVar5);
        }
      }
    }
  }
  uVar4 = (undefined2)((uint)iVar3 >> 0x10);
  if (pvVar5 != (HGLOBAL)0x0) {
    pvVar5 = GlobalFree(pvVar5);
    uVar4 = (undefined2)((uint)pvVar5 >> 0x10);
  }
LAB_004c9e7e:
  if (iVar6 != 0) {
    FUN_004f4b92();
    uVar4 = extraout_var;
  }
  return CONCAT22(uVar4,(short)iVar1);
}


