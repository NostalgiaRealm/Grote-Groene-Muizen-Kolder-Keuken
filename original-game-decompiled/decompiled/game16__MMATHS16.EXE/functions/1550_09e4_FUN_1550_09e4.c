
/* ==== FUN_1550_09e4 @ 1550:09e4 ==== 
 * signature: undefined __stdcall16far FUN_1550_09e4(void)
 * body: 1550:09e4-1550:0a15
 */

undefined2 __stdcall16far FUN_1550_09e4(undefined4 param_1)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1550_0972(param_1);
  if (lVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_1050_2096(8,*(undefined4 *)((int)lVar2 + 0x20));
  return uVar1;
}


