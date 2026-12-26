
/* ==== FUN_11d0_137a @ 11d0:137a ==== 
 * signature: undefined __stdcall16far FUN_11d0_137a(void)
 * body: 11d0:137a-11d0:13c0
 */

void __stdcall16far
FUN_11d0_137a(ulong param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_3;
  
  local_3 = 0;
  FUN_11d0_1618(param_1,param_2,param_3,param_4);
  cVar1 = FUN_11d0_12bc();
  if (cVar1 != '\0') {
    if ((param_1 & 1) != 0) {
      FUN_11d0_1618(1,&local_3,unaff_SS,param_3,param_4);
    }
    FUN_11d0_12bc();
  }
  return;
}


