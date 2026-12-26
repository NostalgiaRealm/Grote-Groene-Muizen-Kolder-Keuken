
/* ==== FUN_10c8_02e2 @ 10c8:02e2 ==== 
 * signature: undefined __stdcall16far FUN_10c8_02e2(void)
 * body: 10c8:02e2-10c8:0304;10c8:0306-10c8:0332
 */

char __stdcall16far FUN_10c8_02e2(undefined2 param_1,undefined2 param_2,ulong param_3)

{
  undefined2 uVar1;
  long lVar2;
  
  if (((param_3 & 0x8000) == 0) || ((param_3 & 0x80000000) == 0)) {
    lVar2 = FUN_1010_0122(param_3);
    uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
    if ((lVar2 == 0) || (*(char *)((int)lVar2 + 0xe) != '\x0e')) {
      return '\x01';
    }
    param_3._1_1_ = *(byte *)((int)lVar2 + 0x33);
  }
  return '\x01' - ((param_3._1_1_ & 1) == 0);
}


