
/* ==== FUN_0047bc8b @ 0047bc8b ==== 
 * signature: undefined __stdcall FUN_0047bc8b(byte * param_1, byte * param_2)
 * body: 0047bc8b-0047bcc4
 */

void FUN_0047bc8b(byte *param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  
  if (DAT_005137b0 != 0) {
    sVar2 = DAT_005137b0 * 3;
    do {
      bVar1 = *param_2;
      if (*param_1 < *param_2) {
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


