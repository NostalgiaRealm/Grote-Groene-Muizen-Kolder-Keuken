
/* ==== FUN_10f8_21c2 @ 10f8:21c2 ==== 
 * signature: undefined __cdecl16far FUN_10f8_21c2(void)
 * body: 10f8:21c2-10f8:21d7
 */

void __cdecl16far FUN_10f8_21c2(void)

{
  ulong uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = GETDOUBLECLICKTIME();
  uVar1 = (ulong)DAT_1610_2b5c >> 0x10;
  puVar3 = (uint *)DAT_1610_2b5c;
  *DAT_1610_2b5c = uVar2 >> 4;
  puVar3[1] = 0;
  return;
}


