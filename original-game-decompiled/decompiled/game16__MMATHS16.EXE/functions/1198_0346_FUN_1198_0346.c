
/* ==== FUN_1198_0346 @ 1198:0346 ==== 
 * signature: undefined __cdecl16far FUN_1198_0346(void)
 * body: 1198:0346-1198:0390
 */

void __cdecl16far FUN_1198_0346(void)

{
  int iVar1;
  
  if (DAT_1610_0d52 != '\0') {
    iVar1 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8;
    if ((*(int *)(iVar1 + -0x13e) < 0x4bb) || (*(long *)(iVar1 + -0x146) == 0)) {
      FUN_14d0_0aba(0);
    }
  }
  FUN_1178_1150(2);
  return;
}


