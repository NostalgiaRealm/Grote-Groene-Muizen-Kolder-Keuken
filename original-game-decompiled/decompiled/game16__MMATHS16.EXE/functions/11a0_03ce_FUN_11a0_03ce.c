
/* ==== FUN_11a0_03ce @ 11a0:03ce ==== 
 * signature: undefined __stdcall16far FUN_11a0_03ce(void)
 * body: 11a0:03ce-11a0:03e8;11a0:03ea-11a0:0412
 */

undefined1 __stdcall16far FUN_11a0_03ce(ulong param_1)

{
  undefined2 uVar1;
  long lVar2;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    lVar2 = FUN_1010_0122(param_1);
    uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
    if ((lVar2 == 0) || (*(char *)((int)lVar2 + 0xe) != '\x0e')) {
      return 0;
    }
    param_1._2_1_ = *(undefined1 *)((int)lVar2 + 0x31);
  }
  else {
  }
  return param_1._2_1_;
}


