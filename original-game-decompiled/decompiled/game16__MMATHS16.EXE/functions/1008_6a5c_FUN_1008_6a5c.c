
/* ==== FUN_1008_6a5c @ 1008:6a5c ==== 
 * signature: undefined __cdecl16far FUN_1008_6a5c(void)
 * body: 1008:6a5c-1008:6a7d
 */

undefined2 __cdecl16far FUN_1008_6a5c(void)

{
  undefined2 uVar1;
  
  if (DAT_1610_1b4c == 0) {
    FUN_1008_6bce(0,0);
                    /* WARNING: Could not recover jumptable at 0x10086a73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(ulong)DAT_1610_1b56)();
    return uVar1;
  }
  return 0x8001;
}


