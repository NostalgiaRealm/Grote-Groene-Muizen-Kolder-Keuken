
/* ==== FUN_004febc9 @ 004febc9 ==== 
 * signature: int __cdecl FUN_004febc9(uint param_1, int param_2)
 * body: 004febc9-004fecfc
 */

int __cdecl FUN_004febc9(uint param_1,int param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  HANDLE hFile;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char local_100c [4076];
  undefined4 uStackY_20;
  int iVar8;
  int iVar9;
  
  FUN_004ff9ec();
  iVar9 = 0;
  if (param_1 < DAT_0051c980) {
    uStackY_20 = 0x4fec04;
    DVar1 = FUN_004ff6c2(param_1,0,1);
    if (DVar1 != 0xffffffff) {
      uStackY_20 = 0x4fec1d;
      DVar2 = FUN_004ff6c2(param_1,0,2);
      if (DVar2 != 0xffffffff) {
        uVar6 = param_2 - DVar2;
        if ((int)uVar6 < 1) {
          if ((int)uVar6 < 0) {
            uStackY_20 = 0x4feca9;
            FUN_004ff6c2(param_1,param_2,0);
            hFile = (HANDLE)FUN_00502949(param_1);
            BVar4 = SetEndOfFile(hFile);
            iVar9 = -(uint)(BVar4 == 0);
            if (iVar9 == -1) {
              DAT_0051c478 = 0xd;
              DAT_0051c47c = GetLastError();
            }
          }
        }
        else {
          iVar8 = 0x8000;
          pcVar7 = local_100c;
          for (iVar5 = 0x400; iVar5 != 0; iVar5 = iVar5 + -1) {
            pcVar7[0] = '\0';
            pcVar7[1] = '\0';
            pcVar7[2] = '\0';
            pcVar7[3] = '\0';
            pcVar7 = pcVar7 + 4;
          }
          iVar5 = FUN_00502981(param_1,iVar8);
          do {
            uVar3 = 0x1000;
            if ((int)uVar6 < 0x1000) {
              uVar3 = uVar6;
            }
            uStackY_20 = 0x4fec6c;
            iVar8 = FUN_004ff737(param_1,local_100c,uVar3);
            if (iVar8 == -1) {
              if (DAT_0051c47c == 5) {
                DAT_0051c478 = 0xd;
              }
              iVar9 = -1;
              break;
            }
            uVar6 = uVar6 - iVar8;
          } while (0 < (int)uVar6);
          FUN_00502981(param_1,iVar5);
        }
        uStackY_20 = 0x4fece9;
        FUN_004ff6c2(param_1,DVar1,0);
        return iVar9;
      }
    }
  }
  else {
    DAT_0051c478 = 9;
  }
  return -1;
}


