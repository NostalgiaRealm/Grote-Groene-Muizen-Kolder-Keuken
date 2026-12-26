
/* ==== FUN_1600_4554 @ 1600:4554 ==== 
 * signature: undefined __stdcall16far FUN_1600_4554(void)
 * body: 1600:4554-1600:457e;1600:4580-1600:458c
 */

long __stdcall16far FUN_1600_4554(long param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  long local_6;
  
  local_6 = 0;
  pcVar2 = (char *)(char *)*param_2;
  while (param_1 = param_1 + -1, -1 < param_1) {
    pcVar3 = pcVar2 + 1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar3;
    if (*pcVar1 == '\r') {
      local_6 = local_6 + 1;
    }
  }
  return local_6;
}


