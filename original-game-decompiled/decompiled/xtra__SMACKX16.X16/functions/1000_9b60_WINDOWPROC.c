
/* ==== WINDOWPROC @ 1000:9b60 ==== 
 * signature: ulong __stdcall16far WINDOWPROC(undefined4 param_1, int param_2, uint param_3, int param_4)
 * body: 1000:9b60-1000:9ef5
 */

ulong __stdcall16far WINDOWPROC(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_DX;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char *unaff_CS;
  char *pcVar8;
  undefined2 unaff_SS;
  ulong uVar9;
  undefined1 local_1e [4];
  uint local_1a;
  uint local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  int iStack_10;
  int local_e;
  int local_c;
  int iStack_a;
  
  iVar3 = (int)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 < 0x47) {
    if (param_3 < 0xf) {
      if (param_3 == 2) {
        POSTQUITMESSAGE();
        return 0;
      }
    }
    else {
      if (param_3 < 0x10) {
        FUN_1000_9f00();
        iVar3 = FUN_1000_a470();
        if ((in_DX != 0) || (iVar3 != 0)) {
          uVar7 = *(undefined2 *)((int)*(undefined4 *)(iVar3 + 4) + 0x74);
          local_14 = in_DX;
          local_e = in_DX;
          GETCLIENTRECT(unaff_CS,local_1e,unaff_SS);
          uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10);
          iVar2 = (int)*(undefined4 *)(iVar3 + 4);
          uVar5 = *(undefined2 *)(iVar2 + 0x4a);
          iVar2 = *(int *)(iVar2 + 0x48);
          if (((*(int *)(iVar2 + 10) == 0) && (*(uint *)(iVar2 + 8) < local_18)) ||
             ((*(int *)(iVar2 + 6) == 0 && (*(uint *)(iVar2 + 4) < local_1a)))) {
            uVar7 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,
                          *(undefined2 *)((int)*(undefined4 *)(iVar3 + 4) + 0x74),uVar7);
            uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 4) + 0x48);
            uVar5 = (undefined2)((ulong)uVar1 >> 0x10);
            iVar2 = (int)uVar1;
            PATBLT((char *)s__SmackClose_4_1018_1018 + 8,0x42,0,local_18,*(undefined2 *)(iVar2 + 4),
                   *(undefined2 *)(iVar2 + 8),0);
            uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 4) + 0x48);
            PATBLT((char *)s__SmackClose_4_1018_1018 + 8,0x42,0,local_18,local_1a,0,
                   *(undefined2 *)((int)uVar1 + 4));
            RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar7);
          }
        }
        return 0;
      }
      if (0x13 < param_3) {
        if (param_3 < 0x15) {
          return 1;
        }
        if ((param_3 == 0x46) && ((*(byte *)(iVar3 + 0xc) & 2) == 0)) {
          *(int *)(iVar3 + 4) = (*(int *)(iVar3 + 4) + DAT_1018_0082 + 1U & 0xfffc) - DAT_1018_0082;
        }
      }
    }
  }
  else if (param_3 < 0x48) {
    pcVar8 = unaff_CS;
    if ((*(byte *)(iVar3 + 0xc) & 1) == 0) {
      iVar3 = FUN_1000_a470();
      _local_12 = CONCAT22(in_DX,iVar3);
      _local_c = CONCAT22(in_DX,iVar3);
      if ((in_DX != 0) || (iVar3 != 0)) {
        uVar7 = *(undefined2 *)((int)*(undefined4 *)(iVar3 + 4) + 0x74);
        pcVar8 = (char *)s__SmackClose_4_1018_1018 + 8;
        GETCLIENTRECT(unaff_CS,local_1e,unaff_SS);
        uVar1 = *(undefined4 *)((int)_local_12 + 4);
        uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
        iVar3 = (int)uVar1;
        uVar5 = *(undefined2 *)(iVar3 + 0x4a);
        iVar3 = *(int *)(iVar3 + 0x48);
        if (((*(int *)(iVar3 + 10) == 0) && (*(uint *)(iVar3 + 8) < local_18)) ||
           ((*(int *)(iVar3 + 6) == 0 && (*(uint *)(iVar3 + 4) < local_1a)))) {
          uVar1 = *(undefined4 *)((int)_local_c + 4);
          local_16 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)((int)uVar1 + 0x74),
                           uVar7);
          uVar1 = *(undefined4 *)((int)_local_c + 4);
          uVar1 = *(undefined4 *)((int)uVar1 + 0x48);
          uVar7 = (undefined2)((ulong)uVar1 >> 0x10);
          iVar3 = (int)uVar1;
          PATBLT((char *)s__SmackClose_4_1018_1018 + 8,0x42,0,local_18,*(undefined2 *)(iVar3 + 4),
                 *(undefined2 *)(iVar3 + 8),0);
          uVar1 = *(undefined4 *)((int)*(undefined4 *)(local_c + 4) + 0x48);
          PATBLT((char *)s__SmackClose_4_1018_1018 + 8,0x42,0,local_18,local_1a,0,
                 *(undefined2 *)((int)uVar1 + 4));
          pcVar8 = (char *)s__SmackClose_4_1018_1018 + 8;
          RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,local_16);
        }
      }
    }
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    iVar3 = ISICONIC(pcVar8,param_4);
    if (iVar3 != 0) {
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      MOVEWINDOW((char *)s__SmackClose_4_1018_1018 + 8,0,0,0,16000,16000);
    }
  }
  else if (param_3 < 0x30f) {
    if (param_3 == 0x102) {
      iVar3 = FUN_1000_a470();
      if (((in_DX != 0) || (iVar3 != 0)) && (iVar2 = FUN_1000_ab10(), iVar2 != 0)) {
        if (*(int *)(*(int *)(iVar3 + 4) + 0x82) == 1) {
          *(undefined2 *)(*(int *)(iVar3 + 4) + 0x82) = 2;
          *(int *)((int)*(undefined4 *)(iVar3 + 4) + 0x84) = param_2;
        }
      }
      return 0;
    }
  }
  else {
    if (0x30f < param_3) {
      if (param_3 < 0x311) goto LAB_1000_9da0;
      if (0x311 < param_3) {
        if ((param_3 == 0x5a78) && ((DAT_1018_008e != 0 || (DAT_1018_008c != 0)))) {
          DAT_1018_05f4 = 1;
          DAT_1018_05f6 = 0;
        }
        goto LAB_1000_9da0;
      }
      if (param_4 == param_2) {
        return 0;
      }
    }
    iVar3 = FUN_1000_a470();
    if ((in_DX != 0) || (iVar3 != 0)) {
      iVar2 = *(int *)(*(int *)(iVar3 + 4) + 0x3e);
      iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x3c);
      if ((iVar2 == 0) && (iVar3 == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = SMACKBUFFERSETPALETTE(iVar3,iVar2);
      }
      return (ulong)uVar4;
    }
  }
LAB_1000_9da0:
  uVar9 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3);
  return uVar9;
}


