
/* ==== FUN_0041acf0 @ 0041acf0 ==== 
 * signature: undefined __stdcall FUN_0041acf0(undefined4 * param_1, undefined4 * param_2)
 * body: 0041acf0-0041ad39
 */

void FUN_0041acf0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  uVar1 = FUN_0041ad40(param_1);
  if ((char)uVar1 == '\0') {
    sVar3 = 0x25;
  }
  else {
    iVar2 = FUN_0041ad80(param_1);
    if (iVar2 != 0) {
      *param_2 = 1;
      param_2[1] = iVar2;
      return;
    }
    sVar3 = 3;
  }
  FUN_004ddfe0(sVar3);
  param_2[1] = 0;
  *param_2 = 2;
  return;
}


