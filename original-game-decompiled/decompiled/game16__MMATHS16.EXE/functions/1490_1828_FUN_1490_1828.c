
/* ==== FUN_1490_1828 @ 1490:1828 ==== 
 * signature: undefined __stdcall16far FUN_1490_1828(void)
 * body: 1490:1828-1490:1879
 */

void __stdcall16far FUN_1490_1828(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  uVar1 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  local_6 = *(undefined4 *)((int)DAT_1610_29f8 + 8);
  DAT_1610_2d6a = FUN_11b8_2642(1,&local_6,unaff_SS,0,*(undefined4 *)((int)DAT_1610_29f8 + 8));
  DAT_1610_2d6a = FUN_1488_141c(0,local_6,0x400,0x56575343,param_1);
  FUN_1058_0a5e(local_6);
  return;
}


