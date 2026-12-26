
/* ==== FUN_00406209 @ 00406209 ==== 
 * signature: undefined __cdecl FUN_00406209(char * param_1, undefined4 param_2, HFILE param_3, int param_4)
 * body: 00406209-004062d6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00406209(char *param_1,undefined4 param_2,HFILE param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    if (pcVar2 != param_1) {
      return;
    }
    if ((int)DAT_00411180 <= DAT_00410e98) {
      _DAT_00410eac = _DAT_00410eac + DAT_00410e98;
      DAT_00410e98 = 0;
      DAT_00411180 = _lread(param_3,DAT_00410dfc,0x400);
      if ((int)DAT_00411180 < 1) {
        *pcVar2 = '\0';
        return;
      }
    }
    while (cVar1 = *(char *)(DAT_00410e98 + (int)DAT_00410dfc), cVar1 != '\r') {
      if (cVar1 != '\n') {
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      }
      DAT_00410e98 = DAT_00410e98 + 1;
      if ((int)DAT_00411180 <= DAT_00410e98) {
        _DAT_00410eac = _DAT_00410eac + DAT_00410e98;
        DAT_00410e98 = 0;
        DAT_00411180 = _lread(param_3,DAT_00410dfc,0x400);
        if ((int)DAT_00411180 < 1) {
          *pcVar2 = '\0';
          return;
        }
      }
    }
    DAT_00410e98 = DAT_00410e98 + 1;
  } while ((pcVar2 == param_1) && (param_4 == 0));
  *pcVar2 = '\0';
  return;
}


