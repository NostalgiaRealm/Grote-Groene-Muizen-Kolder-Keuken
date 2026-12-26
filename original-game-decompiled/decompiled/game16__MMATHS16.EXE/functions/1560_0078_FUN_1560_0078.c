
/* ==== FUN_1560_0078 @ 1560:0078 ==== 
 * signature: undefined __stdcall16far FUN_1560_0078(void)
 * body: 1560:0078-1560:00b0;1560:00b2-1560:00b6;1560:00b8-1560:00c1
 */

undefined2 __stdcall16far FUN_1560_0078(undefined4 *param_1)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_1);
  if (lVar2 != 0) {
    uVar1 = *(uint *)((int)lVar2 + 0x18);
    if (uVar1 == 7) {
      return 0x235;
    }
    if (uVar1 < 8) {
      if ((char)uVar1 == '\x01') {
        return 0x234;
      }
      if ((char)uVar1 == '\x03') {
        return 0x45;
      }
    }
  }
  return 0;
}


