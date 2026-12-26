
/* ==== FUN_005038d9 @ 005038d9 ==== 
 * signature: undefined4 __cdecl FUN_005038d9(int param_1)
 * body: 005038d9-00503a66
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_005038d9(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  BYTE *pBVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  _cpinfo local_20;
  int local_c;
  int local_8;
  
  CodePage = FUN_0050383b(param_1);
  if (DAT_0051cd9c != CodePage) {
    if (CodePage != 0) {
      local_8 = 0;
      pUVar3 = &DAT_0051cdc0;
      do {
        if (*pUVar3 == CodePage) {
          uVar8 = 0;
          puVar9 = &DAT_0051cc98;
          for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          *(undefined1 *)puVar9 = 0;
          local_c = local_8 * 6;
          do {
            pbVar10 = &DAT_0051cdd0 + (local_c + uVar8) * 8;
            bVar2 = *pbVar10;
            while ((bVar2 != 0 && (pbVar10[1] != 0))) {
              uVar5 = (uint)*pbVar10;
              if (uVar5 <= pbVar10[1]) {
                bVar2 = (&DAT_0051cdb8)[uVar8];
                do {
                  pbVar1 = (byte *)((int)&DAT_0051cc98 + uVar5 + 1);
                  *pbVar1 = *pbVar1 | bVar2;
                  uVar5 = uVar5 + 1;
                } while (uVar5 <= pbVar10[1]);
              }
              pbVar10 = pbVar10 + 2;
              bVar2 = *pbVar10;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < 4);
          DAT_0051cd9c = CodePage;
          DAT_0051cda0 = FUN_00503876(CodePage);
          local_8 = local_8 * 0x30;
          _DAT_0051cda8 = *(undefined4 *)(&DAT_0051cdc4 + local_8);
          DAT_0051cdac = *(undefined4 *)(&DAT_0051cdc8 + local_8);
          _DAT_0051cdb0 = *(undefined4 *)(&DAT_0051cdcc + local_8);
          return 0;
        }
        pUVar3 = pUVar3 + 0xc;
        local_8 = local_8 + 1;
      } while (pUVar3 < &DAT_0051ceb0);
      BVar4 = GetCPInfo(CodePage,&local_20);
      if (BVar4 == 1) {
        puVar9 = &DAT_0051cc98;
        for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        *(undefined1 *)puVar9 = 0;
        if (local_20.MaxCharSize < 2) {
          DAT_0051cda0 = 0;
          DAT_0051cd9c = 0;
        }
        else {
          pBVar7 = local_20.LeadByte;
          while ((local_20.LeadByte[0] != 0 && (pBVar7[1] != 0))) {
            uVar8 = (uint)*pBVar7;
            if (uVar8 <= pBVar7[1]) {
              do {
                pbVar10 = (byte *)((int)&DAT_0051cc98 + uVar8 + 1);
                *pbVar10 = *pbVar10 | 4;
                uVar8 = uVar8 + 1;
              } while (uVar8 <= pBVar7[1]);
            }
            pBVar7 = pBVar7 + 2;
            local_20.LeadByte[0] = *pBVar7;
          }
          uVar8 = 1;
          do {
            pbVar10 = (byte *)((int)&DAT_0051cc98 + uVar8 + 1);
            *pbVar10 = *pbVar10 | 8;
            uVar8 = uVar8 + 1;
          } while (uVar8 < 0xff);
          DAT_0051cd9c = CodePage;
          DAT_0051cda0 = FUN_00503876(CodePage);
        }
        _DAT_0051cda8 = 0;
        DAT_0051cdac = 0;
        _DAT_0051cdb0 = 0;
        return 0;
      }
      if (DAT_0051cdb4 == 0) {
        return 0xffffffff;
      }
    }
    FUN_005038b5();
  }
  return 0;
}


