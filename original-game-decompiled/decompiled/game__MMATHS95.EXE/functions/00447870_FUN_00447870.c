
/* ==== FUN_00447870 @ 00447870 ==== 
 * signature: undefined __stdcall FUN_00447870(int param_1)
 * body: 00447870-00447976
 */

void FUN_00447870(int param_1)

{
  int iVar1;
  HWND pHVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  short local_8 [4];
  
  iVar1 = (&DAT_00512ff0)[*(short *)(param_1 + 0x5a)];
  piVar6 = DAT_00519670;
  if (DAT_0051966c != param_1) {
    piVar6 = *(int **)(param_1 + 0x18);
  }
  if (*(char *)(param_1 + 0x6e) != '\0') {
    pHVar2 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
    FUN_0040e0c0(*(undefined4 **)(param_1 + 0x76),piVar6);
    iVar5 = param_1;
    while (iVar5 = FUN_00447810(iVar5,1,(HWND)0x0), iVar5 != 0) {
      uVar3 = FUN_00401be0((short *)(*piVar6 + 2),(short *)(**(int **)(iVar5 + 0x72) + 2),local_8);
      if ((char)uVar3 != '\0') {
        FUN_00454c50(piVar6,*(int **)(iVar5 + 0x72),piVar6);
      }
    }
    FUN_0044a8a0(pHVar2,iVar1,piVar6);
    if (DAT_0051966c != param_1) {
      FUN_0040e0c0(piVar6,DAT_00519434);
      FUN_00401ba0(iVar1,DAT_00519434);
      sVar4 = FUN_00401950(*(HDC *)(iVar1 + 10),DAT_00519434);
      if (sVar4 == 1) {
        *(undefined4 *)(iVar1 + 0x106) = 1;
        return;
      }
      *(undefined4 *)(iVar1 + 0x106) = 0;
    }
    return;
  }
  *(undefined4 *)(iVar1 + 0x106) = 1;
  FUN_0041ba70(piVar6);
  return;
}


