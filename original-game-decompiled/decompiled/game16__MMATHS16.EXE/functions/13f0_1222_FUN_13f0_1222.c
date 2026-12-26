
/* ==== FUN_13f0_1222 @ 13f0:1222 ==== 
 * signature: undefined __stdcall16far FUN_13f0_1222(void)
 * body: 13f0:1222-13f0:124a
 */

undefined2 __stdcall16far FUN_13f0_1222(undefined4 param_1)

{
  undefined2 uVar1;
  long lVar2;
  
  uVar1 = 0;
  lVar2 = FUN_1010_02c0(param_1);
  if (lVar2 != 0) {
    uVar1 = *(undefined2 *)((int)lVar2 + 0x26);
  }
  return uVar1;
}


