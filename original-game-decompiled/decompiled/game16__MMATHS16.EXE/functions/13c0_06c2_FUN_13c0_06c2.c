
/* ==== FUN_13c0_06c2 @ 13c0:06c2 ==== 
 * signature: undefined __stdcall16far FUN_13c0_06c2(void)
 * body: 13c0:06c2-13c0:0772;13c0:0774-13c0:0826
 */

void __stdcall16far FUN_13c0_06c2(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  sqword sVar2;
  uint uVar3;
  int iVar4;
  int in_DX;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  uint local_22;
  int iStack_20;
  undefined4 local_1a;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  long local_a;
  ulong local_6;
  
  if (*(char *)((int)*param_1 + 0xb) == '\0') {
    iVar4 = FUN_13c0_0bc8(param_1,param_2);
    if (in_DX != 0 || iVar4 != 0) {
      local_6 = 0;
      if (*(char *)((int)*param_1 + 0x50) == '\0') {
        uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar4 = (int)*param_1;
        local_a = *(long *)(iVar4 + 0x1a);
        uVar6 = *(undefined2 *)(iVar4 + 0x1e);
        uVar7 = *(undefined2 *)(iVar4 + 0x20);
      }
      else {
        uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar4 = (int)*param_1;
        local_a = *(long *)(iVar4 + 0x1e);
        uVar6 = *(undefined2 *)(iVar4 + 0x1a);
        uVar7 = *(undefined2 *)(iVar4 + 0x1c);
      }
      local_e = CONCAT22(uVar7,uVar6);
      if (local_a != 0) {
        local_6 = 4;
        local_16 = FUN_13c0_0ebe((int)local_a,(int)((ulong)local_a >> 0x10),
                                 *(undefined2 *)((int)*param_1 + 0x3a));
        local_14 = uVar7;
      }
      if (local_e != 0) {
        local_6 = local_6 | 8;
        local_12 = FUN_13c0_0ebe((int)local_e,(int)((ulong)local_e >> 0x10),
                                 *(undefined2 *)((int)*param_1 + 0x3a));
        local_10 = uVar7;
      }
      if (*(char *)((int)*param_1 + 0x50) != '\0') {
        local_6 = local_6 | 0x20000;
      }
      if (*(char *)((int)*param_1 + 0x51) != '\0') {
        local_6 = local_6 | 0x10000;
      }
      local_1a = 0;
      FUN_13c0_1226(&local_1a,unaff_SS,(int)local_6,(int)(local_6 >> 0x10),0x806,
                    *(undefined2 *)((int)*param_1 + 0x3a));
    }
  }
  else if (*(long *)((int)*param_1 + 0xe) != 0) {
    uVar1 = *(undefined4 *)((int)*param_1 + 0x1a);
    FUN_13c0_0698((int)uVar1,(int)((ulong)uVar1 >> 0x10),param_1,param_2);
    uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar5 = (int)*param_1;
    sVar2 = 1000000 / (sqword)*(long *)(iVar5 + 0xe);
    iVar4 = (int)(1000000 % (sqword)*(long *)(iVar5 + 0xe));
    uVar3 = TIMEGETTIME();
    local_22 = (uint)sVar2;
    iStack_20 = (int)((qword)sVar2 >> 0x10);
    *(int *)(iVar5 + 0x40) = uVar3 + local_22;
    *(int *)(iVar5 + 0x42) = iVar4 + iStack_20 + (uint)CARRY2(uVar3,local_22);
    return;
  }
  return;
}


