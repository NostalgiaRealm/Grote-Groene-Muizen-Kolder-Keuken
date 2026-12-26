
/* ==== FUN_00412a40 @ 00412a40 ==== 
 * signature: undefined __stdcall FUN_00412a40(void)
 * body: 00412a40-00412b59
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00412a40(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  cVar3 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar4 = FUN_0046c620(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar5 = DAT_00510878;
    puVar5[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar7 = (uint)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar7 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  puVar5 = (undefined4 *)(*DAT_005108e0 + uVar7 + *(int *)(*DAT_005108e0 + 0x50));
  DAT_00510878 = *puVar5;
  puVar5 = (undefined4 *)puVar5[1];
  _DAT_0051087c = puVar5;
  if ((1 << ((byte)DAT_00510878 & 0x1f) & 0x262U) != 0) {
    iVar2 = *(int *)(*DAT_005108e0 + 0x58);
    uVar7 = *(uint *)((int)puVar5 + *DAT_005108e0 + iVar2);
    puVar6 = (undefined4 *)FUN_00410fa0(uVar7,1);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_004ddfe0(2);
      DAT_00510878 = 4;
      return;
    }
    FID_conflict__memcpy((void *)*puVar6,(void *)((int)puVar5 + *DAT_005108e0 + iVar2 + 4),uVar7);
    _DAT_0051087c = puVar6;
  }
  return;
}


