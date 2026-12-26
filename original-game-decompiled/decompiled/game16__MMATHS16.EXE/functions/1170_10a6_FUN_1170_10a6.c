
/* ==== FUN_1170_10a6 @ 1170:10a6 ==== 
 * signature: undefined __stdcall16far FUN_1170_10a6(void)
 * body: 1170:10a6-1170:10c4;1170:10c6-1170:10ed
 */

void __stdcall16far FUN_1170_10a6(int param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  uint uVar1;
  byte *pbVar2;
  
  if (*(byte *)CONCAT22(param_4,param_3) == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = param_3;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*(byte *)CONCAT22(param_4,param_3);
  }
  FUN_1120_0d42(uVar1 + 1,(int)(uVar1 + 1) >> 0xf,param_1,CONCAT22(param_3,param_2),param_4);
  *(undefined1 *)(param_1 + uVar1 + 1) = 0;
  return;
}


