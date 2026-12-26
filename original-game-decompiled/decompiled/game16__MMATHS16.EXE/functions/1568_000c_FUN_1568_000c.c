
/* ==== FUN_1568_000c @ 1568:000c ==== 
 * signature: undefined __stdcall16far FUN_1568_000c(void)
 * body: 1568:000c-1568:0069
 */

void __stdcall16far FUN_1568_000c(int param_1,undefined2 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1030_0370(param_1,param_2);
  if ((cVar1 == '\0') || (*(char *)(param_1 + 0x16fb) != '\0')) {
    FUN_1078_0000(*(undefined2 *)(param_1 + 0x16f4),param_1,param_2);
  }
  else {
    FUN_1068_0158(param_1 + 0xc78,param_2);
  }
  FUN_1430_0db0(param_1,param_2);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
  *(byte *)(param_1 + 0x16f8) = *(byte *)(param_1 + 0x16f8) | 4;
  return;
}


