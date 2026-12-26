
/* ==== FUN_10014620 @ 10014620 ==== 
 * signature: undefined8 __stdcall FUN_10014620(void)
 * body: 10014620-10014646
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10014620(void)

{
  undefined1 *puVar1;
  undefined1 *unaff_retaddr;
  
  puVar1 = unaff_retaddr;
  if ((_DAT_10017fec & 1) == 0) {
    puVar1 = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
    *puVar1 = 0;
  }
  return CONCAT44(unaff_retaddr,puVar1);
}


