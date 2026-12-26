
/* ==== FUN_10a8_0cea @ 10a8:0cea ==== 
 * signature: undefined __stdcall16far FUN_10a8_0cea(void)
 * body: 10a8:0cea-10a8:0dc6;10a8:0dc8-10a8:0f5e
 */

void __stdcall16far FUN_10a8_0cea(code *param_1,undefined2 param_2,uint param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 extraout_AH;
  ulong uVar7;
  undefined2 uVar8;
  int unaff_SS;
  undefined4 *puVar9;
  undefined4 local_32;
  int local_2e;
  uint local_2c;
  uint local_2a;
  uint local_28;
  uint local_26;
  uint local_24;
  uint local_22;
  uint *local_20;
  int iStack_1e;
  undefined1 local_1c;
  undefined1 local_1b;
  uint local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  undefined4 local_12;
  int local_e;
  uint *local_c;
  undefined4 local_8;
  uint local_4;
  
  local_1b = FUN_1128_0000(param_4);
  uVar3 = param_3;
  puVar1 = (uint *)*param_4;
  iStack_1e = ((int *)param_4)[1];
  if (((puVar1[0x12] & 5) != 0) && (puVar1[0x1c] != param_3)) {
    puVar1[0x1c] = param_3;
    local_22 = puVar1[0x10];
    local_24 = puVar1[0x11];
    if (local_22 == local_24) {
      FUN_1378_2098(&local_4,unaff_SS,(int)&local_8 + 2,unaff_SS,&local_32,unaff_SS,
                    (int)&local_32 + 2,unaff_SS,local_22,param_4);
      local_2c = local_32._2_2_ + 1;
      local_2e = local_4 + (int)local_32;
      (*param_1)(0x1378,&local_32);
      if (uVar3 != 0) {
        FUN_1378_0000(0,(int)local_32,(int)(local_32 >> 0x10),
                      *(undefined2 *)((int)*(undefined4 *)param_4 + 0x42));
        return;
      }
    }
    else {
      puVar9 = (undefined4 *)FUN_1090_0a3a(param_4);
      local_4 = (uint)((ulong)puVar9 >> 0x10);
      if (((puVar9 == (undefined4 *)0x0) || (puVar1[0xc] != 0xffff)) || (puVar1[0x28] != 0xffff)) {
        local_2a = puVar1[0xc];
        local_28 = puVar1[0xd];
        _local_c = (uint *)CONCAT22(unaff_SS,&local_2a);
      }
      else {
        _local_c = *(uint **)*(undefined4 *)((int)*puVar9 + 8);
      }
      uVar8 = 0x1128;
      local_1c = FUN_1128_0000(*(undefined4 *)(puVar1 + 0x1f));
      uVar3 = local_22;
      local_12 = **(undefined4 **)(puVar1 + 0x1f);
      local_8 = (uint *)CONCAT22(iStack_1e,puVar1 + 0x30);
      local_16 = puVar1[4];
      local_18 = puVar1[6];
      local_14 = puVar1[1];
      local_1a = puVar1[3];
      uVar7 = (ulong)*puVar1;
      local_32 = CONCAT22(local_32._2_2_,*puVar1);
      local_e = 0;
      uVar2 = puVar1[0x2f];
      local_20 = puVar1;
      if (0 < (int)puVar1[0x2f]) {
        do {
          local_26 = uVar2;
          local_2e = *_local_c + (int)local_32;
          if ((int)local_16 <= local_2e) {
            uVar7 = local_32 & 0xffff;
            if ((int)local_18 <= (int)local_32) break;
            uVar2 = *local_8;
            if (local_e + 1 < (int)local_26) {
              local_4 = ((uint *)local_8)[1];
            }
            else {
              local_4 = local_20[0x1e];
            }
            uVar7 = (ulong)local_4;
            if ((int)uVar3 < (int)local_4) {
              if ((int)local_24 < (int)uVar2) break;
              local_32 = CONCAT22(local_14,(int)local_32);
              if ((((int)uVar2 <= (int)uVar3) && ((int)uVar3 < (int)local_4)) && (uVar2 != uVar3)) {
                uVar8 = 0x1150;
                iVar4 = FUN_1150_0564(uVar3 - uVar2,uVar2,(int)local_12,
                                      (int)((ulong)local_12 >> 0x10),param_4);
                iVar5 = FUN_10a8_0f60(uVar3,param_4);
                local_32 = CONCAT22(local_32._2_2_ + iVar5 + iVar4,(int)local_32);
              }
              uVar6 = local_1a;
              if ((((int)uVar2 <= (int)local_24) && ((int)local_24 <= (int)local_4)) &&
                 (local_4 != local_24)) {
                uVar8 = 0x1150;
                iVar4 = FUN_1150_0564(local_24 - uVar2,uVar2,(int)local_12,
                                      (int)((ulong)local_12 >> 0x10),param_4);
                iVar5 = FUN_10a8_0f60(local_24,param_4);
                uVar6 = iVar5 + iVar4 + local_14;
              }
              local_2c = uVar6;
              (*param_1)(uVar8,&local_32);
            }
          }
          iVar4 = (int)((ulong)_local_c >> 0x10);
          local_32 = CONCAT22(local_32._2_2_,(int)local_32 + *_local_c);
          if ((&local_2a != (uint *)_local_c) || (unaff_SS != iVar4)) {
            _local_c = (uint *)CONCAT22(iVar4,(uint *)_local_c + 2);
          }
          local_8 = (uint *)CONCAT22(local_8._2_2_,(uint *)local_8 + 1);
          uVar7 = (ulong)local_26;
          local_e = local_e + 1;
          uVar2 = local_26;
        } while (local_e < (int)local_26);
      }
      FUN_1128_0050((int)CONCAT31((int3)(uVar7 >> 8),local_1c),*(undefined4 *)(local_20 + 0x1f));
      FUN_1128_0050(CONCAT11(extraout_AH,local_1b),param_4);
    }
  }
  return;
}


