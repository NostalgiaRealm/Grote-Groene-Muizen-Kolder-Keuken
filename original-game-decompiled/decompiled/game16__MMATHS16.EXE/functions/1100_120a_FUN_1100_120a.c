
/* ==== FUN_1100_120a @ 1100:120a ==== 
 * signature: undefined __cdecl16far FUN_1100_120a(void)
 * body: 1100:120a-1100:12ea
 */

undefined2 __cdecl16far FUN_1100_120a(void)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_14 [16];
  char local_4;
  char local_3;
  
  uVar3 = 0;
  local_3 = '\0';
  local_4 = '\x01';
  cVar1 = FUN_12a0_081a();
  if (cVar1 != '\0') {
    FUN_1598_1548();
  }
  while( true ) {
    do {
      do {
        FUN_1038_073e(local_14,unaff_SS);
        iVar2 = FUN_1298_0454(DAT_1610_2be8);
        if (iVar2 != 0) {
          uVar3 = FUN_1298_0454(DAT_1610_2be8);
          local_3 = '\x01';
        }
      } while (local_4 == '\0');
      if (DAT_1610_13e5 != '\0') {
        local_3 = '\x01';
        DAT_1610_13e5 = '\0';
      }
      if ((local_3 != '\0') || (DAT_1610_0d08 != 0)) goto LAB_1100_12d9;
      FUN_1100_0e44(DAT_1610_2be8);
      cVar1 = FUN_1100_0ef2();
    } while (cVar1 == '\0');
    cVar1 = FUN_1100_0ef2();
    if (cVar1 == '\0') break;
    DAT_1610_13e4 = 0;
    if (*(char *)((int)*DAT_1610_2bec + 2) == '\0') {
      local_4 = '\0';
    }
  }
  cVar1 = FUN_1100_0ef2();
  if (cVar1 == '\0') {
    return uVar3;
  }
  DAT_1610_13df = 1;
LAB_1100_12d9:
  FUN_1100_0e12(0,DAT_1610_2be8);
  return uVar3;
}


