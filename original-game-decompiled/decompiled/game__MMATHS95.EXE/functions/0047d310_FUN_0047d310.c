
/* ==== FUN_0047d310 @ 0047d310 ==== 
 * signature: int __stdcall FUN_0047d310(byte * param_1, byte * param_2, short param_3)
 * body: 0047d310-0047d35f
 */

int FUN_0047d310(byte *param_1,byte *param_2,short param_3)

{
  byte *pbVar1;
  byte bVar2;
  
  pbVar1 = param_2;
  if (0 < param_3) {
    do {
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      if (((DAT_005186d0 != 0) && (DAT_0051bbd8 == 0)) && ((bVar2 & 0x80) != 0)) {
        bVar2 = (&DAT_005169e8)[bVar2 & 0xffffff7f];
      }
      *pbVar1 = bVar2;
      pbVar1 = pbVar1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return (int)pbVar1 - (int)param_2;
}


