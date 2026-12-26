
/* ==== entry @ 0040a900 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0040a900-0040a9ad;0040a9b1-0040aa50
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a9ae-0040a9b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  byte *pbVar5;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040e000;
  pcStack_10 = FUN_0040cd74;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_00410940 = DVar2 >> 8 & 0xff;
  DAT_00410934 = DVar2 >> 0x10;
  _DAT_0041093c = DVar2 & 0xff;
  _DAT_00410938 = _DAT_0041093c * 0x100 + _DAT_00410940;
  iVar3 = __heap_init();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  local_8 = 0;
  __ioinit();
  ___initmbctable();
  DAT_00411314 = (byte *)GetCommandLineA();
  DAT_0040ff50 = ___crtGetEnvironmentStringsA();
  if ((DAT_0040ff50 == (LPVOID)0x0) || (DAT_00411314 == (byte *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _exit(-1);
  }
  __setargv();
  __setenvp();
  __cinit(unaff_EDI);
  bVar1 = *DAT_00411314;
  pbVar5 = DAT_00411314;
  if (bVar1 == 0x22) {
    pbVar5 = DAT_00411314 + 1;
    if (*pbVar5 != 0x22) {
      do {
        if (*pbVar5 == 0) break;
        iVar3 = __ismbblead((uint)*pbVar5);
        if (iVar3 != 0) {
          pbVar5 = pbVar5 + 1;
        }
        pbVar5 = pbVar5 + 1;
      } while (*pbVar5 != 0x22);
      if (*pbVar5 != 0x22) goto LAB_0040aa05;
    }
    pbVar5 = pbVar5 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar5[1];
      pbVar5 = pbVar5 + 1;
    }
  }
LAB_0040aa05:
  bVar1 = *pbVar5;
  while ((bVar1 != 0 && (*pbVar5 < 0x21))) {
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  iVar3 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  DVar2 = FUN_00401000(pHVar4,iVar3,(LPCSTR)pbVar5);
                    /* WARNING: Subroutine does not return */
  _exit(DVar2);
}


