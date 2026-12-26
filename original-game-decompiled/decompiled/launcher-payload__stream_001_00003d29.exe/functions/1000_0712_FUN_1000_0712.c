
/* ==== FUN_1000_0712 @ 1000:0712 ==== 
 * signature: undefined FUN_1000_0712(void)
 * body: 1000:0712-1000:0751
 */

/* WARNING: Removing unreachable block (ram,0x1000072b) */

void FUN_1000_0712(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int unaff_BP;
  bool bVar4;
  undefined4 uVar5;
  
  bVar4 = false;
  pcVar2 = (code *)swi(0x21);
  uVar5 = (*pcVar2)(0x1018,unaff_BP + 1);
  pcVar3 = (char *)((ulong)uVar5 >> 0x10);
  if ((bVar4) && ((int)uVar5 == 0x10)) {
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') break;
      if ((cVar1 == '?') || (cVar1 == '*')) break;
    }
  }
  FUN_1000_0dce();
  return;
}


