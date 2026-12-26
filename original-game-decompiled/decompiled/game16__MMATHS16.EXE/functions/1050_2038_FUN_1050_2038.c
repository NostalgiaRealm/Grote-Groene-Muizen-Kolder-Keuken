
/* ==== FUN_1050_2038 @ 1050:2038 ==== 
 * signature: undefined __stdcall16far FUN_1050_2038(void)
 * body: 1050:2038-1050:2094
 */

void __stdcall16far
FUN_1050_2038(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
             undefined4 param_9,undefined4 param_10)

{
  undefined2 unaff_SS;
  
  *(undefined4 *)&DAT_1610_2980 = param_5;
  *(undefined4 *)&DAT_1610_2984 = param_6;
  *(undefined4 *)&DAT_1610_2988 = param_7;
  *(undefined4 *)&DAT_1610_298c = param_8;
  *(undefined2 *)&DAT_1610_2d44 = 0;
  FUN_1040_081c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


