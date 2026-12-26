
/* ==== _MOADESTROY_CSMACKLINGO @ 1000:b520 ==== 
 * signature: undefined __cdecl16far _MOADESTROY_CSMACKLINGO(int param_1, int param_2)
 * body: 1000:b520-1000:b7d5
 */

void __cdecl16far _MOADESTROY_CSMACKLINGO(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_1a [2];
  int local_18;
  
  if (DAT_1018_0088 != 0) {
    DAT_1018_0088 = DAT_1018_0088 + -1;
  }
  if ((((((*(int *)(param_1 + 0x4a) != 0) || (*(int *)(param_1 + 0x48) != 0)) ||
        (*(int *)(param_1 + 0x74) != 0)) ||
       ((*(int *)(param_1 + 0x3e) != 0 || (*(int *)(param_1 + 0x3c) != 0)))) ||
      (*(int *)(param_1 + 0x42) != 0)) ||
     (((*(int *)(param_1 + 0x40) != 0 || (*(int *)(param_1 + 0x46) != 0)) ||
      (*(int *)(param_1 + 0x44) != 0)))) {
    if ((*(int *)(param_1 + 0x74) != 0) && ((DAT_1018_0092 == 0 || (DAT_1018_0090 == 1)))) {
      iVar4 = FUN_1000_9fa0();
      SETFOCUS();
      DESTROYWINDOW((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_1 + 0x74),iVar4);
      while( true ) {
        do {
          unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
          iVar4 = PEEKMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,1,0,0,0,local_1a,unaff_SS);
        } while (iVar4 == 0);
        if (local_18 == 0x12) break;
        TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_1a);
        DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_1a);
      }
    }
    if ((((*(int *)(param_1 + 0x3e) != 0) || (*(int *)(param_1 + 0x3c) != 0)) &&
        (DAT_1018_008e == 0)) && (DAT_1018_008c == 0)) {
      SMACKBUFFERCLOSE(*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x3e));
    }
    if ((*(int *)(param_1 + 0x42) != 0) || (*(int *)(param_1 + 0x40) != 0)) {
      SMACKBUFFERCLOSE(*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x42));
    }
    if ((*(int *)(param_1 + 0x46) != 0) || (*(int *)(param_1 + 0x44) != 0)) {
      SMACKBUFFERCLOSE(*(int *)(param_1 + 0x44),*(int *)(param_1 + 0x46));
    }
    if ((*(int *)(param_1 + 0x4a) != 0) || (*(int *)(param_1 + 0x48) != 0)) {
      SMACKCLOSE(*(int *)(param_1 + 0x48),*(int *)(param_1 + 0x4a));
    }
    iVar4 = 0;
    do {
      iVar1 = *(int *)((int)(undefined2 *)&DAT_1018_1a32 + iVar4);
      iVar2 = *(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar4);
      if ((((iVar1 != 0) || (iVar2 != 0)) && (*(int *)(iVar2 + 6) == param_2)) &&
         (*(int *)(iVar2 + 4) == param_1)) {
        *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a30 + iVar4) = 0;
        *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar4) = 0;
        *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a32 + iVar4) = 0;
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != 0x80);
    *(undefined2 *)(param_1 + 0x3c) = 0;
    *(undefined2 *)(param_1 + 0x3e) = 0;
    *(undefined2 *)(param_1 + 0x40) = 0;
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(undefined2 *)(param_1 + 0x44) = 0;
    *(undefined2 *)(param_1 + 0x46) = 0;
    *(undefined2 *)(param_1 + 0x48) = 0;
    *(undefined2 *)(param_1 + 0x4a) = 0;
    *(undefined2 *)(param_1 + 0x74) = 0;
    iVar1 = DAT_1018_009a;
    *(undefined2 *)(param_1 + 100) = 0;
    iVar4 = DAT_1018_0098;
    *(undefined2 *)(param_1 + 0x66) = 0;
    if (iVar1 == 0 && iVar4 == 0) {
      if (((DAT_1018_0096 != 0 || DAT_1018_0094 != 0) &&
          ((DAT_1018_008e != 0 || (DAT_1018_008c != 0)))) && (DAT_1018_0090 == 1)) {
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
      DAT_1018_008c = 0;
      DAT_1018_008e = 0;
      DAT_1018_0092 = 0;
    }
    DAT_1018_0094 = 0;
    DAT_1018_0096 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x26);
  piVar3 = (int *)*(int *)(param_1 + 0x24);
  if ((iVar4 != 0) || (piVar3 != (int *)0x0)) {
    (*(code *)*(undefined2 *)(*piVar3 + 0x30))(unaff_CS,piVar3,iVar4,param_1 + 0x34,param_2);
  }
  FUN_1000_bbf0();
  FUN_1000_bab0();
  FUN_1000_b970();
  return;
}


