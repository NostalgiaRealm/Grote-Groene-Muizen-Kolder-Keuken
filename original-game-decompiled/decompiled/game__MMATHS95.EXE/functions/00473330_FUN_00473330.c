
/* ==== FUN_00473330 @ 00473330 ==== 
 * signature: uint __stdcall FUN_00473330(undefined * param_1, short * param_2, short * param_3)
 * body: 00473330-004734c5
 */

uint FUN_00473330(undefined *param_1,short *param_2,short *param_3)

{
  char cVar1;
  HWND hDlg;
  short sVar2;
  undefined2 extraout_var;
  HWND pHVar3;
  undefined2 uVar6;
  int iVar4;
  BOOL BVar5;
  bool bVar7;
  ushort local_1e;
  undefined4 local_1c;
  int *local_18;
  HWND local_14;
  undefined *local_10;
  uint local_c;
  undefined4 local_8 [2];
  
  local_1c = 0;
  *param_3 = 0;
  FUN_00401750(param_1);
  sVar2 = *param_2;
  pHVar3 = (HWND)CONCAT22(extraout_var,sVar2);
  if (sVar2 != 3) {
    if (sVar2 == 1) {
      sVar2 = FUN_00494640(*(undefined4 *)(param_2 + 5),(int *)&local_10);
      if ((param_1 == local_10) && (sVar2 == 3)) {
        pHVar3 = (HWND)FUN_00473300((int)param_1);
        if (pHVar3 == (HWND)0x0) {
          local_1c = 1;
          *param_3 = 1;
        }
      }
      else {
        pHVar3 = (HWND)FUN_00481620(1);
      }
    }
    goto LAB_004734b8;
  }
  sVar2 = -1;
  pHVar3 = GetFocus();
  cVar1 = (char)param_2[1];
  local_14 = pHVar3;
  if ((cVar1 == '\r') || (cVar1 == '\x03')) {
    pHVar3 = (HWND)GetWindowLongA(pHVar3,-4);
    if (pHVar3 == (HWND)FUN_00474e60) {
      pHVar3 = (HWND)GetWindowLongA(local_14,-0x10);
      if ((((uint)pHVar3 & 4) != 0) && (cVar1 == '\r')) {
        sVar2 = -1;
        goto LAB_004733f2;
      }
    }
    sVar2 = 1;
    uVar6 = (undefined2)((uint)pHVar3 >> 0x10);
    pHVar3 = (HWND)CONCAT22(uVar6,*(short *)(param_1 + 0xa6));
    if ((*(short *)(param_1 + 0xa6) != 0) ||
       (pHVar3 = (HWND)CONCAT22(uVar6,*(short *)(param_1 + 0xa8)), *(short *)(param_1 + 0xa8) != 0))
    {
      sVar2 = (short)pHVar3;
    }
LAB_004733f2:
    bVar7 = sVar2 == 0;
  }
  else {
    if (cVar1 != '\x1b') goto LAB_004733f2;
    sVar2 = 2;
    pHVar3 = (HWND)FUN_00473300((int)param_1);
    if (pHVar3 != (HWND)0x0) goto LAB_004733f2;
    sVar2 = *(short *)(param_1 + 0xa8);
    bVar7 = false;
    if (sVar2 == 0) {
      sVar2 = 1;
      goto LAB_004733f2;
    }
  }
  if (!bVar7 && -1 < sVar2) {
    hDlg = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
    iVar4 = FUN_00473300((int)param_1);
    pHVar3 = (HWND)0x0;
    if (iVar4 != 0) {
      pHVar3 = GetDlgItem(hDlg,(int)sVar2);
      BVar5 = IsWindowEnabled(pHVar3);
      pHVar3 = (HWND)0x0;
      if (BVar5 != 0) {
        FUN_0044e6b0((int)param_1,sVar2,&local_1e,&local_18,local_8);
        FUN_004728b0(local_18,1);
        FUN_004815b0(6,&local_c);
        pHVar3 = (HWND)FUN_004728b0(local_18,0);
        local_1c = 1;
        *param_3 = sVar2;
      }
    }
  }
LAB_004734b8:
  return CONCAT31((int3)((uint)pHVar3 >> 8),(undefined1)local_1c);
}


