
/* ==== FUN_00407121 @ 00407121 ==== 
 * signature: undefined __stdcall FUN_00407121(void)
 * body: 00407121-00407123
 */

void FUN_00407121(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


