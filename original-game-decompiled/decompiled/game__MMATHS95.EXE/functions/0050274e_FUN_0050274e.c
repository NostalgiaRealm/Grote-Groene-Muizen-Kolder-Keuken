
/* ==== FUN_0050274e @ 0050274e ==== 
 * signature: undefined __stdcall FUN_0050274e(void)
 * body: 0050274e-0050283b
 */

void FUN_0050274e(void)

{
  uint uVar1;
  DWORD DVar2;
  HANDLE hFile;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  _STARTUPINFOA local_4c;
  uint local_8;
  
  GetStartupInfoA(&local_4c);
  if ((uint *)local_4c.lpReserved2 != (uint *)0x0) {
    local_8 = *(uint *)local_4c.lpReserved2;
    uVar1 = local_8;
    if (0x3f < (int)local_8) {
      uVar1 = 0x40;
    }
    puVar8 = &DAT_0051c988;
    puVar5 = (uint *)local_4c.lpReserved2;
    for (uVar3 = uVar1 >> 2; puVar5 = puVar5 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar8 = *puVar5;
      puVar8 = puVar8 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(char *)puVar8 = (char)*puVar5;
      puVar5 = (uint *)((int)puVar5 + 1);
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    uVar1 = local_8;
    if (0x3f < (int)local_8) {
      uVar1 = 0x40;
    }
    puVar6 = (undefined4 *)(local_8 + 4 + (int)local_4c.lpReserved2);
    puVar9 = &DAT_0051c9c8;
    for (uVar1 = uVar1 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  iVar4 = 0;
  piVar7 = &DAT_0051c9c8;
  do {
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      if (piVar7 != &DAT_0051c9c8) {
        DVar2 = (iVar4 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      *piVar7 = (int)hFile;
      if (hFile != (HANDLE)0xffffffff) {
        *(undefined1 *)((int)&DAT_0051c988 + iVar4) = 0x81;
        DVar2 = GetFileType(hFile);
        if ((DVar2 & 0xff) == 2) {
          *(byte *)((int)&DAT_0051c988 + iVar4) = *(byte *)((int)&DAT_0051c988 + iVar4) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)((int)&DAT_0051c988 + iVar4) = *(byte *)((int)&DAT_0051c988 + iVar4) | 8;
        }
      }
    }
    else {
      *(byte *)((int)&DAT_0051c988 + iVar4) = *(byte *)((int)&DAT_0051c988 + iVar4) | 0x80;
    }
    piVar7 = piVar7 + 1;
    iVar4 = iVar4 + 1;
  } while (piVar7 < (int *)((int)&DAT_0051c9d0 + 1));
  return;
}


