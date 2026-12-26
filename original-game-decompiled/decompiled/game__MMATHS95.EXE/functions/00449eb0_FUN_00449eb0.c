
/* ==== FUN_00449eb0 @ 00449eb0 ==== 
 * signature: undefined __stdcall FUN_00449eb0(void)
 * body: 00449eb0-00449f96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449eb0(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  ushort uVar7;
  
  cVar3 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar4 = FUN_0046c620(8);
    cVar3 = (char)uVar4;
  }
  uVar4 = _DAT_0051087c;
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar5 = DAT_00510878;
    puVar5[1] = uVar4;
    DAT_00510874 = DAT_00510874 + 8;
    DAT_00510878 = 4;
  }
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar7 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  puVar6 = FUN_0044a1e0(uVar7,'\0','\0');
  if (puVar6 == (ushort *)0x0) {
    DAT_00510878 = 2;
    _DAT_0051087c = 0;
  }
  else {
    DAT_00510878 = *(undefined4 *)puVar6;
    _DAT_0051087c = *(undefined4 *)(puVar6 + 2);
    if ((1 << ((byte)DAT_00510878 & 0x1f) & 0x262U) != 0) {
      FUN_00410bf0(&DAT_00510878);
      return;
    }
  }
  return;
}


