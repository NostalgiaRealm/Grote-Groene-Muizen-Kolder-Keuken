
/* ==== FUN_100076c0 @ 100076c0 ==== 
 * signature: int __cdecl FUN_100076c0(int param_1, int param_2)
 * body: 100076c0-1000793d
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __cdecl FUN_100076c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 ***pppuVar6;
  undefined4 **ppuStack_180;
  int *piStack_17c;
  int *piStack_178;
  undefined4 *puStack_174;
  int *piStack_170;
  undefined4 *puStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined4 **ppuStack_160;
  int iStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined2 *puStack_150;
  undefined4 uStack_14c;
  int local_138;
  int local_134 [4];
  undefined4 local_124;
  undefined4 local_11c;
  undefined2 local_100;
  undefined4 local_fe [15];
  undefined1 auStack_c0 [31];
  undefined1 uStack_a1;
  undefined4 *apuStack_90 [4];
  undefined2 local_80;
  undefined4 local_7e [23];
  undefined1 uStack_21;
  
  local_100 = DAT_10017bf0;
  iVar1 = *(int *)(param_1 + 4);
  puVar5 = local_fe;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_80 = DAT_10017bf4;
  puVar5 = local_7e;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_11c = 0;
  local_134[2] = 0;
  local_134[1] = 0;
  local_138 = 0;
  local_134[0] = 0;
  local_134[3] = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_124 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  uStack_14c = 0x7f;
  puStack_150 = &local_100;
  piStack_158 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  piStack_154 = local_134 + 3;
  iStack_15c = 0x10007756;
  (**(code **)(*piStack_158 + 0x44))();
  local_138 = *(int *)(*(int *)(param_2 + 0x18) + 0x10);
  local_134[0] = *(int *)(*(int *)(param_2 + 0x18) + 0x14);
  iStack_15c = 0x7f;
  ppuStack_160 = apuStack_90;
  piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  piStack_164 = &local_138;
  puStack_16c = (undefined4 *)0x10007785;
  (**(code **)(*piStack_168 + 0x44))();
  puStack_16c = &uStack_14c;
  uStack_a1 = 0;
  uStack_21 = 0;
  piStack_170 = (int *)&DAT_10016270;
  puStack_174 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  piStack_178 = (int *)0x100077a8;
  iVar4 = (**(code **)*puStack_174)();
  if (iVar4 == 0) {
    piStack_178 = &iStack_15c;
    piStack_17c = piStack_158;
    ppuStack_180 = (undefined4 **)0x100077c1;
    iVar4 = (**(code **)(*piStack_158 + 0x18))();
    if (iVar4 == 0) {
      ppuStack_180 = &puStack_16c;
      iVar4 = (**(code **)(*piStack_164 + 0x2c))(piStack_164);
      if (iVar4 == 0) {
        pppuVar6 = &ppuStack_160;
        iVar4 = (**(code **)(*piStack_178 + 0x30))(piStack_178,auStack_c0);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(local_134[0] + 0x34))(local_134,puStack_16c,&ppuStack_180);
          if (iVar4 == 0) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,s_Image_10017bf8,&piStack_164);
            if (iVar4 == 0) {
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,s_winDIB_10017c00,&puStack_16c);
              if (iVar4 == 0) {
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
                iVar4 = (**(code **)(*piVar2 + 0x14))
                                  (piVar2,piStack_170,puStack_16c,0,0,0,&piStack_170);
                if (iVar4 == 0) {
                  iVar4 = (*(code *)(*pppuVar6)[5])(pppuVar6,&piStack_170);
                  if (iVar4 == 0) {
                    piVar2 = GlobalLock(piStack_168);
                    if (piVar2 != (int *)0x0) {
                      iVar3 = FUN_10007940(piVar2,(int *)&puStack_174);
                      if (iVar3 != 0) {
                        *(undefined4 *)(iVar1 + 0x6c) = 4;
                        _SmackBufferNewPalette_12(*(int *)(iVar1 + 0x3c),iVar3,6);
                        if ((*(int *)(iVar1 + 0x84) != 0) && (*(int *)(iVar1 + 0x44) != 0)) {
                          _SmackBufferCopyPalette_12
                                    (*(int *)(iVar1 + 0x44),*(int *)(iVar1 + 0x3c),1);
                        }
                        *(undefined2 *)(iVar1 + 0x8c) = 1;
                      }
                      GlobalUnlock(piStack_168);
                    }
                  }
                }
              }
            }
            (*(code *)(*pppuVar6)[2])(pppuVar6);
          }
        }
        (**(code **)(local_134[0] + 8))(local_134);
      }
      (**(code **)(*piStack_170 + 8))(piStack_170);
    }
    ppuStack_180 = ppuStack_160;
    (*(code *)(*ppuStack_160)[2])();
  }
  return iVar4;
}


