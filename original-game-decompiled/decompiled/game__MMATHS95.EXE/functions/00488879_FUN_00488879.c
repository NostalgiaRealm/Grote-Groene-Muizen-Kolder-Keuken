
/* ==== FUN_00488879 @ 00488879 ==== 
 * signature: undefined __fastcall FUN_00488879(undefined1 param_1)
 * body: 00488879-0048887b
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00488879(undefined1 param_1)

{
  code *pcVar1;
  undefined1 *in_EAX;
  undefined1 *puVar2;
  char *pcVar3;
  int unaff_EBP;
  
  *in_EAX = param_1;
  *in_EAX = param_1;
  *in_EAX = param_1;
  *in_EAX = param_1;
  pcVar3 = *(char **)(unaff_EBP + 0x18);
  puVar2 = *(undefined1 **)(unaff_EBP + 0x1c);
  *puVar2 = (char)pcVar3;
  *pcVar3 = *pcVar3 + (char)puVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


