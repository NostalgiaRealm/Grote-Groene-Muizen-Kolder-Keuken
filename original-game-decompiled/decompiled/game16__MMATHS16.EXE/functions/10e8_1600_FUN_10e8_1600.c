
/* ==== FUN_10e8_1600 @ 10e8:1600 ==== 
 * signature: undefined __stdcall16far FUN_10e8_1600(void)
 * body: 10e8:1600-10e8:1653
 */

void __stdcall16far FUN_10e8_1600(byte *param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  cVar1 = FUN_1240_0018(&local_a,unaff_SS,param_2);
  if (cVar1 != '\0') {
    if ((1 << (*param_1 & 0x1f) & 0x262U) != 0) {
      FUN_1058_0a96(*(undefined4 *)param_1,*(undefined4 *)((byte *)param_1 + 4));
      param_1[0] = 2;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    FUN_10e8_1690(param_1,local_a,local_6);
  }
  return;
}


