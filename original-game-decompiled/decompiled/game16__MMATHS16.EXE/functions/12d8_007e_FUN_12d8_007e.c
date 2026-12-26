
/* ==== FUN_12d8_007e @ 12d8:007e ==== 
 * signature: undefined __stdcall16far FUN_12d8_007e(void)
 * body: 12d8:007e-12d8:00c0;12d8:00c2-12d8:0132;12d8:0134-12d8:013b
 */

undefined2 __stdcall16far FUN_12d8_007e(byte *param_1,undefined2 param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  char *pcVar8;
  long *plVar9;
  undefined4 local_e;
  uint local_a;
  
  iVar3 = FUN_1188_0a10(param_1,param_2);
  if (0 < iVar3) {
    local_e = (byte *)CONCAT22(param_2,param_1 + iVar3);
    if (*param_1 == 0xff) {
      uVar6 = 0xffff;
      do {
        param_1 = param_1 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*param_1 != 0);
      local_a = ~uVar6 - 1;
    }
    else {
      local_a = (uint)*param_1;
    }
    plVar9 = (long *)FUN_11d8_04c6();
    uVar7 = (undefined2)((ulong)plVar9 >> 0x10);
    plVar4 = (long *)plVar9;
    if (plVar9 != (long *)0x0) {
      lVar2 = *plVar9;
      while (lVar2 != 0) {
        pcVar8 = *(char **)plVar4;
        uVar6 = 0xffff;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar1 = pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (*pcVar1 != '\0');
        iVar5 = FUN_1088_0000((local_a - iVar3) + 1,~uVar6 - 1,local_e,*plVar4);
        if (iVar5 == 0) {
          return 1;
        }
        plVar4 = plVar4 + 1;
        lVar2 = *plVar4;
      }
    }
  }
  return 0;
}


