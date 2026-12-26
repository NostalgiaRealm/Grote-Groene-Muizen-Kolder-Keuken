
/* ==== FUN_0049e340 @ 0049e340 ==== 
 * signature: char __stdcall FUN_0049e340(short param_1)
 * body: 0049e340-0049e371
 */

char FUN_0049e340(short param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_0049e9d0(param_1,0x4018,&local_4);
  if (iVar1 != 0) {
    return '\x01' - (local_4 == 0);
  }
  return '\0';
}


