
/* ==== FUN_1578_0e78 @ 1578:0e78 ==== 
 * signature: undefined __stdcall16far FUN_1578_0e78(void)
 * body: 1578:0e78-1578:0eb5
 */

undefined4 __stdcall16far FUN_1578_0e78(undefined4 param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_20 [26];
  undefined2 local_6;
  undefined2 local_4;
  
  cVar1 = FUN_1148_088a();
  if (cVar1 == '\0') {
    return 0xffffffff;
  }
  FUN_1010_0db0(local_20,unaff_SS,DAT_1610_29f8,param_1,0x30,param_2);
  return CONCAT22(local_4,local_6);
}


