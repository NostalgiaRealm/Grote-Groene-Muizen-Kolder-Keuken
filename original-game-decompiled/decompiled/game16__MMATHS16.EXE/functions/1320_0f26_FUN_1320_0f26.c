
/* ==== FUN_1320_0f26 @ 1320:0f26 ==== 
 * signature: undefined __stdcall16far FUN_1320_0f26(void)
 * body: 1320:0f26-1320:0f7c
 */

byte * __stdcall16far FUN_1320_0f26(int param_1,int param_2,undefined2 param_3)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = (byte *)((uint)*(byte *)(param_2 + 0xe) + param_2 + 0xf);
  if (param_1 != 0) {
    param_1 = param_1 + -1;
  }
  if (*pbVar1 != 0) {
    iVar2 = 0;
    do {
      if (iVar2 == param_1) break;
      iVar2 = iVar2 + 1;
      pbVar1 = pbVar1 + *pbVar1 + 5;
    } while (*pbVar1 != 0);
  }
  return (byte *)CONCAT22(param_3,pbVar1);
}


