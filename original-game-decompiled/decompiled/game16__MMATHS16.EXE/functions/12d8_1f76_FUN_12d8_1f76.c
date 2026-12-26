
/* ==== FUN_12d8_1f76 @ 12d8:1f76 ==== 
 * signature: undefined __stdcall16far FUN_12d8_1f76(void)
 * body: 12d8:1f76-12d8:1fd8;12d8:1fda-12d8:202a
 */

void __stdcall16far FUN_12d8_1f76(undefined4 param_1,byte *param_2,undefined2 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar1 = FUN_12d8_1f52(3,param_1);
  bVar2 = FUN_12d8_1f52(2,param_1);
  bVar3 = FUN_12d8_1f52(1,param_1);
  bVar4 = FUN_12d8_1f52(0,param_1);
  if (bVar1 == 0x30) {
    *param_2 = 3;
    param_2[1] = bVar2;
    param_2[2] = 0x2e;
    param_2[3] = bVar3;
  }
  else {
    *param_2 = 4;
    param_2[1] = bVar1;
    param_2[2] = bVar2;
    param_2[3] = 0x2e;
    param_2[4] = bVar3;
  }
  if (bVar4 != 0x30) {
    *param_2 = *param_2 + 1;
    param_2[*param_2] = 0x2e;
    *param_2 = *param_2 + 1;
    param_2[*param_2] = bVar4;
  }
  return;
}


