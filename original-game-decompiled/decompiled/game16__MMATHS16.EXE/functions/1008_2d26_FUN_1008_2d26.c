
/* ==== FUN_1008_2d26 @ 1008:2d26 ==== 
 * signature: undefined __cdecl16far FUN_1008_2d26(void)
 * body: 1008:2d26-1008:2d56;1008:2d58-1008:2d98
 */

void __cdecl16far
FUN_1008_2d26(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,undefined2 param_7)

{
  int unaff_BP;
  
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1008_2958(param_1,param_2,param_3,param_4,param_6,param_7);
  }
  else if ((param_5 == 0x66) || (param_5 == 0x46)) {
    FUN_1008_2b2a(param_1,param_2,param_3,param_4,param_6);
  }
  else {
    FUN_1008_2ca6(param_1,param_2,param_3,param_4,param_6,param_7,0x1610,unaff_BP + 1);
  }
  return;
}


