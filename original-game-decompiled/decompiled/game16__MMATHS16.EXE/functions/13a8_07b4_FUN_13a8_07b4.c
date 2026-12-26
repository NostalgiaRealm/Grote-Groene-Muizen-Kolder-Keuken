
/* ==== FUN_13a8_07b4 @ 13a8:07b4 ==== 
 * signature: undefined __stdcall16far FUN_13a8_07b4(void)
 * body: 13a8:07b4-13a8:081c
 */

void __stdcall16far FUN_13a8_07b4(undefined2 param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = 6;
  do {
    lVar3 = FUN_1018_0dfe(10,iVar2,param_2,param_3);
    if (lVar3 != 0) {
      cVar1 = FUN_13a8_067a(iVar2,param_2,param_3);
      if (cVar1 != '\0') {
        cVar1 = FUN_13a8_0a94(lVar3);
        if (cVar1 != '\0') {
          cVar1 = FUN_1020_0f0a(iVar2,param_2 + 0x1444,param_3);
          FUN_13a8_15b0(cVar1 == '\0',lVar3);
        }
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x36);
  return;
}


