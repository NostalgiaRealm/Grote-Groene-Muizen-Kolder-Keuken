
/* ==== FUN_10008000 @ 10008000 ==== 
 * signature: int __cdecl FUN_10008000(int param_1, int param_2)
 * body: 10008000-1000826c
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __cdecl FUN_10008000(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  UINT UVar3;
  int iVar4;
  undefined4 *puVar5;
  HPALETTE **pppHVar6;
  HPALETTE *ppHStack_17c;
  int *piStack_178;
  int *piStack_174;
  undefined4 *puStack_170;
  int *piStack_16c;
  HPALETTE pHStack_168;
  int *piStack_164;
  int *piStack_160;
  HPALETTE *ppHStack_15c;
  int iStack_158;
  int *piStack_154;
  undefined4 *puStack_150;
  undefined2 *puStack_14c;
  HPALETTE__ HStack_148;
  int local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined2 local_100;
  undefined4 local_fe [15];
  undefined1 auStack_c0 [31];
  undefined1 uStack_a1;
  HPALETTE apHStack_90 [4];
  undefined2 local_80;
  undefined4 local_7e [23];
  undefined1 uStack_21;
  
  local_100 = DAT_10017c40;
  iVar1 = *(int *)(param_1 + 4);
  puVar5 = local_fe;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_80 = DAT_10017c44;
  puVar5 = local_7e;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_128 = 0;
  local_12c = 0;
  local_134 = 0;
  local_130 = 0;
  local_124 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_120 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  HStack_148.unused = 0x7f;
  puStack_14c = &local_100;
  piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  puStack_150 = &local_124;
  iStack_158 = 0x10008092;
  (**(code **)(*piStack_154 + 0x44))();
  local_134 = *(int *)(*(int *)(param_2 + 0x18) + 0x10);
  local_130 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
  iStack_158 = 0x7f;
  ppHStack_15c = apHStack_90;
  piStack_164 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  piStack_160 = &local_134;
  pHStack_168 = (HPALETTE)0x100080c1;
  (**(code **)(*piStack_164 + 0x44))();
  uStack_a1 = 0;
  pHStack_168 = &HStack_148;
  uStack_21 = 0;
  puStack_170 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  piStack_16c = (int *)&DAT_10016270;
  piStack_174 = (int *)0x100080e4;
  iVar4 = (**(code **)*puStack_170)();
  if (iVar4 == 0) {
    piStack_174 = &iStack_158;
    piStack_178 = piStack_154;
    ppHStack_17c = (HPALETTE *)0x100080fd;
    iVar4 = (**(code **)(*piStack_154 + 0x18))();
    if (iVar4 == 0) {
      ppHStack_17c = &pHStack_168;
      iVar4 = (**(code **)(*piStack_160 + 0x2c))(piStack_160);
      if (iVar4 == 0) {
        pppHVar6 = &ppHStack_15c;
        iVar4 = (**(code **)(*piStack_174 + 0x30))(piStack_174,auStack_c0);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(local_134 + 0x34))(&local_134,pHStack_168,&ppHStack_17c);
          if (iVar4 == 0) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,s_Palette_10017c48,&piStack_164);
            if (iVar4 == 0) {
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,s_winPALETTE_10017c50,&piStack_16c);
              if (iVar4 == 0) {
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
                iVar4 = (**(code **)(*piVar2 + 0x14))
                                  (piVar2,puStack_170,piStack_16c,0,0,0,&puStack_170);
                if (iVar4 == 0) {
                  iVar4 = (*(code *)(*pppHVar6)[5])(pppHVar6,&puStack_170);
                  if (iVar4 == 0) {
                    UVar3 = GetPaletteEntries(pHStack_168,0,0x100,(LPPALETTEENTRY)&DAT_100191f0);
                    if (UVar3 != 0) {
                      *(undefined4 *)(iVar1 + 0x6c) = 5;
                      _SmackBufferNewPalette_12(*(int *)(iVar1 + 0x3c),0x100191f0,4);
                      if ((*(int *)(iVar1 + 0x84) != 0) && (*(int *)(iVar1 + 0x44) != 0)) {
                        _SmackBufferCopyPalette_12(*(int *)(iVar1 + 0x44),*(int *)(iVar1 + 0x3c),1);
                      }
                      *(undefined2 *)(iVar1 + 0x8c) = 1;
                    }
                  }
                }
              }
            }
            (*(code *)(*pppHVar6)[2])(pppHVar6);
          }
        }
        (**(code **)(local_134 + 8))(&local_134);
      }
      (**(code **)(*piStack_16c + 8))(piStack_16c);
    }
    ppHStack_17c = ppHStack_15c;
    (*(code *)(*ppHStack_15c)[2].unused)();
  }
  return iVar4;
}


