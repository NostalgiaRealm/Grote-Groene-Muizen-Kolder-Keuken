
/* ==== FUN_1080_0e96 @ 1080:0e96 ==== 
 * signature: undefined __stdcall16far FUN_1080_0e96(void)
 * body: 1080:0e96-1080:0f1e;1080:0f20-1080:0f2a;1080:0f2c-1080:0f38
 */

undefined2 __stdcall16far
FUN_1080_0e96(int param_1,int param_2,byte *param_3,undefined2 param_4,byte *param_5,
             undefined2 param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2) {
    do {
      if (param_1 <= iVar3) break;
      bVar1 = *(byte *)((uint)*param_5 * 5 + 0x824);
      bVar2 = *(byte *)((uint)*param_3 * 5 + 0x824);
      if (bVar1 < bVar2) {
        return 0xffff;
      }
      if (bVar2 < bVar1) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      param_5 = param_5 + 1;
      param_3 = param_3 + 1;
    } while (iVar3 < param_2);
  }
  if (param_2 < param_1) {
    return 0xffff;
  }
  if (param_1 < param_2) {
    return 1;
  }
  return 0;
}


