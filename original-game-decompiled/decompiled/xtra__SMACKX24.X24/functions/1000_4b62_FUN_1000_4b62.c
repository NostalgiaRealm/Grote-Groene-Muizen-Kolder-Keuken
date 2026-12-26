
/* ==== FUN_1000_4b62 @ 1000:4b62 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4b62(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1000:4b62-1000:4bcb
 */

undefined2 __stdcall16far
FUN_1000_4b62(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_1000_4ab8();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = GETDIBITS(unaff_CS,param_1,param_2,param_3,local_c,local_a,param_6,param_7,param_8);
  FUN_1000_0f40();
  return uVar1;
}


