
/* ==== FUN_11b8_0076 @ 11b8:0076 ==== 
 * signature: undefined __cdecl16far FUN_11b8_0076(void)
 * body: 11b8:0076-11b8:00b0
 */

void __cdecl16far FUN_11b8_0076(void)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if (DAT_1610_0cb0 != '\0') {
    FUN_1010_0546(&local_6,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    FUN_11b8_11ca();
    DAT_1610_0cb0 = '\0';
    FUN_1010_0592(local_6);
  }
  return;
}


