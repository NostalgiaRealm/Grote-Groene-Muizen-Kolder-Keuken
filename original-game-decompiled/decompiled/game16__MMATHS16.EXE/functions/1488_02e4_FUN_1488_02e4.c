
/* ==== FUN_1488_02e4 @ 1488:02e4 ==== 
 * signature: undefined __stdcall16far FUN_1488_02e4(void)
 * body: 1488:02e4-1488:0310;1488:0312-1488:0324
 */

int __stdcall16far FUN_1488_02e4(undefined2 param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  
  plVar4 = (long *)FUN_1488_0326(param_1);
  plVar2 = (long *)plVar4;
  if (plVar4 == (long *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    lVar1 = *plVar4;
    while (lVar1 != 0) {
      iVar3 = iVar3 + 1;
      plVar2 = plVar2 + 1;
      lVar1 = *plVar2;
    }
  }
  return iVar3;
}


