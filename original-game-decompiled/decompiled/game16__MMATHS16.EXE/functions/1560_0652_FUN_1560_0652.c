
/* ==== FUN_1560_0652 @ 1560:0652 ==== 
 * signature: undefined __stdcall16far FUN_1560_0652(void)
 * body: 1560:0652-1560:06a2;1560:06a4-1560:06ae
 */

undefined2 __stdcall16far FUN_1560_0652(undefined4 *param_1,undefined2 param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  FUN_13d0_0052(*param_1);
  lVar1 = FUN_1010_02c0(*param_1);
  if (lVar1 != 0) {
    uVar2 = FUN_13a8_0000(0xf0002,*(undefined4 *)((int)lVar1 + 0x20));
    if ((int)((ulong)uVar2 >> 0x10) == 0) {
      if ((int)uVar2 == 0) {
        return 0x23b;
      }
      if ((int)uVar2 == 1) {
        return 0x23a;
      }
    }
  }
  return 0;
}


