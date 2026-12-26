
/* ==== FUN_00444335 @ 00444335 ==== 
 * signature: undefined __fastcall FUN_00444335(undefined4 param_1, int param_2)
 * body: 00444335-00444337
 */

void __fastcall FUN_00444335(undefined4 param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  undefined4 in_EAX;
  
  cVar3 = (char)((uint)in_EAX >> 8) + (char)in_EAX;
  pcVar1 = (char *)(param_2 + 0x1000046 +
                   CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(cVar3,(char)in_EAX)) * 2);
  *pcVar1 = *pcVar1 + cVar3;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


