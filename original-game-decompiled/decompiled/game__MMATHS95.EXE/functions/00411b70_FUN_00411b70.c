
/* ==== FUN_00411b70 @ 00411b70 ==== 
 * signature: undefined __stdcall FUN_00411b70(void)
 * body: 00411b70-00411c1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411b70(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  cVar4 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar5 = FUN_0046c620(8);
    cVar4 = (char)uVar5;
  }
  if (cVar4 != '\0') {
    puVar6 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar6 = DAT_00510878;
    puVar6[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
    DAT_00510878 = 4;
  }
  iVar3 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  _DAT_0051087c = (uint)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_005108e0 + DAT_005108dc);
    DAT_005108dc = iVar3 + 2;
    _DAT_0051087c = (uint)CONCAT11(*pbVar1,*puVar2);
  }
  _DAT_0051087c = _DAT_0051087c | 0x80000000;
  return;
}


