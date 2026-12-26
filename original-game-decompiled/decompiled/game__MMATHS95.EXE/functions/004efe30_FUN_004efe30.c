
/* ==== FUN_004efe30 @ 004efe30 ==== 
 * signature: char __stdcall FUN_004efe30(undefined4 param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 004efe30-004efeea
 */

char FUN_004efe30(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  uint uVar5;
  
  *param_3 = 0;
  puVar1 = (uint *)FUN_00410fa0(0x14,3);
  if (puVar1 == (uint *)0x0) {
    return '\0';
  }
  puVar2 = (uint *)FUN_00401360(puVar1);
  if (puVar2 == (uint *)0x0) {
    return '\0';
  }
  uVar5 = 0;
  *puVar2 = 0;
  iVar3 = FUN_00414960();
  if (iVar3 != 0) {
    hModule = LoadLibraryA(s_xobglu32_dll_0051b918);
    if (hModule != (HMODULE)0x0) {
      pFVar4 = GetProcAddress(hModule,s_MyLoadLibrary32_0051b908);
      uVar5 = (*pFVar4)(param_1);
      uVar5 = uVar5 & 0xffff;
      if (uVar5 == 0) {
        FreeLibrary(hModule);
      }
      else {
        *puVar2 = uVar5;
        puVar2[2] = (uint)hModule;
        puVar2[1] = 1;
      }
    }
  }
  FUN_00401390(puVar1);
  if (uVar5 == 0) {
    FUN_0040eb00(puVar1);
    *param_2 = 0;
  }
  else {
    *param_2 = puVar1;
  }
  return '\x01' - (uVar5 == 0);
}


