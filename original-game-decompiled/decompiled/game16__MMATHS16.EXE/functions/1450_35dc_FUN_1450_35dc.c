
/* ==== FUN_1450_35dc @ 1450:35dc ==== 
 * signature: undefined __stdcall16far FUN_1450_35dc(void)
 * body: 1450:35dc-1450:3655
 */

undefined4 __stdcall16far FUN_1450_35dc(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 *local_e;
  undefined2 local_8;
  int local_4;
  
  local_e = (undefined4 *)0x0;
  uVar2 = 0;
  local_8 = 0;
  local_4 = param_3;
  if ((param_2 == (undefined4 *)0x0) && (param_3 == 0)) {
    uVar2 = 0x7d3;
    local_8 = 0x8004;
  }
  else {
    FUN_1450_2d4e(&local_e,unaff_SS,param_1);
    if (local_e != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*param_2 + 0x18);
      uVar3 = (*(code *)*puVar1)();
      local_8 = (undefined2)((ulong)uVar3 >> 0x10);
      uVar2 = (undefined2)uVar3;
      puVar1 = (undefined2 *)((int)*local_e + 8);
      (*(code *)*puVar1)();
    }
  }
  return CONCAT22(local_8,uVar2);
}


