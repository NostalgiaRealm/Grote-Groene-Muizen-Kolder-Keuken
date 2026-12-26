
/* ==== FUN_1450_37be @ 1450:37be ==== 
 * signature: undefined __stdcall16far FUN_1450_37be(void)
 * body: 1450:37be-1450:37e3
 */

void __stdcall16far FUN_1450_37be(void)

{
  undefined2 *puVar1;
  
  if (DAT_1610_0b32 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*DAT_1610_0b32 + 0xc);
    (*(code *)*puVar1)();
  }
  return;
}


