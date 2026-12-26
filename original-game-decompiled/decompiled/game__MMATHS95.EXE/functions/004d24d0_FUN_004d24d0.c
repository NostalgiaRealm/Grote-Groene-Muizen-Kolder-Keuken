
/* ==== FUN_004d24d0 @ 004d24d0 ==== 
 * signature: undefined4 __stdcall FUN_004d24d0(short param_1, undefined4 * param_2)
 * body: 004d24d0-004d252c
 */

undefined4 FUN_004d24d0(short param_1,undefined4 *param_2)

{
  short sVar1;
  byte local_108 [264];
  
  if (param_1 == -1) {
    sVar1 = 0x5e;
  }
  else if (param_1 == 0) {
    sVar1 = 0x49;
  }
  else if (param_1 == 1) {
    sVar1 = 0xac;
  }
  else {
    sVar1 = 0x49;
  }
  FUN_004de260(DAT_00510888,sVar1,local_108);
  FUN_0041cc80(param_2,local_108);
  return 0;
}


