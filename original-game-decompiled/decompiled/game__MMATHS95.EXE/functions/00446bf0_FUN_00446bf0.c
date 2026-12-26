
/* ==== FUN_00446bf0 @ 00446bf0 ==== 
 * signature: undefined __stdcall FUN_00446bf0(uint param_1, char param_2, char * param_3)
 * body: 00446bf0-00446d39
 */

void FUN_00446bf0(uint param_1,char param_2,char *param_3)

{
  char cVar1;
  LPCSTR lpString2;
  char *pcVar2;
  short local_50 [8];
  char local_40 [3];
  CHAR local_3d [61];
  
  FUN_004476f0(param_1,local_50);
  lpString2 = &DAT_00513ca6;
  if (param_2 != '\0') {
    lpString2 = &DAT_00513cb6;
  }
  lstrcpyA(local_40,lpString2);
  if (param_2 == '\x02') {
    pcVar2 = local_40;
    while (local_40[0] != '\0') {
      cVar1 = *pcVar2;
      if (((((cVar1 == 'm') || (cVar1 == 'M')) || (cVar1 == 'd')) || (cVar1 == 'D')) &&
         (((pcVar2[1] == cVar1 && (pcVar2[2] == cVar1)) && (pcVar2[3] == cVar1)))) {
        lstrcpyA(pcVar2 + 3,pcVar2 + 4);
      }
      pcVar2 = pcVar2 + 1;
      local_40[0] = *pcVar2;
    }
  }
  if (DAT_00518444 == (int *)0x0) {
LAB_00446ccb:
    if (DAT_00518444 == (int *)0x0) goto LAB_00446d1d;
    if ((*(byte *)(*DAT_00518444 + 0x130) & 4) != 0) {
      FUN_00477160(local_40,'M',1,4);
    }
  }
  else {
    if ((*(byte *)(*DAT_00518444 + 0x130) & 1) != 0) {
      FUN_00477160(local_40,'D',1,2);
      FUN_00477160(local_40,'D',3,4);
    }
    if (DAT_00518444 != (int *)0x0) {
      if ((*(byte *)(*DAT_00518444 + 0x130) & 2) != 0) {
        FUN_00477160(local_40,'D',3,4);
      }
      goto LAB_00446ccb;
    }
  }
  if ((DAT_00518444 != (int *)0x0) && ((*(byte *)(*DAT_00518444 + 0x130) & 8) != 0)) {
    FUN_00477160(local_40,'Y',1,4);
  }
LAB_00446d1d:
  FUN_004469a0(local_50,local_40,param_3);
  return;
}


