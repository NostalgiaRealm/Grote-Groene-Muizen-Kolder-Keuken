
/* ==== FUN_00500190 @ 00500190 ==== 
 * signature: undefined FUN_00500190(void)
 * body: 00500190-005001b4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00500190(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(iVar1 + -8) = 0x50019b;
  FUN_004feaaf(*(UINT *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


