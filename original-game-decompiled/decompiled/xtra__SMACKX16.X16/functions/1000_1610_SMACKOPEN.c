
/* ==== SMACKOPEN @ 1000:1610 ==== 
 * signature: int * __stdcall16far SMACKOPEN(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4, int * param_5, int param_6)
 * body: 1000:1610-1000:175c
 */

int * __stdcall16far
SMACKOPEN(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,int *param_5,int param_6)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  char *unaff_CS;
  long lVar9;
  long lVar10;
  int *local_e;
  int iStack_c;
  
  uVar5 = ZEXT24(param_5);
  if ((param_4 & 0x200) == 0) {
    iStack_c = 0;
    local_e = FUN_1000_1e80();
    if ((iStack_c == 0) && (local_e == (int *)0x0)) {
      local_e = (int *)0x0;
      iStack_c = 0;
      goto LAB_1000_1752;
    }
    bVar3 = true;
    if ((param_3 & 0x1000) == 0) {
      pcVar6 = (char *)(uVar5 & 0xffff);
      piVar7 = local_e;
      do {
        pcVar4 = (char *)pcVar6;
        pcVar6 = (char *)ZEXT24(pcVar4 + 1);
        cVar1 = *pcVar4;
        piVar2 = piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        *(char *)piVar2 = cVar1;
      } while (cVar1 != '\0');
    }
    else {
      *local_e = (int)uVar5;
      local_e[1] = param_6;
    }
    param_4 = param_4 | 0x200;
  }
  else {
    local_e = param_5;
    iStack_c = param_6;
    bVar3 = false;
  }
  if (DAT_1018_0058 == 0) {
    piVar7 = local_e;
    iVar8 = iStack_c;
    lVar9 = GETSELECTORBASE();
    lVar9 = lVar9 + ZEXT24(piVar7);
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    lVar10 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,iVar8);
    lVar9 = (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,1,param_1,param_2,param_3,param_4
                             ,lVar9 - lVar10);
  }
  else {
    lVar9 = (*DAT_1018_1978)();
  }
  if (lVar9 == 0) {
    if (bVar3) {
      iVar8 = local_e[-2];
      GLOBALUNFIX(unaff_CS,iVar8);
      GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,iVar8);
      GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,iVar8);
    }
    return (int *)0x0;
  }
  local_e[0x1d6] = (int)lVar9;
  local_e[0x1d7] = (int)((ulong)lVar9 >> 0x10);
LAB_1000_1752:
  return (int *)CONCAT22(iStack_c,local_e);
}


