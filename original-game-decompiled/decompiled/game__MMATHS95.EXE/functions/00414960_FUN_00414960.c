
/* ==== FUN_00414960 @ 00414960 ==== 
 * signature: undefined4 __stdcall FUN_00414960(void)
 * body: 00414960-00414981
 */

undefined4 FUN_00414960(void)

{
  DWORD DVar1;
  
  DVar1 = GetVersion();
  if (3 < (byte)DVar1) {
    return 1;
  }
  if (((byte)DVar1 == 3) && (0x5e < (byte)(DVar1 >> 8))) {
    return 1;
  }
  return 0;
}


