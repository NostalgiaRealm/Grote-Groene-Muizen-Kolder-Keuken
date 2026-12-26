
/* ==== FUN_1010_6b9a @ 1010:6b9a ==== 
 * signature: undefined __cdecl16far FUN_1010_6b9a(void)
 * body: 1010:6b9a-1010:6bd0
 */

char __cdecl16far FUN_1010_6b9a(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 unaff_CS;
  char *pcVar2;
  undefined2 local_4;
  
  local_4 = param_2;
  pcVar2 = (char *)CONCAT22(param_2,param_1);
  while (param_2 = (undefined2)((ulong)pcVar2 >> 0x10), pcVar1 = (char *)pcVar2, *pcVar2 != '\0') {
    local_4 = param_2;
    pcVar2 = (char *)ANSINEXT(unaff_CS,pcVar1);
    param_1 = pcVar1;
    unaff_CS = 0x1088;
  }
  return *param_1;
}


