
/* ==== FUN_12e0_4666 @ 12e0:4666 ==== 
 * signature: undefined __stdcall16far FUN_12e0_4666(void)
 * body: 12e0:4666-12e0:46a7
 */

bool __stdcall16far FUN_12e0_4666(char param_1)

{
  char cVar1;
  
  cVar1 = FUN_11d8_1212();
  if (cVar1 == '\0') {
    FUN_11d8_122a();
    if ((param_1 != '\0') && (-1 < *(int *)0x87da)) {
      FUN_1060_0a6c(0,0x70000);
    }
  }
  return cVar1 == '\0';
}


