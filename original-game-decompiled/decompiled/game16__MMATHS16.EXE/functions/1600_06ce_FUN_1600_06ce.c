
/* ==== FUN_1600_06ce @ 1600:06ce ==== 
 * signature: undefined __stdcall16far FUN_1600_06ce(void)
 * body: 1600:06ce-1600:07e2;1600:07e4-1600:08b9
 */

undefined2 __stdcall16far
FUN_1600_06ce(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined2 local_16;
  undefined4 local_14;
  uint *local_a;
  undefined2 local_6;
  
  local_6 = 0;
  if (param_4 == 0) {
    local_20 = param_3;
    puVar2 = (uint *)((int)param_3 + 0x42);
    puVar3 = (uint *)((int)param_3 + 0x40);
  }
  else {
    local_16 = param_3._2_2_;
    puVar2 = (uint *)((int)param_3 + 0x56);
    puVar3 = (uint *)((int)param_3 + 0x54);
    local_18 = (int)param_3;
  }
  if (param_5 == 0) {
    uVar6 = 0xffff;
    if (*(char *)((int)puVar3 + 1) == -1) {
      uVar6 = (uint)*(byte *)((int)puVar2 + 1);
    }
    if (uVar6 != 0xffff) {
      FUN_1298_0e7a();
    }
  }
  else {
    if (param_2 == 0) {
      *puVar3 = *puVar3 & 0xff;
      *puVar2 = *puVar2 & 0xff;
    }
    if (param_1 != 0) {
      local_14 = (uint *)CONCAT22(param_3._2_2_,puVar3);
      FUN_1148_173e(puVar2,param_3._2_2_);
      unaff_CS = 0x1148;
      FUN_1148_173e(local_14);
    }
    local_14 = (uint *)CONCAT22(param_3._2_2_,puVar3);
    local_1c = (uint *)CONCAT22(param_3._2_2_,puVar2);
    if (param_2 != 0) {
      pcVar9 = (char *)s_ReverseMaskSrcCopyPV32Bit_1610_03b5 + 0xb;
      for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
      }
      pcVar9 = (char *)s_ColorizeSrcBic2_1610_0331 + 0xf;
      for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar1[0] = -1;
        pcVar1[1] = -1;
        pcVar1[2] = -1;
        pcVar1[3] = -1;
      }
      puVar4 = (uint *)((int)local_20 + 0x20);
      puVar5 = (uint *)(local_18 + 0x34);
      local_a = (uint *)((char *)s_ColorizeSrcBic2_1610_0331 + 0xf);
      puVar2 = (uint *)((char *)s_ReverseMaskSrcCopyPV32Bit_1610_03b5 + 0xb);
      do {
        if (param_4 == 0) {
          *local_a = ~*puVar4;
          uVar6 = puVar4[-0x10] ^ *puVar4;
        }
        else {
          *local_a = ~*puVar5;
          uVar6 = puVar5[-0x10] ^ *puVar5;
        }
        *puVar2 = uVar6;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 2;
        local_a = local_a + 2;
      } while (local_a < (char *)s_ColorizeTransparent2_1610_036c + 0x14);
      local_6 = CREATECURSOR(unaff_CS,0x3c0,0x1608,0x340,0x1608,0x200020,*local_14,*local_1c);
      if (param_1 != 0) {
        iVar7 = 5;
        piVar8 = (int *)0x5fc2;
        do {
          if (*piVar8 == 0) {
            *(undefined2 *)(iVar7 * 2 + 0x5fb8) = local_6;
            *(undefined1 *)((int)puVar3 + 1) = 0xff;
            *local_1c = *local_1c | iVar7 << 8;
            return local_6;
          }
          iVar7 = iVar7 + 1;
          piVar8 = piVar8 + 1;
        } while (piVar8 < (int *)0x6008);
      }
    }
  }
  return local_6;
}


