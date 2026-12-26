
/* ==== thunk_FUN_0050272a @ 00503e0f ==== 
 * signature: undefined1[10] __stdcall thunk_FUN_0050272a(void)
 * body: 00503e0f-00503e13
 * thunk to: FUN_0050272a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] thunk_FUN_0050272a(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_0051c950;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


