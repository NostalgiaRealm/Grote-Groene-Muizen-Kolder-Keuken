
/* ==== FUN_0048ee90 @ 0048ee90 ==== 
 * signature: undefined __stdcall FUN_0048ee90(uint param_1)
 * body: 0048ee90-0048ef4b
 */

void FUN_0048ee90(uint param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_10;
  undefined2 local_c;
  uint local_8;
  undefined2 local_4;
  
  if (*(int *)(DAT_00512fec + 0x5c) != 0) {
    FUN_0048a950(0xe,4);
    FUN_0048ab30(param_1);
    FUN_0048a9e0();
  }
  uVar3 = FUN_0048eb80(param_1,&local_8,&local_10);
  if ((short)uVar3 != -1) {
    if (*(uint *)(DAT_00512fec + 0x50) != param_1) {
      DAT_005193e0[0x48] = DAT_005193e0[0x48] | 1;
      *(uint *)(DAT_00512fec + 0x50) = param_1;
    }
    pbVar2 = DAT_005193e0;
    *(uint *)(DAT_005193e0 + 0xf2) = local_10;
    *(undefined2 *)(pbVar2 + 0xf6) = local_c;
    uVar4 = FUN_0044b280((ushort *)&local_10);
    *(uint *)(DAT_005193e0 + 0x116) = uVar4;
    iVar1 = DAT_00512fec;
    if ((*DAT_005193e0 & 2) != 0) {
      *(uint *)(DAT_00512fec + 0x24) = local_8;
      *(undefined2 *)(iVar1 + 0x28) = local_4;
    }
  }
  return;
}


