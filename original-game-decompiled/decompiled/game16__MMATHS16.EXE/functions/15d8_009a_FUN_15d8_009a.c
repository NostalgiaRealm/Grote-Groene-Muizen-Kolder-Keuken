
/* ==== FUN_15d8_009a @ 15d8:009a ==== 
 * signature: undefined __stdcall16near FUN_15d8_009a(void)
 * body: 15d8:009a-15d8:00b7
 */

void FUN_15d8_009a(undefined2 *param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((undefined2 *)param_1 + 1) == '\x1f') {
    *param_1 = 0;
    return;
  }
  pcVar1 = (char *)((undefined2 *)param_1 + 1);
  *pcVar1 = *pcVar1 + '\x01';
  return;
}


