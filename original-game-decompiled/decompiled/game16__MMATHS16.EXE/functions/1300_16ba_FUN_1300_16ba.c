
/* ==== FUN_1300_16ba @ 1300:16ba ==== 
 * signature: undefined __stdcall16far FUN_1300_16ba(void)
 * body: 1300:16ba-1300:16d0;1300:16d2-1300:16e7
 */

undefined2 __stdcall16far FUN_1300_16ba(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (*(int *)0x17c != 0) {
    return 1;
  }
  uVar1 = DEFHOOKPROC(unaff_CS,0x2aac,unaff_SS,param_1);
  return uVar1;
}


