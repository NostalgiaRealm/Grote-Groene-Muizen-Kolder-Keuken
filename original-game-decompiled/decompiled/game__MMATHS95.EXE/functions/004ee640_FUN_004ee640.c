
/* ==== FUN_004ee640 @ 004ee640 ==== 
 * signature: undefined __stdcall FUN_004ee640(int * param_1)
 * body: 004ee640-004ee6b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ee640(int *param_1)

{
  uint uVar1;
  undefined4 local_4;
  
  uVar1 = FUN_004768c0();
  if (((char)uVar1 == '\0') || (*(char *)(DAT_005125f0 + 0x392) == '\0')) {
    FUN_004ed420((undefined2 *)&local_4);
  }
  else {
    *(char *)(DAT_005125f0 + 0x392) = '\0';
    local_4 = ram0x0051257a;
  }
  if (*(char *)(DAT_005125d4 + 0x1700) != '\0') {
    FUN_00415490((short *)&local_4,(short *)(DAT_005125d4 + 0x12e4),(short *)(DAT_005125d4 + 0x12dc)
                );
  }
  param_1[1] = (int)local_4._2_2_;
  *param_1 = (int)(short)local_4;
  return;
}


