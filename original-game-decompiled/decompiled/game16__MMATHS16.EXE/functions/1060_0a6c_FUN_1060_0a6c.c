
/* ==== FUN_1060_0a6c @ 1060:0a6c ==== 
 * signature: undefined __stdcall16far FUN_1060_0a6c(void)
 * body: 1060:0a6c-1060:0aab
 */

undefined1 __stdcall16far FUN_1060_0a6c(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  
  uVar1 = *(undefined2 *)0x8800;
  uVar2 = FUN_1060_076e(param_1,param_2);
  if (*(int *)0x8804 == 0) {
    FUN_1060_0e76();
  }
  *(undefined2 *)0x8800 = uVar1;
  return uVar2;
}


