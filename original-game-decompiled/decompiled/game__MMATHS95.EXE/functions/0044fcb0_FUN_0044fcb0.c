
/* ==== FUN_0044fcb0 @ 0044fcb0 ==== 
 * signature: undefined __stdcall FUN_0044fcb0(int param_1, undefined4 param_2, undefined4 param_3, short * param_4)
 * body: 0044fcb0-0044fd85
 */

void FUN_0044fcb0(int param_1,undefined4 param_2,undefined4 param_3,short *param_4)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  ushort uVar8;
  bool bVar9;
  short local_8 [4];
  
  uVar8 = 6;
  iVar3 = FUN_0040b7c0();
  bVar1 = false;
  do {
    if ((short)uVar8 < 0x40) {
      bVar9 = (*(uint *)((int)&param_2 + (int)((short)(uVar8 & 0xffe7) >> 3)) &
              1 << ((byte)uVar8 & 0x1f)) != 0;
    }
    else {
      bVar9 = false;
    }
    if (bVar9) {
      puVar4 = (undefined4 *)FUN_00402eb0(param_1,uVar8,'\n');
      if (puVar4 != (undefined4 *)0x0) {
        uVar5 = FUN_00499140(puVar4);
        if ((char)uVar5 != '\0') {
          uVar6 = FUN_00498540(param_1,uVar8);
          if ((char)uVar6 != '\0') {
            uVar2 = FUN_00401be0(param_4,(short *)(param_1 + (short)uVar8 * 8 + 0xac8),local_8);
            if ((char)uVar2 != '\0') {
              bVar1 = true;
              puVar7 = (uint *)FUN_004651e0(local_8);
              FUN_00454c50(*(int **)(iVar3 + 0x1c),(int *)puVar7,*(int **)(iVar3 + 0x1c));
              FUN_004100a0(puVar7);
            }
          }
        }
      }
    }
    uVar8 = uVar8 + 1;
  } while ((short)uVar8 < 0x36);
  if (bVar1) {
    FUN_00401c80(iVar3);
  }
  return;
}


