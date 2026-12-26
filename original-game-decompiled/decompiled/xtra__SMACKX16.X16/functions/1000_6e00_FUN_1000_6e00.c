
/* ==== FUN_1000_6e00 @ 1000:6e00 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6e00(void)
 * body: 1000:6e00-1000:6ff0
 */

undefined2 __cdecl16far FUN_1000_6e00(void)

{
  int iVar1;
  int iVar2;
  int in_AX;
  int iVar3;
  int in_DX;
  undefined2 unaff_SS;
  undefined1 local_20 [2];
  int local_1e;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  
  local_e = 0;
  local_8 = *(undefined2 *)(in_AX + 6);
  iVar1 = *(int *)(in_AX + 4);
  local_c = 0;
  local_a = in_DX;
  if ((*(int *)(iVar1 + 0x74) != 0) && ((DAT_1018_0092 == 0 || (DAT_1018_0090 == 1)))) {
    iVar3 = FUN_1000_a0e0();
    SETFOCUS();
    DESTROYWINDOW((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(iVar1 + 0x74),iVar3);
    while( true ) {
      do {
        iVar3 = PEEKMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,1,0,0,0,local_20,unaff_SS);
      } while (iVar3 == 0);
      if (local_1e == 0x12) break;
      TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_20);
      DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_20);
    }
  }
  if ((((*(int *)(iVar1 + 0x3e) != 0) || (*(int *)(iVar1 + 0x3c) != 0)) && (DAT_1018_008e == 0)) &&
     (DAT_1018_008c == 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar1 + 0x3c),*(int *)(iVar1 + 0x3e));
  }
  if ((*(int *)(iVar1 + 0x42) != 0) || (*(int *)(iVar1 + 0x40) != 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar1 + 0x40),*(int *)(iVar1 + 0x42));
  }
  if ((*(int *)(iVar1 + 0x46) != 0) || (*(int *)(iVar1 + 0x44) != 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar1 + 0x44),*(int *)(iVar1 + 0x46));
  }
  if ((*(int *)(iVar1 + 0x4a) != 0) || (*(int *)(iVar1 + 0x48) != 0)) {
    SMACKCLOSE(*(int *)(iVar1 + 0x48),*(int *)(iVar1 + 0x4a));
  }
  iVar3 = 0;
  do {
    if ((*(int *)((int)(undefined2 *)&DAT_1018_1a32 + iVar3) == local_a) &&
       (*(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3) == in_AX)) {
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3) = 0;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar3) = 0;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a32 + iVar3) = 0;
    }
    iVar3 = iVar3 + 8;
  } while (iVar3 != 0x80);
  *(undefined2 *)(iVar1 + 0x3c) = 0;
  *(undefined2 *)(iVar1 + 0x3e) = 0;
  *(undefined2 *)(iVar1 + 0x40) = 0;
  *(undefined2 *)(iVar1 + 0x42) = 0;
  *(undefined2 *)(iVar1 + 0x44) = 0;
  *(undefined2 *)(iVar1 + 0x46) = 0;
  *(undefined2 *)(iVar1 + 0x48) = 0;
  *(undefined2 *)(iVar1 + 0x4a) = 0;
  *(undefined2 *)(iVar1 + 0x74) = 0;
  iVar2 = DAT_1018_009a;
  *(undefined2 *)(iVar1 + 100) = 0;
  iVar3 = DAT_1018_0098;
  *(undefined2 *)(iVar1 + 0x66) = 0;
  if (iVar2 == 0 && iVar3 == 0) {
    if ((DAT_1018_0096 != 0 || DAT_1018_0094 != 0) &&
       (((DAT_1018_008e != 0 || (DAT_1018_008c != 0)) && (DAT_1018_0090 == 1)))) {
      SMACKBUFFERCLOSE(DAT_1018_008c,DAT_1018_008e);
      DAT_1018_0090 = DAT_1018_0090 + -1;
    }
  }
  else {
    SMACKSETSYSTEMRES();
    DAT_1018_0098 = 0;
    DAT_1018_009a = 0;
  }
  if (DAT_1018_0090 == 0) {
    DAT_1018_008c = DAT_1018_0090;
    DAT_1018_008e = DAT_1018_0090;
    DAT_1018_0092 = DAT_1018_0090;
  }
  DAT_1018_0094 = 0;
  DAT_1018_0096 = 0;
  return local_e;
}


