
/* ==== FUN_1000_276a @ 1000:276a ==== 
 * signature: undefined FUN_1000_276a(void)
 * body: 1000:276a-1000:276b
 */

char * FUN_1000_276a(undefined2 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  char *pcVar2;
  char *unaff_CS;
  
  if ((param_3 == 0) && (param_2 == 0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if (*(uint *)(param_2 + 10) != (uint)(*(int *)(param_2 + 8) == 0)) goto switchD_1000_27a7_default;
  switch(*(int *)(param_2 + 8)) {
  case 1:
  case 2:
    uVar1 = GLOBALHANDLE(0x1000,*(undefined2 *)(param_2 + 0x44a));
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    uVar1 = *(undefined2 *)(param_2 + 0x44a);
    goto LAB_1000_2805;
  case 3:
    uVar1 = GLOBALHANDLE(0x1000,*(undefined2 *)(param_2 + 0x44e));
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    uVar1 = *(undefined2 *)(param_2 + 0x44e);
LAB_1000_2805:
    uVar1 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    if (*(int *)(param_2 + 0x472) != 0 || *(int *)(param_2 + 0x470) != 0) {
      SHOWWINDOW((char *)s__SmackClose_4_1018_1018 + 8,0);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      SENDMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,0,0,0,0x402);
    }
    break;
  case 4:
    uVar1 = GLOBALHANDLE(0x1000,*(undefined2 *)(param_2 + 0x44a));
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    uVar1 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_2 + 0x44a));
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    break;
  case 5:
    unaff_CS = (char *)0x1000;
    if (*(int *)(param_2 + 0x452) != 0 || *(int *)(param_2 + 0x450) != 0) {
      uVar1 = *(undefined2 *)(param_2 + 0x45c);
      SELECTOBJECT(0x1000,*(undefined2 *)(param_2 + 0x454));
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DELETEOBJECT((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_2 + 0x450),uVar1);
      if (*(int *)(param_2 + 0x45e) != 0 || *(int *)(param_2 + 0x45c) != 0) {
        unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
        DELETEDC((char *)s__SmackClose_4_1018_1018 + 8,*(int *)(param_2 + 0x45c));
      }
    }
  }
switchD_1000_27a7_default:
  pcVar2 = unaff_CS;
  if (*(int *)(param_2 + 0x45a) != 0 || *(int *)(param_2 + 0x458) != 0) {
    pcVar2 = (char *)s__SmackClose_4_1018_1018 + 8;
    DELETEOBJECT(unaff_CS,*(int *)(param_2 + 0x458));
  }
  uVar1 = GLOBALHANDLE(pcVar2,param_3);
  GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
  uVar1 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,param_3);
  pcVar2 = (char *)GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
  return pcVar2;
}


