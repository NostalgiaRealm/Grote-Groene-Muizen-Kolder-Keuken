
/* ==== FUN_10c8_0396 @ 10c8:0396 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0396(void)
 * body: 10c8:0396-10c8:0408
 */

undefined1 * __stdcall16far FUN_10c8_0396(undefined1 *param_1,char *param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  long local_6;
  
  local_6 = 0;
  cVar1 = *param_2;
  pcVar3 = param_2;
  for (; (cVar1 != '\0' && (local_6 < 0x104)); local_6 = local_6 + 1) {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1120_0d42(local_6 + 1,(undefined1 *)CONCAT22(uVar2,(undefined1 *)param_1 + 1),param_2,param_3)
  ;
  ((undefined1 *)param_1)[(int)local_6 + 1] = 0;
  if (0xff < local_6) {
    local_6 = 0xff;
  }
  *param_1 = (char)local_6;
  return param_1;
}


