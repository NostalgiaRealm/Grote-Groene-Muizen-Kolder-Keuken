
/* ==== FUN_004f2510 @ 004f2510 ==== 
 * signature: undefined __stdcall FUN_004f2510(void)
 * body: 004f2510-004f2546
 */

void FUN_004f2510(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004f24f0(DAT_0051047c,0x44);
  if (puVar1 != (uint *)0x0) {
    FUN_00427d00((byte *)*puVar1,&DAT_00510370);
    FUN_00414330(puVar1);
    return;
  }
  DAT_00510371 = 0;
  DAT_00510370 = 0;
  return;
}


