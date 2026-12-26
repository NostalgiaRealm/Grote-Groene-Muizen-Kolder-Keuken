
/* ==== FUN_00501797 @ 00501797 ==== 
 * signature: undefined __cdecl FUN_00501797(undefined4 param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 00501797-005017e7
 */

void __cdecl FUN_00501797(undefined4 param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 == 0x65) || (param_3 == 0x45)) {
    FUN_00501480(param_1,param_2,param_4,param_5);
  }
  else if (param_3 == 0x66) {
    FUN_005015d3(param_1,param_2,param_4);
  }
  else {
    FUN_005016ef(param_1,param_2,param_4,param_5);
  }
  return;
}


