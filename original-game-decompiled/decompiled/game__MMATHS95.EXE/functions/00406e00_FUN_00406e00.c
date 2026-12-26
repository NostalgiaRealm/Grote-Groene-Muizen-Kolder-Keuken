
/* ==== FUN_00406e00 @ 00406e00 ==== 
 * signature: undefined __stdcall FUN_00406e00(ushort * param_1)
 * body: 00406e00-00406f16
 */

void FUN_00406e00(ushort *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  short sVar7;
  short *psVar8;
  undefined4 local_10;
  undefined4 local_c;
  short local_8 [4];
  
  uVar4 = FUN_004016d0(param_1);
  if ((char)uVar4 == '\0') {
    local_10 = *(undefined4 *)param_1;
    local_c = *(undefined4 *)(param_1 + 2);
    do {
      sVar7 = 0;
      bVar2 = false;
      psVar8 = (short *)*DAT_0051260c;
      bVar3 = false;
      if (0 < DAT_0051253e) {
        do {
          bVar2 = bVar3;
          uVar4 = FUN_00401be0((short *)&local_10,psVar8,local_8);
          if ((char)uVar4 == '\0') {
            sVar7 = sVar7 + 1;
            psVar8 = psVar8 + 4;
          }
          else {
            FUN_00406d50((short *)&local_10,psVar8,(short *)&local_10);
            if ((int)sVar7 < DAT_0051253e + -1) {
              iVar5 = DAT_0051253e * 8 + *DAT_0051260c;
              uVar1 = *(undefined4 *)(iVar5 + -4);
              *(undefined4 *)psVar8 = *(undefined4 *)(iVar5 + -8);
              *(undefined4 *)(psVar8 + 2) = uVar1;
            }
            DAT_0051253e = DAT_0051253e + -1;
            bVar2 = true;
          }
          bVar3 = bVar2;
        } while (sVar7 < DAT_0051253e);
      }
    } while (bVar2);
    sVar7 = DAT_00512514;
    if (DAT_00512514 <= DAT_0051253e) {
      sVar7 = DAT_00512514 + 0x5e;
      FUN_00412590(DAT_0051260c,(int)sVar7 << 3);
      if (DAT_0051bc2c != 0) {
        return;
      }
    }
    DAT_00512514 = sVar7;
    puVar6 = (undefined4 *)(DAT_0051253e * 8 + *DAT_0051260c);
    *puVar6 = local_10;
    puVar6[1] = local_c;
    DAT_0051253e = DAT_0051253e + 1;
  }
  return;
}


