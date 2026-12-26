
/* ==== FUN_004f13b0 @ 004f13b0 ==== 
 * signature: undefined __stdcall FUN_004f13b0(uint param_1)
 * body: 004f13b0-004f1446
 */

void FUN_004f13b0(uint param_1)

{
  uint *puVar1;
  uint local_4;
  
  puVar1 = DAT_005125b4;
  FUN_0042cd10();
  FUN_004694d0(&local_4,(char)param_1,(ushort)(param_1 >> 8) & 0x7f,(char)(param_1 >> 0x10),
               (short)((param_1 & 0x8000) >> 0xf));
  *(uint *)(DAT_005125d4 + 0x654) = local_4;
  DAT_00512670 = 1;
  DAT_0051255a = 1;
  FUN_00402df0();
  DAT_0051255a = 0;
  DAT_00512670 = 0;
  FUN_0042fe10(DAT_005125b4);
  DAT_005125b4 = puVar1;
  DAT_005125d4 = *puVar1;
  return;
}


