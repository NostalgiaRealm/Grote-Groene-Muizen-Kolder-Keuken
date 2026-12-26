
/* ==== FUN_1000_48e0 @ 1000:48e0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_48e0(undefined2 param_1, undefined2 param_2, undefined1 param_3, undefined1 param_4, undefined2 param_5)
 * body: 1000:48e0-1000:4978
 */

undefined2 __stdcall16far
FUN_1000_48e0(undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_1000_5830();
  FUN_1000_5830();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = CREATEBITMAP(unaff_CS,local_c,local_a,param_3,param_4,param_5);
  FUN_1000_0f40();
  return uVar1;
}


