
/* ==== FUN_1010_6b62 @ 1010:6b62 ==== 
 * signature: undefined __cdecl16far FUN_1010_6b62(void)
 * body: 1010:6b62-1010:6b98
 */

char * __cdecl16far FUN_1010_6b62(char *param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  char *pcVar1;
  
  pcVar1 = (char *)CONCAT22(param_2,param_1);
  while( true ) {
    if (*pcVar1 == '\0') {
      return (char *)0x0;
    }
    if (*pcVar1 == param_3) break;
    pcVar1 = (char *)ANSINEXT(unaff_CS,(char *)pcVar1);
    unaff_CS = 0x1088;
  }
  return (char *)pcVar1;
}


