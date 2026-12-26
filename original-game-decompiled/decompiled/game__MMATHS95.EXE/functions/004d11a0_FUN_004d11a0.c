
/* ==== FUN_004d11a0 @ 004d11a0 ==== 
 * signature: bool __stdcall FUN_004d11a0(uint param_1, int param_2, undefined4 * param_3)
 * body: 004d11a0-004d13fd
 */

bool FUN_004d11a0(uint param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  HGLOBAL pvVar2;
  int iVar3;
  undefined4 *puVar4;
  HPALETTE hMem;
  bool bVar5;
  uint *local_c;
  uint *local_8;
  undefined4 local_4;
  
  bVar5 = false;
  if (param_2 == 0x42495444) {
    pvVar2 = FUN_004aa8e0(param_3);
    if (pvVar2 != (HGLOBAL)0x0) {
      bVar5 = true;
      FUN_004d11a0(8,0x50494352,(undefined4 *)((int)param_3 + 10));
      SetClipboardData(8,pvVar2);
    }
  }
  else if (param_2 == 0x54455854) {
    FUN_0047d590(param_3,&local_8,param_1);
    if (local_8 != (uint *)0x0) {
      iVar3 = 0;
      do {
        iVar3 = FUN_00493bf0((int *)local_8,iVar3,0x51a810,1,(undefined4 *)&DAT_0051a814,2);
      } while (-1 < iVar3);
      param_1 = FUN_004010e0((int)local_8);
      pvVar2 = GlobalAlloc(0x42,param_1 + 1);
      bVar5 = pvVar2 != (HGLOBAL)0x0;
      if (bVar5) {
        puVar4 = GlobalLock(pvVar2);
        FUN_00414aa0((undefined4 *)*local_8,puVar4,param_1);
        *(undefined1 *)(param_1 + (int)puVar4) = 0;
        GlobalUnlock(pvVar2);
        SetClipboardData(1,pvVar2);
      }
      FUN_0040b0f0(local_8);
    }
  }
  else if (param_2 == 0x434c5554) {
    hMem = FUN_004accc0((int)param_3);
    if (hMem != (HPALETTE)0x0) {
      bVar5 = true;
      SetClipboardData(9,hMem);
    }
  }
  else if (param_2 == 0x736e6420) {
    pvVar2 = FUN_004aee70((undefined1 *)param_3,param_1);
    if (pvVar2 != (HGLOBAL)0x0) {
      bVar5 = true;
      SetClipboardData(0xc,pvVar2);
    }
  }
  else if (param_2 == 0x50494354) {
    sVar1 = FUN_0047d590(param_3,&local_c,param_1);
    if (sVar1 == 0) {
      local_8 = *(uint **)(*local_c + 2);
      local_4 = *(undefined4 *)(*local_c + 6);
      pvVar2 = FUN_004aaa10(local_c,0);
      if (pvVar2 != (HGLOBAL)0x0) {
        bVar5 = true;
        FUN_004d11a0(8,0x50494352,&local_8);
        SetClipboardData(8,pvVar2);
      }
    }
  }
  else {
    sVar1 = 0;
    do {
      if ((&DAT_0051aa98)[sVar1] == param_2) {
        pvVar2 = GlobalAlloc(0x42,param_1 + 4);
        if (pvVar2 != (HGLOBAL)0x0) {
          puVar4 = GlobalLock(pvVar2);
          FUN_00414aa0(&param_1,puVar4,4);
          bVar5 = true;
          FUN_00414aa0(param_3,puVar4 + 1,param_1);
          GlobalUnlock(pvVar2);
          SetClipboardData((&DAT_00510bb0)[sVar1],pvVar2);
        }
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 0x18);
  }
  return bVar5;
}


