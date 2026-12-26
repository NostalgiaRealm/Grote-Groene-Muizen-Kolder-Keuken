
/* ==== FUN_10007050 @ 10007050 ==== 
 * signature: int __cdecl FUN_10007050(int param_1, int param_2)
 * body: 10007050-1000753a
 */

int __cdecl FUN_10007050(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  SIZE_T dwBytes;
  HGLOBAL pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  int **ppiStack_228;
  int *piStack_224;
  undefined **ppuStack_220;
  int *piStack_21c;
  undefined1 *puStack_218;
  undefined ***pppuStack_214;
  int *piStack_210;
  int **ppiStack_20c;
  undefined4 *puStack_208;
  undefined *puStack_204;
  undefined **ppuStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  undefined2 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1c4;
  int local_1c0 [3];
  int local_1b4;
  undefined4 local_1b0;
  int aiStack_190 [4];
  undefined2 local_180;
  undefined4 local_17e [6];
  CHAR aCStack_164 [12];
  CHAR aCStack_158 [55];
  undefined1 uStack_121;
  undefined2 local_100;
  undefined4 local_fe [18];
  undefined1 auStack_b4 [52];
  undefined2 local_80;
  undefined4 local_7e [23];
  undefined1 uStack_21;
  
  local_80 = DAT_10017b90;
  iVar1 = *(int *)(param_1 + 4);
  puVar5 = local_7e;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_180 = DAT_10017b94;
  puVar5 = local_17e;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_100 = DAT_10017b98;
  puVar5 = local_fe;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_1c0[1] = 0;
  local_1c0[0] = 0;
  if (*(int *)(iVar1 + 0x3c) == 0) {
    return -0x7ffbfff6;
  }
  local_1b4 = *(int *)(*(int *)(param_2 + 0x18) + 8);
  local_1b0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  uStack_1e0 = 0x7f;
  puStack_1e4 = &local_80;
  piStack_1ec = *(int **)(*(int *)(param_1 + 4) + 0x24);
  piStack_1e8 = &local_1b4;
  piStack_1f0 = (int *)0x10007117;
  (**(code **)(*piStack_1ec + 0x44))();
  uStack_1c4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
  local_1c0[0] = *(int *)(*(int *)(param_2 + 0x18) + 0x14);
  piStack_1f0 = (int *)0x7f;
  piStack_1f4 = aiStack_190;
  piStack_1fc = *(int **)(*(int *)(param_1 + 4) + 0x24);
  puStack_1f8 = &uStack_1c4;
  ppuStack_200 = (undefined **)0x10007143;
  (**(code **)(*piStack_1fc + 0x44))();
  ppuStack_200 = (undefined **)&stack0xfffffe24;
  uStack_21 = 0;
  uStack_121 = 0;
  puStack_208 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  puStack_204 = &DAT_10016270;
  ppiStack_20c = (int **)0x10007168;
  iVar4 = (**(code **)*puStack_208)();
  if (iVar4 != 0) {
    return iVar4;
  }
  ppiStack_20c = &piStack_1ec;
  piStack_210 = piStack_1e8;
  pppuStack_214 = (undefined ***)0x10007181;
  iVar4 = (**(code **)(*piStack_1e8 + 0x18))();
  if (iVar4 != 0) goto LAB_10007524;
  pppuStack_214 = &ppuStack_200;
  puStack_218 = auStack_b4;
  piStack_21c = piStack_1f4;
  ppuStack_220 = (undefined **)0x100071a2;
  iVar4 = (**(code **)(*piStack_1f4 + 0x2c))();
  if (iVar4 == 0) {
    ppuStack_220 = &puStack_204;
    piStack_224 = local_1c0;
    ppiStack_228 = ppiStack_20c;
    (*(code *)(*ppiStack_20c)[0xc])();
    pcVar7 = s_Image_10017b9c;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,s_Image_10017b9c,&piStack_1ec);
    if (iVar4 == 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,s_winDIB_10017ba4,&piStack_1fc);
      if (iVar4 == 0) {
        if (piStack_21c == (int *)0x0) {
          iVar4 = (**(code **)(*piStack_224 + 0x24))(piStack_224,&piStack_21c);
          if (((iVar4 == 0) &&
              (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24),
              iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,s_bitmap_10017bac,&piStack_1f4),
              iVar4 == 0)) &&
             (iVar4 = (**(code **)(*piStack_224 + 0x38))(piStack_224,piStack_21c,piStack_1f4),
             iVar4 == 0)) {
            iVar4 = (**(code **)(*piStack_224 + 0x34))(piStack_224,piStack_21c,&ppuStack_220);
            goto LAB_100072e8;
          }
        }
        else {
          iVar4 = (**(code **)(*piStack_224 + 0x34))(piStack_224,piStack_21c,&ppuStack_220);
          if (((iVar4 == 0) &&
              (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30),
              iVar4 = (**(code **)(*piVar2 + 0x14))
                                (piVar2,puStack_1f8,piStack_1fc,0,0,0,&piStack_1f0), iVar4 == 0)) &&
             (iVar4 = (**(code **)(*ppuStack_220 + 0x14))(ppuStack_220,&piStack_1f0), iVar4 == 0)) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
            iVar4 = (**(code **)(*piVar2 + 0x18))(piVar2,&piStack_1f0);
LAB_100072e8:
            if (iVar4 == 0) {
              dwBytes = FUN_10007540(*(int *)(iVar1 + 0x3c));
              pvVar3 = GlobalAlloc(2,dwBytes);
              if (pvVar3 != (HGLOBAL)0x0) {
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
                iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,&DAT_10017bb4,&piStack_210);
                if ((iVar4 == 0) &&
                   (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24),
                   iVar4 = (**(code **)(*piVar2 + 100))(piVar2,&stack0xfffffe28,&puStack_204),
                   iVar4 == 0)) {
                  (**(code **)(*ppuStack_220 + 0x10))(ppuStack_220,piStack_210,&puStack_204);
                  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
                  (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_210);
                }
                wsprintfA(aCStack_158,s__s_Palette_10017bbc,&stack0xfffffe28);
                (**(code **)(*piStack_224 + 0x30))(piStack_224,aCStack_158,&piStack_21c);
                if (ppiStack_228 != (int **)0x0) {
                  (**(code **)(*(int *)pcVar7 + 0x3c))(pcVar7,ppiStack_228);
                }
                FUN_10007560(*(int **)(iVar1 + 0x3c),pvVar3);
                piVar6 = (int *)0x0;
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
                (**(code **)(*piVar2 + 0x14))
                          (piVar2,puStack_204,puStack_208,pvVar3,1,0,&piStack_1fc);
                iVar4 = (**(code **)(*piVar6 + 0x18))(piVar6,&puStack_218);
                GlobalFree(piStack_1e8);
              }
            }
          }
        }
        if (ppuStack_220 != (undefined **)0x0) {
          (**(code **)(*ppuStack_220 + 8))(ppuStack_220);
        }
        goto LAB_10007410;
      }
    }
    else {
LAB_10007410:
      if (iVar4 == 0) {
        (**(code **)(*piStack_224 + 0x30))(piStack_224,&stack0xfffffe28,&piStack_21c);
        wsprintfA(aCStack_164,s_Bitmap__u_Palette_10017bc8,ppiStack_228);
        (**(code **)(*(int *)pcVar7 + 0x30))(pcVar7,aCStack_164,&ppiStack_228);
        if (piStack_21c != (int *)0x0) {
          iVar4 = (**(code **)(*piStack_224 + 0x34))(piStack_224,piStack_21c,&ppuStack_220);
          wsprintfA(aCStack_158,s__s_Palette_10017bdc,&stack0xfffffe28);
          if (iVar4 == 0) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,&DAT_10017be8,&piStack_210);
            if (iVar4 != 0) goto LAB_10007502;
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar4 = (**(code **)(*piVar2 + 100))(piVar2,aCStack_158,&puStack_204);
          }
          if (iVar4 == 0) {
            (**(code **)(*ppuStack_220 + 0x10))(ppuStack_220,piStack_210,&puStack_204);
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar4 = (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_210);
          }
        }
      }
    }
LAB_10007502:
    if (ppuStack_220 != (undefined **)0x0) {
      (**(code **)(*ppuStack_220 + 8))(ppuStack_220);
    }
    (**(code **)(*piStack_224 + 8))(piStack_224);
  }
  ppuStack_220 = ppuStack_200;
  piStack_224 = (int *)0x10007524;
  (**(code **)(*ppuStack_200 + 8))();
LAB_10007524:
  pppuStack_214 = (undefined ***)piStack_1f0;
  puStack_218 = (undefined1 *)0x1000752e;
  (**(code **)(*piStack_1f0 + 8))();
  return iVar4;
}


