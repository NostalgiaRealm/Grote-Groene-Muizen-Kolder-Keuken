
/* ==== FUN_0045a330 @ 0045a330 ==== 
 * signature: undefined4 __stdcall FUN_0045a330(byte * param_1, int * param_2)
 * body: 0045a330-0045a428
 */

uint FUN_0045a330(byte *param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  byte *pbVar9;
  int local_110;
  uint *local_10c;
  byte local_108;
  byte local_107 [263];
  
  if (DAT_00510960 != (int *)0x0) {
    iVar8 = 0;
    uVar3 = FUN_00459e10(DAT_00510960);
    in_EAX = uVar3;
    if (0 < (int)uVar3) {
      do {
        FUN_0046baa0(DAT_00510960,iVar8,&local_110);
        uVar4 = FUN_0046e570(&local_110);
        if ((char)uVar4 != '\0') {
          FUN_00414420(*(undefined4 **)(*local_10c + 0xc),&local_108);
          if (*param_1 == 0xff) {
            iVar6 = -1;
            pbVar9 = param_1;
            do {
              pbVar9 = pbVar9 + 1;
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
            } while (*pbVar9 != 0);
            uVar7 = ~(ushort)iVar6 - 1;
          }
          else {
            uVar7 = (ushort)*param_1;
          }
          if (local_108 == 0xff) {
            iVar6 = -1;
            pbVar9 = local_107;
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              bVar1 = *pbVar9;
              pbVar9 = pbVar9 + 1;
            } while (bVar1 != 0);
            uVar5 = ~(ushort)iVar6 - 1;
          }
          else {
            uVar5 = (ushort)local_108;
          }
          sVar2 = FUN_00414710(local_107,param_1 + 1,uVar5,uVar7);
          if (sVar2 == 0) {
            *param_2 = local_110;
            param_2[1] = (int)local_10c;
            return CONCAT31((int3)((uint)local_110 >> 8),1);
          }
        }
        iVar8 = iVar8 + 1;
        in_EAX = FUN_0040eb40(local_110,local_10c);
      } while (iVar8 < (int)uVar3);
    }
  }
  return in_EAX & 0xffffff00;
}


