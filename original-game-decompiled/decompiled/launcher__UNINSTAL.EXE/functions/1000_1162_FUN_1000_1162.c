
/* ==== FUN_1000_1162 @ 1000:1162 ==== 
 * signature: undefined FUN_1000_1162(void)
 * body: 1000:1162-1000:119a
 */

/* WARNING: Removing unreachable block (ram,0x10001174) */

void FUN_1000_1162(undefined4 param_1)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 uVar5;
  
  bVar4 = false;
  pcVar2 = (code *)swi(0x21);
  uVar5 = (*pcVar2)();
  pcVar3 = (char *)((ulong)uVar5 >> 0x10);
  if ((bVar4) && ((int)uVar5 == 0x10)) {
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') break;
      if ((cVar1 == '?') || (cVar1 == '*')) break;
    }
  }
  FUN_1000_061e();
  return;
}


