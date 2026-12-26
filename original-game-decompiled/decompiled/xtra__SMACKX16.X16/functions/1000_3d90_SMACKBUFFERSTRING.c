
/* ==== SMACKBUFFERSTRING @ 1000:3d90 ==== 
 * signature: char * __stdcall16far SMACKBUFFERSTRING(uint param_1, char * param_2, undefined2 param_3)
 * body: 1000:3d90-1000:3ddc
 */

char * __stdcall16far SMACKBUFFERSTRING(uint param_1,char *param_2,undefined2 param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (5 < param_1) {
    param_1 = 5;
  }
  pcVar3 = (char *)*(undefined2 *)(param_1 * 2 + 0x48);
  do {
    pcVar4 = param_2;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
    *pcVar4 = cVar2;
    param_2 = pcVar4 + 1;
  } while (cVar2 != '\0');
  return (char *)CONCAT22(param_3,pcVar4);
}


