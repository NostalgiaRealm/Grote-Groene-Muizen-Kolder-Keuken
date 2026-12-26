
/* ==== FUN_00407a0c @ 00407a0c ==== 
 * signature: byte * __stdcall FUN_00407a0c(void)
 * body: 00407a0c-00407bf0
 */

byte * FUN_00407a0c(void)

{
  byte bVar1;
  byte *pbVar2;
  HSZ pHVar3;
  HDDEDATA pHVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  void *pvVar8;
  byte *_Str;
  CHAR local_104 [256];
  
  pbVar2 = (byte *)DdeInitializeA(&DAT_00410e24,FUN_004039f6,0x3f000,0);
  if (pbVar2 == (byte *)0x0) {
    pHVar3 = DdeCreateStringHandleA(DAT_00410e24,s_PROGMAN_0040f4ac,0x3ec);
    DAT_00410e70 = DdeConnect(DAT_00410e24,pHVar3,pHVar3,(PCONVCONTEXT)0x0);
    pbVar2 = (byte *)0x0;
    if (DAT_00410e70 != (HCONV)0x0) {
      pHVar3 = DdeCreateStringHandleA(DAT_00410e24,s_GROUPS_0040f4a4,0x3ec);
      pHVar4 = DdeClientTransaction((LPBYTE)0x0,0,DAT_00410e70,pHVar3,1,0x20b0,5000,(LPDWORD)0x0);
      pbVar2 = (byte *)0x0;
      if (pHVar4 != (HDDEDATA)0x0) {
        DdeGetData(pHVar4,DAT_004111dc,0x4000,0);
        iVar5 = lstrlenA((LPCSTR)DAT_004111dc);
        DAT_00410e38 = _malloc(iVar5 + 1);
        lstrcpyA((LPSTR)DAT_00410e38,(LPCSTR)DAT_004111dc);
        DdeFreeDataHandle(pHVar4);
        pbVar2 = DAT_00410e38;
        if (*DAT_00410e38 != 0) {
          iVar5 = 0;
          _Str = DAT_00410e38;
          do {
            pcVar6 = _strchr((char *)_Str,0xd);
            if (pcVar6 == (char *)0x0) {
              lstrcpyA(local_104,(LPCSTR)_Str);
            }
            else {
              _strncpy(local_104,(char *)_Str,(int)pcVar6 - (int)_Str);
              local_104[(int)pcVar6 - (int)_Str] = '\0';
            }
            pHVar3 = DdeCreateStringHandleA(DAT_00410e24,local_104,0x3ec);
            pHVar4 = DdeClientTransaction
                               ((LPBYTE)0x0,0,DAT_00410e70,pHVar3,1,0x20b0,5000,(LPDWORD)0x0);
            pbVar2 = (byte *)0x0;
            if (pHVar4 != (HDDEDATA)0x0) {
              DdeGetData(pHVar4,DAT_004111dc,0x4000,0);
              iVar7 = lstrlenA((LPCSTR)DAT_004111dc);
              pvVar8 = _malloc(iVar7 + 1);
              *(void **)(DAT_00410eb0 + iVar5) = pvVar8;
              lstrcpyA(*(LPSTR *)(DAT_00410eb0 + iVar5),(LPCSTR)DAT_004111dc);
              iVar5 = iVar5 + 4;
              pbVar2 = (byte *)DdeFreeDataHandle(pHVar4);
            }
            bVar1 = *_Str;
            while ((bVar1 != 0 && (*_Str != 0xd))) {
              _Str = _Str + 1;
              bVar1 = *_Str;
            }
            while( true ) {
              bVar1 = *_Str;
              pbVar2 = (byte *)CONCAT31((int3)((uint)pbVar2 >> 8),bVar1);
              if ((bVar1 != 0xd) && (bVar1 != 10)) break;
              _Str = _Str + 1;
            }
          } while (*_Str != 0);
        }
      }
    }
  }
  return pbVar2;
}


