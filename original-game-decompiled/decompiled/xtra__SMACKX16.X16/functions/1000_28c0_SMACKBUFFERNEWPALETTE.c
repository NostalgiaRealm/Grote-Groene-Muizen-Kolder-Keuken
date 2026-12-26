
/* ==== SMACKBUFFERNEWPALETTE @ 1000:28c0 ==== 
 * signature: undefined __stdcall16far SMACKBUFFERNEWPALETTE(uint param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1000:28c0-1000:2b7f
 */

void __stdcall16far
SMACKBUFFERNEWPALETTE(uint param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_428;
  undefined2 local_426;
  byte abStack_424 [1024];
  int local_24;
  undefined2 local_22;
  int local_20;
  undefined2 local_1e;
  int local_1c;
  undefined2 local_1a;
  int local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  uint local_10;
  int local_e;
  undefined2 local_c;
  byte local_a;
  
  if ((param_5 != 0) || (param_4 != 0)) {
    *(undefined2 *)(param_4 + 0x444) = 1;
    *(undefined2 *)(param_4 + 0x446) = 0;
    if ((*(int *)(param_4 + 0x2e) != 0) || (0xff < *(uint *)(param_4 + 0x2c))) {
      if (*(int *)(param_4 + 0x36) != 0 || *(int *)(param_4 + 0x34) != 0) {
        uVar3 = 0;
        do {
          if ((*(int *)(param_4 + 0x36) == 0) && (uVar3 == *(uint *)(param_4 + 0x34))) {
            uVar3 = *(uint *)(param_4 + 0x38);
          }
          iVar6 = uVar3 * 4;
          iVar5 = param_4 + iVar6;
          abStack_424[iVar6] = *(byte *)(iVar5 + 0x3e);
          abStack_424[iVar6 + 1] = *(byte *)(iVar5 + 0x3d);
          abStack_424[iVar6 + 2] = *(byte *)(iVar5 + 0x3c);
          uVar3 = uVar3 + 1;
          abStack_424[iVar6 + 3] = 0;
        } while (uVar3 < 0x100);
      }
      local_1c = 0;
      local_24 = 1;
      local_18 = 2;
      local_20 = 3;
      if (((param_1 & 4) != 0) && (local_20 = 4, (param_1 & 8) != 0)) {
        local_1c = 1;
        local_24 = 2;
        local_18 = 3;
      }
      iVar5 = local_1c;
      if ((param_1 & 2) != 0) {
        local_1c = local_18;
        local_18 = iVar5;
      }
      if ((param_1 & 1) != 0) {
        local_1c = local_1c << 1;
        local_24 = local_24 << 1;
        local_18 = local_18 << 1;
        local_20 = local_20 << 1;
      }
      local_16 = 0;
      local_1a = 0;
      local_1e = 0;
      local_22 = 0;
      local_c = param_3;
      local_14 = param_2 + local_20 * *(int *)(param_4 + 0x34);
      local_10 = *(uint *)(param_4 + 0x34);
      local_e = param_5;
      local_12 = local_10 * 4 + param_4;
      for (; (*(int *)(param_4 + 0x3a) != 0 || (local_10 < *(uint *)(param_4 + 0x38)));
          local_10 = local_10 + 1) {
        bVar2 = *(byte *)(local_14 + local_1c);
        bVar1 = *(byte *)(local_14 + local_24);
        local_a = *(byte *)(local_14 + local_18);
        local_14 = local_14 + local_20;
        uVar3 = *(uint *)(param_4 + 0x38);
        if (uVar3 < 0x100) {
          iVar5 = uVar3 * 4 + param_4;
          do {
            if (((bVar2 == *(byte *)(iVar5 + 0x3e)) && (bVar1 == *(byte *)(iVar5 + 0x3d))) &&
               (local_a == *(byte *)(iVar5 + 0x3c))) {
              if ((bVar2 & 3) == 3) {
                bVar2 = bVar2 - 1;
              }
              else {
                bVar2 = bVar2 + 1;
              }
            }
            uVar3 = uVar3 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar3 < 0x100);
        }
        iVar6 = local_10 * 4;
        abStack_424[iVar6] = bVar2;
        iVar5 = local_e;
        *(byte *)(local_12 + 0x3e) = bVar2;
        abStack_424[iVar6 + 1] = bVar1;
        bVar2 = local_a;
        *(byte *)(local_12 + 0x3d) = bVar1;
        abStack_424[iVar6 + 2] = local_a;
        *(byte *)(local_12 + 0x3c) = bVar2;
        abStack_424[iVar6 + 3] = 4;
        local_12 = local_12 + 4;
      }
      if (*(int *)(param_4 + 0xe) == 0 && *(int *)(param_4 + 0xc) == 0) {
        if (*(int *)(param_4 + 0x45a) != 0 || *(int *)(param_4 + 0x458) != 0) {
          unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
          DELETEOBJECT();
        }
        local_428 = 0x300;
        local_426 = *(undefined2 *)(param_4 + 0x2c);
        uVar4 = CREATEPALETTE(unaff_CS,&local_428);
        *(undefined2 *)(param_4 + 0x45a) = 0;
        *(undefined2 *)(param_4 + 0x458) = uVar4;
        if ((*(int *)(param_4 + 10) == 0) && (*(int *)(param_4 + 8) == 5)) {
          (*DAT_1018_1a04)((char *)s__SmackClose_4_1018_1018 + 8,param_4 + 0x3c,param_5,
                           *(undefined2 *)(param_4 + 0x2c),0,*(undefined2 *)(param_4 + 0x45c));
        }
      }
      else {
        FUN_1000_3eb0();
      }
      if ((*(int *)(param_4 + 0x2a) != 0) || (0x100 < *(uint *)(param_4 + 0x28))) {
        *(undefined2 *)(param_4 + 0x440) = 1;
        *(undefined2 *)(param_4 + 0x442) = 0;
      }
    }
  }
  return;
}


