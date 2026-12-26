
/* ==== FUN_1008_45b7 @ 1008:45b7 ==== 
 * signature: undefined __stdcall16far FUN_1008_45b7(void)
 * body: 1008:45b7-1008:45f3
 */

void __stdcall16far FUN_1008_45b7(undefined2 param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1610_1648 != 0) {
    pcVar2 = (char *)FUN_1008_4580(param_1);
    if (pcVar2 != (char *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar1 = pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar1 != '\0');
      FUN_1008_2031();
    }
  }
  return;
}


