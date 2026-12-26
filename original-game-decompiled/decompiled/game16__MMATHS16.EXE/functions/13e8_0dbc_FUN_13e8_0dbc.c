
/* ==== FUN_13e8_0dbc @ 13e8:0dbc ==== 
 * signature: undefined __stdcall16far FUN_13e8_0dbc(void)
 * body: 13e8:0dbc-13e8:0dd8;13e8:0dda-13e8:0de1
 */

void __stdcall16far FUN_13e8_0dbc(char *param_1)

{
  char cVar1;
  
  cVar1 = FUN_13e8_0d46();
  if (cVar1 != '\0') {
    if (*param_1 == '\x05') {
      *param_1 = '\x06';
      return;
    }
    *param_1 = '\x05';
  }
  return;
}


