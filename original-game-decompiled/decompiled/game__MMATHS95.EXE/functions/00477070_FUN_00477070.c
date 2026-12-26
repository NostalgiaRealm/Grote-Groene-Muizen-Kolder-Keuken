
/* ==== FUN_00477070 @ 00477070 ==== 
 * signature: char * __stdcall FUN_00477070(char * param_1, short * param_2)
 * body: 00477070-004770e7
 */

char * FUN_00477070(char *param_1,short *param_2)

{
  char cVar1;
  short sVar2;
  
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
      return (char *)((*param_1 == '\0') - 1 & (uint)param_1);
    }
    switch(*param_1) {
    case '\'':
      param_1 = param_1 + 1;
      if (*param_1 != '\0') {
        do {
          if (*param_1 == '\'') break;
          param_1 = param_1 + 1;
        } while (*param_1 != '\0');
        if (*param_1 != '\0') break;
      }
      param_1 = param_1 + -1;
      break;
    case 'D':
    case 'M':
    case 'Y':
    case 'd':
    case 'm':
    case 'y':
      sVar2 = 1;
      cVar1 = param_1[1];
      while (cVar1 == *param_1) {
        sVar2 = sVar2 + 1;
        cVar1 = param_1[sVar2];
      }
      if (param_2 == (short *)0x0) {
        return param_1;
      }
      *param_2 = sVar2;
      return param_1;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  } while( true );
}


