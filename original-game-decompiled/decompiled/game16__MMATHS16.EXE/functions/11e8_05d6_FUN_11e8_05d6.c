
/* ==== FUN_11e8_05d6 @ 11e8:05d6 ==== 
 * signature: undefined __stdcall16far FUN_11e8_05d6(void)
 * body: 11e8:05d6-11e8:064a
 */

undefined2 __stdcall16far FUN_11e8_05d6(undefined2 param_1)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = FUN_1060_0b22(0,0,param_1,*(undefined4 *)0x874c);
  if (lVar2 == 0) {
    lVar2 = FUN_1060_0b22(0,0,param_1,*(undefined4 *)0x8710);
    if (lVar2 == 0) {
      uVar3 = *(undefined4 *)0x86fc;
      uVar1 = FUN_1158_12c8(param_1);
      lVar2 = FUN_1060_0b22(0,0,uVar1,uVar3);
      if (lVar2 != 0) {
        return *(undefined2 *)((int)lVar2 + 4);
      }
    }
  }
  return 0xffff;
}


