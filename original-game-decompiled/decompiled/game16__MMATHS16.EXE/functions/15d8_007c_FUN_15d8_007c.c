
/* ==== FUN_15d8_007c @ 15d8:007c ==== 
 * signature: undefined __stdcall16near FUN_15d8_007c(void)
 * body: 15d8:007c-15d8:0099
 */

void FUN_15d8_007c(undefined2 *param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((undefined2 *)param_1 + 1) == '\0') {
    *param_1 = 0;
    return;
  }
  pcVar1 = (char *)((undefined2 *)param_1 + 1);
  *pcVar1 = *pcVar1 + -1;
  return;
}


