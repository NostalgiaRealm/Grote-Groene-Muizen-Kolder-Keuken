
/* ==== FUN_004ecb90 @ 004ecb90 ==== 
 * signature: int __stdcall FUN_004ecb90(byte * param_1, byte * param_2, undefined2 param_3)
 * body: 004ecb90-004eccc6
 */

int FUN_004ecb90(byte *param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  byte *pbVar4;
  undefined3 extraout_var;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined3 extraout_var_00;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int local_10c;
  byte local_108 [264];
  
  iVar1 = *(int *)(*DAT_00512d10 + 8);
  iVar8 = 0;
  local_10c = 0;
  if (0 < iVar1) {
    iVar9 = 0;
    do {
      puVar2 = *(undefined4 **)(*DAT_00512d10 + 0x1c + iVar9);
      if ((puVar2 != (undefined4 *)0x0) && (*(int *)((int)puVar2 + 0x6a) != 0)) {
        pbVar10 = param_1;
        pbVar4 = (byte *)FUN_0042a0b0((int *)(*(short *)(*(int *)*puVar2 + 0x20) * 0x166 +
                                              *DAT_0051a670 + -0x138));
        bVar3 = FUN_0042a1d0(pbVar4,pbVar10);
        if ((short)CONCAT31(extraout_var,bVar3) == 0) {
          puVar5 = FUN_004647d0(*(int **)((int)puVar2 + 0x6a));
          uVar6 = FUN_00401000(1,param_3);
          piVar7 = (int *)FUN_004011d0(uVar6);
          if ((piVar7 != (int *)0x0) && (*piVar7 != 0)) {
            FUN_00438eb0(piVar7,1,local_108,0x106);
            bVar3 = FUN_0042a1d0(param_2,local_108);
            if ((short)CONCAT31(extraout_var_00,bVar3) == 0) {
              local_10c = *(int *)(*(int *)*piVar7 + 4);
            }
          }
          if (local_10c == 0) {
            local_10c = 0;
            FUN_004ea6e0(param_2,(short *)&local_10c);
            local_10c = FUN_004ea6b0(&local_10c);
          }
          FUN_00464830(*(int **)((int)puVar2 + 0x6a),puVar5);
          return local_10c;
        }
      }
      iVar9 = iVar9 + 6;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar1);
  }
  return local_10c;
}


