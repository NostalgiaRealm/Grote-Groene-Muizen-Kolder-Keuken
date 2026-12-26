
/* ==== FUN_1598_1548 @ 1598:1548 ==== 
 * signature: undefined __stdcall16far FUN_1598_1548(void)
 * body: 1598:1548-1598:15ba
 */

void __stdcall16far FUN_1598_1548(char param_1,int param_2,int param_3)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1010_0546(&local_6,unaff_SS);
  FUN_1010_0592(param_2,param_3);
  if ((param_2 == DAT_1610_2bf4) && (param_3 == DAT_1610_2bf6)) {
    FUN_1380_0686(param_2 + 0x10,param_3);
    FUN_1278_0b6e(param_2,param_3);
    if (param_1 != '\0') {
      FUN_1598_1486(param_2 + 0x10,param_3,DAT_1610_2be8);
    }
    FUN_1278_15bc(param_2,param_3);
  }
  FUN_1010_0592(local_6);
  return;
}


