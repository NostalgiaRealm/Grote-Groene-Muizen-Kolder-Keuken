
/* ==== FUN_1600_62b0 @ 1600:62b0 ==== 
 * signature: undefined __stdcall16far FUN_1600_62b0(void)
 * body: 1600:62b0-1600:631e
 */

char * __stdcall16far FUN_1600_62b0(int param_1,int param_2,char *param_3,undefined2 param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_3;
  if (100 < param_2) {
    pcVar1 = param_3 + 1;
    *param_3 = (char)((param_2 / 100) % 10) + '0';
  }
  *pcVar1 = (char)((param_2 / 10) % 10) + '0';
  pcVar1[1] = (char)(param_2 % 10) + '0';
  pcVar2 = pcVar1 + 2;
  if (param_1 != 0) {
    pcVar2 = pcVar1 + 3;
    pcVar1[2] = (char)param_1;
  }
  return (char *)CONCAT22(param_4,pcVar2);
}


