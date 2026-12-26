
/* ==== FUN_1008_a680 @ 1008:a680 ==== 
 * signature: undefined __cdecl16far FUN_1008_a680(void)
 * body: 1008:a680-1008:a70f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_a680(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  do {
    if (*_DAT_1018_00f4 == '?') break;
    FUN_1008_a41c();
    iVar3 = (int)((ulong)_DAT_1018_00f4 >> 0x10);
    pcVar1 = (char *)_DAT_1018_00f4;
    if ((*_DAT_1018_00f4 == '\b') || ((*_DAT_1018_00f4 == '\r' && (iVar2 == 1)))) {
      iVar2 = iVar2 + -1;
    }
    if ((*_DAT_1018_00f4 == '\x03') && ((pcVar1[1] & 1U) != 0)) {
LAB_1008_a6f8:
      iVar2 = iVar2 + 1;
    }
    else if (((*_DAT_1018_00f4 == '\t') && (1 < (pcVar1[1] & 3U))) || (*_DAT_1018_00f4 == '\f'))
    goto LAB_1008_a6f8;
  } while (iVar2 != 0);
  if (*_DAT_1018_00f4 == '?') {
    return 1;
  }
  return 0;
}


