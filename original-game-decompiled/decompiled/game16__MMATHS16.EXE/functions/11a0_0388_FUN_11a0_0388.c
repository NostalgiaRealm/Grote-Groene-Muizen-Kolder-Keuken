
/* ==== FUN_11a0_0388 @ 11a0:0388 ==== 
 * signature: undefined __stdcall16far FUN_11a0_0388(void)
 * body: 11a0:0388-11a0:03cc
 */

int __stdcall16far FUN_11a0_0388(ulong param_1)

{
  undefined2 uVar1;
  long lVar2;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    lVar2 = FUN_1010_0122(param_1);
    uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
    if ((lVar2 == 0) || (*(char *)((int)lVar2 + 0xe) != '\x0e')) {
      return 0;
    }
    param_1._3_1_ = *(byte *)((int)lVar2 + 0x32);
  }
  else {
    param_1._3_1_ = param_1._3_1_ & 0x7f;
  }
  return (int)(char)param_1._3_1_;
}


