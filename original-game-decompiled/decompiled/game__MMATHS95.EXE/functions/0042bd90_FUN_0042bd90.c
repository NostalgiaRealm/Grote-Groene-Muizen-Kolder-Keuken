
/* ==== FUN_0042bd90 @ 0042bd90 ==== 
 * signature: undefined __stdcall FUN_0042bd90(undefined4 * param_1, int param_2, char param_3, char param_4)
 * body: 0042bd90-0042bf13
 */

void FUN_0042bd90(undefined4 *param_1,int param_2,char param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t sVar6;
  size_t sVar7;
  undefined4 *puVar8;
  
  if (param_3 != '\0') {
    FUN_00421b50(param_1,s_2244444_00519884,0x18,0x18);
  }
  iVar1 = param_2 + -0x18;
  if (param_4 == '\0') {
    if (0xccb < iVar1 / 0x14) {
      sVar6 = 0xfff0;
      iVar4 = iVar1 / 0x14 + -0xccb;
      if (-1 < iVar4) {
        sVar7 = iVar4 * 0x14;
        puVar8 = param_1 + 0x3ffd;
        puVar5 = param_1;
        do {
          puVar5 = puVar5 + 0x4000;
          if ((int)sVar7 < (int)sVar6) {
            sVar6 = sVar7;
          }
          sVar7 = sVar7 - 0xfff0;
          FID_conflict__memcpy(puVar8,puVar5,sVar6);
          puVar8 = puVar8 + 0x3ffc;
        } while (-1 < (int)sVar7);
      }
    }
    if (param_3 != '\0') {
      FUN_00421b50(param_1 + 6,s_444224_0051987c,0x14,iVar1);
    }
  }
  else {
    if (param_3 != '\0') {
      FUN_00421b50(param_1 + 6,s_444224_0051987c,0x14,iVar1);
    }
    if (0xccb < iVar1 / 0x14) {
      iVar2 = ((iVar1 / 0x14 + -0xccb) / 0xccc) * 0xccc;
      iVar4 = iVar2 + 0xccb;
      sVar6 = iVar1 + iVar4 * -0x14;
      if (0xcca < iVar4) {
        uVar3 = (iVar2 + 0xcccU) / 0xccc;
        puVar5 = param_1 + (iVar2 / 0xccc) * 0x4000 + 0x4000;
        puVar8 = param_1 + iVar4 * 5 + 6;
        do {
          FID_conflict__memcpy(puVar5,puVar8,sVar6);
          sVar6 = 0xfff0;
          uVar3 = uVar3 - 1;
          puVar5 = puVar5 + -0x4000;
          puVar8 = puVar8 + -0x3ffc;
        } while (uVar3 != 0);
        return;
      }
    }
  }
  return;
}


