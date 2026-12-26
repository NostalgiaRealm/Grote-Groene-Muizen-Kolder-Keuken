
/* ==== FUN_1438_1012 @ 1438:1012 ==== 
 * signature: undefined __stdcall16far FUN_1438_1012(void)
 * body: 1438:1012-1438:103e;1438:1040-1438:104a
 */

undefined2 __stdcall16far FUN_1438_1012(uint param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = 0;
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (param_1 < *(uint *)((int)DAT_1610_2a68 + 4)) {
    if (*(long *)(param_1 * 0xee + (int)DAT_1610_2a68 + 0xc) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


