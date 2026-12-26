
/* ==== FUN_0040aa6e @ 0040aa6e ==== 
 * signature: undefined __stdcall FUN_0040aa6e(void)
 * body: 0040aa6e-0040aa93
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040aa6e(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(iVar1 + -8) = 0x40aa7a;
  __exit(*(UINT *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


