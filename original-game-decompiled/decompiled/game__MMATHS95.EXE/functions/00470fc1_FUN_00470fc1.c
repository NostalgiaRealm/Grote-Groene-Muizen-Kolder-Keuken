
/* ==== FUN_00470fc1 @ 00470fc1 ==== 
 * signature: undefined __stdcall FUN_00470fc1(void)
 * body: 00470fc1-00470fc3
 */

void FUN_00470fc1(void)

{
  code *pcVar1;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


