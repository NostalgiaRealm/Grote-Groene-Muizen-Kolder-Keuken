
/* ==== FUN_13a0_0d6a @ 13a0:0d6a ==== 
 * signature: undefined __stdcall16far FUN_13a0_0d6a(void)
 * body: 13a0:0d6a-13a0:0dc6;13a0:0dc8-13a0:0de7
 */

undefined2 __stdcall16far FUN_13a0_0d6a(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined1 local_3;
  
  local_3 = 0;
  uVar2 = (ulong)(param_3 | (uint)param_2);
  if ((param_3 | (uint)param_2) != 0) {
    *param_1 = *param_2;
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined2 *)param_1;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(param_2 + 8);
    if (*(long *)(param_2 + 2) == 0) {
      uVar1 = FUN_1450_167a((undefined2 *)CONCAT22(uVar4,puVar3 + 1),param_2 + 4,param_3);
    }
    else {
      uVar1 = FUN_14f0_0530(*(undefined4 *)(param_2 + 2));
      uVar2 = (ulong)uVar1;
      if (uVar1 == 0xff38) goto LAB_13a0_0ddf;
      puVar3[1] = 0xffff;
      uVar1 = uVar1 + 1;
      puVar3[2] = uVar1;
    }
    uVar2 = (ulong)uVar1;
    local_3 = 1;
  }
LAB_13a0_0ddf:
  return (int)CONCAT31((int3)(uVar2 >> 8),local_3);
}


