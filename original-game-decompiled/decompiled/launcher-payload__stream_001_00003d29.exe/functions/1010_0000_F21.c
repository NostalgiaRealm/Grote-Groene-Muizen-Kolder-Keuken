
/* ==== F21 @ 1010:0000 ==== 
 * signature: undefined __stdcall16far F21(void)
 * body: 1010:0000-1010:03fe
 */

undefined2 __stdcall16far F21(int param_1,undefined2 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  char local_1b8 [256];
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  undefined1 local_38 [32];
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  char local_b;
  char *local_a;
  undefined4 local_6;
  
                    /* Segment:    3
                       Offset:     00010dd0
                       Length:     7a45
                       Min Alloc:  7a46
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  FUN_1010_2256(local_1b8);
  local_10 = thunk_FUN_1000_0f30(local_1b8);
  FUN_1010_2256(local_1b8);
  local_e = thunk_FUN_1000_0f30(local_1b8);
  if (*(char *)(param_1 + 0x14) == '\x01') {
LAB_1010_03f6:
    uVar5 = 0;
  }
  else {
    uVar5 = 0x1010;
    iVar3 = FUN_1010_1fca(0x7716,0x1010,&local_18);
    iVar4 = local_e;
    if (iVar3 == 0) {
      local_b = '\0';
      bVar2 = false;
      bVar1 = false;
      if (local_16 < 0) {
        if (0 < local_10) {
          _WSPRINTF(0x1010,local_38);
          uVar5 = 0x1008;
          FUN_1008_ccd8(local_14,local_12,local_38);
        }
        if (0 < iVar4) {
          _WSPRINTF(uVar5,local_38);
          FUN_1008_ccd8(local_14,local_12,local_38);
        }
        local_b = '\x01';
LAB_1010_0396:
        FUN_1010_3fb6(local_14,local_12);
        if (local_b == '\0') {
          FUN_1010_3818(local_78);
        }
        else {
          FUN_1010_25e2(local_b8);
          *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 2;
          FUN_1010_1e46(0x7696,0x1010,0x7694,0x1010);
        }
        goto LAB_1010_03f6;
      }
      FUN_1010_4f3c(local_18,local_16);
      while (iVar3 = FUN_1010_4f5a(local_1b8), iVar3 != 0) {
        pcVar7 = local_1b8;
        while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
          pcVar7 = pcVar7 + 1;
        }
        iVar3 = FUN_1000_03ca(pcVar7);
        if (iVar3 == 0) {
          bVar1 = true;
        }
        iVar3 = FUN_1000_03ca(pcVar7,unaff_SS,0x77e2,0x1010,7);
        if (iVar3 == 0) {
          bVar2 = true;
        }
      }
      uVar5 = 0x1010;
      FUN_1010_4f3c(local_18,local_16);
      if ((!bVar1) && (0 < local_10)) {
        _WSPRINTF(0x1010,local_38);
        uVar5 = 0x1008;
        FUN_1008_ccd8(local_14,local_12,local_38);
        local_b = '\x01';
      }
      if ((!bVar2) && (0 < iVar4)) {
        _WSPRINTF(uVar5,local_38);
        FUN_1008_ccd8(local_14,local_12,local_38);
        local_b = '\x01';
      }
      do {
        iVar4 = FUN_1010_4f5a(local_1b8);
        if (iVar4 == 0) {
          FUN_1010_3fb6(local_18,local_16);
          goto LAB_1010_0396;
        }
        FUN_1008_cd3a(local_1b8);
        pcVar7 = local_1b8;
        while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
          pcVar7 = pcVar7 + 1;
        }
        iVar4 = FUN_1000_03ca(pcVar7);
        if ((iVar4 == 0) && (0 < local_10)) {
          pcVar6 = pcVar7 + 5;
          local_a = pcVar7;
          while ((*pcVar6 != '\0' && ((*(byte *)(*pcVar6 + 0x1d9) & 4) == 0))) {
            pcVar6 = pcVar6 + 1;
          }
          local_6 = (char *)CONCAT22(unaff_SS,pcVar6);
          if ((*local_6 != '\0') && (iVar4 = thunk_FUN_1000_0f30(pcVar6,unaff_SS), iVar4 < local_10)
             ) {
            _WSPRINTF(0x1000,pcVar6,unaff_SS,0x756e,0x1010,local_10);
            local_b = '\x01';
          }
        }
        iVar4 = FUN_1000_03ca(pcVar7,unaff_SS,0x77e2,0x1010,7);
        if ((iVar4 == 0) && (0 < local_e)) {
          pcVar7 = pcVar7 + 7;
          while ((*pcVar7 != '\0' && ((*(byte *)(*pcVar7 + 0x1d9) & 4) == 0))) {
            pcVar7 = pcVar7 + 1;
          }
          if ((*pcVar7 != '\0') && (iVar4 = thunk_FUN_1000_0f30(pcVar7,unaff_SS), iVar4 < local_e))
          {
            _WSPRINTF(0x1000,pcVar7,unaff_SS,0x756e,0x1010,local_e);
            local_b = '\x01';
          }
        }
        iVar4 = FUN_1008_ccd8(local_14,local_12,local_1b8);
      } while (-1 < iVar4);
      FUN_1010_273c(local_18,local_16,local_14,local_12,local_78);
    }
    uVar5 = FUN_1010_276c(0x7716,0x1010,0);
  }
  return uVar5;
}


