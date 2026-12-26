
/* ==== FUN_15d8_043e @ 15d8:043e ==== 
 * signature: undefined __stdcall16near FUN_15d8_043e(void)
 * body: 15d8:043e-15d8:0484
 */

bool FUN_15d8_043e(char param_1,byte param_2,byte param_3,byte param_4,int param_5,
                  undefined2 param_6)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(((uint)param_3 << 5 | (uint)param_4 << 10 | (uint)param_2) * 2 + param_5);
  cVar1 = *pcVar2;
  if (cVar1 == '\0') {
    pcVar2[1] = param_1;
    *pcVar2 = -1;
  }
  return cVar1 == '\0';
}


