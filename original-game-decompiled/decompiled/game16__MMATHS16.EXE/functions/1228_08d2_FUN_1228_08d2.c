
/* ==== FUN_1228_08d2 @ 1228:08d2 ==== 
 * signature: undefined __stdcall16far FUN_1228_08d2(void)
 * body: 1228:08d2-1228:08e2;1228:08e4-1228:0900
 */

void __stdcall16far FUN_1228_08d2(byte *param_1,undefined2 param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = (uint)*param_3;
  pbVar2 = (byte *)param_3;
  while (-1 < (int)uVar1) {
    *param_1 = *pbVar2;
    uVar1 = uVar1 - 1;
    param_1 = param_1 + 1;
    pbVar2 = pbVar2 + 1;
  }
  return;
}


