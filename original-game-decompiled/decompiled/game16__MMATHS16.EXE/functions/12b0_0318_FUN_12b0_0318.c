
/* ==== FUN_12b0_0318 @ 12b0:0318 ==== 
 * signature: undefined __cdecl16far FUN_12b0_0318(void)
 * body: 12b0:0318-12b0:0335
 */

void __cdecl16far FUN_12b0_0318(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x6452;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 0xe);
  } while (puVar1 < (undefined4 *)0x6612);
  return;
}


