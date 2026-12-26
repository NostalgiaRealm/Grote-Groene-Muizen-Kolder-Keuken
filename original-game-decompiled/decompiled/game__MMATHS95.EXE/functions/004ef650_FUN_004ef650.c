
/* ==== FUN_004ef650 @ 004ef650 ==== 
 * signature: undefined __stdcall FUN_004ef650(uint * param_1, short param_2)
 * body: 004ef650-004ef703
 */

void FUN_004ef650(uint *param_1,short param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  FARPROC pFVar4;
  HMODULE hLibModule;
  uint uVar5;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    puVar3 = (undefined4 *)FUN_00401360(param_1);
    if (puVar3[1] == 0) {
      hLibModule = (HMODULE)*puVar3;
    }
    else {
      pFVar4 = GetProcAddress((HMODULE)puVar3[2],s_ThunkFreeLibrary32_0051b84c);
      if (pFVar4 != (FARPROC)0x0) {
        (*pFVar4)(*puVar3);
      }
      hLibModule = (HMODULE)puVar3[2];
    }
    FreeLibrary(hLibModule);
    puVar2 = (uint *)puVar3[3];
    while ((puVar2 != (uint *)0x0 && (uVar5 = FUN_00401360(puVar2), uVar5 != 0))) {
      puVar1 = *(uint **)(uVar5 + 0x10);
      FUN_00401390(puVar2);
      FUN_0040eb00(puVar2);
      puVar2 = puVar1;
    }
    puVar3[3] = 0;
    FUN_00401390(param_1);
    FUN_0040eb00(param_1);
    return;
  }
  if (param_2 == 1) {
    uVar6 = FUN_004efc30();
    FUN_0042f020(uVar6,(int)param_1);
    return;
  }
  return;
}


