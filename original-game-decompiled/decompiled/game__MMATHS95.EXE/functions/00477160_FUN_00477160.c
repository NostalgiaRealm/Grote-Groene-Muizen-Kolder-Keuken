
/* ==== FUN_00477160 @ 00477160 ==== 
 * signature: undefined __stdcall FUN_00477160(char * param_1, char param_2, short param_3, short param_4)
 * body: 00477160-00477200
 */

void FUN_00477160(char *param_1,char param_2,short param_3,short param_4)

{
  uint uVar1;
  char *lpString1;
  uint uVar2;
  char *lpString2;
  short local_6;
  char *local_4;
  
  uVar1 = FUN_004fd1c3((int)param_2);
  do {
    local_4 = param_1;
    lpString1 = FUN_00477070(param_1,&local_6);
    if (lpString1 == (char *)0x0) {
      return;
    }
    param_1 = lpString1;
    do {
      param_1 = param_1 + 1;
    } while (*param_1 == *lpString1);
    uVar2 = FUN_004fd1c3((int)*lpString1);
  } while (((uVar2 != (int)(char)uVar1) || (local_6 < param_3)) || (param_4 < local_6));
  lpString2 = FUN_00477070(param_1,(short *)0x0);
  if (lpString2 == (char *)0x0) {
    *local_4 = '\0';
    return;
  }
  lstrcpyA(lpString1,lpString2);
  return;
}


