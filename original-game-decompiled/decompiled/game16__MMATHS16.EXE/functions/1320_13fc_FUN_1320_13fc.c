
/* ==== FUN_1320_13fc @ 1320:13fc ==== 
 * signature: undefined __stdcall16far FUN_1320_13fc(void)
 * body: 1320:13fc-1320:1435
 */

void __stdcall16far FUN_1320_13fc(uint *param_1,undefined2 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_1320_0f26(param_2,*param_3);
  *param_1 = (uint)((byte *)pbVar1)[*pbVar1 + 2];
  return;
}


