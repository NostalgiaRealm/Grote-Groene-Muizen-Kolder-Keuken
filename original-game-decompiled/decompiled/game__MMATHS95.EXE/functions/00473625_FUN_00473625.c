
/* ==== FUN_00473625 @ 00473625 ==== 
 * signature: undefined __fastcall FUN_00473625(char * param_1)
 * body: 00473625-00473627
 */

void __fastcall FUN_00473625(char *param_1)

{
  code *pcVar1;
  char in_AL;
  char cVar2;
  
  cVar2 = (char)((uint)param_1 >> 8);
  *param_1 = *param_1 + ((in_AL + cVar2 ^ 0x47U) + cVar2 ^ 0x47);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


