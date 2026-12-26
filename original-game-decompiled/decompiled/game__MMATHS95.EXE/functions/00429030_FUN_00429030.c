
/* ==== FUN_00429030 @ 00429030 ==== 
 * signature: undefined __stdcall FUN_00429030(uint param_1, byte param_2)
 * body: 00429030-0042906b
 */

void FUN_00429030(uint param_1,byte param_2)

{
  DAT_0051bc2c = 0;
  if ((param_2 & 2) != 0) {
    FUN_0040a430(DAT_00510278,param_1,1);
    return;
  }
  FUN_0040a430(DAT_00510278,param_1,0);
  return;
}


