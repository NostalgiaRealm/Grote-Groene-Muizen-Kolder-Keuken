
/* ==== FUN_1598_139c @ 1598:139c ==== 
 * signature: undefined __stdcall16far FUN_1598_139c(void)
 * body: 1598:139c-1598:1401
 */

void __stdcall16far FUN_1598_139c(void)

{
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (DAT_1610_2ae8 != (code *)0x0) {
    local_e = DAT_1610_2ae8;
    local_6 = DAT_1610_2b7c;
    local_a = FUN_1600_18aa(*(undefined4 *)((int)*(undefined4 *)*DAT_1610_2b78 + 0x18));
    (*(code *)local_e)();
    FUN_1600_18aa(local_a);
  }
  return;
}


