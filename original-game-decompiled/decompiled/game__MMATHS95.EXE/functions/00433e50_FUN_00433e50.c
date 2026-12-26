
/* ==== FUN_00433e50 @ 00433e50 ==== 
 * signature: undefined4 __stdcall FUN_00433e50(int param_1, uint param_2)
 * body: 00433e50-00433f55
 */

undefined4 FUN_00433e50(int param_1,uint param_2)

{
  char cVar1;
  uint *puVar2;
  ushort uVar3;
  undefined2 extraout_var;
  uint *puVar4;
  undefined2 uVar6;
  undefined4 uVar5;
  uint uVar7;
  short sVar8;
  int iVar9;
  uint *puVar10;
  char *pcVar11;
  short local_10c;
  ushort local_10a;
  byte local_108;
  char local_107 [263];
  
  local_10c = 0;
  puVar10 = (uint *)0x0;
  if (param_2 != 0xffffffff) {
    puVar10 = FUN_004270e0(param_1,param_2);
    local_10c = FUN_004142f0(param_1);
    param_2 = CONCAT22(extraout_var,local_10c);
    if (local_10c == 0) {
      param_2 = FUN_00410d10(puVar10);
      if (0x15 < param_2) {
        FUN_00433fd0((int *)puVar10);
        puVar2 = DAT_005108a4;
        sVar8 = *(short *)(*puVar10 + 0x12);
        puVar4 = FUN_00412590(DAT_005108a4,
                              (int)*(short *)(*DAT_005108a4 + 0x12) * (int)sVar8 +
                              (int)*(short *)(*DAT_005108a4 + 0x10));
        param_2 = 0;
        if (puVar4 != (uint *)0x0) {
          param_2 = *puVar2;
          *(int *)(param_2 + 0xc) = (int)sVar8;
        }
        iVar9 = 0;
        if (0 < sVar8) {
          do {
            FUN_00427d00((byte *)(*puVar10 + iVar9 + 0x14),&local_108);
            if (local_108 == 0xff) {
              uVar7 = 0xffffffff;
              pcVar11 = local_107;
              do {
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
                cVar1 = *pcVar11;
                pcVar11 = pcVar11 + 1;
              } while (cVar1 != '\0');
              uVar7 = ~uVar7 - 1;
            }
            else {
              uVar7 = (uint)local_108;
            }
            iVar9 = uVar7 + 1 + iVar9;
            uVar3 = FUN_00423fc0(DAT_00510888,&local_108,&local_10a);
            param_2 = FUN_00424250(uVar3);
            sVar8 = sVar8 + -1;
          } while (sVar8 != 0);
        }
      }
    }
  }
  uVar6 = (undefined2)(param_2 >> 0x10);
  if (puVar10 != (uint *)0x0) {
    uVar5 = FUN_0040eb00(puVar10);
    uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  }
  return CONCAT22(uVar6,local_10c);
}


