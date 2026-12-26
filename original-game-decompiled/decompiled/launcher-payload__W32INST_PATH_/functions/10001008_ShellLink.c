
/* ==== ShellLink @ 10001008 ==== 
 * signature: undefined4 __stdcall ShellLink(int param_1)
 * body: 10001008-100013e2
 */

undefined4 ShellLink(int param_1)

{
  HRESULT HVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  DWORD DVar5;
  BOOL BVar6;
  char *pcVar7;
  DWORD *pDVar8;
  LPOVERLAPPED p_Var9;
  WCHAR local_82c [519];
  char acStack_41d [261];
  char local_318 [260];
  char local_214 [520];
  DWORD local_c;
  int *local_8;
  
                    /* 0x1008  1  ShellLink */
  if (*(int *)(param_1 + 0x20) != 1) {
    HVar1 = CoInitialize((LPVOID)0x0);
    if (HVar1 == 0) {
      HVar1 = CoCreateInstance((IID *)&DAT_10002010,(LPUNKNOWN)0x0,1,(IID *)&DAT_100020e0,
                               &DAT_10003080);
      if (HVar1 == 0) {
        iVar2 = (**(code **)*DAT_10003080)(DAT_10003080,&DAT_10002320,&local_8);
        if (iVar2 == 0) {
          pcVar3 = FUN_10001794(local_214,*(char **)(param_1 + 0x28));
          uVar4 = FUN_100017bb(local_214);
          (**(code **)(*DAT_10003080 + 0x3c))(DAT_10003080,uVar4);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x50))(DAT_10003080,local_214);
          pcVar3 = FUN_10001794(acStack_41d + 1,pcVar3);
          MultiByteToWideChar(0,0,acStack_41d + 1,-1,local_82c,0x104);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x2c))(DAT_10003080,local_214);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x24))(DAT_10003080,local_214);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          uVar4 = FUN_100017bb(local_214);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x44))(DAT_10003080,local_214,uVar4);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x1c))(DAT_10003080,local_214);
          FUN_10001794(local_214,pcVar3);
          uVar4 = FUN_100017bb(local_214);
          if ((char)uVar4 != '\0') {
            (**(code **)(*DAT_10003080 + 0x34))(DAT_10003080,uVar4);
          }
          wsprintfA(local_214,s_Shell_Link___s_10003028,acStack_41d + 1);
          pDVar8 = &local_c;
          p_Var9 = (LPOVERLAPPED)0x0;
          DVar5 = lstrlenA(local_214);
          WriteFile(*(HANDLE *)(param_1 + 0x24),local_214,DVar5,pDVar8,p_Var9);
          FUN_100017eb(param_1,s_BACKUPDIR_1000301c,local_318);
          local_214[0] = '\0';
          if (local_318[0] != '\0') {
            iVar2 = lstrlenA(acStack_41d + 1);
            pcVar3 = acStack_41d + iVar2;
            if (acStack_41d + 1 < pcVar3) {
              do {
                if (*pcVar3 == '\\') break;
                pcVar3 = pcVar3 + -1;
              } while (acStack_41d + 1 < pcVar3);
            }
            lstrcatA(local_318,pcVar3);
            iVar2 = lstrlenA(local_318);
            pcVar3 = local_318 + iVar2;
            pcVar7 = pcVar3;
            if (local_318 < pcVar3) {
              do {
                if ((*pcVar7 == '\\') || (*pcVar7 == '.')) break;
                pcVar7 = pcVar7 + -1;
              } while (local_318 < pcVar7);
            }
            if (*pcVar7 != '.') {
              pcVar7 = pcVar3;
            }
            iVar2 = 0;
            do {
              if (iVar2 != 0) {
                wsprintfA(pcVar7,s___03d_10003014,iVar2);
              }
              iVar2 = iVar2 + 1;
              if (999 < iVar2) goto LAB_10001353;
              DVar5 = GetFileAttributesA(local_318);
            } while (DVar5 != 0xffffffff);
            if (iVar2 < 1000) {
              BVar6 = CopyFileA(acStack_41d + 1,local_318,1);
              if (BVar6 != 0) {
                wsprintfA(local_214,s_Backup_Copy___s_10003000,local_318);
              }
            }
          }
LAB_10001353:
          (**(code **)(*local_8 + 0x18))(local_8,local_82c,0);
          (**(code **)(*local_8 + 8))(local_8);
          if (local_214[0] != '\0') {
            iVar2 = FUN_100013e3(local_318,acStack_41d + 1);
            if (iVar2 == 0) {
              DeleteFileA(local_318);
            }
            else {
              p_Var9 = (LPOVERLAPPED)0x0;
              pDVar8 = &local_c;
              DVar5 = lstrlenA(local_214);
              WriteFile(*(HANDLE *)(param_1 + 0x24),local_214,DVar5,pDVar8,p_Var9);
            }
          }
        }
        (**(code **)(*DAT_10003080 + 8))(DAT_10003080);
      }
      CoUninitialize();
    }
  }
  return 0;
}


