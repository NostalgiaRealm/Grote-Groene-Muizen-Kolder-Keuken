
/* ==== FUN_004055c0 @ 004055c0 ==== 
 * signature: undefined __stdcall FUN_004055c0(void)
 * body: 004055c0-00405624
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004055c0(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_005125dd == '\0') {
    piVar1 = (int *)FUN_00402550();
    if (*(int *)**(undefined4 **)(**(int **)(*piVar1 + 0x16) + 0x2a) != DAT_00512698) {
      iVar2 = FUN_00404b50();
      if (*(short *)(iVar2 + 0x6c) == 8) {
        if (DAT_00512b9c._1_1_ == '\0') {
          FUN_00468300(_DAT_00512b98);
        }
        DAT_00512b9c._1_1_ = '\0';
        piVar1 = (int *)FUN_00402550();
        DAT_00512698 = *(int *)**(undefined4 **)(**(int **)(*piVar1 + 0x16) + 0x2a);
      }
    }
  }
  return;
}


