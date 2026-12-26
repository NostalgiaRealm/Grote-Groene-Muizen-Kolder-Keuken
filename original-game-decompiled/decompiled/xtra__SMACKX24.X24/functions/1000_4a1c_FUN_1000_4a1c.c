
/* ==== FUN_1000_4a1c @ 1000:4a1c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4a1c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:4a1c-1000:4a68
 */

undefined4 __stdcall16far
FUN_1000_4a1c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_1000_0f20();
  uVar1 = SETBITMAPBITS(unaff_CS,local_a,local_8,param_3,param_4);
  FUN_1000_0f40();
  return uVar1;
}


