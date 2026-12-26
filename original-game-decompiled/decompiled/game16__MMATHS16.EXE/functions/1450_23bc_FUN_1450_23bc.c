
/* ==== FUN_1450_23bc @ 1450:23bc ==== 
 * signature: undefined __stdcall16far FUN_1450_23bc(void)
 * body: 1450:23bc-1450:23f7
 */

undefined4 __stdcall16far FUN_1450_23bc(long *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  uVar1 = FUN_1418_0942(param_3);
  *(undefined2 *)param_1 = uVar1;
  local_6 = 0;
  if (*param_1 == 0) {
    local_6 = 2;
    uStack_4 = 0x8004;
  }
  return CONCAT22(uStack_4,local_6);
}


