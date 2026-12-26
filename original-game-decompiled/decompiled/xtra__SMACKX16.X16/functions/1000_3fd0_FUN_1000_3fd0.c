
/* ==== FUN_1000_3fd0 @ 1000:3fd0 ==== 
 * signature: undefined __cdecl16far FUN_1000_3fd0(void)
 * body: 1000:3fd0-1000:408a
 */

void __cdecl16far FUN_1000_3fd0(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined2 uVar4;
  
  uVar4 = 0x8000;
  uVar1 = SETERRORMODE();
  pcVar3 = (char *)s__SmackClose_4_1018_1018;
  DAT_1018_0040 = LOADLIBRARY((char *)s__SmackClose_4_1018_1018 + 8,0xe02);
  SETERRORMODE((char *)s__SmackClose_4_1018_1018 + 8,uVar1,pcVar3,uVar4);
  uVar2 = CONCAT22(DAT_1018_1a06,DAT_1018_1a04);
  if (DAT_1018_0040 < 0x20) {
    DAT_1018_0040 = 1;
  }
  else {
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe0c,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_1a0a = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_1a08 = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe1a,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_1a12 = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_1a10 = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe2c,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_1a02 = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_1a00 = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe38,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_19fe = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_19fc = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe48,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_1a0e = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_1a0c = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe60,
                           (char *)s__SmackClose_4_1018_1018);
  }
  DAT_1018_1a06 = (undefined2)((ulong)uVar2 >> 0x10);
  DAT_1018_1a04 = (undefined2)uVar2;
  return;
}


