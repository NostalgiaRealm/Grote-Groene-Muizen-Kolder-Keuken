
/* ==== FUN_1008_665e @ 1008:665e ==== 
 * signature: undefined __cdecl16far FUN_1008_665e(void)
 * body: 1008:665e-1008:667d
 */

undefined2 __cdecl16far FUN_1008_665e(void)

{
  undefined2 uVar1;
  
  if (DAT_1610_1b4c == 0) {
    FUN_1008_6bce(0,0);
                    /* WARNING: Could not recover jumptable at 0x10086673. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(ulong)DAT_1610_1b4e)();
    return uVar1;
  }
  return 0x8001;
}


