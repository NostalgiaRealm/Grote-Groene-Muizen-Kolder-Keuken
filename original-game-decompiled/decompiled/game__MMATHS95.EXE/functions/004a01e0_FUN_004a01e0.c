
/* ==== FUN_004a01e0 @ 004a01e0 ==== 
 * signature: short __stdcall FUN_004a01e0(undefined4 * param_1, short param_2, undefined4 * param_3)
 * body: 004a01e0-004a03ba
 */

short FUN_004a01e0(undefined4 *param_1,short param_2,undefined4 *param_3)

{
  char cVar1;
  int *piVar2;
  byte *pbVar3;
  short sVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  short sVar9;
  char *pcVar10;
  undefined1 local_108;
  char local_107;
  byte local_106;
  char local_105 [261];
  
  piVar2 = *(int **)(*DAT_0051a670 + -0x1a +
                    *(short *)(*(int *)*param_1 + 8 + param_2 * 0x18) * 0x166);
  if (piVar2 == (int *)0x0) {
    *param_3 = 0;
  }
  else {
    puVar5 = (uint *)FUN_004f3ef0(4,0,0);
    if (puVar5 == (uint *)0x0) {
      return -0x6c;
    }
    sVar9 = 0;
    if (0 < *(int *)(*piVar2 + 8)) {
      do {
        iVar6 = sVar9 * 6 + *piVar2;
        sVar4 = *(short *)(iVar6 + 0x14);
        if (sVar4 < 1) {
          pbVar3 = (byte *)**(undefined4 **)(iVar6 + 0x16);
          if (pbVar3 == (byte *)0x0) {
            FUN_0042b030(s_Unknown_2_0051995c,&local_106);
          }
          else {
            FUN_00427d00(pbVar3,&local_106);
          }
          local_107 = -(char)sVar4;
          local_108 = (undefined1)((ushort)-sVar4 >> 8);
        }
        else {
          iVar6 = sVar4 * 0x166;
          uVar7 = FUN_004294b0((int *)(*DAT_0051a670 + iVar6 + -0x138));
          if (((char)uVar7 == '\0') || (*(short *)(*DAT_0051a670 + -0x130 + iVar6) != 0)) {
            FUN_00427a30((int *)(*DAT_0051a670 + iVar6 + -0x138),&local_106);
          }
          else {
            FUN_0042b030(s_Unknown_3_00519950,&local_106);
          }
          if (*(char *)(*DAT_0051a670 + 0x12 + iVar6) == '\0') {
            sVar4 = FUN_00448320(param_1,sVar4);
            if (sVar4 < 1) {
              sVar4 = 1;
            }
            local_108 = (undefined1)((ushort)sVar4 >> 8);
            local_107 = (char)sVar4;
          }
          else {
            local_107 = '\0';
            local_108 = 0;
          }
        }
        if (local_106 == 0xff) {
          uVar8 = 0xffffffff;
          pcVar10 = local_105;
          do {
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8 - 1;
        }
        else {
          uVar8 = (uint)local_106;
        }
        sVar4 = FUN_00431a20(puVar5,sVar9,&local_108,uVar8 + 4);
        if (sVar4 != 0) {
          return sVar4;
        }
        sVar9 = sVar9 + 1;
      } while ((int)sVar9 < *(int *)(*piVar2 + 8));
    }
    FUN_004f3fc0((int *)puVar5);
    *param_3 = puVar5;
  }
  return 0;
}


