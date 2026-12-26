
/* ==== FUN_12e0_473e @ 12e0:473e ==== 
 * signature: undefined __stdcall16far FUN_12e0_473e(void)
 * body: 12e0:473e-12e0:4784;12e0:4786-12e0:478e
 */

int __stdcall16far FUN_12e0_473e(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 6;
  pcVar1 = (char *)((int)DAT_1610_29f8 + 0x678);
  while (((*pcVar1 != '\x10' || (*(int *)(pcVar1 + 2) != param_1)) ||
         (*(int *)(pcVar1 + 4) != param_2))) {
    pcVar1 = pcVar1 + 0x18;
    iVar2 = iVar2 + 1;
    if (0x35 < iVar2) {
      return -1;
    }
  }
  return iVar2;
}


