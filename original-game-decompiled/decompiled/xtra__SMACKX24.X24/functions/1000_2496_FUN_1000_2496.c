
/* ==== FUN_1000_2496 @ 1000:2496 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2496(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1000:2496-1000:2538
 */

undefined2 __stdcall16far
FUN_1000_2496(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  if (param_6 != 9) {
    local_c = param_3;
    local_a = param_4;
    FUN_1000_2250();
  }
  if (param_6 == 3) {
    local_14 = *param_1;
    uStack_12 = param_1[1];
    uStack_10 = param_1[2];
    uStack_e = param_1[3];
    local_8 = ESCAPE(unaff_CS,&local_14,unaff_SS,0,0,param_5,3);
    *param_1 = local_14;
    param_1[1] = uStack_12;
    param_1[2] = uStack_10;
    param_1[3] = uStack_e;
  }
  else {
    local_8 = ESCAPE(unaff_CS,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  if (param_6 != 9) {
    FUN_1000_22a4();
  }
  return local_8;
}


