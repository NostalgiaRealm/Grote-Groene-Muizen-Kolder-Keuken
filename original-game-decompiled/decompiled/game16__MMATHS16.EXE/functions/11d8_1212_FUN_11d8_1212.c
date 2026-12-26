
/* ==== FUN_11d8_1212 @ 11d8:1212 ==== 
 * signature: undefined __cdecl16far FUN_11d8_1212(void)
 * body: 11d8:1212-11d8:1224;11d8:1226-11d8:1228
 */

int __cdecl16far FUN_11d8_1212(void)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)DAT_1608_8846 >> 8);
  if (DAT_1608_8844 == DAT_1608_8846) {
    return CONCAT11(bVar1,1);
  }
  return (uint)bVar1 << 8;
}


