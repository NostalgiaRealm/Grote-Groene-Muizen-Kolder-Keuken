
/* ==== FUN_004f4afc @ 004f4afc ==== 
 * signature: undefined6 __stdcall FUN_004f4afc(void)
 * body: 004f4afc-004f4b28
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined6 FUN_004f4afc(void)

{
  undefined4 in_EAX;
  undefined6 uVar1;
  
  if (DAT_0051bc34 == 0) {
    FUN_004f5220((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x004f4b1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_0051bc38)();
    return uVar1;
  }
  return CONCAT24(0x8000,CONCAT22((short)((uint)in_EAX >> 0x10),0x8001));
}


