
/* ==== FUN_0041ed80 @ 0041ed80 ==== 
 * signature: undefined __stdcall FUN_0041ed80(void)
 * body: 0041ed80-0041ee19
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041ed80(void)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ushort uVar6;
  byte local_8;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar6 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar6 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  puVar5 = FUN_0041e360(uVar6,'\x01');
  uVar4 = _DAT_0051087c;
  if (puVar5 != (ushort *)0x0) {
    iVar2 = *(int *)puVar5;
    puVar3 = *(uint **)(puVar5 + 2);
    *(undefined4 *)puVar5 = DAT_00510878;
    *(undefined4 *)(puVar5 + 2) = uVar4;
    FUN_0040e3a0();
    local_8 = (byte)iVar2;
    if ((1 << (local_8 & 0x1f) & 0x262U) != 0) {
      FUN_0040eb40(iVar2,puVar3);
    }
  }
  return;
}


