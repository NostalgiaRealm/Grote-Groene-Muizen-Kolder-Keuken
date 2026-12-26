
/* ==== FUN_1510_02fa @ 1510:02fa ==== 
 * signature: undefined __stdcall16far FUN_1510_02fa(void)
 * body: 1510:02fa-1510:035d
 */

long __stdcall16far FUN_1510_02fa(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 in_stack_0000000a;
  undefined4 in_stack_0000000e;
  undefined4 local_12 [2];
  long local_a;
  undefined4 local_6;
  
  local_6 = in_stack_0000000a;
  uVar1 = FUN_12d0_0d0a();
  local_12[0] = 0;
  local_a = FUN_1600_5e76(local_12,unaff_SS,local_6,in_stack_0000000e,uVar1,in_DX);
  if (local_a == 0) {
    lVar2 = FUN_1510_1cfc();
    if (lVar2 == 0) {
      local_a = 1;
    }
  }
  return local_a;
}


