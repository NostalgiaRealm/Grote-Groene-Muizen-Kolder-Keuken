
/* ==== FUN_0046f020 @ 0046f020 ==== 
 * signature: undefined __stdcall FUN_0046f020(int param_1, uint param_2)
 * body: 0046f020-0046f0c1
 */

void FUN_0046f020(int param_1,uint param_2)

{
  int iVar1;
  
  if (DAT_005125be == 0) {
    iVar1 = FUN_00451740(param_1);
    FUN_004694d0((uint *)&DAT_00512ade,(char)param_2,(ushort)(param_2 >> 8) & 0x7f,
                 (char)(param_2 >> 0x10),(short)((param_2 & 0x8000) >> 0xf));
    if (((DAT_00512abc != '\0') && (DAT_00512abb == '\0')) &&
       (*(char *)(DAT_00512ac6 + 0x6e) == '\0')) {
      FUN_00433670(0);
      FUN_00469cb0();
      FUN_0044cf00(DAT_00512ac6);
      FUN_004572e0((short *)(DAT_00512ac6 + 0x10));
    }
    if (iVar1 == -1) {
      FUN_0046ea60(param_2);
    }
  }
  return;
}


