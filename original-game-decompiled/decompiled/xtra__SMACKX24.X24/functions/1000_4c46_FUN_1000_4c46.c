
/* ==== FUN_1000_4c46 @ 1000:4c46 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4c46(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1000:4c46-1000:4cd3
 */

undefined2 __stdcall16far
FUN_1000_4c46(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  if (param_5 == 0 && param_4 == 0) {
    local_c = 0;
    local_a = 0;
  }
  else {
    FUN_1000_4ab8();
    FUN_1000_5830();
    FUN_1000_0f20();
  }
  uVar1 = CREATEDIBITMAP(unaff_CS,param_1,param_2,param_3,local_c,local_a,param_6,param_7,param_8,
                         param_9);
  if (local_a != 0 || local_c != 0) {
    FUN_1000_0f40();
  }
  return uVar1;
}


