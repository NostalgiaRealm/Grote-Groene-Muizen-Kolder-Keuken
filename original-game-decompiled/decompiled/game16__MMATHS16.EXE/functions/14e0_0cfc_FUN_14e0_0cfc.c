
/* ==== FUN_14e0_0cfc @ 14e0:0cfc ==== 
 * signature: undefined __stdcall16far FUN_14e0_0cfc(void)
 * body: 14e0:0cfc-14e0:0d2e
 */

undefined1 __stdcall16far FUN_14e0_0cfc(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_c [9];
  undefined1 local_3;
  
  local_3 = 0;
  cVar1 = FUN_14e0_0c32(local_c,unaff_SS,param_2);
  if (cVar1 != '\0') {
    local_3 = 1;
    FUN_1138_05fe(local_c,unaff_SS,param_1);
  }
  return local_3;
}


