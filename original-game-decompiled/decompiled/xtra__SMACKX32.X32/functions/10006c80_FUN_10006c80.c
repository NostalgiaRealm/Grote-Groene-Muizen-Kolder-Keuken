
/* ==== FUN_10006c80 @ 10006c80 ==== 
 * signature: int __cdecl FUN_10006c80(int param_1, int param_2)
 * body: 10006c80-10006f9a
 */

int __cdecl FUN_10006c80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piStack_198;
  undefined4 *puStack_194;
  undefined *puStack_190;
  int **ppiStack_18c;
  int *piStack_188;
  int *piStack_184;
  int iStack_180;
  int *piStack_17c;
  undefined1 **ppuStack_178;
  int iStack_174;
  int *piStack_170;
  undefined4 **ppuStack_16c;
  int iStack_168;
  int *piStack_164;
  undefined1 *puStack_160;
  undefined1 *puStack_15c;
  int iStack_158;
  int *piStack_154;
  undefined4 *puStack_150;
  undefined2 *puStack_14c;
  undefined4 uStack_148;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined2 local_100;
  undefined4 local_fe [6];
  undefined1 auStack_e4 [67];
  undefined1 uStack_a1;
  undefined1 auStack_90 [16];
  undefined2 local_80;
  undefined4 local_7e [23];
  undefined1 uStack_21;
  
  local_100 = DAT_10017b78;
  iVar1 = *(int *)(param_1 + 4);
  puVar5 = local_fe;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_80 = DAT_10017b7c;
  puVar5 = local_7e;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  if (((*(int *)(iVar1 + 0x44) != 0) && (*(int *)(iVar1 + 0x3c) != 0)) &&
     (*(int *)(iVar1 + 0x48) != 0)) {
    local_130 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_12c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    uStack_148 = 0x7f;
    puStack_14c = &local_100;
    piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_150 = &local_130;
    iStack_158 = 0x10006d31;
    (**(code **)(*piStack_154 + 0x44))();
    iStack_158 = 0x7f;
    puStack_15c = auStack_90;
    piStack_164 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_160 = &stack0xfffffec0;
    iStack_168 = 0x10006d60;
    (**(code **)(*piStack_164 + 0x44))();
    uStack_a1 = 0;
    uStack_21 = 0;
    puStack_150 = *(undefined4 **)(*(int *)(param_2 + 0x18) + 0x18);
    puStack_14c = *(undefined2 **)(*(int *)(param_2 + 0x18) + 0x1c);
    iStack_168 = iVar1 + 0x70;
    piStack_170 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    ppuStack_16c = &puStack_150;
    iStack_174 = 0x10006d96;
    (**(code **)(*piStack_170 + 0x34))();
    puStack_15c = *(undefined1 **)(*(int *)(param_2 + 0x18) + 0x20);
    iStack_158 = *(int *)(*(int *)(param_2 + 0x18) + 0x24);
    iStack_174 = iVar1 + 0x74;
    piStack_17c = *(int **)(*(int *)(param_1 + 4) + 0x24);
    ppuStack_178 = &puStack_15c;
    iStack_180 = 0x10006dbf;
    (**(code **)(*piStack_17c + 0x34))();
    iStack_168 = *(int *)(*(int *)(param_2 + 0x18) + 0x28);
    piStack_164 = *(int **)(*(int *)(param_2 + 0x18) + 0x2c);
    iStack_180 = iVar1 + 0x78;
    piStack_188 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    piStack_184 = &iStack_168;
    ppiStack_18c = (int **)0x10006de8;
    (**(code **)(*piStack_188 + 0x34))();
    ppiStack_18c = &piStack_164;
    puStack_190 = &DAT_10016270;
    puStack_194 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    piStack_198 = (int *)0x10006dfd;
    iVar4 = (**(code **)*puStack_194)();
    if (iVar4 == 0) {
      piStack_198 = &iStack_174;
      iVar4 = (**(code **)(*piStack_170 + 0x18))(piStack_170);
      if (iVar4 == 0) {
        piVar6 = &iStack_158;
        iVar4 = (**(code **)(*piStack_17c + 0x2c))(piStack_17c,piVar6,&ppiStack_18c);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*piStack_198 + 0x30))(piStack_198,auStack_e4,&iStack_180);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*piVar6 + 0x34))(piVar6,ppiStack_18c,&piStack_198);
            if (iVar4 == 0) {
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,s_Image_10017b80,&piStack_188);
              if (iVar4 == 0) {
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
                iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,s_winDIB_10017b88,&puStack_190);
                if (iVar4 == 0) {
                  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
                  iVar4 = (**(code **)(*piVar2 + 0x14))
                                    (piVar2,puStack_194,puStack_190,0,0,0,&puStack_194);
                  if (iVar4 == 0) {
                    iVar4 = (**(code **)(*piVar6 + 0x14))(piVar6,&puStack_194);
                    if (iVar4 == 0) {
                      pvVar3 = GlobalLock(ppiStack_18c);
                      if (pvVar3 != (LPVOID)0x0) {
                        FUN_10006fa0((int)pvVar3,*(int **)(iVar1 + 0x44));
                        *(undefined4 *)(iVar1 + 0x6c) = 1;
                        _SmackBufferNewPalette_12
                                  (*(int *)(iVar1 + 0x3c),*(int *)(iVar1 + 0x44) + 0x3c,6);
                        *(undefined2 *)(iVar1 + 0x8c) = 1;
                        GlobalUnlock(ppiStack_18c);
                      }
                    }
                  }
                }
              }
              (**(code **)(*piVar6 + 8))(piVar6);
            }
          }
          (**(code **)(*piVar6 + 8))(piVar6);
        }
        (**(code **)(*piStack_188 + 8))(piStack_188);
      }
      (**(code **)(*ppuStack_178 + 8))(ppuStack_178);
      if ((iVar4 == 0) && (*(int *)(iVar1 + 0x44) != 0)) {
        *(undefined4 *)(iVar1 + 0x88) = 1;
      }
    }
    return iVar4;
  }
  return -0x7ffbfff6;
}


