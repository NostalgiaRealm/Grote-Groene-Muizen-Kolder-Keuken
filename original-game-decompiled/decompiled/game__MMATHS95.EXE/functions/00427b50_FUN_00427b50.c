
/* ==== FUN_00427b50 @ 00427b50 ==== 
 * signature: undefined4 __stdcall FUN_00427b50(int * param_1, byte * param_2)
 * body: 00427b50-00427cba
 */

uint FUN_00427b50(int *param_1,byte *param_2)

{
  byte *lpString;
  bool bVar1;
  char *lpString1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EDI;
  int *local_454;
  byte local_450;
  char local_44f [251];
  undefined1 auStack_354 [332];
  WCHAR aWStack_208 [258];
  byte *pbStack_4;
  
  bVar1 = false;
  FUN_00427a30(param_1,&local_450);
  lpString1 = _strrchr(local_44f,0x2e);
  uVar2 = 0;
  if ((lpString1 != (char *)0x0) && (uVar2 = lstrcmpiA(lpString1,&DAT_0051a698), uVar2 == 0)) {
    uVar4 = 0;
    if (DAT_0051a694 == (int *)0x0) {
      uVar2 = CoCreateInstance((IID *)&DAT_00517058,(LPUNKNOWN)0x0,1,(IID *)&DAT_005170b8,
                               &DAT_0051a694);
      uVar4 = uVar2;
    }
    if ((-1 < (int)uVar4) &&
       (uVar2 = (**(code **)*DAT_0051a694)(DAT_0051a694,&DAT_00517ae8,&local_454), -1 < (int)uVar2))
    {
      MultiByteToWideChar(0,0,local_44f,-1,aWStack_208,0x104);
      iVar3 = (**(code **)(*local_454 + 0x14))(local_454,aWStack_208,0);
      param_2 = pbStack_4;
      if ((-1 < iVar3) &&
         (iVar3 = (**(code **)(*DAT_0051a694 + 0x4c))(DAT_0051a694,0,3), param_2 = pbStack_4,
         -1 < iVar3)) {
        lpString = pbStack_4 + 1;
        iVar3 = (**(code **)(*DAT_0051a694 + 0xc))(DAT_0051a694,lpString,0x104,auStack_354,2);
        if (-1 < iVar3) {
          iVar3 = lstrlenA((LPCSTR)lpString);
          pbStack_4[iVar3 + 1] = 0;
          iVar3 = lstrlenA((LPCSTR)lpString);
          if (iVar3 < 0x100) {
            iVar3 = lstrlenA((LPCSTR)lpString);
            bVar1 = true;
            *pbStack_4 = (byte)iVar3;
          }
          else {
            bVar1 = true;
            *pbStack_4 = 0xff;
          }
        }
      }
      uVar2 = (**(code **)(*unaff_EDI + 8))(unaff_EDI);
    }
    if ((bVar1) && (uVar2 = FUN_00428f20(&local_450,param_2), (char)uVar2 == '\0')) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


