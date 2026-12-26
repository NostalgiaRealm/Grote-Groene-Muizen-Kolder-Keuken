
/* ==== FUN_0050283c @ 0050283c ==== 
 * signature: int __stdcall FUN_0050283c(void)
 * body: 0050283c-00502871
 */

int FUN_0050283c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = DAT_0051c980;
  iVar3 = 0;
  bVar4 = SBORROW4(0,DAT_0051c980);
  iVar1 = -DAT_0051c980;
  if (0 < DAT_0051c980) {
    do {
      if ((*(byte *)((int)&DAT_0051c988 + iVar3) & 1) == 0) {
        (&DAT_0051c9c8)[iVar3] = 0xffffffff;
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0051c980);
    bVar4 = SBORROW4(iVar3,iVar2);
    iVar1 = iVar3 - iVar2;
  }
  iVar2 = -1;
  if (bVar4 != iVar1 < 0) {
    iVar2 = iVar3;
  }
  return iVar2;
}


