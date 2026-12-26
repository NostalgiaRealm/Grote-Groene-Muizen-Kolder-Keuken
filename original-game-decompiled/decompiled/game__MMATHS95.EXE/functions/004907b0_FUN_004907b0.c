
/* ==== FUN_004907b0 @ 004907b0 ==== 
 * signature: undefined4 __stdcall FUN_004907b0(char * param_1, short param_2)
 * body: 004907b0-0049081e
 */

undefined4 FUN_004907b0(char *param_1,short param_2)

{
  char cVar1;
  short sVar2;
  char *in_EAX;
  undefined3 uVar3;
  
  sVar2 = param_2;
  while (sVar2 = sVar2 + -1, -1 < sVar2) {
    in_EAX = param_1 + sVar2;
    cVar1 = *in_EAX;
    if ((cVar1 != '.') && (cVar1 != '-')) {
      if ((cVar1 < '5') || (*in_EAX = cVar1 + '\x01', (char)(cVar1 + '\x01') < ':')) {
        return (uint)in_EAX & 0xffffff00;
      }
      *in_EAX = '0';
    }
  }
  if (0 < param_2) {
    do {
      in_EAX = param_1 + param_2;
      param_2 = param_2 + -1;
      *in_EAX = in_EAX[-1];
    } while (param_2 != 0);
  }
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  if (*param_1 != '-') {
    *param_1 = '1';
    return CONCAT31(uVar3,1);
  }
  param_1[1] = '1';
  return CONCAT31(uVar3,1);
}


