
/* ==== FUN_004f5034 @ 004f5034 ==== 
 * signature: undefined4 __stdcall FUN_004f5034(void)
 * body: 004f5034-004f5061
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_004f5034(void)

{
  undefined4 uVar1;
  
  if (DAT_0051bc34 == 0) {
    FUN_004f5220((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x004f5056. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_0051bc44)();
    return uVar1;
  }
  return 0x80008001;
}


