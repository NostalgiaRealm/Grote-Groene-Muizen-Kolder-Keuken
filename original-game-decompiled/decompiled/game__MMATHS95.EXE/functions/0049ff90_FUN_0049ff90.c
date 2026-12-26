
/* ==== FUN_0049ff90 @ 0049ff90 ==== 
 * signature: short __stdcall FUN_0049ff90(short param_1, short param_2)
 * body: 0049ff90-004a0104
 */

short FUN_0049ff90(short param_1,short param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 local_10c;
  byte local_108;
  char local_107 [263];
  
  iVar1 = *DAT_0051a670 + -0x152 + param_1 * 0x166;
  if (param_2 != param_1) {
    if (*(int **)(iVar1 + 0x138) == (int *)0x0) {
      FUN_0049ff60(iVar1);
    }
    else {
      sVar5 = 0;
      iVar3 = **(int **)(iVar1 + 0x138);
      iVar4 = *(int *)(iVar3 + 8);
      if (0 < iVar4) {
        do {
          if (*(short *)(iVar3 + 0x14 + sVar5 * 6) == param_2) {
            return sVar5;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < iVar4);
      }
    }
    sVar5 = *(short *)(**(uint **)(iVar1 + 0x138) + 8);
    uVar6 = FUN_004232b0(*(uint **)(iVar1 + 0x138),(int)sVar5);
    if ((char)uVar6 != '\0') {
      FUN_00427a30((int *)(param_2 * 0x166 + *DAT_0051a670 + -0x138),&local_108);
      if (local_108 == 0xff) {
        uVar7 = 0xffffffff;
        pcVar8 = local_107;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        uVar7 = ~uVar7 - 1;
      }
      else {
        uVar7 = (uint)local_108;
      }
      if ((int)uVar7 < 1) {
        FUN_0042b030(s_Unknown_1_00519944,&local_108);
      }
      if (local_108 == 0xff) {
        uVar7 = 0xffffffff;
        pcVar8 = local_107;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        uVar7 = ~uVar7 - 1;
      }
      else {
        uVar7 = (uint)local_108;
      }
      FUN_004152a0(&local_108,&local_10c,uVar7 + 2,1);
      iVar3 = sVar5 * 6;
      *(short *)(**(int **)(iVar1 + 0x138) + 0x14 + iVar3) = param_2;
      *(undefined4 *)(**(int **)(iVar1 + 0x138) + 0x16 + iVar3) = local_10c;
      *(byte *)(iVar1 + 0x165) = *(byte *)(iVar1 + 0x165) | DAT_00512599;
      return sVar5;
    }
  }
  return -1;
}


