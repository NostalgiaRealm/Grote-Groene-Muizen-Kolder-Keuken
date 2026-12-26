
/* ==== FUN_12c0_01d8 @ 12c0:01d8 ==== 
 * signature: undefined __cdecl16far FUN_12c0_01d8(void)
 * body: 12c0:01d8-12c0:020a
 */

void __cdecl16far FUN_12c0_01d8(void)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  
  uVar2 = FUN_1130_05c4(0);
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1610_2a04;
  *puVar1 = (int)uVar2;
  ((undefined2 *)puVar1)[1] = (int)((ulong)uVar2 >> 0x10);
  *(undefined2 *)*(undefined4 *)&DAT_1610_2a00 = 0;
  *(undefined4 *)*(undefined4 *)0x2a08 = 0;
  return;
}


