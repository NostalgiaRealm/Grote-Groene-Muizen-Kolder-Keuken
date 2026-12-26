
/* ==== FUN_00476f50 @ 00476f50 ==== 
 * signature: undefined4 __stdcall FUN_00476f50(short param_1)
 * body: 00476f50-00476f68
 */

undefined4 FUN_00476f50(short param_1)

{
  short sVar1;
  
  sVar1 = (&DAT_00513f70)[param_1];
  if (sVar1 < 1) {
    sVar1 = -1;
  }
  return CONCAT22(param_1 >> 0xf,sVar1);
}


