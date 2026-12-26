
/* ==== FUN_1348_0088 @ 1348:0088 ==== 
 * signature: undefined __stdcall16far FUN_1348_0088(void)
 * body: 1348:0088-1348:0124
 */

void __stdcall16far
FUN_1348_0088(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
             undefined4 param_9,undefined4 param_10)

{
  undefined2 unaff_SS;
  
  if (((param_1 != (undefined4 *)0x0) && (*(int *)((int)*param_1 + 10) != *(int *)&DAT_1610_080e))
     && (param_4._2_2_ == 0)) {
    FUN_1270_0148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    return;
  }
  FUN_11f0_090a(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


