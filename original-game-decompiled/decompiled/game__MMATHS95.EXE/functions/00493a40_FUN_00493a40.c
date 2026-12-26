
/* ==== FUN_00493a40 @ 00493a40 ==== 
 * signature: undefined4 __stdcall FUN_00493a40(short param_1)
 * body: 00493a40-00493a6a
 */

undefined4 FUN_00493a40(short param_1)

{
  undefined4 extraout_EAX;
  
  if ((-1 < param_1) && (param_1 < 5)) {
    return (&DAT_00514290)[param_1];
  }
  FUN_0041b880(0x43555253,param_1);
  return extraout_EAX;
}


