
/* ==== FUN_12d8_21d8 @ 12d8:21d8 ==== 
 * signature: undefined __cdecl16far FUN_12d8_21d8(void)
 * body: 12d8:21d8-12d8:220b
 */

int __cdecl16far FUN_12d8_21d8(void)

{
  int iVar1;
  
  iVar1 = FUN_12d8_216c();
  if (iVar1 != 0) {
    DAT_1610_2d6a = iVar1;
    return iVar1;
  }
  FUN_12d8_214e();
  FUN_12e8_0934(0x2000a,0x10000,200);
  return 0;
}


