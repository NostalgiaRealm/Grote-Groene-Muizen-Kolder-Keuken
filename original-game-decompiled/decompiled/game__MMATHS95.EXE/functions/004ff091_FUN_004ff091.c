
/* ==== FUN_004ff091 @ 004ff091 ==== 
 * signature: undefined4 __cdecl FUN_004ff091(uint param_1)
 * body: 004ff091-004ff126
 */

undefined4 __cdecl FUN_004ff091(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if (DAT_0051c980 <= param_1) {
    DAT_0051c478 = 9;
    DAT_0051c47c = 0;
    return 0xffffffff;
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_00502949(2);
    iVar2 = FUN_00502949(1);
    if (iVar1 != iVar2) goto LAB_004ff0de;
  }
  else {
LAB_004ff0de:
    hObject = (HANDLE)FUN_00502949(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_004ff0fe;
    }
  }
  DVar4 = 0;
LAB_004ff0fe:
  FUN_005028dc(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_0051c988 + param_1) = 0;
    uVar5 = 0;
  }
  else {
    FUN_005029fb(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


