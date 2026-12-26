
/* ==== FUN_1000_4bcc @ 1000:4bcc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4bcc(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13)
 * body: 1000:4bcc-1000:4c44
 */

undefined2 __stdcall16far
FUN_1000_4bcc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_1000_4ab8();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = SETDIBITSTODEVICE(unaff_CS,param_1,param_2,param_3,local_c,local_a,param_6,param_7,param_8
                            ,param_9,param_10,param_11,param_12,param_13);
  FUN_1000_0f40();
  return uVar1;
}


