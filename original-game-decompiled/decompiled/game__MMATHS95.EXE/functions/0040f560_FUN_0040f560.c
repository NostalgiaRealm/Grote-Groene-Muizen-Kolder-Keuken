
/* ==== FUN_0040f560 @ 0040f560 ==== 
 * signature: undefined __stdcall FUN_0040f560(void)
 * body: 0040f560-0040f67b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040f560(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (-1 < DAT_005108d0) {
    iVar3 = DAT_005108d4;
    if (DAT_005108d4 < DAT_005108d0) {
      do {
        piVar2 = (int *)(*DAT_0051086c + iVar3);
        iVar3 = iVar3 + 8;
        FUN_0040eb40(*piVar2,(uint *)piVar2[1]);
      } while (iVar3 < DAT_005108d0);
    }
    FUN_0040ee90(DAT_005108e0);
    if ((DAT_005108ea != (uint *)0x0) && ((DAT_005108f0 & 0x20) != 0)) {
      FUN_004431b0(DAT_005108ea);
    }
    cVar1 = DAT_005108f4;
    DAT_00510874 = DAT_005108d4;
    puVar4 = (undefined4 *)(*DAT_0051086c + DAT_005108d0);
    puVar5 = &DAT_005108d0;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
    if ((DAT_005108f8 < 8) &&
       ((DAT_005108fa < 4 || (DAT_005108f8 = DAT_005108fa, 5 < DAT_005108fa)))) {
      DAT_005108f8 = DAT_005108ee;
    }
    if (DAT_005108e6 != DAT_005108b6) {
      FUN_0040ec30(DAT_005108e6);
    }
    if (cVar1 == '\0') {
      if (DAT_00510878 != 2) {
        FUN_0040eb40(DAT_00510930,DAT_00510934);
        DAT_00510930 = DAT_00510878;
        DAT_00510934 = _DAT_0051087c;
      }
      FUN_0040e3a0();
    }
  }
  return;
}


