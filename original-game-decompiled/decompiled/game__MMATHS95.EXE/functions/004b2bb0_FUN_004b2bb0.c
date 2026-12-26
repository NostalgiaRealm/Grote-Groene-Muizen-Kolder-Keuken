
/* ==== FUN_004b2bb0 @ 004b2bb0 ==== 
 * signature: undefined __stdcall FUN_004b2bb0(int param_1, int param_2, undefined4 * param_3)
 * body: 004b2bb0-004b2da3
 */

void FUN_004b2bb0(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_228;
  undefined4 local_224;
  int local_220 [66];
  byte local_118 [280];
  
  if (param_1 < 0x10a) {
    if (param_1 == 0x109) {
      if (param_2 != 0) {
        FUN_004d1b10(0x800407d6,0x109);
        return;
      }
      FUN_00427a30(&DAT_00512bf0,local_118);
      iVar2 = FUN_004b8500(local_118,local_220);
      if (iVar2 == 0) {
        FUN_004d1e30(local_220[0],param_3);
        return;
      }
    }
    else {
      if (param_1 != 0xa5) goto LAB_004b2be8;
      if (param_2 != 0) {
        FUN_004d1b10(0x800407d6,0xa5);
        return;
      }
      puVar3 = &DAT_00512bf0;
      pbVar1 = local_118;
      for (iVar2 = 0x45; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pbVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        pbVar1 = pbVar1 + 4;
      }
      *(undefined2 *)pbVar1 = *(undefined2 *)puVar3;
      pbVar1 = (byte *)FUN_0042a0b0((int *)local_118);
      iVar2 = FUN_004b8500(pbVar1,local_220);
      if (iVar2 == 0) {
        FUN_004d1e30(local_220[0],param_3);
        return;
      }
    }
  }
  else {
    if (param_1 == 0x276) {
      if (param_2 == 0) {
        FUN_004b2db0(&local_224);
        FUN_0043bd60(local_224,param_3);
        return;
      }
      FUN_004d1b10(0x800407d6,0x276);
      return;
    }
    if (param_1 != 0x287) {
LAB_004b2be8:
      FUN_004d1b10(0x800407d5,param_1);
      return;
    }
    if (param_2 != 0) {
      FUN_004d1b10(0x800407d6,0x287);
      return;
    }
    puVar3 = &DAT_00512bf0;
    pbVar1 = local_118;
    for (iVar2 = 0x45; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pbVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      pbVar1 = pbVar1 + 4;
    }
    *(undefined2 *)pbVar1 = *(undefined2 *)puVar3;
    FUN_004294d0((int *)local_118);
    FUN_00427a30((int *)local_118,(byte *)local_220);
    iVar2 = FUN_004b8500((byte *)local_220,&local_228);
    if (iVar2 == 0) {
      FUN_004d1e30(local_228,param_3);
    }
  }
  return;
}


