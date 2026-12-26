
/* ==== FUN_0048fa70 @ 0048fa70 ==== 
 * signature: undefined __stdcall FUN_0048fa70(void)
 * body: 0048fa70-0048fb5e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048fa70(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00442170(*(short *)(DAT_00519524 + 0x8a),*(LONG *)(DAT_00519524 + 0x1b8),0);
  FUN_00442070(*(short *)(DAT_00519524 + 0x8a),(LPVOID)(DAT_00519524 + 0x8c),0x100);
  iVar1 = DAT_00519524;
  puVar2 = (undefined4 *)(DAT_00519524 + 0x8c);
  *puVar2 = *(undefined4 *)(DAT_00519524 + 0x19c);
  FUN_00421910((undefined1 *)puVar2);
  *(int *)(iVar1 + 0x90) = *(int *)(DAT_00519524 + 0x19c) + DAT_0050f250;
  FUN_00421910((undefined1 *)(iVar1 + 0x90));
  *(int *)(iVar1 + 0x94) = DAT_0050f250;
  FUN_00421910((undefined1 *)(iVar1 + 0x94));
  *(int *)(iVar1 + 0x98) = (int)DAT_0050f2dc + (int)DAT_0050f0f0 + _DAT_0050f2d8 + 0x1c;
  FUN_00421910((undefined1 *)(iVar1 + 0x98));
  FUN_00442170(DAT_0050f24c,*(LONG *)(DAT_00519524 + 0x1b8),0);
  FUN_00476f70(DAT_0050f24c,(LPCCH)(DAT_00519524 + 0x8c),0x100);
  return;
}


