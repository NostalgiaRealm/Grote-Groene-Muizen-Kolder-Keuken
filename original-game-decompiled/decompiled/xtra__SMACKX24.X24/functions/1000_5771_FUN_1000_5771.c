
/* ==== FUN_1000_5771 @ 1000:5771 ==== 
 * signature: undefined FUN_1000_5771(void)
 * body: 1000:5771-1000:5777
 */

ulong FUN_1000_5771(void)

{
  uint in_AX;
  int in_DX;
  
  if (in_DX == 0) {
    return 0;
  }
  if (in_DX != 0) {
    FUN_1000_59a1();
    FUN_1000_5984();
    return CONCAT22(in_DX,0xffff);
  }
  return (ulong)in_AX;
}


