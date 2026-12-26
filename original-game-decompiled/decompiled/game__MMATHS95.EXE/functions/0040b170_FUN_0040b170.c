
/* ==== FUN_0040b170 @ 0040b170 ==== 
 * signature: undefined __stdcall FUN_0040b170(void)
 * body: 0040b170-0040b219
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b170(void)

{
  int iVar1;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0040b090(&local_4,&local_14,&local_8,&local_c,&local_10);
  iVar1 = FUN_0040b110();
  local_14 = local_14 + local_10 + iVar1;
  local_c = local_c - DAT_0050fd80;
  if (local_c < 0) {
    local_c = 0;
  }
  if (local_14 - local_c < 2000000) {
    local_c = local_14 + -2000000;
  }
  DAT_0051a6dc = local_c;
  iVar1 = FUN_0040adb0(&DAT_00512ae6);
  _DAT_0051a6c0 = (DAT_0050fd84 - local_10) + (local_c - iVar1);
  if (0 < DAT_0051a6d8) {
    FUN_0040ad50('\x01',DAT_0051a6dc,0x2000,0x7fff);
  }
  return;
}


