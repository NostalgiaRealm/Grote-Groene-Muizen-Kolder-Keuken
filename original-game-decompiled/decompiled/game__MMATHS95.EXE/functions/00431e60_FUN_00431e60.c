
/* ==== FUN_00431e60 @ 00431e60 ==== 
 * signature: undefined8 __stdcall FUN_00431e60(undefined * param_1, undefined4 * param_2)
 * body: 00431e60-00431eb3
 */

undefined8 FUN_00431e60(undefined *param_1,undefined4 *param_2)

{
  undefined *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *param_2;
  local_4 = param_2[1];
  FUN_00401700(&local_c);
  FUN_00401750(param_1);
  FUN_00431db0((short *)&local_8);
  FUN_00431db0((short *)&local_4);
  FUN_00401750(local_c);
  return CONCAT44(local_4,local_8);
}


