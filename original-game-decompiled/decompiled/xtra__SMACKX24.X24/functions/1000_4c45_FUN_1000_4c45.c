
/* ==== FUN_1000_4c45 @ 1000:4c45 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_4c45(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10)
 * body: 1000:4c45-1000:4c45
 */

undefined2
FUN_1000_4c45(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
             undefined2 param_10)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  if (param_6 == 0 && param_5 == 0) {
    uStack_c = 0;
    uStack_a = 0;
  }
  else {
    FUN_1000_4ab8();
    FUN_1000_5830();
    FUN_1000_0f20();
  }
  uVar1 = CREATEDIBITMAP(unaff_CS,param_2,param_3,param_4,uStack_c,uStack_a,param_7,param_8,param_9,
                         param_10);
  if (uStack_a != 0 || uStack_c != 0) {
    FUN_1000_0f40();
  }
  return uVar1;
}


