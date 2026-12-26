
/* ==== FUN_0046fa70 @ 0046fa70 ==== 
 * signature: short __stdcall FUN_0046fa70(void)
 * body: 0046fa70-0046fad3
 */

short FUN_0046fa70(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined *local_4;
  
  iVar4 = 0;
  sVar3 = FUN_0046fec0();
  if (sVar3 == 0) {
    cVar1 = FUN_0046fa40();
    if (cVar1 == '\0') {
      iVar4 = FUN_0046fae0();
    }
    while (iVar4 != 7) {
      FUN_00401700(&local_4);
      bVar2 = FUN_0046fb50();
      FUN_00401750(local_4);
      iVar4 = CONCAT31(extraout_var,bVar2);
    }
    FUN_0045a990('\0');
    FUN_0046fef0();
  }
  return sVar3;
}


