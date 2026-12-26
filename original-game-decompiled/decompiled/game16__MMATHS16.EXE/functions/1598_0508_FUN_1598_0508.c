
/* ==== FUN_1598_0508 @ 1598:0508 ==== 
 * signature: undefined __stdcall16far FUN_1598_0508(void)
 * body: 1598:0508-1598:0596
 */

void __stdcall16far FUN_1598_0508(uint param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined2 local_4;
  
  puVar1 = (undefined4 *)DAT_1610_2a20;
  local_4 = DAT_1610_2a20._2_2_;
  FUN_1198_007a();
  FUN_12d8_27aa((param_1 & 0x8000) != 0,param_2,param_1 >> 8 & 0x7f,param_1 & 0xff,&local_a,unaff_SS
               );
  *(undefined4 *)((int)DAT_1610_29f8 + 0x654) = local_a;
  DAT_1610_2e05 = 1;
  DAT_1610_2e27 = 1;
  FUN_1018_0d46();
  DAT_1610_2e27 = 0;
  DAT_1610_2e05 = 0;
  FUN_11a8_1032(DAT_1610_2a20);
  DAT_1610_2a20 = (undefined4 *)CONCAT22(local_4,puVar1);
  DAT_1610_29f8 = *puVar1;
  return;
}


