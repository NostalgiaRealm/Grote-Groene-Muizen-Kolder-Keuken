
/* ==== CAPPROC @ 1000:7540 ==== 
 * signature: undefined2 __stdcall16far CAPPROC(undefined2 param_1, undefined2 param_2, int param_3, uint param_4, undefined2 param_5)
 * body: 1000:7540-1000:7736
 */

undefined2 __stdcall16far
CAPPROC(undefined2 param_1,undefined2 param_2,int param_3,uint param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  
  if (param_4 < 0x202) {
    if (param_4 < 0x1c) {
      if (param_4 == 7) goto LAB_1000_76f0;
    }
    else if (param_4 < 0x1d) {
      if (param_3 != 0) {
        SETCAPTURE();
        unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
        POSTMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,0,0,0,0x8c88);
      }
      if ((DAT_1018_008e != 0) || (DAT_1018_008c != 0)) {
        DAT_1018_05f4 = 1;
        DAT_1018_05f6 = 0;
      }
    }
    else if (param_4 == 0x201) goto LAB_1000_76f0;
  }
  else {
    if (0x202 < param_4) {
      if (param_4 < 0x205) {
        if (param_4 == 0x204) goto LAB_1000_76f0;
        goto LAB_1000_770a;
      }
      if (0x205 < param_4) {
        if (param_4 == 0x8c88) goto LAB_1000_76f0;
        goto LAB_1000_770a;
      }
    }
    if ((DAT_1018_05f6 != 0 || DAT_1018_05f4 != 0) ||
       ((iVar2 = DAT_1018_008e, iVar1 = FUN_1000_a470(), local_a = iVar2, iVar2 == 0 && (iVar1 == 0)
        ))) {
LAB_1000_76f0:
      SETCAPTURE(unaff_CS,DAT_1018_1eb8);
      SETFOCUS((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1eba);
      return 0;
    }
    local_e = param_1;
    local_c = param_2;
    uVar5 = param_5;
    CLIENTTOSCREEN(unaff_CS,&local_e,unaff_SS);
    uVar4 = local_c;
    iVar2 = WINDOWFROMPOINT((char *)s__SmackClose_4_1018_1018 + 8,local_e);
    do {
      do {
        if ((((DAT_1018_008e != 0) || (DAT_1018_008c != 0)) || (iVar2 == DAT_1018_1eb8)) ||
           (iVar3 = ISCHILD((char *)s__SmackClose_4_1018_1018 + 8,iVar2,DAT_1018_1eb8,uVar4,uVar5),
           iVar3 != 0)) {
          unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
          if (param_4 == 0x202) {
            if ((*(byte *)(*(int *)(iVar1 + 4) + 0x80) & 1) != 0) {
              *(undefined2 *)(*(int *)(iVar1 + 4) + 0x82) = 2;
              *(undefined2 *)((int)*(undefined4 *)(iVar1 + 4) + 0x84) = 6;
            }
          }
          else if ((*(byte *)(*(int *)(iVar1 + 4) + 0x80) & 2) != 0) {
            *(undefined2 *)(*(int *)(iVar1 + 4) + 0x82) = 2;
            *(undefined2 *)((int)*(undefined4 *)(iVar1 + 4) + 0x84) = 0x15;
          }
          *(undefined2 *)((int)*(undefined4 *)(iVar1 + 4) + 0x5c) = local_e;
          *(undefined2 *)((int)*(undefined4 *)(iVar1 + 4) + 0x5e) = local_c;
          goto LAB_1000_76f0;
        }
        iVar2 = GETPARENT((char *)s__SmackClose_4_1018_1018 + 8,iVar2);
      } while (iVar2 != 0);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      iVar2 = GETWINDOW((char *)s__SmackClose_4_1018_1018 + 8,4);
    } while (iVar2 != 0);
  }
LAB_1000_770a:
  uVar4 = CALLWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4,param_5,DAT_1018_1eb0);
  return uVar4;
}


