
/* ==== FUN_0048fc70 @ 0048fc70 ==== 
 * signature: undefined __stdcall FUN_0048fc70(undefined4 param_1, int param_2)
 * body: 0048fc70-0048fd73
 */

void FUN_0048fc70(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_8;
  undefined4 local_4;
  
  iVar1 = DAT_0050f240;
  iVar2 = *(int *)(DAT_00519524 + 0x19c) + (*(uint *)(param_2 + 4) & 0xffffff);
  local_8 = FUN_00443ca0(param_2);
  if ((iVar2 == DAT_0050f240) && (*(short *)(DAT_00519524 + 0x8a) == DAT_0050f24c)) {
    DAT_0050f240 = DAT_0050f240 + local_8 + 4;
    FUN_00442170(DAT_0050f24c,*(int *)(DAT_00519524 + 0x1b8) + DAT_0050f240,0);
  }
  else {
    local_4 = FUN_0044c5b0((undefined1 *)&local_8);
    FUN_00442170(DAT_0050f24c,*(int *)(DAT_00519524 + 0x1b8) + DAT_0050f240,0);
    FUN_00476f70(DAT_0050f24c,(LPCCH)&local_4,4);
    DAT_0050f240 = DAT_0050f240 + 4;
    FUN_0048fb60(local_8,iVar2 + 4);
  }
  *(uint *)(param_2 + 4) =
       iVar1 - *(int *)(DAT_00519524 + 0x19c) | *(uint *)(param_2 + 4) & 0xff000000;
  DAT_0050f250 = DAT_0050f250 + local_8 + 4;
  return;
}


