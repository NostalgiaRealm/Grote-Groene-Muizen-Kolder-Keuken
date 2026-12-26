
/* ==== FUN_1210_14ac @ 1210:14ac ==== 
 * signature: undefined __stdcall16far FUN_1210_14ac(void)
 * body: 1210:14ac-1210:1510;1210:1512-1210:1552
 */

void __stdcall16far FUN_1210_14ac(char param_1,char param_2,undefined4 param_3)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_1010_0122(param_3);
  cVar2 = FUN_1088_0744(uVar4);
  if (((cVar2 == '\0') && (plVar1 = (long *)*(long *)((int)uVar4 + 0x14), plVar1 != (long *)0x0)) &&
     (*plVar1 != 0)) {
    cVar2 = FUN_1210_15a8((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
    if (param_2 == '\0') {
      if ((cVar2 == '\0') && (iVar3 = FUN_1218_0904(param_3), iVar3 < 0x45c)) {
        FUN_13d8_07e2(0x40001,uVar4);
      }
      iVar3 = FUN_1218_0904(param_3);
      if (0x45c < iVar3) {
        return;
      }
    }
    else if (param_1 != '\0') {
      FUN_13d8_07e2(cVar2 == '\0',4,uVar4);
    }
    FUN_1108_01ca();
  }
  return;
}


