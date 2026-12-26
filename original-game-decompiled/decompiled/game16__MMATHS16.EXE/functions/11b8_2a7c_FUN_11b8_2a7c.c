
/* ==== FUN_11b8_2a7c @ 11b8:2a7c ==== 
 * signature: undefined __stdcall16far FUN_11b8_2a7c(void)
 * body: 11b8:2a7c-11b8:2abb
 */

undefined1 __stdcall16far FUN_11b8_2a7c(int param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  undefined1 local_3;
  
  if (*(int *)(param_2 + 0x16ee) == param_1) {
    local_3 = 1;
  }
  else {
    *(int *)(param_2 + 0x16ee) = param_1;
    cVar1 = FUN_14d8_0bc8(param_2,param_3);
    if (cVar1 == '\0') {
      *(undefined2 *)(param_2 + 0x16ee) = 0;
      local_3 = 0;
    }
  }
  return local_3;
}


