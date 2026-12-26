
/* ==== FUN_004e2970 @ 004e2970 ==== 
 * signature: uint * __stdcall FUN_004e2970(byte * param_1, short param_2)
 * body: 004e2970-004e2a77
 */

uint * FUN_004e2970(byte *param_1,short param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  ushort *puVar6;
  ushort local_146;
  int local_144;
  uint *local_140;
  undefined1 local_13c [316];
  
  uVar2 = FUN_00448a70((int)local_13c,param_1);
  if ((-1 < (short)uVar2) && (puVar3 = (uint *)FUN_00410fa0(0x2c,1), puVar3 != (uint *)0x0)) {
    puVar4 = (uint *)FUN_004e2950();
    if (puVar4 != (uint *)0x0) {
      iVar5 = FUN_004e2960();
      if (iVar5 != 0) {
        puVar1 = (undefined4 *)*puVar3;
        *puVar1 = FUN_004ef960;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = (int)param_2;
        *(ushort *)(puVar1 + 4) = uVar2;
        *(uint **)((int)puVar1 + 0x12) = puVar4;
        *(int *)((int)puVar1 + 0x16) = iVar5;
        *(undefined4 *)((int)puVar1 + 0x1a) = 0;
        *(undefined4 *)((int)puVar1 + 0x1e) = 0;
        *(undefined1 *)((int)puVar1 + 0x26) = 0;
        *(undefined1 *)((int)puVar1 + 0x27) = 1;
        puVar1[10] = 0;
        local_144 = 3;
        local_140 = puVar3;
        puVar6 = FUN_0040ff10(DAT_00510950,uVar2,'\x01',&local_146);
        if (puVar6 == (ushort *)0x0) {
          return puVar3;
        }
        puVar4 = *(uint **)(puVar6 + 2);
        if ((puVar4 != (uint *)0x0) && (*(int *)(*puVar4 + 0x28) < 1)) {
          FUN_004e1c40(puVar4);
          puVar6 = (ushort *)(*DAT_00510950 + 0x18 + (short)local_146 * 0xc);
        }
        *(int *)puVar6 = local_144;
        *(uint **)(puVar6 + 2) = local_140;
        FUN_00459e30(uVar2,&local_144);
        return puVar3;
      }
      FUN_0040eb00(puVar3);
      puVar3 = puVar4;
    }
    FUN_0040eb00(puVar3);
  }
  FUN_004ddfe0(0x47);
  return (uint *)0x0;
}


