
/* ==== FUN_13c0_1226 @ 13c0:1226 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1226(void)
 * body: 13c0:1226-13c0:127d
 */

undefined2 __stdcall16far FUN_13c0_1226(void)

{
  long lVar1;
  int in_stack_0000000c;
  undefined2 local_6;
  
  local_6 = 1;
  if (DAT_1610_27b0 != 0) {
    if ((in_stack_0000000c != 0x803) && (in_stack_0000000c != 0x804)) {
      lVar1 = (*DAT_1610_27b2)();
      if (lVar1 != 0) {
        return (int)lVar1;
      }
    }
    local_6 = (*DAT_1610_27b2)();
  }
  return local_6;
}


