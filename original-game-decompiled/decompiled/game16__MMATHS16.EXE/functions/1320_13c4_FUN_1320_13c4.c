
/* ==== FUN_1320_13c4 @ 1320:13c4 ==== 
 * signature: undefined __stdcall16far FUN_1320_13c4(void)
 * body: 1320:13c4-1320:13fb
 */

void __stdcall16far FUN_1320_13c4(uint *param_1,undefined2 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_1320_0f26(param_2,*param_3);
  *param_1 = (uint)((byte *)pbVar1)[*pbVar1 + 1];
  return;
}


