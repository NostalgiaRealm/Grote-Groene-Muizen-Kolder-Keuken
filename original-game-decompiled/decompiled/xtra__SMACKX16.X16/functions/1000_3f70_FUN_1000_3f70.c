
/* ==== FUN_1000_3f70 @ 1000:3f70 ==== 
 * signature: bool __cdecl16far FUN_1000_3f70(void)
 * body: 1000:3f70-1000:3fc2
 */

bool __cdecl16far FUN_1000_3f70(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  bool bVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined1 local_26 [26];
  
  uVar6 = 0x8000;
  uVar1 = SETERRORMODE();
  pcVar5 = (char *)s__SmackClose_4_1018_1018;
  uVar2 = LOADLIBRARY((char *)s__SmackClose_4_1018_1018 + 8,0xe76);
  SETERRORMODE((char *)s__SmackClose_4_1018_1018 + 8,uVar1,pcVar5,uVar6);
  if (uVar2 < 0x20) {
    bVar4 = false;
  }
  else {
    iVar3 = GETCLASSINFO((char *)s__SmackClose_4_1018_1018 + 8,local_26,unaff_SS,0xe82,
                         (char *)s__SmackClose_4_1018_1018);
    bVar4 = iVar3 != 0;
  }
  return bVar4;
}


