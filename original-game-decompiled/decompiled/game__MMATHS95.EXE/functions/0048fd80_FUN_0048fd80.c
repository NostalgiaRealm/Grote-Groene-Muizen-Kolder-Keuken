
/* ==== FUN_0048fd80 @ 0048fd80 ==== 
 * signature: undefined __stdcall FUN_0048fd80(void)
 * body: 0048fd80-0048fe82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048fd80(void)

{
  undefined4 *puVar1;
  undefined2 local_8;
  short local_6;
  short local_4 [2];
  
  puVar1 = *(undefined4 **)(DAT_00519524 + 0x1b0);
  *puVar1 = *(undefined4 *)(DAT_00519524 + 0x19c);
  FUN_00421910((undefined1 *)puVar1);
  puVar1[1] = *(int *)(DAT_00519524 + 0x19c) + DAT_0050f250;
  FUN_00421910((undefined1 *)(puVar1 + 1));
  puVar1[2] = DAT_0050f250;
  FUN_00421910((undefined1 *)(puVar1 + 2));
  puVar1[3] = (int)DAT_0050f2dc + (int)DAT_0050f0f0 + _DAT_0050f2d8 + 0x1c;
  FUN_00421910((undefined1 *)(puVar1 + 3));
  FUN_00476f70(DAT_0050f24c,*(LPCCH *)(DAT_00519524 + 0x1b0),0x18);
  local_8 = *(undefined2 *)(DAT_00519524 + 0x1b4);
  FUN_00421870((undefined1 *)&local_8);
  local_6 = DAT_0050f2dc + DAT_0050f0f0 + 0x1c;
  FUN_00421870((undefined1 *)&local_6);
  local_4[0] = DAT_0050f1f4 + -1;
  FUN_00421870((undefined1 *)local_4);
  FUN_00476f70(DAT_0050f24c,(LPCCH)&local_8,6);
  DAT_0050f240 = DAT_0050f240 + 0x1e;
  return;
}


