
/* ==== FUN_1280_0250 @ 1280:0250 ==== 
 * signature: undefined __stdcall16far FUN_1280_0250(void)
 * body: 1280:0250-1280:0286;1280:0288-1280:02b9
 */

void __stdcall16far FUN_1280_0250(char param_1,undefined4 *param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  
  if (*(char *)((int)*param_2 + 0x47) == '\0') {
    return;
  }
  cVar1 = FUN_1190_0000();
  if (cVar1 == '\0') {
    return;
  }
  if (param_1 == '\0') {
    cVar1 = FUN_1280_0d56(param_2,param_3);
    if (cVar1 == '\0') goto LAB_1280_02a7;
    uVar2 = 0x13;
  }
  else {
    uVar2 = 0x12;
  }
  FUN_1070_0322(DAT_1610_29f8,uVar2,0x340000);
LAB_1280_02a7:
  FUN_1190_00f2();
  return;
}


