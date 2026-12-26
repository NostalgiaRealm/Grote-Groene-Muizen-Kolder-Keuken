
/* ==== FUN_0047bc19 @ 0047bc19 ==== 
 * signature: undefined __stdcall FUN_0047bc19(byte * param_1, byte * param_2)
 * body: 0047bc19-0047bc52
 */

void FUN_0047bc19(byte *param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  
  if (DAT_005137b0 != 0) {
    sVar2 = DAT_005137b0 * 3;
    do {
      bVar1 = *param_2;
      if (*param_2 < *param_1) {
        bVar1 = *param_1;
      }
      *param_1 = bVar1;
      sVar2 = sVar2 + -1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (sVar2 != 0);
  }
  return;
}


