
/* ==== FUN_1360_0956 @ 1360:0956 ==== 
 * signature: undefined __stdcall16far FUN_1360_0956(void)
 * body: 1360:0956-1360:09ba
 */

void __stdcall16far FUN_1360_0956(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  FUN_1010_0742(&local_a,unaff_SS,CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 2));
  local_a = local_a >> ((byte)DAT_1610_2954 & 0x1f);
  local_8 = local_8 >> (DAT_1610_2954._2_1_ & 0x1f);
  local_6 = local_6 + DAT_1610_2d3e + -1 >> ((byte)DAT_1610_2954 & 0x1f);
  local_4 = local_4 + DAT_1610_2d3e + -1 >> (DAT_1610_2954._2_1_ & 0x1f);
  FUN_1138_047e(local_4,local_6,local_8,local_a,param_1,param_2);
  return;
}


