
/* ==== FUN_004dcf10 @ 004dcf10 ==== 
 * signature: undefined __stdcall FUN_004dcf10(void)
 * body: 004dcf10-004dd004
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dcf10(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_8;
  int local_4;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar4 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  if (uVar4 == 0) {
    local_8 = DAT_00510878;
    local_4 = _DAT_0051087c;
  }
  else {
    piVar6 = (int *)(*DAT_0051086c + (short)uVar4 * -8 + DAT_00510874);
    local_8 = *piVar6;
    local_4 = piVar6[1];
  }
  FUN_00410bf0(&local_8);
  cVar3 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar5 = FUN_0046c620(8);
    cVar3 = (char)uVar5;
  }
  if (cVar3 != '\0') {
    piVar6 = (int *)(*DAT_0051086c + DAT_00510874);
    *piVar6 = DAT_00510878;
    piVar6[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  DAT_00510878 = local_8;
  _DAT_0051087c = local_4;
  return;
}


