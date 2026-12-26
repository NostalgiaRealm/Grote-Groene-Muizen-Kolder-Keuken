
/* ==== FUN_004fed4a @ 004fed4a ==== 
 * signature: uint __cdecl FUN_004fed4a(LPCSTR param_1, uint param_2, int param_3, uint param_4)
 * body: 004fed4a-004ff090
 */

uint __cdecl FUN_004fed4a(LPCSTR param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  HANDLE hFile;
  int iVar2;
  byte bVar3;
  DWORD DVar4;
  _SECURITY_ATTRIBUTES local_20;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  char local_5;
  
  local_20.lpSecurityDescriptor = (LPVOID)0x0;
  local_20.nLength = 0xc;
  local_20.bInheritHandle = (BOOL)((param_2 & 0x80) == 0);
  if ((param_2 & 0x8000) == 0) {
    bVar3 = 0x80;
    if ((param_2 & 0x4000) == 0) {
      bVar3 = (DAT_0051cc70 == 0x8000) - 1U & 0x80;
    }
  }
  else {
    bVar3 = 0;
  }
  uVar1 = param_2 & 3;
  if (uVar1 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVar1 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVar1 != 2) {
      DAT_0051c478 = 0x16;
      DAT_0051c47c = 0;
      return 0xffffffff;
    }
    local_10 = 0xc0000000;
  }
  if (param_3 == 0x10) {
    local_14 = 0;
  }
  else if (param_3 == 0x20) {
    local_14 = 1;
  }
  else if (param_3 == 0x30) {
    local_14 = 2;
  }
  else {
    if (param_3 != 0x40) {
      DAT_0051c478 = 0x16;
      DAT_0051c47c = 0;
      return 0xffffffff;
    }
    local_14 = 3;
  }
  uVar1 = param_2 & 0x700;
  if (uVar1 < 0x101) {
    if (uVar1 == 0x100) {
      local_c = 4;
      goto LAB_004feec0;
    }
    if (uVar1 != 0) {
      DAT_0051c478 = 0x16;
      DAT_0051c47c = 0;
      return 0xffffffff;
    }
  }
  else {
    if (uVar1 == 0x200) {
LAB_004feea7:
      local_c = 5;
      goto LAB_004feec0;
    }
    if (uVar1 == 0x300) {
      local_c = 2;
      goto LAB_004feec0;
    }
    if (uVar1 != 0x400) {
      if (uVar1 != 0x500) {
        if (uVar1 == 0x600) goto LAB_004feea7;
        if (uVar1 != 0x700) {
          DAT_0051c478 = 0x16;
          DAT_0051c47c = 0;
          return 0xffffffff;
        }
      }
      local_c = 1;
      goto LAB_004feec0;
    }
  }
  local_c = 3;
LAB_004feec0:
  DVar4 = 0x80;
  if (((param_2 & 0x100) != 0) && ((~DAT_0051c480 & param_4 & 0x80) == 0)) {
    DVar4 = 1;
  }
  if ((param_2 & 0x40) != 0) {
    local_10 = CONCAT13(local_10._3_1_,0x10000);
    DVar4 = DVar4 | 0x4000000;
  }
  if ((param_2 & 0x1000) != 0) {
    DVar4 = DVar4 | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      DVar4 = DVar4 | 0x10000000;
    }
  }
  else {
    DVar4 = DVar4 | 0x8000000;
  }
  uVar1 = FUN_0050283c();
  if (uVar1 == 0xffffffff) {
    DAT_0051c478 = 0x18;
    DAT_0051c47c = 0;
    uVar1 = 0xffffffff;
  }
  else {
    hFile = CreateFileA(param_1,local_10,local_14,&local_20,local_c,DVar4,(HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffff) {
      DVar4 = GetLastError();
      FUN_005029fb(DVar4);
      uVar1 = 0xffffffff;
    }
    else {
      DVar4 = GetFileType(hFile);
      if (DVar4 == 0) {
        CloseHandle(hFile);
        DVar4 = GetLastError();
        FUN_005029fb(DVar4);
        uVar1 = 0xffffffff;
      }
      else {
        if (DVar4 == 2) {
          bVar3 = bVar3 | 0x40;
        }
        else if (DVar4 == 3) {
          bVar3 = bVar3 | 8;
        }
        FUN_00502872(uVar1,hFile);
        *(byte *)((int)&DAT_0051c988 + uVar1) = bVar3 | 1;
        local_c = CONCAT31(local_c._1_3_,bVar3) & 0xffffff48;
        if ((((bVar3 & 0x48) == 0) && ((bVar3 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
          DVar4 = FUN_004ff6c2(uVar1,-1,2);
          if (DVar4 == 0xffffffff) {
            if (DAT_0051c47c != 0x83) {
              FUN_004ff091(uVar1);
              return 0xffffffff;
            }
          }
          else {
            local_5 = '\0';
            iVar2 = FUN_004ff4c8(uVar1,&local_5,1);
            if (((iVar2 == 0) && (local_5 == '\x1a')) &&
               (iVar2 = FUN_004febc9(uVar1,DVar4), iVar2 == -1)) {
              FUN_004ff091(uVar1);
              return 0xffffffff;
            }
            DVar4 = FUN_004ff6c2(uVar1,0,0);
            if (DVar4 == 0xffffffff) {
              FUN_004ff091(uVar1);
              return 0xffffffff;
            }
          }
        }
        if (((char)local_c == '\0') && ((param_2 & 8) != 0)) {
          *(byte *)((int)&DAT_0051c988 + uVar1) = *(byte *)((int)&DAT_0051c988 + uVar1) | 0x20;
        }
      }
    }
  }
  return uVar1;
}


