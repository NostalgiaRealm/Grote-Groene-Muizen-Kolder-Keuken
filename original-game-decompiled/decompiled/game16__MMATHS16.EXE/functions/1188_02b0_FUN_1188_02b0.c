
/* ==== FUN_1188_02b0 @ 1188:02b0 ==== 
 * signature: undefined __stdcall16far FUN_1188_02b0(void)
 * body: 1188:02b0-1188:02f0;1188:02f2-1188:0336;1188:0338-1188:036a
 */

void __stdcall16far FUN_1188_02b0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 local_9;
  undefined2 local_8;
  
  if ((DAT_1610_0cc8 != (undefined4 *)0x0) && (0 < (int)param_1)) {
    uVar4 = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
    iVar1 = (int)*DAT_1610_0cc8;
    iVar3 = *(int *)(iVar1 + 10);
    if (((int)param_1 >> 0xf <= iVar3) &&
       (((int)param_1 >> 0xf < iVar3 || (param_1 <= *(uint *)(iVar1 + 8))))) {
      local_9 = *(char *)(param_1 * 0x166 + (int)*DAT_1610_0cc8 + 0x12);
      goto LAB_1188_02f6;
    }
  }
  local_9 = '\x01';
LAB_1188_02f6:
  if ((param_2 != (undefined4 *)0x0) && (local_8 = 0, 0 < *(long *)((int)*param_2 + 8))) {
    iVar3 = 0;
    do {
      uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
      puVar2 = (uint *)((int)*param_2 + iVar3 + 0x14);
      if (*puVar2 == param_1) {
        if (local_9 == '\0') {
          iVar1 = FUN_1238_08a0(0,param_1,DAT_1610_29f0);
          *puVar2 = -iVar1;
        }
        else {
          *puVar2 = 0;
        }
      }
      iVar3 = iVar3 + 6;
      local_8 = local_8 + 1;
    } while ((long)local_8 < *(long *)((int)*param_2 + 8));
  }
  return;
}


