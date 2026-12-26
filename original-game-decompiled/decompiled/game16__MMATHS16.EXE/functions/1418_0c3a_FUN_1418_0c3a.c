
/* ==== FUN_1418_0c3a @ 1418:0c3a ==== 
 * signature: undefined __stdcall16far FUN_1418_0c3a(void)
 * body: 1418:0c3a-1418:0cb5
 */

undefined2 __stdcall16far FUN_1418_0c3a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uStack_1a;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_6 = *(long *)(iVar1 + 0x14);
  if (local_6 == 0) {
    uStack_1a = (ulong)*(uint *)(iVar1 + 0xe);
    local_6 = ((long)(uStack_1a * *(long *)(iVar1 + 4) + 0x1f) / 0x20) * *(long *)(iVar1 + 8) * 4;
    if (*(int *)(iVar1 + 0x12) != 0 || *(int *)(iVar1 + 0x10) != 0) {
      local_6 = local_6 + local_6 / 2;
    }
  }
  return (undefined2)local_6;
}


