
/* ==== FUN_004e1400 @ 004e1400 ==== 
 * signature: undefined __stdcall FUN_004e1400(undefined4 * param_1, int * param_2)
 * body: 004e1400-004e1511
 */

void FUN_004e1400(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  byte *pbVar9;
  int local_218;
  uint *local_214;
  byte local_210;
  byte local_20f [263];
  byte local_108;
  byte local_107 [263];
  
  iVar8 = 0;
  FUN_00414420(param_1,&local_108);
  iVar3 = FUN_00459e10(DAT_00510964);
  if (0 < iVar3) {
    do {
      FUN_0046baa0(DAT_00510964,iVar8,&local_218);
      uVar4 = FUN_004e13e0(&local_218);
      if ((char)uVar4 != '\0') {
        FUN_00414420(*(undefined4 **)(*local_214 + 0x10),&local_210);
        if (local_108 == 0xff) {
          iVar6 = -1;
          pbVar9 = local_107;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar1 = *pbVar9;
            pbVar9 = pbVar9 + 1;
          } while (bVar1 != 0);
          uVar7 = ~(ushort)iVar6 - 1;
        }
        else {
          uVar7 = (ushort)local_108;
        }
        if (local_210 == 0xff) {
          iVar6 = -1;
          pbVar9 = local_20f;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar1 = *pbVar9;
            pbVar9 = pbVar9 + 1;
          } while (bVar1 != 0);
          uVar5 = ~(ushort)iVar6 - 1;
        }
        else {
          uVar5 = (ushort)local_210;
        }
        sVar2 = FUN_00414710(local_20f,local_107,uVar5,uVar7);
        if (sVar2 == 0) {
          *param_2 = local_218;
          param_2[1] = (int)local_214;
          return;
        }
      }
      iVar8 = iVar8 + 1;
      FUN_0040eb40(local_218,local_214);
    } while (iVar8 < iVar3);
  }
  FUN_004de000(0x4b);
  return;
}


