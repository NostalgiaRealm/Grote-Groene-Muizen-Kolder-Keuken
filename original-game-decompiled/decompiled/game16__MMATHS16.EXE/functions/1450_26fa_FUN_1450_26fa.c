
/* ==== FUN_1450_26fa @ 1450:26fa ==== 
 * signature: undefined __stdcall16far FUN_1450_26fa(void)
 * body: 1450:26fa-1450:277e
 */

undefined4 __stdcall16far FUN_1450_26fa(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  long local_12;
  int local_c;
  undefined4 local_a;
  long local_6;
  
  local_a = 0;
  local_6 = FUN_12d0_0856(param_1,param_2,param_3);
  if (local_6 != 0) {
    uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar3 = (int)*param_2 + (int)local_6 * 0x2a;
    puVar1 = (undefined4 *)*(int *)(iVar3 + 6);
    local_c = *(int *)(iVar3 + 8);
    if (local_c != 0 || puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar1 + 0x14);
      lVar5 = (*(code *)*puVar2)(0x12d0,puVar1,local_c,3,&local_12);
      if ((lVar5 == 0) && (local_12 == 2)) {
        local_a = 1;
      }
    }
  }
  return local_a;
}


