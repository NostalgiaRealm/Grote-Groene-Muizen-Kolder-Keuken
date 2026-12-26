
/* ==== FUN_1550_0c0e @ 1550:0c0e ==== 
 * signature: undefined __stdcall16far FUN_1550_0c0e(void)
 * body: 1550:0c0e-1550:0c3f
 */

undefined2 __stdcall16far FUN_1550_0c0e(undefined4 param_1)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1550_0972(param_1);
  if (lVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_1050_2096(10,*(undefined4 *)((int)lVar2 + 0x20));
  return uVar1;
}


