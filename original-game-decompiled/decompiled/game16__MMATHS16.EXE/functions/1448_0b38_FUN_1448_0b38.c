
/* ==== FUN_1448_0b38 @ 1448:0b38 ==== 
 * signature: undefined __stdcall16far FUN_1448_0b38(void)
 * body: 1448:0b38-1448:0b82
 */

long __stdcall16far
FUN_1448_0b38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined1 local_3e [56];
  long local_6;
  
  local_6 = FUN_1450_1022(local_3e,unaff_SS,param_5);
  if (local_6 == 0) {
    lVar1 = FUN_1530_1708(param_1,param_2,param_3,param_4);
    local_6 = lVar1;
    FUN_1450_114c(local_3e,unaff_SS);
  }
  return local_6;
}


