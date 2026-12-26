
/* ==== FUN_00443c60 @ 00443c60 ==== 
 * signature: bool __stdcall FUN_00443c60(undefined4 * param_1)
 * body: 00443c60-00443c91
 */

bool FUN_00443c60(undefined4 *param_1)

{
  DAT_00510954 = (undefined4 *)0x0;
  (**(code **)*param_1)(0,0,0xff42,param_1);
  return DAT_00510954 == param_1;
}


