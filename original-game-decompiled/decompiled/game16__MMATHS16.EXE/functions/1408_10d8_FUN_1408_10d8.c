
/* ==== FUN_1408_10d8 @ 1408:10d8 ==== 
 * signature: undefined __stdcall16far FUN_1408_10d8(void)
 * body: 1408:10d8-1408:1112
 */

undefined2 __stdcall16far FUN_1408_10d8(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1450_3298(*(undefined4 *)((int)param_1 + 10),*(undefined4 *)((int)*param_1 + 0x18));
  uVar1 = (undefined2)lVar2;
  if (lVar2 == -0x7ffbf830) {
    uVar1 = 0x7df;
  }
  return uVar1;
}


