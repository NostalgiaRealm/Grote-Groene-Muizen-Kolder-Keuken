
/* ==== FUN_00430e50 @ 00430e50 ==== 
 * signature: short __stdcall FUN_00430e50(uint * param_1, uint * param_2)
 * body: 00430e50-00431207
 */

short FUN_00430e50(uint *param_1,uint *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint **ppuVar7;
  char *pcVar8;
  undefined4 *puVar9;
  short sVar10;
  char local_256;
  char local_255;
  short local_254;
  short sStack_252;
  short local_250;
  undefined2 local_24e;
  short sStack_24c;
  short local_24a;
  int local_248;
  undefined4 *local_244;
  undefined2 local_240;
  undefined2 uStack_23e;
  undefined2 local_23c;
  undefined2 uStack_23a;
  uint *local_238 [3];
  undefined2 local_22a;
  undefined2 local_228;
  undefined2 local_226;
  undefined1 local_224;
  byte local_220;
  char local_21f [263];
  int local_118 [70];
  
  local_250 = 0;
  if (param_2 == (uint *)0x0) {
    local_250 = 0;
  }
  else {
    FUN_0042f150((int *)param_2);
    uVar6 = *param_2;
    uVar2 = FUN_00421b20(*(undefined2 *)(uVar6 + 4));
    *(undefined2 *)(uVar6 + 4) = uVar2;
    local_24a = FUN_00421b20(*(undefined2 *)(uVar6 + 6));
    *(short *)(uVar6 + 6) = local_24a;
    sStack_252 = FUN_00421b20(*(undefined2 *)(uVar6 + 8));
    *(short *)(uVar6 + 8) = sStack_252;
    uVar2 = FUN_00421b20(*(undefined2 *)(uVar6 + 10));
    *(undefined2 *)(uVar6 + 10) = uVar2;
    local_254 = 1;
    do {
      if (local_24a < local_254) break;
      local_248 = -1;
      FUN_0042aab0(local_238);
      if (0 < sStack_252) {
        sVar10 = (local_254 + -1) * sStack_252 + 1;
        iVar3 = FUN_00431c90((int *)param_2,sVar10);
        if (1 < iVar3) {
          local_238[0] = FUN_0042f0e0((int *)param_2,sVar10);
        }
      }
      if ((1 < sStack_252) && (sVar10 = (local_254 + -1) * sStack_252 + 2, 1 < local_254)) {
        iVar3 = FUN_00431c90((int *)param_2,sVar10);
        if (1 < iVar3) {
          sStack_24c = *(short *)(*DAT_0051a670 + 0x10 + *(short *)(*(int *)*param_1 + 0x20) * 0x166
                                 );
          puVar4 = FUN_0042f0e0((int *)param_2,sVar10);
          local_244 = (undefined4 *)FUN_00426980(param_1);
          FUN_00427d00((byte *)*puVar4,&local_220);
          if (local_220 == 0xff) {
            uVar6 = 0xffffffff;
            pcVar8 = local_21f;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6 - 1;
          }
          else {
            uVar6 = (uint)local_220;
          }
          if (uVar6 == 0) {
            FUN_0040eb00(puVar4);
          }
          else {
            local_238[1] = puVar4;
            local_248 = FUN_00429d40(&local_220,local_118,1);
            if (local_248 == -1) {
              cVar1 = FUN_0042dbb0(&local_220,1,sStack_24c,0x19,local_118,&local_255,&local_256);
              if (cVar1 != '\0') {
                FUN_00427a30(local_118,&local_220);
                FUN_0040eb00(puVar4);
                if (local_220 == 0xff) {
                  uVar6 = 0xffffffff;
                  pcVar8 = local_21f;
                  do {
                    if (uVar6 == 0) break;
                    uVar6 = uVar6 - 1;
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  uVar6 = ~uVar6 - 1;
                }
                else {
                  uVar6 = (uint)local_220;
                }
                local_238[1] = (uint *)FUN_00410fa0(uVar6 + 2,1);
                FUN_00427d00(&local_220,(void *)*local_238[1]);
                if ((local_255 != '\0') && (local_256 != '\0')) {
                  FUN_0042d2d0((int)param_1);
                }
              }
            }
            else {
              FUN_00427a30(local_118,&local_220);
              FUN_0040eb00(puVar4);
              if (local_220 == 0xff) {
                uVar6 = 0xffffffff;
                pcVar8 = local_21f;
                do {
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  cVar1 = *pcVar8;
                  pcVar8 = pcVar8 + 1;
                } while (cVar1 != '\0');
                uVar6 = ~uVar6 - 1;
              }
              else {
                uVar6 = (uint)local_220;
              }
              local_238[1] = (uint *)FUN_00410fa0(uVar6 + 2,1);
              FUN_00427d00(&local_220,(void *)*local_238[1]);
            }
            local_224 = 1;
          }
          FUN_00426980(local_244);
        }
      }
      if (2 < sStack_252) {
        FUN_0042f080((int *)param_2,(local_254 + -1) * sStack_252 + 3,&local_24e,2);
        local_22a = FUN_00421b20(local_24e);
      }
      if (3 < sStack_252) {
        FUN_0042f080((int *)param_2,(local_254 + -1) * sStack_252 + 4,&local_240,8);
        local_228 = FUN_00421b20(local_240);
        local_226 = FUN_00421b20(uStack_23e);
        local_238[2] = (uint *)FUN_00421bc0(CONCAT22(uStack_23a,local_23c));
      }
      if (local_254 == 1) {
        iVar3 = *(int *)*param_1;
        sStack_24c = *(short *)(iVar3 + 0x20);
        local_244 = (undefined4 *)(iVar3 + 0x14);
        *(undefined2 *)(iVar3 + 0x20) = 0;
        FUN_0042a050(local_244);
        ppuVar7 = local_238;
        puVar9 = local_244;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar9 = *ppuVar7;
          ppuVar7 = ppuVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        *(short *)(local_244 + 3) = sStack_24c;
      }
      else {
        uVar5 = FUN_0042aa60((int *)param_1,local_238);
        local_250 = (short)uVar5;
      }
      if (local_250 == 0) {
        uVar6 = FUN_0042a520(param_1,local_254,local_248);
        local_250 = (short)uVar6;
      }
      local_254 = local_254 + 1;
    } while (local_250 == 0);
    FUN_0040eb00(param_2);
  }
  return local_250;
}


