
/* ==== FUN_0042c480 @ 0042c480 ==== 
 * signature: undefined2 __stdcall FUN_0042c480(uint * param_1, short param_2, short * param_3)
 * body: 0042c480-0042c803
 */

undefined2 FUN_0042c480(uint *param_1,short param_2,short *param_3)

{
  int iVar1;
  short *psVar2;
  byte *pbVar3;
  char cVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 unaff_EDI;
  undefined4 uVar10;
  bool bVar11;
  char local_33a;
  char local_339;
  short local_338;
  short local_336;
  undefined2 uStack_334;
  undefined2 uStack_332;
  uint *local_330;
  undefined4 local_32c;
  byte local_328 [264];
  byte local_220 [264];
  int local_118 [70];
  
  uVar10 = CONCAT22((short)((uint)unaff_EDI >> 0x10),param_2);
  iVar1 = param_2 * 0x18;
  bVar11 = *(char *)(*(int *)*param_1 + 0x12 + iVar1) == '\0';
  local_32c = FUN_00426980(param_1);
  local_330 = *(uint **)(*DAT_0051a670 + -0x1a + *(short *)(*(int *)*param_1 + 8 + iVar1) * 0x166);
  if (local_330 == (uint *)0x0) {
    uVar6 = 0;
  }
  else {
    FUN_00401360(local_330);
    local_338 = 0;
    if (0 < *(int *)(*local_330 + 8)) {
      do {
        psVar2 = (short *)(*local_330 + 0x14 + local_338 * 6);
        sVar5 = *psVar2;
        if (sVar5 < 1) {
          if (sVar5 == 0) {
            local_339 = '\0';
            local_33a = '\0';
            local_336 = *(short *)(*DAT_0051a670 + 0x10 +
                                  *(short *)(*(int *)*param_1 + 8 + iVar1) * 0x166);
            iVar7 = FUN_00429d40((byte *)**(undefined4 **)(psVar2 + 1),(int *)0x0,1);
            uStack_334 = (undefined2)iVar7;
            uStack_332 = (undefined2)((uint)iVar7 >> 0x10);
            if (iVar7 == -1) {
              cVar4 = FUN_0042dbb0((byte *)**(undefined4 **)(psVar2 + 1),param_2,local_336,0x19,
                                   local_118,&local_339,&local_33a);
              if (cVar4 == '\0') goto LAB_0042c7b9;
            }
            sVar5 = FUN_0042d770(local_118,CONCAT22(uStack_332,uStack_334));
            if (0 < sVar5) {
              *psVar2 = sVar5;
              if ((local_339 != '\0') && (local_33a != '\0')) {
                pbVar3 = (byte *)(*DAT_0051a670 + 0x13 +
                                 *(short *)(*(int *)*param_1 + 8 + iVar1) * 0x166);
                *pbVar3 = *pbVar3 | DAT_00512599;
              }
              goto LAB_0042c601;
            }
            if ((CONCAT22(uStack_332,uStack_334) == -1) && (bVar11)) {
              sVar5 = FUN_004a0470(param_1,uVar10,**(undefined4 **)(psVar2 + 1),local_118);
              if (0 < sVar5) {
                *param_3 = *param_3 + 1;
                *psVar2 = *(short *)(*(int *)*param_1 + 8 + sVar5 * 0x18);
                if ((local_339 != '\0') && (local_33a != '\0')) {
                  pbVar3 = (byte *)(*DAT_0051a670 + 0x13 +
                                   *(short *)(*(int *)*param_1 + 8 + iVar1) * 0x166);
                  *pbVar3 = *pbVar3 | DAT_00512599;
                }
              }
            }
          }
          else {
            iVar7 = *(int *)*param_1 + -4 + -sVar5 * 0x18;
            if (iVar7 == 0) {
              if (bVar11) {
                FUN_004a0400(param_1,param_2,(byte *)**(undefined4 **)(psVar2 + 1),6);
              }
            }
            else {
              sVar5 = *(short *)(iVar7 + 0xc);
              if (*(char *)(*DAT_0051a670 + 0x12 + sVar5 * 0x166) == '\0') {
                *psVar2 = sVar5;
              }
              else if (bVar11) {
                FUN_004a0400(param_1,param_2,(byte *)**(undefined4 **)(psVar2 + 1),7);
              }
            }
          }
        }
        else {
LAB_0042c601:
          sVar5 = FUN_00448320(param_1,*psVar2);
          if ((sVar5 < 1) && (bVar11)) {
            iVar7 = *psVar2 * 0x166 + *DAT_0051a670;
            if (*(char *)(iVar7 + 0x12) == '\0') {
              FUN_004a03c0(*psVar2,local_220);
              FUN_004a0400(param_1,param_2,local_220,5);
            }
            else {
              piVar9 = (int *)(iVar7 + -0x138);
              uVar8 = FUN_004294b0(piVar9);
              if (((char)uVar8 == '\0') || (*(short *)(iVar7 + -0x130) != 0)) {
                FUN_00427a30(piVar9,local_328);
              }
              else {
                FUN_0042b030(s_Unknown_4_00519970,local_328);
              }
              sVar5 = FUN_004a0470(param_1,uVar10,local_328,piVar9);
              if (0 < sVar5) {
                *param_3 = *param_3 + 1;
              }
            }
          }
        }
LAB_0042c7b9:
        local_338 = local_338 + 1;
      } while ((int)local_338 < *(int *)(*local_330 + 8));
    }
    FUN_00426980(local_32c);
    FUN_00401390(local_330);
    *(undefined1 *)(*(int *)*param_1 + 0x12 + iVar1) = 1;
    uVar6 = DAT_005125be;
  }
  return uVar6;
}


