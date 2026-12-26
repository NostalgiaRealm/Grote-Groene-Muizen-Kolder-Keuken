
/* ==== FUN_1510_0abe @ 1510:0abe ==== 
 * signature: undefined __stdcall16far FUN_1510_0abe(void)
 * body: 1510:0abe-1510:0b15
 */

undefined4 __stdcall16far FUN_1510_0abe(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  long lVar2;
  
  if (*(long *)((int)*param_2 + 0x18) == 0) {
    FUN_1500_64f4();
  }
  else {
    lVar2 = FUN_1060_0b22(0,0,param_1,*(undefined4 *)((int)*param_2 + 0x18));
    uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
    if (lVar2 != 0) {
      return CONCAT22(*(undefined2 *)((int)lVar2 + 6),*(undefined2 *)((int)lVar2 + 4));
    }
  }
  return 0xffffffff;
}


