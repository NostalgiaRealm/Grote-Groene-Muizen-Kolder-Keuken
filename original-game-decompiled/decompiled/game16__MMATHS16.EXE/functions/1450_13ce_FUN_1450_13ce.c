
/* ==== FUN_1450_13ce @ 1450:13ce ==== 
 * signature: undefined __stdcall16far FUN_1450_13ce(void)
 * body: 1450:13ce-1450:1436
 */

void __stdcall16far FUN_1450_13ce(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  char *pcVar1;
  long local_6;
  
  local_6 = 0;
  pcVar1 = param_1;
  do {
    pcVar1 = pcVar1 + 1;
    if (*param_3 == '\0') break;
    *pcVar1 = *param_3;
    param_3 = param_3 + 1;
    local_6 = local_6 + 1;
  } while (local_6 < 0x104);
  param_1[(int)local_6 + 1] = '\0';
  if (0xff < local_6) {
    local_6 = 0xff;
  }
  *param_1 = (char)local_6;
  return;
}


