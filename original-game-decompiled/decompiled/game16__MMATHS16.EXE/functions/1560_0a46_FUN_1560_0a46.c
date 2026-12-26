
/* ==== FUN_1560_0a46 @ 1560:0a46 ==== 
 * signature: undefined __stdcall16far FUN_1560_0a46(void)
 * body: 1560:0a46-1560:0a78
 */

void __stdcall16far FUN_1560_0a46(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  undefined2 local_12 [6];
  undefined1 local_6 [2];
  undefined1 local_4 [2];
  
  FUN_1560_0882(param_1,local_6,unaff_SS,local_4,unaff_SS,local_12,unaff_SS,(int)param_3,
                (int)((ulong)param_3 >> 0x10),0,0);
  FUN_12a0_06be((int)param_2,(int)((ulong)param_2 >> 0x10),local_12[0]);
  return;
}


