
/* ==== FUN_00463800 @ 00463800 ==== 
 * signature: undefined __stdcall FUN_00463800(void)
 * body: 00463800-00463816
 */

void FUN_00463800(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = (uint)uVar1;
    uVar1 = uVar1 + 1;
    (&DAT_00512ff0)[uVar2] = 0;
  } while (uVar1 < 0x40);
  return;
}


