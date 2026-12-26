
/* ==== FUN_13d8_0966 @ 13d8:0966 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0966(void)
 * body: 13d8:0966-13d8:098a;13d8:098c-13d8:0992
 */

undefined1 __stdcall16far FUN_13d8_0966(int param_1,undefined2 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1088_0744(param_1,param_2);
  if ((cVar1 != '\0') && ((*(byte *)(param_1 + 0xc) & 0x40) != 0)) {
    return 1;
  }
  return 0;
}


