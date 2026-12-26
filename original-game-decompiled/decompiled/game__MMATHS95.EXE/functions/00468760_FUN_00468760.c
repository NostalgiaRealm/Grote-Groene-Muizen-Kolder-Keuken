
/* ==== FUN_00468760 @ 00468760 ==== 
 * signature: undefined __stdcall FUN_00468760(void)
 * body: 00468760-004687c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00468760(void)

{
  short sVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00461590();
  _DAT_00512548 = *(undefined4 *)(*piVar2 + 2);
  _DAT_0051254c = *(undefined4 *)(*piVar2 + 6);
  if (0 < DAT_00512548) {
    sVar1 = FUN_0047e5a0();
    DAT_00512548 = DAT_00512548 - sVar1;
  }
  _DAT_00512592 = 0x46;
  _DAT_00512590 = 0x46;
  _DAT_00512594 = DAT_0051254c;
  _DAT_00512596 = 0x3fff;
  FUN_004109b0(&DAT_00512548,6,6);
  return;
}


