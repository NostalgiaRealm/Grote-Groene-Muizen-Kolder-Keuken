
/* ==== FUN_00461820 @ 00461820 ==== 
 * signature: undefined __stdcall FUN_00461820(short param_1)
 * body: 00461820-00461a8d
 */

void FUN_00461820(short param_1)

{
  char *pcVar1;
  LPCSTR lpString1;
  uint uVar2;
  int iVar3;
  short sVar4;
  
  if (DAT_00518394 == -1) {
    uVar2 = FUN_00442170(param_1,0,2);
  }
  else {
    uVar2 = DAT_0051839c - DAT_00518398;
  }
  DAT_00519040 = FUN_00412910(2,uVar2 + 1);
  if (DAT_00519040 == (HGLOBAL)0x0) {
    FUN_004895d0();
    return;
  }
  DAT_0050ef70 = GlobalLock(DAT_00519040);
  DAT_0051379c = DAT_0050ef70;
  FUN_00442170(param_1,DAT_00518398,0);
  FUN_00442070(param_1,DAT_0051379c,uVar2);
  DAT_0050ef6c = DAT_0051379c + uVar2;
  *DAT_0050ef6c = '\0';
  if (DAT_0050ef70 < DAT_0050ef6c) {
    do {
      *(char **)(DAT_00519038 + 2 + DAT_0051903c * 0xc) = DAT_0050ef70;
      iVar3 = FUN_004617f0('(');
      if (iVar3 == 0) {
        return;
      }
      *DAT_0050ef70 = '\0';
      DAT_0050ef70 = DAT_0050ef70 + 1;
      pcVar1 = DAT_0050ef70;
      if (*DAT_0050ef70 == ')') {
        *(undefined2 *)(DAT_00519038 + DAT_0051903c * 0xc) = 0xffff;
        DAT_0050ef70 = DAT_0050ef70 + 1;
      }
      else {
        iVar3 = FUN_004617f0(')');
        if (iVar3 == 0) {
          return;
        }
        *DAT_0050ef70 = '\0';
        DAT_0050ef70 = DAT_0050ef70 + 1;
        sVar4 = FUN_004636d0(pcVar1);
        *(short *)(DAT_00519038 + DAT_0051903c * 0xc) = sVar4;
        if (0x7f < sVar4) {
          iVar3 = sVar4 + 1;
          if (sVar4 + 1 <= (int)DAT_005190dc) {
            iVar3 = (int)DAT_005190dc;
          }
          DAT_005190dc = (short)iVar3;
        }
      }
      iVar3 = FUN_004617f0(':');
      if (iVar3 == 0) {
        return;
      }
      DAT_0050ef70 = DAT_0050ef70 + 1;
      *(char **)(DAT_00519038 + 6 + DAT_0051903c * 0xc) = DAT_0050ef70;
      iVar3 = FUN_004617f0('(');
      if (iVar3 == 0) {
        return;
      }
      *DAT_0050ef70 = '\0';
      DAT_0050ef70 = DAT_0050ef70 + 1;
      lpString1 = DAT_0050ef70;
      iVar3 = FUN_004617f0(')');
      if (iVar3 == 0) {
        return;
      }
      sVar4 = 0;
      *DAT_0050ef70 = '\0';
      DAT_0050ef70 = DAT_0050ef70 + 1;
      *(undefined1 *)(DAT_00519038 + 0xb + DAT_0051903c * 0xc) = 0x30;
      do {
        iVar3 = lstrcmpiA(lpString1,(&PTR_s_DontCare_005190e0)[sVar4]);
        if (iVar3 == 0) {
          *(char *)(DAT_00519038 + 0xb + DAT_0051903c * 0xc) = (char)sVar4 << 4;
          break;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < 6);
      DAT_0051903c = DAT_0051903c + 1;
      do {
        if (*DAT_0050ef70 < ' ') break;
        DAT_0050ef70 = DAT_0050ef70 + 1;
      } while (DAT_0050ef70 < DAT_0050ef6c);
      do {
        if (' ' < *DAT_0050ef70) break;
        DAT_0050ef70 = DAT_0050ef70 + 1;
      } while (DAT_0050ef70 < DAT_0050ef6c);
    } while (DAT_0050ef70 < DAT_0050ef6c);
  }
  return;
}


