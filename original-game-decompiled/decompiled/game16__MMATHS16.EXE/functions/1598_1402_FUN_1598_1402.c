
/* ==== FUN_1598_1402 @ 1598:1402 ==== 
 * signature: undefined __cdecl16far FUN_1598_1402(void)
 * body: 1598:1402-1598:144b
 */

void __cdecl16far FUN_1598_1402(void)

{
  undefined4 uVar1;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (DAT_1610_2bd8 != (code *)0x0) {
    local_e = DAT_1610_2bd8;
    local_6 = DAT_1610_2b7c;
    uVar1 = *(undefined4 *)((int)*(undefined4 *)*DAT_1610_2b78 + 0x18);
    local_a = FUN_1600_18aa((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    (*(code *)local_e)();
    FUN_1600_18aa(local_a);
  }
  return;
}


