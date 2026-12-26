
/* ==== FUN_1450_28a2 @ 1450:28a2 ==== 
 * signature: undefined __stdcall16far FUN_1450_28a2(void)
 * body: 1450:28a2-1450:298d
 */

/* WARNING: Removing unreachable block (ram,0x145028d6) */

long __stdcall16far
FUN_1450_28a2(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 local_12;
  uint local_c;
  long local_a;
  undefined4 local_6;
  
  local_a = -0x7ffbf82d;
  local_12 = 0;
  local_6 = FUN_12d0_0856(param_3,param_4,param_5);
  if (0 < local_6) {
    uVar5 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar4 = (int)*param_4 + (int)local_6 * 0x2a;
    puVar1 = (undefined4 *)*(uint *)(iVar4 + 6);
    local_c = *(uint *)(iVar4 + 8);
    uVar3 = local_c | (uint)puVar1;
    if (uVar3 != 0) {
      uVar5 = FUN_12d0_0d0a();
      puVar6 = (undefined4 *)FUN_15b8_136e(uVar5,uVar3);
      local_6._2_2_ = (undefined2)((ulong)puVar6 >> 0x10);
      if (puVar6 != (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*puVar6 + 0x24);
        local_a = (*(code *)*puVar2)(0x15b8,puVar6,puVar1,local_c,0,&local_12);
        if (local_a == 0) {
          puVar2 = (undefined2 *)((int)*puVar1 + 0x14);
          lVar7 = (*(code *)*puVar2)(0x15b8,puVar1,local_c,8,param_1,4,0x44cf,0x1608);
          if (lVar7 != 0) {
            *param_1 = 0;
          }
          *param_2 = local_12;
        }
        puVar2 = (undefined2 *)((int)*(undefined4 *)puVar6 + 8);
        (*(code *)*puVar2)();
      }
    }
  }
  return local_a;
}


