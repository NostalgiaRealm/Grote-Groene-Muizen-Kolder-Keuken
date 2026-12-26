
/* ==== FUN_1568_01c0 @ 1568:01c0 ==== 
 * signature: undefined __stdcall16far FUN_1568_01c0(void)
 * body: 1568:01c0-1568:0249
 */

void __stdcall16far FUN_1568_01c0(char param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  
  if ((*(byte *)(param_2 + 0x16f8) & 4) != 0) {
    FUN_1568_006a(param_2,param_3);
    *(byte *)(param_2 + 0x16f8) = *(byte *)(param_2 + 0x16f8) & 0xfb;
  }
  cVar1 = FUN_1030_0370(param_2,param_3);
  if (cVar1 == '\0') {
    FUN_1030_03a6(2,param_2,param_3);
    FUN_1430_090c(param_2,param_3);
  }
  if (param_1 == '\0') {
    FUN_1430_0b28(param_2,param_3);
  }
  else {
    FUN_1430_0c48();
  }
  if (cVar1 == '\0') {
    FUN_1078_0000(*(int *)(param_2 + 0x16f4) + -1,param_2,param_3);
  }
  *(byte *)(param_2 + 0x16f8) = *(byte *)(param_2 + 0x16f8) | 0x10;
  return;
}


