
/* ==== FUN_0041cc80 @ 0041cc80 ==== 
 * signature: undefined __stdcall FUN_0041cc80(undefined4 * param_1, byte * param_2)
 * body: 0041cc80-0041cc9f
 */

void FUN_0041cc80(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00418c60(param_2);
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return;
}


