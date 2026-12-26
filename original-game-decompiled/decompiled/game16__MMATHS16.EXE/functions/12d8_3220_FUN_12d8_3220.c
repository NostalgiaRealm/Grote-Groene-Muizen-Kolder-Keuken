
/* ==== FUN_12d8_3220 @ 12d8:3220 ==== 
 * signature: undefined __stdcall16far FUN_12d8_3220(void)
 * body: 12d8:3220-12d8:327b
 */

void __stdcall16far FUN_12d8_3220(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  byte local_3;
  
  local_3 = *(byte *)0x7548 & 2;
  DAT_1610_289a = param_1;
  uVar1 = DAT_1610_2d14;
  SETMENU(unaff_CS,0);
  FUN_12e8_050c();
  FUN_12d8_0c24(&local_c,unaff_SS,(int)&local_c + 2,unaff_SS,&local_8,unaff_SS,(int)&local_8 + 2,
                unaff_SS);
  FUN_12e8_0560(local_c,local_8);
  FUN_12e8_044c(uVar1);
  return;
}


