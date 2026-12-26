
/* ==== FUN_0048fef0 @ 0048fef0 ==== 
 * signature: undefined __stdcall FUN_0048fef0(undefined4 param_1, undefined4 * param_2)
 * body: 0048fef0-0048ff78
 */

void FUN_0048fef0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  local_c = *param_2;
  local_4 = param_2[2];
  local_8 = param_2[1] & 0x7effffff;
  if (*(short *)((int)param_2 + 2) != -1) {
    local_c = CONCAT22(DAT_0050f2e4,(undefined2)local_c);
    DAT_0050f2e4 = DAT_0050f2e4 +
                   *(byte *)((uint)*(ushort *)(DAT_00519524 + 0x1b6) +
                             *(int *)(DAT_00519524 + 0x1b0) + (int)*(short *)((int)param_2 + 2)) + 1
    ;
  }
  FUN_0045cdd0((undefined1 *)&local_c);
  FUN_00476f70(DAT_0050f24c,(LPCCH)&local_c,0xc);
  DAT_0050f240 = DAT_0050f240 + 0xc;
  return;
}


