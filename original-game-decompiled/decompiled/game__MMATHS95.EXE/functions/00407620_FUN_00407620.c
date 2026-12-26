
/* ==== FUN_00407620 @ 00407620 ==== 
 * signature: undefined __stdcall FUN_00407620(int param_1, short * param_2, uint param_3, int param_4)
 * body: 00407620-0040782f
 */

void FUN_00407620(int param_1,short *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  char *pcVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint local_14;
  uint local_10 [2];
  short local_8 [4];
  
  FUN_00401be0(param_2,(short *)&DAT_0050f5b8,local_8);
  uVar6 = FUN_00401be0(local_8,(short *)&DAT_00512ab2,&DAT_00512658);
  sVar5 = DAT_0051265e;
  sVar4 = DAT_0051265c;
  sVar3 = DAT_0051265a;
  sVar2 = DAT_00512658;
  if ((char)uVar6 != '\0') {
    local_14 = 0;
    local_10[0] = param_3;
    uVar11 = 0x35;
    local_10[1] = param_4;
    FUN_00402650(&DAT_00512658);
    pcVar8 = (char *)(param_1 + 0xae0);
    psVar9 = (short *)(param_1 + 0xc70);
    do {
      bVar12 = false;
      if (uVar11 < 0x40) {
        bVar12 = (1 << ((byte)uVar11 & 0x1f) &
                 *(uint *)((int)local_10 + ((uVar11 & 0xffffffe7) >> 3))) != 0;
      }
      if (bVar12) {
        if (local_14 == 0) {
          local_14 = uVar11;
        }
        if (((((sVar4 <= psVar9[2]) && (*psVar9 <= sVar2)) && (psVar9[1] <= sVar3)) &&
            (((sVar5 <= psVar9[3] && ((pcVar8[0x16] & 0x10U) == 0)) &&
             (((pcVar8[1] & 0x3fU) == 0 &&
              ((*pcVar8 == '\x10' && (iVar7 = FUN_004011d0(*(undefined4 *)(pcVar8 + 2)), iVar7 != 0)
               ))))))) && (uVar10 = uVar11, *(char *)(iVar7 + 0xe) == '\x01')) break;
        if (uVar11 < 0x40) {
          puVar1 = (uint *)((int)local_10 + ((uVar11 & 0xffffffe7) >> 3));
          *puVar1 = *puVar1 & ~(1 << ((byte)uVar11 & 0x1f));
        }
        if ((local_10[0] == 0) && (uVar10 = 0, local_10[1] == 0)) break;
      }
      uVar11 = uVar11 - 1;
      pcVar8 = pcVar8 + -0x18;
      psVar9 = psVar9 + -4;
      uVar10 = 0;
    } while (5 < uVar11);
    if (uVar10 == 0) {
      uVar10 = 6;
      FUN_0040a780(&DAT_00512658);
    }
    psVar9 = (short *)(param_1 + 0xac8 + uVar10 * 8);
    for (; uVar10 <= local_14; uVar10 = uVar10 + 1) {
      bVar12 = false;
      if (uVar10 < 0x40) {
        bVar12 = (*(uint *)((int)&param_3 + ((uVar10 & 0xffffffe7) >> 3)) &
                 1 << ((byte)uVar10 & 0x1f)) != 0;
      }
      if ((((bVar12) && (sVar2 <= psVar9[2])) && (*psVar9 <= sVar4)) &&
         ((psVar9[1] <= sVar5 && (sVar3 <= psVar9[3])))) {
        FUN_00406430((short)uVar10,param_1);
      }
      psVar9 = psVar9 + 4;
    }
    FUN_00407830(&DAT_00512658);
  }
  return;
}


