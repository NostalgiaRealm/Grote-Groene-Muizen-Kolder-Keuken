
/* ==== FUN_1568_07e8 @ 1568:07e8 ==== 
 * signature: undefined __stdcall16far FUN_1568_07e8(void)
 * body: 1568:07e8-1568:07fc;1568:07fe-1568:080b
 */

undefined1 __stdcall16far FUN_1568_07e8(undefined1 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (*(char *)((int)DAT_1610_29f8 + 0x16fb) == '\0') {
    return 0;
  }
  *(undefined1 *)((int)DAT_1610_29f8 + 0x65d) = param_1;
  return 1;
}


