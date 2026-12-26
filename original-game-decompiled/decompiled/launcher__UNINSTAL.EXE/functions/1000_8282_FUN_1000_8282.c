
/* ==== FUN_1000_8282 @ 1000:8282 ==== 
 * signature: undefined __cdecl16near FUN_1000_8282(void)
 * body: 1000:8282-1000:8516
 */

void __cdecl16near FUN_1000_8282(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar8;
  undefined1 local_410 [256];
  undefined1 local_310 [256];
  undefined1 local_210 [256];
  undefined1 local_110 [256];
  int local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar5 = 0;
  do {
    uVar6 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
    iVar3 = (int)DAT_1008_03e6;
    if (*(int *)(iVar5 * 4 + iVar3 + 2) == 0 && *(int *)(iVar5 * 4 + iVar3) == 0) {
      return;
    }
    if (*(char *)*(undefined4 *)(iVar5 * 4 + iVar3) == '\"') {
      piVar2 = (int *)(iVar5 * 4 + iVar3);
      local_c = piVar2[1];
      pcVar1 = (char *)(*piVar2 + 1);
      lVar8 = FUN_1000_0ff2(pcVar1,local_c,0x22);
      local_6 = lVar8;
      if (lVar8 != 0) {
        local_10 = iVar5;
        FUN_1000_0d92(local_110);
        local_110[-((int)pcVar1 - (int)lVar8)] = 0;
        for (; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
        }
        while( true ) {
          pcVar4 = pcVar1;
          if (*pcVar1 != '\0') {
            pcVar4 = pcVar1 + 2;
          }
          iVar5 = local_10;
          if (*pcVar4 == '\0') break;
          pcVar1 = pcVar4;
          if (*pcVar4 == '\"') {
            pcVar1 = pcVar4 + 1;
            local_a = (char *)CONCAT22(local_c,pcVar4);
            lVar8 = FUN_1000_0ff2(pcVar1,local_c,0x22);
            iVar3 = (int)((ulong)lVar8 >> 0x10);
            iVar5 = (int)lVar8;
            local_6 = CONCAT22(iVar3,(undefined2)local_6);
            if (lVar8 != 0) {
              local_6._2_2_ = iVar3;
              FUN_1000_0d92(local_210);
              local_210[iVar5 - (int)pcVar1] = 0;
              pcVar1 = (char *)(iVar5 + 1);
              local_c = iVar3;
              local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
              if ((*pcVar1 == ',') &&
                 (local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6),
                 *(char *)(iVar5 + 2) == '\"')) {
                pcVar1 = (char *)(iVar5 + 3);
                lVar8 = FUN_1000_0ff2(pcVar1,iVar3,0x22);
                local_6._2_2_ = (int)((ulong)lVar8 >> 0x10);
                if (lVar8 != 0) {
                  FUN_1000_0d92(local_310);
                  local_310[(int)lVar8 - (int)pcVar1] = 0;
                  uVar7 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                  uVar6 = *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8);
                  iVar5 = LSTRCMPI(unaff_CS,CONCAT11((char)((uint)uVar6 >> 8) + '\x02',(char)uVar6),
                                   *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8 + 2),local_310);
                  if (iVar5 == 0) {
LAB_1000_842c:
                    *local_a = '*';
                    _WSPRINTF(0x1070,local_410);
                    FUN_1000_8518(local_410);
                    _WSPRINTF(0x1070,local_410);
                    FUN_1000_8518(local_410);
                    unaff_CS = 0x1070;
                    _WSPRINTF(0x1070,local_410);
                    FUN_1000_8518(local_410);
                    uVar6 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
                    iVar5 = FUN_1000_857a(*(undefined2 *)(local_10 * 4 + (int)DAT_1008_03e6),
                                          *(undefined2 *)(local_10 * 4 + (int)DAT_1008_03e6 + 2));
                    local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
                    if (iVar5 != 0) {
                      unaff_CS = 0x1070;
                      iVar5 = LSTRCMPI(0x1070,0xb068,0x1000,local_110);
                      local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
                      if (iVar5 != 0) {
                        unaff_CS = 0x1070;
                        _WSPRINTF(0x1070,local_410);
                        FUN_1000_8518(local_410);
                        local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
                      }
                    }
                  }
                  else {
                    uVar6 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                    unaff_CS = 0x1070;
                    iVar5 = LSTRCMPI(0x1070,*(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8),
                                     *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8 + 2),local_110
                                    );
                    if (iVar5 == 0) {
                      uVar7 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                      uVar6 = *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8);
                      unaff_CS = 0x1070;
                      iVar5 = LSTRCMPI(0x1070,CONCAT11((char)((uint)uVar6 >> 8) + '\x01',(char)uVar6
                                                      ),
                                       *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8 + 2),
                                       local_210);
                      local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
                      if (iVar5 == 0) goto LAB_1000_842c;
                    }
                  }
                }
              }
            }
          }
          for (; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
          }
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


