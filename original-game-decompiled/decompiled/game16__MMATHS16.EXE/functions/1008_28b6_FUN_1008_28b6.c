
/* ==== FUN_1008_28b6 @ 1008:28b6 ==== 
 * signature: undefined __cdecl16far FUN_1008_28b6(void)
 * body: 1008:28b6-1008:28e6;1008:28e8-1008:2922
 */

void __cdecl16far
FUN_1008_28b6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,undefined2 param_7)

{
  int unaff_BP;
  
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1008_2472(param_1,param_2,param_3,param_4,param_6,param_7);
  }
  else if (param_5 == 0x66) {
    FUN_1008_263e(param_1,param_2,param_3,param_4,param_6);
  }
  else {
    FUN_1008_27d6(param_1,param_2,param_3,param_4,param_6,param_7,0x1610,unaff_BP + 1);
  }
  return;
}


