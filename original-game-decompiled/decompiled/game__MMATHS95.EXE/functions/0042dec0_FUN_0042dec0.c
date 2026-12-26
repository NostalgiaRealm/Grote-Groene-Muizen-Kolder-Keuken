
/* ==== FUN_0042dec0 @ 0042dec0 ==== 
 * signature: short __stdcall FUN_0042dec0(undefined4 * param_1, undefined2 * param_2)
 * body: 0042dec0-0042e128
 */

short FUN_0042dec0(undefined4 *param_1,undefined2 *param_2)

{
  short sVar1;
  short sVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  uint uVar8;
  short sVar9;
  byte *pbVar10;
  void *_Src;
  short *psVar11;
  uint uVar12;
  int local_96c;
  int local_968;
  int local_964;
  byte local_960 [1200];
  short local_4b0 [600];
  
  puVar3 = (uint *)*param_1;
  *param_1 = 0;
  *param_2 = 0;
  local_968 = 0;
  if (puVar3 == (uint *)0x0) {
    sVar9 = 0;
  }
  else {
    uVar8 = *puVar3;
    sVar1 = *(short *)(uVar8 + 0x10);
    sVar2 = *(short *)(uVar8 + 0xc);
    local_96c = *(int *)(uVar8 + 4);
    if ((((*(short *)(uVar8 + 0xe) == 0x18) && (sVar1 == 0x32)) && (local_96c == 0x14)) &&
       (sVar2 == 7)) {
      *param_1 = puVar3;
      sVar9 = 0;
    }
    else {
      uVar8 = (uint)*(short *)(uVar8 + 0xe);
      *param_2 = 1;
      if ((uVar8 < 0x19) && (sVar1 < 0x33)) {
        uVar12 = 1;
        iVar4 = FUN_00410d10(puVar3);
        puVar5 = (uint *)FUN_00410fa0(iVar4 + 0x14,uVar12);
        sVar9 = DAT_0051bc2c;
        if (DAT_0051bc2c == 0) {
          pvVar6 = (void *)FUN_00429030((int)sVar1 * uVar8,3);
          sVar9 = DAT_0051bc2c;
          if (DAT_0051bc2c == 0) {
            FUN_004c9fa0(puVar5);
            local_964 = *(int *)*puVar3;
            FUN_00410990((undefined4 *)local_960);
            do {
              if (local_964 <= local_96c) {
                FUN_0040eb00(puVar3);
                FUN_00426a20((uint)pvVar6);
                FUN_00401360(puVar5);
                *(int *)(*puVar5 + 8) = local_968;
                FUN_00401390(puVar5);
                FUN_00412590(puVar5,*(int *)*puVar5);
                *param_1 = puVar5;
                return 0;
              }
              local_968 = local_968 + 1;
              pbVar10 = local_960;
              psVar11 = local_4b0;
              for (iVar4 = 300; iVar4 != 0; iVar4 = iVar4 + -1) {
                *(undefined4 *)psVar11 = *(undefined4 *)pbVar10;
                pbVar10 = pbVar10 + 4;
                psVar11 = psVar11 + 2;
              }
              FUN_00404ba0(0,(int *)puVar3,(int)pvVar6,&local_96c,DAT_00511050,DAT_00511054);
              pbVar10 = local_960;
              _Src = pvVar6;
              sVar9 = sVar1;
              if (0 < sVar1) {
                do {
                  FID_conflict__memcpy(pbVar10,_Src,uVar8);
                  sVar9 = sVar9 + -1;
                  _Src = (void *)((int)_Src + uVar8);
                  pbVar10 = pbVar10 + 0x18;
                } while (sVar9 != 0);
              }
              FUN_004ca160(local_960,sVar2);
              uVar7 = FUN_00429ae0(0,puVar5,(short *)local_960,local_4b0,0x4b0);
              sVar9 = (short)uVar7;
            } while (sVar9 == 0);
            FUN_0040eb00(puVar5);
            FUN_0040eb00(puVar3);
          }
          else {
            FUN_0040eb00(puVar5);
            FUN_0040eb00(puVar3);
          }
        }
        else {
          FUN_0040eb00(puVar3);
        }
      }
      else {
        FUN_0040eb00(puVar3);
        sVar9 = -0x32;
      }
    }
  }
  return sVar9;
}


