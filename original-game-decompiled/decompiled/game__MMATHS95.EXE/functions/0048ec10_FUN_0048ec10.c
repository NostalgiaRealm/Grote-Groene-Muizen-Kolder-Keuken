
/* ==== FUN_0048ec10 @ 0048ec10 ==== 
 * signature: undefined __stdcall FUN_0048ec10(uint param_1)
 * body: 0048ec10-0048ecbb
 */

void FUN_0048ec10(uint param_1)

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
    FUN_0048a950(0xf,4);
    FUN_0048ab30(param_1);
    FUN_0048a9e0();
  }
  uVar3 = FUN_0048eb80(param_1,&local_8,&local_10);
  if ((short)uVar3 != -1) {
    *(uint *)(DAT_00512fec + 0x54) = param_1;
    pbVar2 = DAT_005193e0;
    *(uint *)(DAT_005193e0 + 0xf8) = local_10;
    *(undefined2 *)(pbVar2 + 0xfc) = local_c;
    uVar4 = FUN_0044b280((ushort *)&local_10);
    *(uint *)(DAT_005193e0 + 0x11e) = uVar4;
    iVar1 = DAT_00512fec;
    if ((*DAT_005193e0 & 2) != 0) {
      *(uint *)(DAT_00512fec + 0x2a) = local_8;
      *(undefined2 *)(iVar1 + 0x2e) = local_4;
    }
  }
  return;
}


