
/* ==== FUN_004e4cd0 @ 004e4cd0 ==== 
 * signature: undefined __stdcall FUN_004e4cd0(void)
 * body: 004e4cd0-004e4d89
 */

void FUN_004e4cd0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short local_c;
  
  sVar4 = 0;
  sVar1 = *(short *)(*DAT_0051088c + 0xc);
  if (0 < sVar1) {
    do {
      iVar2 = *DAT_0051088c + sVar4 * 0xc;
      iVar3 = *(int *)(iVar2 + 0x18);
      local_c = (short)*(undefined4 *)(iVar2 + 0x14);
      if ((((local_c != -1) && (local_c != 0x95)) && (iVar3 != 3)) && (iVar3 != -6)) {
        FUN_0040eb40(iVar3,*(uint **)(iVar2 + 0x1c));
        iVar3 = *DAT_0051088c + sVar4 * 0xc;
        *(undefined4 *)(iVar3 + 0x18) = 2;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar1);
  }
  FUN_004106f0((int *)0x0);
  return;
}


