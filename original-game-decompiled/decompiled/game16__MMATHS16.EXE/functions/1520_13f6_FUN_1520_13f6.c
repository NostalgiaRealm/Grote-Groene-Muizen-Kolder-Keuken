
/* ==== FUN_1520_13f6 @ 1520:13f6 ==== 
 * signature: undefined __cdecl16far FUN_1520_13f6(void)
 * body: 1520:13f6-1520:1441
 */

void __cdecl16far FUN_1520_13f6(void)

{
  undefined2 unaff_SS;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_6 = 0;
  FUN_1500_6ede(&local_6,unaff_SS,0x10004);
  if (*(int *)0x8804 == 0) {
    local_e = 4;
    local_a = FUN_1390_044c(local_6);
    local_8 = local_a >> 0xf;
    FUN_1060_14ac(&local_e,unaff_SS);
  }
  return;
}


