
/* ==== FUN_004f0e50 @ 004f0e50 ==== 
 * signature: undefined4 __stdcall FUN_004f0e50(void)
 * body: 004f0e50-004f0ef8
 */

undefined4 FUN_004f0e50(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_10c;
  byte local_108;
  char local_107 [263];
  
  if (DAT_005104a0 == (int *)0x0) {
    return 0;
  }
  if (DAT_0051049c == -1) {
    return 0;
  }
  iVar5 = DAT_0051049c + -1;
  iVar3 = FUN_00467030(DAT_005104a0);
  if (iVar3 <= iVar5) {
    return 0;
  }
  FUN_00429fd0(DAT_005104a0,iVar5,&local_108);
  if (local_108 == 0xff) {
    uVar4 = 0xffffffff;
    pcVar6 = local_107;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
  }
  else {
    uVar4 = (uint)local_108;
  }
  sVar2 = FUN_004254c0(&local_108,&local_10c,uVar4 + 2);
  if (sVar2 == 0) {
    return local_10c;
  }
  return 0;
}


