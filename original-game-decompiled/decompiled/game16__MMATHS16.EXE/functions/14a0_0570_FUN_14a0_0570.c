
/* ==== FUN_14a0_0570 @ 14a0:0570 ==== 
 * signature: undefined __stdcall16far FUN_14a0_0570(void)
 * body: 14a0:0570-14a0:05a8
 */

undefined4 __stdcall16far FUN_14a0_0570(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_14c0_0658((undefined2 *)&DAT_1610_2848,0x1610);
  uVar1 = FUN_14c0_0546(*(int *)((int)*(undefined4 *)*param_1 + 8) + 1);
  DAT_1610_284a = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1610_2848 = (undefined2)uVar1;
  FUN_14c0_066a(uVar1);
  return CONCAT22(DAT_1610_284a,DAT_1610_2848);
}


