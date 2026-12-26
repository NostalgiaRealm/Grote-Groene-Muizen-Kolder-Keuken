
/* ==== FUN_13c0_0828 @ 13c0:0828 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0828(void)
 * body: 13c0:0828-13c0:08e7
 */

void __stdcall16far FUN_13c0_0828(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_16 [2];
  undefined4 local_e;
  int local_a;
  int local_8;
  ulong local_6;
  
  if (*(char *)((int)*param_1 + 0xb) == '\0') {
    local_6 = 0;
    if (*(char *)((int)*param_1 + 0x50) == '\0') {
      uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar1 = (int)*param_1;
      local_a = *(int *)(iVar1 + 0x1e);
      local_8 = *(int *)(iVar1 + 0x20);
    }
    else {
      uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar1 = (int)*param_1;
      local_a = *(int *)(iVar1 + 0x1a);
      local_8 = *(int *)(iVar1 + 0x1c);
    }
    if (local_8 != 0 || local_a != 0) {
      local_6 = 8;
      local_e = FUN_13c0_0ebe();
    }
    if (*(char *)((int)*param_1 + 0x50) != '\0') {
      local_6 = local_6 | 0x20000;
    }
    if (*(char *)((int)*param_1 + 0x51) != '\0') {
      local_6 = local_6 | 0x10000;
    }
    local_16[0] = 0;
    FUN_13c0_1226(local_16,unaff_SS,local_6,0x806,*(undefined2 *)((int)*param_1 + 0x3a));
  }
  return;
}


