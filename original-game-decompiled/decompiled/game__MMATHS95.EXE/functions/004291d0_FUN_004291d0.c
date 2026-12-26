
/* ==== FUN_004291d0 @ 004291d0 ==== 
 * signature: short __stdcall FUN_004291d0(void)
 * body: 004291d0-004292c1
 */

short FUN_004291d0(void)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  short sVar4;
  bool bVar5;
  uint local_10 [4];
  
  sVar4 = 0;
  cVar1 = FUN_00423960();
  if (cVar1 != '\0') {
    return 0;
  }
  if (-1 < DAT_005126ca) {
    FUN_0040ebe0();
  }
  if (DAT_0051029c != 0) {
    uVar3 = FUN_00401340();
    if (uVar3 <= DAT_0051029c) {
      return 0;
    }
    return 1;
  }
  if ((DAT_00510294 != (code *)0x0) && (DAT_005102c4 != 0)) {
    (*DAT_00510294)(DAT_005102c4);
  }
  cVar1 = *(char *)(DAT_005125d4 + 0x1701);
  cVar2 = FUN_00429170(0x800a,local_10);
  if (cVar2 == '\0') goto LAB_0042929b;
  bVar5 = false;
  local_10[0] = local_10[0] & 0xffff;
  if (local_10[0] == 0xffff8000) {
    bVar5 = true;
  }
  else {
    cVar2 = DAT_00512aba;
    if (local_10[0] != 1) {
      if (local_10[0] != 3) goto LAB_00429293;
      cVar2 = *(char *)(DAT_005125f0 + 0x39d);
    }
    bVar5 = cVar2 == '\0';
  }
LAB_00429293:
  if (bVar5) {
    sVar4 = 1;
  }
LAB_0042929b:
  if (((sVar4 == 0) && (cVar1 != *(char *)(DAT_005125d4 + 0x1701))) &&
     (*(char *)(DAT_005125d4 + 0x1701) == '\0')) {
    sVar4 = 1;
  }
  return sVar4;
}


