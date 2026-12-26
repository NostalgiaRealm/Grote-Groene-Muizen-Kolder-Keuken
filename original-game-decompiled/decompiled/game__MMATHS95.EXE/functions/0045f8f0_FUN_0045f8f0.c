
/* ==== FUN_0045f8f0 @ 0045f8f0 ==== 
 * signature: undefined __stdcall FUN_0045f8f0(HGLOBAL param_1, short param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 0045f8f0-0045fad7
 */

void FUN_0045f8f0(HGLOBAL param_1,short param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort *puVar3;
  FARPROC pFVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  HGLOBAL hMem;
  short *psVar8;
  short *psVar9;
  HGLOBAL hMem_00;
  ushort uVar10;
  undefined2 local_6c;
  undefined2 uStack_6a;
  HMODULE local_68;
  LPVOID local_64;
  CHAR local_50 [80];
  
  hMem_00 = (HGLOBAL)0x0;
  uVar10 = 0;
  psVar8 = (short *)0x0;
  local_6c = 0;
  uStack_6a = 0;
  local_68 = (HMODULE)0x0;
  local_64 = (LPVOID)0x0;
  puVar3 = GlobalLock(param_1);
  if (puVar3 != (ushort *)0x0) {
    lstrcpyA(local_50,(LPCSTR)((uint)*puVar3 + (int)puVar3));
    lstrcatA(local_50,&DAT_005188b8);
    local_68 = LoadLibraryA(local_50);
    if ((local_68 != (HMODULE)0x0) &&
       (pFVar4 = GetProcAddress(local_68,s_DeviceCapabilities_005188a4), pFVar4 != (FARPROC)0x0)) {
      iVar5 = (uint)puVar3[1] + (int)puVar3;
      iVar6 = (uint)puVar3[2] + (int)puVar3;
      uVar7 = (*pFVar4)(iVar5,iVar6,2,0,0);
      uVar2 = (ushort)uVar7;
      if (uVar2 != 0) {
        hMem_00 = FUN_00412910(2,(uVar7 & 0xffff) * 2);
        if ((hMem_00 != (HGLOBAL)0x0) && (psVar8 = GlobalLock(hMem_00), psVar8 != (short *)0x0)) {
          (*pFVar4)(iVar5,iVar6,2,psVar8,0);
          hMem = FUN_00412910(2,(uVar7 & 0xffff) << 3);
          local_6c = SUB42(hMem,0);
          uStack_6a = (undefined2)((uint)hMem >> 0x10);
          if ((hMem != (HGLOBAL)0x0) &&
             ((local_64 = GlobalLock(hMem), local_64 != (LPVOID)0x0 &&
              ((*pFVar4)(iVar5,iVar6,3,local_64,0), psVar9 = psVar8, uVar2 != 0)))) {
            do {
              psVar8 = psVar9 + 1;
              if (*psVar9 == param_2) {
                puVar1 = (undefined4 *)((int)local_64 + (uint)uVar10 * 8);
                *param_3 = (short)*puVar1;
                *param_4 = (short)puVar1[1];
                break;
              }
              uVar10 = uVar10 + 1;
              psVar9 = psVar8;
            } while (uVar10 < uVar2);
          }
        }
      }
    }
  }
  if (local_64 != (LPVOID)0x0) {
    GlobalUnlock((HGLOBAL)CONCAT22(uStack_6a,local_6c));
  }
  if (CONCAT22(uStack_6a,local_6c) != 0) {
    FUN_0041f1b0((HGLOBAL)CONCAT22(uStack_6a,local_6c));
  }
  if (psVar8 != (short *)0x0) {
    GlobalUnlock(hMem_00);
  }
  if (hMem_00 != (HGLOBAL)0x0) {
    FUN_0041f1b0(hMem_00);
  }
  if (local_68 != (HMODULE)0x0) {
    FreeLibrary(local_68);
  }
  if (puVar3 != (ushort *)0x0) {
    GlobalUnlock(param_1);
  }
  return;
}


