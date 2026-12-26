
/* ==== FUN_10d8_0fae @ 10d8:0fae ==== 
 * signature: undefined __stdcall16far FUN_10d8_0fae(void)
 * body: 10d8:0fae-10d8:100e;10d8:1010-10d8:1023
 */

undefined4 __stdcall16far FUN_10d8_0fae(void)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1220_0812();
  lVar1 = FUN_1220_06fe(4,&local_6,unaff_SS,*(undefined2 *)((int)DAT_1610_083e + 0x8a));
  if (lVar1 != 4) {
    return 0;
  }
  FUN_1148_1804(&local_6,unaff_SS);
  return CONCAT22(local_4,local_6);
}


